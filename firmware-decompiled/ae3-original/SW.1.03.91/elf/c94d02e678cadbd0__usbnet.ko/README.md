<!-- index_readmes.py -->

# usbnet.ko · AArch64 · c94d02e678ca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 67 · 未确认 146 · 截断正文 82 · 无正文 0 · 外部符号 82 · 控制流预警 94

- 分类：内核模块
- 目录：\`c94d02e678cadbd0__usbnet.ko/functions/\`，共 149 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c94d02e678cadbd0__usbnet.ko\`

## 建议阅读顺序

> 本目录共 149 个函数，建议先读下列入口。

- [0x1007f8](functions/0x1007f8.c) \`usbnet_get_drvinfo\` — 调用 snprintf 向有长度限制的缓冲区写入格式化文本。
- [0x1035d8](functions/0x1035d8.c) \`init_module\` — 初始化 module。
- [0x103620](functions/0x103620.c) \`cleanup_module\` — 直接返回，伪代码中未见其他操作。
- [0x1002a0](functions/0x1002a0.c) \`usbnet_status_start\` — 功能未能确认；可见对 _mcount、mutex_lock 的调用。
- [0x100c30](functions/0x100c30.c) \`usbnet_open\` — 功能未能确认；可见对 _mcount、usb_autopm_get_interface 的调用。
- [0x100000](functions/0x100000.c) \`usbnet_get_msglevel\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100028](functions/0x100028.c) \`usbnet_set_msglevel\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100058](functions/0x100058.c) \`usbnet_manage_power\` — 功能未能确认；可见对 _mcount 的调用。

## 调用线索

- [0x100640](functions/0x100640.c) → \`usbnet_skb_return\`
- [0x100c2c](functions/0x100c2c.c) → \`usbnet_update_max_qlen\`、\`usbnet_status_start\`
- [0x100c30](functions/0x100c30.c) → \`usbnet_update_max_qlen\`、\`usbnet_status_start\`
- [0x100ea8](functions/0x100ea8.c) → \`usbnet_update_max_qlen\`
- [0x100fa8](functions/0x100fa8.c) → \`usbnet_defer_kevent\`
- [0x100fd8](functions/0x100fd8.c) → \`usbnet_defer_kevent\`
- [0x1010f8](functions/0x1010f8.c) → \`usbnet_defer_kevent\`
- [0x101658](functions/0x101658.c) → \`usbnet_defer_kevent\`
- [0x10193c](functions/0x10193c.c) → \`usbnet_skb_return\`
- [0x101940](functions/0x101940.c) → \`usbnet_skb_return\`
- [0x101b6c](functions/0x101b6c.c) → \`usbnet_defer_kevent\`
- [0x101b70](functions/0x101b70.c) → \`usbnet_defer_kevent\`
- [0x101da0](functions/0x101da0.c) → \`usbnet_defer_kevent\`
- [0x102028](functions/0x102028.c) → \`usbnet_status_stop\`
- [0x102310](functions/0x102310.c) → \`usbnet_resume_rx\`、\`usbnet_update_max_qlen\`
- [0x1023d8](functions/0x1023d8.c) → \`usbnet_update_max_qlen\`
- [0x102834](functions/0x102834.c) → \`usbnet_get_endpoints\`、\`usbnet_update_max_qlen\`、\`usbnet_link_change\`
- [0x102838](functions/0x102838.c) → \`usbnet_get_endpoints\`、\`usbnet_update_max_qlen\`、\`usbnet_link_change\`

## 待复核

- 未确认功能：146 个；正文截断：82 个；控制流预警：94 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100028](functions/0x100028.c) — 未确认
- [0x100054](functions/0x100054.c) — 未确认
- [0x100058](functions/0x100058.c) — 未确认
- [0x100094](functions/0x100094.c) — 未确认
- [0x100098](functions/0x100098.c) — 未确认
- [0x100228](functions/0x100228.c) — 未确认
- [0x1002a0](functions/0x1002a0.c) — 未确认、不返回
- [0x100360](functions/0x100360.c) — 未确认、不返回
- [0x1003d0](functions/0x1003d0.c) — 未确认
- [0x100478](functions/0x100478.c) — 未确认
- [0x1004a8](functions/0x1004a8.c) — 未确认
- [0x100558](functions/0x100558.c) — 未确认
- [0x100640](functions/0x100640.c) — 未确认
- [0x1006b4](functions/0x1006b4.c) — 未确认
