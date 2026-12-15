<!-- index_readmes.py -->

# libfastjson.so.4.2.0 · AArch64 · 873d8f2746ff

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 120 · 未确认 127 · 截断正文 38 · 无正文 1 · 外部符号 74 · 控制流预警 78

- 分类：共享库
- 目录：\`873d8f2746ff4f48__libfastjson.so.4.2.0/functions/\`，共 195 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/873d8f2746ff4f48__libfastjson.so.4.2.0\`

## 建议阅读顺序

> 本目录共 195 个函数，建议先读下列入口。

- [0x101fb0](functions/0x101fb0.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x102230](functions/0x102230.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1022f8](functions/0x1022f8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x102a64](functions/0x102a64.c) \`fjson_global_do_case_sensitive_comparison\` — 将 param_1 写入 DAT_00118128。
- [0x102c18](functions/0x102c18.c) \`fjson_object_to_json_string\` — 将调用转交给 fjson_object_to_json_string_ext。
- [0x102db0](functions/0x102db0.c) \`fjson_object_object_add\` — 将调用转交给 fjson_object_object_add_ex，不传入参数。
- [0x102db8](functions/0x102db8.c) \`fjson_object_object_length\` — 读取并返回 param_1 偏移 0x28 处的字段。
- [0x1034a8](functions/0x1034a8.c) \`fjson_object_array_sort\` — 将调用转交给 FUN_001063d8。

## 调用线索

- [0x101fb0](functions/0x101fb0.c) → \`entry\`
- [0x102560](functions/0x102560.c) → \`fjson_object_iter_begin\`、\`fjson_object_iter_end\`、\`fjson_object_iter_equal\`、\`fjson_object_iter_peek_name\`、\`fjson_object_iter_next\`
- [0x10267c](functions/0x10267c.c) → \`fjson_object_iter_begin\`、\`fjson_object_iter_end\`、\`fjson_object_iter_equal\`、\`fjson_object_iter_peek_name\`、\`fjson_object_iter_peek_value\`、\`fjson_object_iter_next\`
- [0x102adc](functions/0x102adc.c) → \`fjson_object_put\`
- [0x102c18](functions/0x102c18.c) → \`fjson_object_to_json_string_ext\`
- [0x102c60](functions/0x102c60.c) → \`fjson_object_put\`
- [0x102db0](functions/0x102db0.c) → \`fjson_object_object_add_ex\`
- [0x102e28](functions/0x102e28.c) → \`fjson_object_object_get_ex\`
- [0x102e48](functions/0x102e48.c) → \`fjson_object_put\`
- [0x102f8c](functions/0x102f8c.c) → \`fjson_parse_int64\`
- [0x10306c](functions/0x10306c.c) → \`fjson_parse_int64\`
- [0x103138](functions/0x103138.c) → \`fjson_object_new_double\`
- [0x1033d8](functions/0x1033d8.c) → \`fjson_object_to_json_string\`
- [0x103504](functions/0x103504.c) → \`fjson_object_array_length\`、\`fjson_object_array_get_idx\`
- [0x103b54](functions/0x103b54.c) → \`fjson_object_iter_begin\`、\`fjson_object_iter_end\`、\`fjson_object_iter_equal\`、\`fjson_object_iter_peek_name\`、\`fjson_object_iter_peek_value\`、\`fjson_object_iter_next\`
- [0x104130](functions/0x104130.c) → \`fjson_object_dump_buffered\`
- [0x10415c](functions/0x10415c.c) → \`fjson_object_dump_ext\`
- [0x10416c](functions/0x10416c.c) → \`fjson_object_dump_ext\`
- [0x10417c](functions/0x10417c.c) → \`fjson_object_dump\`
- [0x10418c](functions/0x10418c.c) → \`fjson_object_dump_ext\`

## 待复核

- 未确认功能：127 个；正文截断：38 个；控制流预警：78 个。
- [0x101fd0](functions/0x101fd0.c) — 未确认
- [0x101ff0](functions/0x101ff0.c) — 调用约定未知
- [0x102000](functions/0x102000.c) — 调用约定未知
- [0x102010](functions/0x102010.c) — 调用约定未知
- [0x102030](functions/0x102030.c) — 调用约定未知
- [0x102040](functions/0x102040.c) — 调用约定未知
- [0x102050](functions/0x102050.c) — 调用约定未知
- [0x102060](functions/0x102060.c) — 调用约定未知
- [0x102070](functions/0x102070.c) — 调用约定未知
- [0x102080](functions/0x102080.c) — 调用约定未知
- [0x102090](functions/0x102090.c) — 调用约定未知
- [0x1020a0](functions/0x1020a0.c) — 调用约定未知
- [0x1020b0](functions/0x1020b0.c) — 调用约定未知
- [0x1020c0](functions/0x1020c0.c) — 调用约定未知
- [0x1020d0](functions/0x1020d0.c) — 调用约定未知
