<!-- index_readmes.py -->

# libsndfile.so.1.0.28 · AArch64 · 217773404a09

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 525 · 未确认 557 · 截断正文 59 · 无正文 1 · 外部符号 116 · 控制流预警 141

- 分类：共享库
- 目录：\`217773404a09c2cb__libsndfile.so.1.0.28/functions/\`，共 642 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/217773404a09c2cb__libsndfile.so.1.0.28\`

## 建议阅读顺序

> 本目录共 642 个函数，建议先读下列入口。

- [0x104998](functions/0x104998.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x104a40](functions/0x104a40.c) \`sf_version_string\` — 将调用转交给 sf_version_string，不传入参数。
- [0x104a50](functions/0x104a50.c) \`sf_error_number\` — 将调用转交给 sf_error_number，不传入参数。
- [0x104b60](functions/0x104b60.c) \`sf_format_check\` — 将调用转交给 sf_format_check，不传入参数。
- [0x104ca0](functions/0x104ca0.c) \`sf_read_double\` — 将调用转交给 sf_read_double，不传入参数。
- [0x104d40](functions/0x104d40.c) \`sf_command\` — 将调用转交给 sf_command，不传入参数。
- [0x104d50](functions/0x104d50.c) \`sf_seek\` — 将调用转交给 sf_seek，不传入参数。
- [0x104dc0](functions/0x104dc0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。

## 调用线索

- [0x104998](functions/0x104998.c) → \`entry\`
- [0x105654](functions/0x105654.c) → \`sf_error_number\`
- [0x1056d4](functions/0x1056d4.c) → \`sf_error_number\`
- [0x1057b8](functions/0x1057b8.c) → \`sf_error_number\`
- [0x10584c](functions/0x10584c.c) → \`sf_error_number\`
- [0x1058f4](functions/0x1058f4.c) → \`sf_format_check\`
- [0x105d18](functions/0x105d18.c) → \`sf_version_string\`
- [0x105d24](functions/0x105d24.c) → \`sf_seek\`
- [0x105f60](functions/0x105f60.c) → \`sf_command\`、\`sf_version_string\`、\`sf_seek\`
- [0x107750](functions/0x107750.c) → \`sf_read_double\`
- [0x1088bc](functions/0x1088bc.c) → \`sf_format_check\`、\`sf_error_number\`
- [0x12ef3c](functions/0x12ef3c.c) → \`sf_command\`、\`sf_seek\`、\`sf_read_double\`
- [0x12f080](functions/0x12f080.c) → \`sf_command\`、\`sf_seek\`、\`sf_read_double\`

## 待复核

- 未确认功能：557 个；正文截断：59 个；控制流预警：141 个。
- [0x1049b0](functions/0x1049b0.c) — 未确认
- [0x1049d0](functions/0x1049d0.c) — 调用约定未知
- [0x1049e0](functions/0x1049e0.c) — 调用约定未知
- [0x1049f0](functions/0x1049f0.c) — 调用约定未知
- [0x104a00](functions/0x104a00.c) — 调用约定未知
- [0x104a20](functions/0x104a20.c) — 调用约定未知
- [0x104a30](functions/0x104a30.c) — 调用约定未知
- [0x104a80](functions/0x104a80.c) — 调用约定未知
- [0x104a90](functions/0x104a90.c) — 调用约定未知
- [0x104aa0](functions/0x104aa0.c) — 调用约定未知
- [0x104ac0](functions/0x104ac0.c) — 调用约定未知
- [0x104ad0](functions/0x104ad0.c) — 调用约定未知
- [0x104af0](functions/0x104af0.c) — 调用约定未知
- [0x104b00](functions/0x104b00.c) — 调用约定未知
- [0x104b10](functions/0x104b10.c) — 调用约定未知
