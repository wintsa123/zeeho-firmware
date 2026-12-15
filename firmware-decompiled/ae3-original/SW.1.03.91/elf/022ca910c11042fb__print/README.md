<!-- index_readmes.py -->

# print · AArch64 · 022ca910c110

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 25 · 截断正文 22 · 无正文 1 · 外部符号 42 · 控制流预警 35

- 分类：用户态程序
- 目录：\`022ca910c11042fb__print/functions/\`，共 51 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/022ca910c11042fb__print\`

## 建议阅读顺序

> 本目录共 51 个函数，建议先读下列入口。

- [0x100c90](functions/0x100c90.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100e10](functions/0x100e10.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100ed8](functions/0x100ed8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100e28](functions/0x100e28.c) \`FUN_00100e28\` — 直接返回，伪代码中未见其他操作。
- [0x100e58](functions/0x100e58.c) \`FUN_00100e58\` — 直接返回，伪代码中未见其他操作。
- [0x100e90](functions/0x100e90.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100e28。
- [0x100edc](functions/0x100edc.c) \`print_builtin\` — 功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
- [0x100cb0](functions/0x100cb0.c) \`FUN_00100cb0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100c90](functions/0x100c90.c) → \`entry\`

## 待复核

- 未确认功能：25 个；正文截断：22 个；控制流预警：35 个。
- [0x100cb0](functions/0x100cb0.c) — 未确认
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100cf0](functions/0x100cf0.c) — 调用约定未知
- [0x100d00](functions/0x100d00.c) — 调用约定未知
- [0x100d20](functions/0x100d20.c) — 调用约定未知
- [0x100d40](functions/0x100d40.c) — 调用约定未知
- [0x100d50](functions/0x100d50.c) — 调用约定未知
- [0x100da0](functions/0x100da0.c) — 调用约定未知
- [0x100dd0](functions/0x100dd0.c) — 调用约定未知
- [0x100e10](functions/0x100e10.c) — 移除不可达块
- [0x100e28](functions/0x100e28.c) — 移除不可达块
- [0x100e58](functions/0x100e58.c) — 移除不可达块
- [0x100e90](functions/0x100e90.c) — 未确认
- [0x100ed8](functions/0x100ed8.c) — 移除不可达块
- [0x100edc](functions/0x100edc.c) — 未确认、全局起始猜测
