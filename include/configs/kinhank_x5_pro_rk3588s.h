/*
 * SPDX-License-Identifier:     GPL-2.0+
 */

#ifndef __CONFIGS_KINHANK_X5_PRO_RK3588S_H
#define __CONFIGS_KINHANK_X5_PRO_RK3588S_H

#include <configs/rk3588_common.h>

#ifndef CONFIG_SPL_BUILD

#undef ROCKCHIP_DEVICE_SETTINGS
#define ROCKCHIP_DEVICE_SETTINGS \
		"stdin=serial,usbkbd,ir\0" \
		"stdout=serial,vidconsole\0" \
		"stderr=serial,vidconsole\0" \
		"fdtfile=rk3588s-kinhank-x5-pro.dtb\0"

#define CONFIG_SYS_MMC_ENV_DEV		0

#undef CONFIG_BOOTCOMMAND
#define CONFIG_BOOTCOMMAND \
	"gpio set 133; gpio clear 116; gpio set 117; " \
	"usb start; scsi scan; " \
	"setenv stdin serial,usbkbd,ir; " \
	"coninfo; usb tree; scsi info; " \
	"sysboot mmc 1:3 any ${scriptaddr} /boot/extlinux/extlinux.conf; " \
	"sysboot mmc 0:3 any ${scriptaddr} /boot/extlinux/extlinux.conf; " \
	"sysboot usb 0:3 any ${scriptaddr} /boot/extlinux/extlinux.conf; " \
	"sysboot usb 1:3 any ${scriptaddr} /boot/extlinux/extlinux.conf; " \
	"sysboot scsi 0:2 any ${scriptaddr} /boot/extlinux/extlinux.conf; " \
	"sysboot scsi 0:2 any ${scriptaddr} /extlinux/extlinux.conf; " \
	"run distro_bootcmd; " \
	RKIMG_BOOTCOMMAND

#endif
#endif
