<!-- index_readmes.py -->

# ld-2.25.so · AArch64 · a88a8b83db2d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 247 · 未确认 209 · 截断正文 0 · 无正文 0 · 外部符号 0 · 控制流预警 101

- 分类：共享库
- 目录：\`a88a8b83db2de17a__ld-2.25.so/functions/\`，共 247 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a88a8b83db2de17a__ld-2.25.so\`

## 建议阅读顺序

> 本目录共 247 个函数，建议先读下列入口。

- [0x1063b0](functions/0x1063b0.c) \`open_path\` — 打开 path。
- [0x1137d0](functions/0x1137d0.c) \`_dl_var_init\` — 将 *(undefined8 *)*param_1 写入 DAT_0012bce0。
- [0x100af0](functions/0x100af0.c) \`malloc\` — 分配堆内存。
- [0x100b00](functions/0x100b00.c) \`__tls_get_addr\` — 将调用转交给 __tls_get_addr，不传入参数。
- [0x100b10](functions/0x100b10.c) \`calloc\` — 分配清零的内存。
- [0x100b20](functions/0x100b20.c) \`realloc\` — 调整已分配内存的大小。
- [0x100b40](functions/0x100b40.c) \`_dl_catch_error\` — 将调用转交给 _dl_catch_error，不传入参数。
- [0x100b50](functions/0x100b50.c) \`free\` — 释放堆内存。

## 调用线索

- [0x100b80](functions/0x100b80.c) → \`calloc\`、\`__assert_fail\`、\`_dl_determine_tlsoffset\`、\`_dl_allocate_tls_storage\`、\`_dl_dprintf\`、\`_exit\`
- [0x100ca4](functions/0x100ca4.c) → \`_dl_dprintf\`、\`_exit\`
- [0x100d00](functions/0x100d00.c) → \`_dl_start\`、\`_dl_init\`、\`_dl_fini\`
- [0x100d0c](functions/0x100d0c.c) → \`_dl_init\`、\`_dl_fini\`
- [0x100db0](functions/0x100db0.c) → \`_dl_lookup_symbol_x\`
- [0x100e18](functions/0x100e18.c) → \`_dl_open\`、\`dl_main\`
- [0x100e70](functions/0x100e70.c) → \`_dl_dprintf\`
- [0x100ea8](functions/0x100ea8.c) → \`_dl_dprintf\`
- [0x100edc](functions/0x100edc.c) → \`_dl_catch_error\`、\`map_doit\`、\`_dl_dprintf\`
- [0x100ee0](functions/0x100ee0.c) → \`_dl_catch_error\`、\`map_doit\`、\`_dl_dprintf\`
- [0x100f80](functions/0x100f80.c) → \`_dl_map_object\`
- [0x100fc0](functions/0x100fc0.c) → \`_dl_relocate_object\`
- [0x100fd8](functions/0x100fd8.c) → \`_dl_dprintf\`、\`_exit\`、\`memcmp\`、\`strnlen\`、\`memcpy\`
- [0x10122c](functions/0x10122c.c) → \`strlen\`、\`memchr\`
- [0x101230](functions/0x101230.c) → \`strlen\`、\`memchr\`
- [0x101290](functions/0x101290.c) → \`_dl_debug_printf\`
- [0x101354](functions/0x101354.c) → \`memcpy\`、\`_dl_setup_hash\`、\`_dl_sysdep_start\`、\`dl_main\`
- [0x101358](functions/0x101358.c) → \`memcpy\`、\`_dl_setup_hash\`、\`_dl_sysdep_start\`、\`dl_main\`
- [0x10143c](functions/0x10143c.c) → \`_dl_check_all_versions\`、\`_exit\`
- [0x101440](functions/0x101440.c) → \`_dl_check_all_versions\`、\`_exit\`

## 待复核

- 未确认功能：209 个；正文截断：0 个；控制流预警：101 个。
- [0x100ad0](functions/0x100ad0.c) — 未确认
- [0x100b30](functions/0x100b30.c) — 未确认、子程序不返回
- [0x100b80](functions/0x100b80.c) — 子程序不返回
- [0x100ca4](functions/0x100ca4.c) — 未确认、子程序不返回
- [0x100d00](functions/0x100d00.c) — 未确认、跳转表未恢复/间接跳转当调用
- [0x100d0c](functions/0x100d0c.c) — 未确认、跳转表未恢复/间接跳转当调用
- [0x100d90](functions/0x100d90.c) — 未确认
- [0x100da0](functions/0x100da0.c) — 未确认
- [0x100db0](functions/0x100db0.c) — 未确认
- [0x100e18](functions/0x100e18.c) — 未确认
- [0x100e70](functions/0x100e70.c) — 未确认
- [0x100ea8](functions/0x100ea8.c) — 未确认
- [0x100edc](functions/0x100edc.c) — 未确认
- [0x100ee0](functions/0x100ee0.c) — 未确认
- [0x100f80](functions/0x100f80.c) — 未确认
