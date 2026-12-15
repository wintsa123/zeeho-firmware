<!-- index_readmes.py -->

# usbcore.ko · AArch64 · 39aab15e30b0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 434 · 未确认 615 · 截断正文 185 · 无正文 0 · 外部符号 185 · 控制流预警 249

- 分类：内核模块
- 目录：\`39aab15e30b041e8__usbcore.ko/functions/\`，共 619 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/39aab15e30b041e8__usbcore.ko\`

## 建议阅读顺序

> 本目录共 619 个函数，建议先读下列入口。

- [0x11e460](functions/0x11e460.c) \`init_module\` — 初始化 module。
- [0x11e610](functions/0x11e610.c) \`usb_init_pool_max\` — 将 0 写入 DAT_00126c88。
- [0x108cc0](functions/0x108cc0.c) \`FUN_00108cc0\` — 调用 snprintf 向有长度限制的缓冲区写入格式化文本。
- [0x1157d8](functions/0x1157d8.c) \`FUN_001157d8\` — 调用 snprintf 向有长度限制的缓冲区写入格式化文本。
- [0x101e58](functions/0x101e58.c) \`usb_ep0_reinit\` — 功能未能确认；可见对 _mcount、usb_disable_endpoint 的调用。
- [0x1076d8](functions/0x1076d8.c) \`usb_hub_init\` — 功能未能确认；可见对 _mcount、usb_register_driver 的调用。
- [0x109578](functions/0x109578.c) \`usb_create_shared_hcd\` — 功能未能确认；可见对 _mcount、__kmalloc 的调用。
- [0x109780](functions/0x109780.c) \`usb_create_hcd\` — 功能未能确认；可见对 _mcount、usb_create_shared_hcd 的调用。

## 调用线索

- [0x100358](functions/0x100358.c) → \`usb_resume\`
- [0x100388](functions/0x100388.c) → \`usb_resume\`
- [0x1003b8](functions/0x1003b8.c) → \`usb_resume\`
- [0x1003e8](functions/0x1003e8.c) → \`usb_suspend\`
- [0x100418](functions/0x100418.c) → \`usb_suspend\`
- [0x100448](functions/0x100448.c) → \`usb_suspend\`
- [0x100478](functions/0x100478.c) → \`usb_resume_complete\`
- [0x1004a4](functions/0x1004a4.c) → \`usb_destroy_configuration\`、\`usb_release_bos_descriptor\`、\`usb_put_hcd\`
- [0x1004a8](functions/0x1004a8.c) → \`usb_destroy_configuration\`、\`usb_release_bos_descriptor\`、\`usb_put_hcd\`
- [0x1005d0](functions/0x1005d0.c) → \`usb_get_hcd\`、\`usb_enable_endpoint\`、\`usb_hcd_find_raw_port_number\`、\`usb_of_get_child_node\`、\`usb_put_hcd\`
- [0x100a78](functions/0x100a78.c) → \`usb_hcd_get_frame_number\`
- [0x100aa4](functions/0x100aa4.c) → \`hcd_buffer_alloc\`
- [0x100aa8](functions/0x100aa8.c) → \`hcd_buffer_alloc\`
- [0x100b08](functions/0x100b08.c) → \`hcd_buffer_free\`
- [0x100d50](functions/0x100d50.c) → \`usb_create_sysfs_dev_files\`、\`usb_create_sysfs_intf_files\`、\`usb_remove_sysfs_dev_files\`、\`usb_remove_sysfs_intf_files\`
- [0x101240](functions/0x101240.c) → \`usb_control_msg\`
- [0x1012b0](functions/0x1012b0.c) → \`usb_control_msg\`
- [0x101314](functions/0x101314.c) → \`usb_put_dev\`、\`usb_put_intf\`
- [0x101318](functions/0x101318.c) → \`usb_put_dev\`、\`usb_put_intf\`
- [0x101360](functions/0x101360.c) → \`usb_control_msg\`

## 待复核

- 未确认功能：615 个；正文截断：185 个；控制流预警：249 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100028](functions/0x100028.c) — 未确认
- [0x1000ac](functions/0x1000ac.c) — 未确认
- [0x1000b0](functions/0x1000b0.c) — 未确认
- [0x100124](functions/0x100124.c) — 未确认
- [0x100128](functions/0x100128.c) — 未确认
- [0x100144](functions/0x100144.c) — 未确认
- [0x100148](functions/0x100148.c) — 未确认
- [0x100238](functions/0x100238.c) — 未确认
- [0x1002a8](functions/0x1002a8.c) — 未确认
- [0x1002d8](functions/0x1002d8.c) — 未确认
- [0x100308](functions/0x100308.c) — 未确认
- [0x100358](functions/0x100358.c) — 未确认
- [0x100388](functions/0x100388.c) — 未确认
- [0x1003b8](functions/0x1003b8.c) — 未确认
