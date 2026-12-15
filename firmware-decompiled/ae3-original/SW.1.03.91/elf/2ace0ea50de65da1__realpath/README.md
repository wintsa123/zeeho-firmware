<!-- index_readmes.py -->

# realpath · AArch64 · 2ace0ea50de6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 18 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 24

- 分类：用户态程序
- 目录：\`2ace0ea50de65da1__realpath/functions/\`，共 37 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2ace0ea50de65da1__realpath\`

## 建议阅读顺序

> 本目录共 37 个函数，建议先读下列入口。

- [0x1009e8](functions/0x1009e8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100ae0](functions/0x100ae0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100ba8](functions/0x100ba8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100af8](functions/0x100af8.c) \`FUN_00100af8\` — 直接返回，伪代码中未见其他操作。
- [0x100b28](functions/0x100b28.c) \`FUN_00100b28\` — 直接返回，伪代码中未见其他操作。
- [0x100d78](functions/0x100d78.c) \`FUN_00100d78\` — 调用 __xstat64 并返回其结果。
- [0x100b60](functions/0x100b60.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100af8。
- [0x100d38](functions/0x100d38.c) \`realpath_builtin\` — 功能未能确认；可见对 builtin_usage、reset_internal_getopt 的调用。

## 调用线索

- [0x1009e8](functions/0x1009e8.c) → \`entry\`

## 待复核

- 未确认功能：18 个；正文截断：14 个；控制流预警：24 个。
- [0x100a00](functions/0x100a00.c) — 未确认
- [0x100a30](functions/0x100a30.c) — 调用约定未知
- [0x100a70](functions/0x100a70.c) — 调用约定未知
- [0x100a90](functions/0x100a90.c) — 调用约定未知
- [0x100ac0](functions/0x100ac0.c) — 调用约定未知
- [0x100ad0](functions/0x100ad0.c) — 调用约定未知
- [0x100ae0](functions/0x100ae0.c) — 移除不可达块
- [0x100af8](functions/0x100af8.c) — 移除不可达块
- [0x100b28](functions/0x100b28.c) — 移除不可达块
- [0x100b60](functions/0x100b60.c) — 未确认
- [0x100ba8](functions/0x100ba8.c) — 移除不可达块
- [0x100bac](functions/0x100bac.c) — 未确认、全局起始猜测
- [0x100d38](functions/0x100d38.c) — 未确认
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
