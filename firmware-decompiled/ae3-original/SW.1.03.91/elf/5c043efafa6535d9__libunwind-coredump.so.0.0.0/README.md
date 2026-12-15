<!-- index_readmes.py -->

# libunwind-coredump.so.0.0.0 · AArch64 · 5c043efafa65

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 32 · 未确认 49 · 截断正文 26 · 无正文 0 · 外部符号 52 · 控制流预警 49

- 分类：共享库
- 目录：\`5c043efafa6535d9__libunwind-coredump.so.0.0.0/functions/\`，共 84 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5c043efafa6535d9__libunwind-coredump.so.0.0.0\`

## 建议阅读顺序

> 本目录共 84 个函数，建议先读下列入口。

- [0x100fd0](functions/0x100fd0.c) \`_UCD_add_backing_file_at_segment\` — 将调用转交给 _UCD_add_backing_file_at_segment，不传入参数。
- [0x101090](functions/0x101090.c) \`_UCD_destroy\` — 将调用转交给 _UCD_destroy，不传入参数。
- [0x1010f0](functions/0x1010f0.c) \`_UCD_get_mapinfo\` — 将调用转交给 _UCD_get_mapinfo，不传入参数。
- [0x101110](functions/0x101110.c) \`_UCD_get_threadinfo\` — 将调用转交给 _UCD_get_threadinfo，不传入参数。
- [0x1013f8](functions/0x1013f8.c) \`_UCD_get_num_threads\` — 读取并返回 param_1 偏移 0x30 处的字段。
- [0x101424](functions/0x101424.c) \`_UCD_get_pid\` — 返回表达式 *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x20) 的值。
- [0x101430](functions/0x101430.c) \`_UCD_get_cursig\` — 返回表达式 (long)*(short *)(*(long *)(param_1 + 0x28) + 0xc) 的值。
- [0x102300](functions/0x102300.c) \`_UCD_get_dyn_info_list_addr\` — 直接返回常量 0xfffffff6。

## 调用线索

- [0x101190](functions/0x101190.c) → \`_UCD_get_threadinfo\`、\`_UCD_get_mapinfo\`、\`_UCD_destroy\`
- [0x10143c](functions/0x10143c.c) → \`_UCD_add_backing_file_at_segment\`
- [0x1014ec](functions/0x1014ec.c) → \`_UCD_add_backing_file_at_segment\`
- [0x101530](functions/0x101530.c) → \`_UCD_destroy\`
- [0x102414](functions/0x102414.c) → \`_UCD_get_threadinfo\`
- [0x102638](functions/0x102638.c) → \`_UCD_get_mapinfo\`

## 待复核

- 未确认功能：49 个；正文截断：26 个；控制流预警：49 个。
- [0x100f90](functions/0x100f90.c) — 未确认
- [0x100fb0](functions/0x100fb0.c) — 调用约定未知
- [0x100fc0](functions/0x100fc0.c) — 调用约定未知
- [0x100fe0](functions/0x100fe0.c) — 调用约定未知
- [0x101000](functions/0x101000.c) — 调用约定未知
- [0x101010](functions/0x101010.c) — 调用约定未知
- [0x101020](functions/0x101020.c) — 调用约定未知
- [0x101030](functions/0x101030.c) — 调用约定未知
- [0x101040](functions/0x101040.c) — 调用约定未知
- [0x101050](functions/0x101050.c) — 调用约定未知
- [0x101060](functions/0x101060.c) — 调用约定未知
- [0x101070](functions/0x101070.c) — 调用约定未知
- [0x101080](functions/0x101080.c) — 调用约定未知
- [0x1010a0](functions/0x1010a0.c) — 调用约定未知
- [0x1010b0](functions/0x1010b0.c) — 调用约定未知
