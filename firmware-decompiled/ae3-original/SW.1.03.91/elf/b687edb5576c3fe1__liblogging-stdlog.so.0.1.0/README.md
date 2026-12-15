<!-- index_readmes.py -->

# liblogging-stdlog.so.0.1.0 · AArch64 · b687edb5576c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 42 · 未确认 46 · 截断正文 20 · 无正文 1 · 外部符号 38 · 控制流预警 40

- 分类：共享库
- 目录：\`b687edb5576c3fe1__liblogging-stdlog.so.0.1.0/functions/\`，共 81 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b687edb5576c3fe1__liblogging-stdlog.so.0.1.0\`

## 建议阅读顺序

> 本目录共 81 个函数，建议先读下列入口。

- [0x100cd0](functions/0x100cd0.c) \`stdlog_open\` — 将调用转交给 stdlog_open，不传入参数。
- [0x100d50](functions/0x100d50.c) \`stdlog_init\` — 将调用转交给 stdlog_init，不传入参数。
- [0x100e2c](functions/0x100e2c.c) \`stdlog_deinit\` — 释放堆内存（free）。
- [0x100bc8](functions/0x100bc8.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x100c60](functions/0x100c60.c) \`stdlog_vlog_b\` — 将调用转交给 stdlog_vlog_b，不传入参数。
- [0x100d40](functions/0x100d40.c) \`stdlog_vlog\` — 将调用转交给 stdlog_vlog，不传入参数。
- [0x100d60](functions/0x100d60.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100e28](functions/0x100e28.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x100bc8](functions/0x100bc8.c) → \`entry\`
- [0x100e58](functions/0x100e58.c) → \`stdlog_open\`
- [0x100fa8](functions/0x100fa8.c) → \`stdlog_init\`、\`stdlog_open\`
- [0x101080](functions/0x101080.c) → \`stdlog_vlog\`、\`stdlog_init\`
- [0x101128](functions/0x101128.c) → \`stdlog_vlog_b\`、\`stdlog_init\`
- [0x1011d0](functions/0x1011d0.c) → \`stdlog_vlog\`
- [0x101244](functions/0x101244.c) → \`stdlog_vlog_b\`

## 待复核

- 未确认功能：46 个；正文截断：20 个；控制流预警：40 个。
- [0x100be0](functions/0x100be0.c) — 未确认
- [0x100c00](functions/0x100c00.c) — 调用约定未知
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c30](functions/0x100c30.c) — 调用约定未知
- [0x100c40](functions/0x100c40.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c70](functions/0x100c70.c) — 调用约定未知
- [0x100c80](functions/0x100c80.c) — 调用约定未知
- [0x100c90](functions/0x100c90.c) — 调用约定未知
- [0x100cb0](functions/0x100cb0.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 调用约定未知
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100cf0](functions/0x100cf0.c) — 调用约定未知
- [0x100d00](functions/0x100d00.c) — 调用约定未知
- [0x100d10](functions/0x100d10.c) — 调用约定未知
