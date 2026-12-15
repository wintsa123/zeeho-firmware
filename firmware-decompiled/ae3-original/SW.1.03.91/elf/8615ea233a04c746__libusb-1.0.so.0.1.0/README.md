<!-- index_readmes.py -->

# libusb-1.0.so.0.1.0 · AArch64 · 8615ea233a04

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 227 · 未确认 240 · 截断正文 75 · 无正文 1 · 外部符号 148 · 控制流预警 172

- 分类：共享库
- 目录：\`8615ea233a04c746__libusb-1.0.so.0.1.0/functions/\`，共 376 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8615ea233a04c746__libusb-1.0.so.0.1.0\`

## 建议阅读顺序

> 本目录共 376 个函数，建议先读下列入口。

- [0x1038b8](functions/0x1038b8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x103970](functions/0x103970.c) \`libusb_open\` — 将调用转交给 libusb_open，不传入参数。
- [0x103920](functions/0x103920.c) \`libusb_handle_events_completed\` — 将调用转交给 libusb_handle_events_completed，不传入参数。
- [0x103960](functions/0x103960.c) \`libusb_lock_events\` — 将调用转交给 libusb_lock_events，不传入参数。
- [0x103a60](functions/0x103a60.c) \`libusb_get_active_config_descriptor\` — 将调用转交给 libusb_get_active_config_descriptor，不传入参数。
- [0x103a90](functions/0x103a90.c) \`libusb_free_config_descriptor\` — 将调用转交给 libusb_free_config_descriptor，不传入参数。
- [0x103ac0](functions/0x103ac0.c) \`libusb_get_config_descriptor\` — 将调用转交给 libusb_get_config_descriptor，不传入参数。
- [0x103af0](functions/0x103af0.c) \`libusb_unlock_event_waiters\` — 将调用转交给 libusb_unlock_event_waiters，不传入参数。

## 调用线索

- [0x1038b8](functions/0x1038b8.c) → \`entry\`
- [0x10413c](functions/0x10413c.c) → \`libusb_ref_device\`
- [0x104174](functions/0x104174.c) → \`libusb_ref_device\`
- [0x104378](functions/0x104378.c) → \`libusb_has_capability\`
- [0x1043e4](functions/0x1043e4.c) → \`libusb_has_capability\`
- [0x10447c](functions/0x10447c.c) → \`libusb_has_capability\`
- [0x104504](functions/0x104504.c) → \`libusb_has_capability\`
- [0x1048f8](functions/0x1048f8.c) → \`libusb_get_port_numbers\`
- [0x1049a0](functions/0x1049a0.c) → \`libusb_get_port_numbers\`
- [0x1049b0](functions/0x1049b0.c) → \`libusb_get_active_config_descriptor\`、\`libusb_free_config_descriptor\`
- [0x104a30](functions/0x104a30.c) → \`libusb_get_active_config_descriptor\`、\`libusb_free_config_descriptor\`
- [0x104ac4](functions/0x104ac4.c) → \`libusb_unref_device\`、\`libusb_has_capability\`
- [0x104b78](functions/0x104b78.c) → \`libusb_free_device_list\`、\`libusb_unref_device\`
- [0x104bb8](functions/0x104bb8.c) → \`libusb_ref_device\`、\`libusb_unref_device\`
- [0x104cac](functions/0x104cac.c) → \`libusb_get_device_list\`、\`libusb_has_capability\`、\`thunk_FUN_0010ed34\`、\`libusb_ref_device\`、\`libusb_unref_device\`
- [0x104f14](functions/0x104f14.c) → \`libusb_open\`、\`libusb_ref_device\`、\`libusb_unref_device\`
- [0x105080](functions/0x105080.c) → \`libusb_get_device_list\`、\`libusb_get_device_descriptor\`、\`libusb_open\`、\`libusb_free_device_list\`
- [0x105134](functions/0x105134.c) → \`libusb_lock_events\`、\`libusb_unref_device\`、\`libusb_unlock_events\`
- [0x1053d0](functions/0x1053d0.c) → \`libusb_control_transfer\`
- [0x105b74](functions/0x105b74.c) → \`libusb_unref_device\`

## 待复核

- 未确认功能：240 个；正文截断：75 个；控制流预警：172 个。
- [0x1038d0](functions/0x1038d0.c) — 未确认
- [0x1038f0](functions/0x1038f0.c) — 调用约定未知
- [0x103900](functions/0x103900.c) — 调用约定未知
- [0x103910](functions/0x103910.c) — 调用约定未知
- [0x103930](functions/0x103930.c) — 调用约定未知
- [0x103940](functions/0x103940.c) — 调用约定未知
- [0x103950](functions/0x103950.c) — 调用约定未知
- [0x103980](functions/0x103980.c) — 调用约定未知
- [0x103990](functions/0x103990.c) — 调用约定未知
- [0x1039a0](functions/0x1039a0.c) — 调用约定未知
- [0x1039b0](functions/0x1039b0.c) — 调用约定未知
- [0x1039c0](functions/0x1039c0.c) — 调用约定未知
- [0x1039e0](functions/0x1039e0.c) — 调用约定未知
- [0x1039f0](functions/0x1039f0.c) — 调用约定未知
- [0x103a00](functions/0x103a00.c) — 调用约定未知
