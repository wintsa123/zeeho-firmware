<!-- index_readmes.py -->

# pathchk · AArch64 · f1cc82356c38

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 20 · 截断正文 17 · 无正文 1 · 外部符号 32 · 控制流预警 30

- 分类：用户态程序
- 目录：\`f1cc82356c385eb0__pathchk/functions/\`，共 43 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f1cc82356c385eb0__pathchk\`

## 建议阅读顺序

> 本目录共 43 个函数，建议先读下列入口。

- [0x100a88](functions/0x100a88.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100bb0](functions/0x100bb0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c78](functions/0x100c78.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100bc8](functions/0x100bc8.c) \`FUN_00100bc8\` — 直接返回，伪代码中未见其他操作。
- [0x100bf8](functions/0x100bf8.c) \`FUN_00100bf8\` — 直接返回，伪代码中未见其他操作。
- [0x100c7c](functions/0x100c7c.c) \`FUN_00100c7c\` — 调用 strlen 计算字符串长度；调用 strcpy 复制字符串。
- [0x100f38](functions/0x100f38.c) \`FUN_00100f38\` — 调用 __xstat64 并返回其结果。
- [0x100c30](functions/0x100c30.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100bc8。

## 调用线索

- [0x100a88](functions/0x100a88.c) → \`entry\`

## 待复核

- 未确认功能：20 个；正文截断：17 个；控制流预警：30 个。
- [0x100aa0](functions/0x100aa0.c) — 未确认
- [0x100ac0](functions/0x100ac0.c) — 调用约定未知
- [0x100ae0](functions/0x100ae0.c) — 调用约定未知
- [0x100b20](functions/0x100b20.c) — 调用约定未知
- [0x100b40](functions/0x100b40.c) — 调用约定未知
- [0x100b50](functions/0x100b50.c) — 调用约定未知
- [0x100b80](functions/0x100b80.c) — 调用约定未知
- [0x100b90](functions/0x100b90.c) — 调用约定未知
- [0x100ba0](functions/0x100ba0.c) — 调用约定未知
- [0x100bb0](functions/0x100bb0.c) — 移除不可达块
- [0x100bc8](functions/0x100bc8.c) — 移除不可达块
- [0x100bf8](functions/0x100bf8.c) — 移除不可达块
- [0x100c30](functions/0x100c30.c) — 未确认
- [0x100c78](functions/0x100c78.c) — 移除不可达块
- [0x100ca8](functions/0x100ca8.c) — 未确认、全局起始猜测
