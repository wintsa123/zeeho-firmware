<!-- index_readmes.py -->

# libsdk_cfg.so · AArch64 · 9e3a32fc77f3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 21 · 未确认 37 · 截断正文 30 · 无正文 1 · 外部符号 58 · 控制流预警 65

- 分类：共享库
- 目录：\`9e3a32fc77f3bf91__libsdk_cfg.so/functions/\`，共 80 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/9e3a32fc77f3bf91__libsdk_cfg.so\`

## 建议阅读顺序

> 本目录共 80 个函数，建议先读下列入口。

- [0x100d98](functions/0x100d98.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x100ea0](functions/0x100ea0.c) \`set_ini_value\` — 设置 ini_value。
- [0x100f70](functions/0x100f70.c) \`get_ini_value\` — 读取 ini_value。
- [0x100fb0](functions/0x100fb0.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100fc8](functions/0x100fc8.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x100ff8](functions/0x100ff8.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x101078](functions/0x101078.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。
- [0x1017c0](functions/0x1017c0.c) \`free_buf\` — 调用 free 释放堆内存。

## 调用线索

- [0x100d98](functions/0x100d98.c) → \`call_weak_fn\`
- [0x101030](functions/0x101030.c) → \`deregister_tm_clones\`
- [0x10107c](functions/0x10107c.c) → \`get_ini_value\`、\`set_ini_value\`
- [0x1017fc](functions/0x1017fc.c) → \`strstrip\`
- [0x101a44](functions/0x101a44.c) → \`zalloc_buf\`、\`free_buf\`、\`iniparser_line\`
- [0x101cf8](functions/0x101cf8.c) → \`zalloc_buf\`、\`free_buf\`、\`iniparser_line\`
- [0x102120](functions/0x102120.c) → \`confirm_location_of_key\`、\`__fstat\`
- [0x102974](functions/0x102974.c) → \`get_a_ini_value\`
- [0x102aec](functions/0x102aec.c) → \`get_ini_value\`、\`get_a_ini_value\`
- [0x102cd0](functions/0x102cd0.c) → \`set_ini_value\`、\`get_ini_value_type\`、\`set_a_ini_value\`

## 待复核

- 未确认功能：37 个；正文截断：30 个；控制流预警：65 个。
- [0x100db0](functions/0x100db0.c) — 未确认
- [0x100dd0](functions/0x100dd0.c) — 调用约定未知
- [0x100df0](functions/0x100df0.c) — 调用约定未知
- [0x100e00](functions/0x100e00.c) — 调用约定未知
- [0x100e10](functions/0x100e10.c) — 调用约定未知
- [0x100e20](functions/0x100e20.c) — 调用约定未知
- [0x100e30](functions/0x100e30.c) — 调用约定未知
- [0x100e40](functions/0x100e40.c) — 调用约定未知
- [0x100e50](functions/0x100e50.c) — 调用约定未知
- [0x100e60](functions/0x100e60.c) — 调用约定未知
- [0x100e80](functions/0x100e80.c) — 调用约定未知
- [0x100e90](functions/0x100e90.c) — 调用约定未知
- [0x100eb0](functions/0x100eb0.c) — 调用约定未知
- [0x100ec0](functions/0x100ec0.c) — 调用约定未知
- [0x100ed0](functions/0x100ed0.c) — 调用约定未知
