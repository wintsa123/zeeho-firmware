<!-- index_readmes.py -->

# tee · AArch64 · 60dedb9df21d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 19 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 28

- 分类：用户态程序
- 目录：\`60dedb9df21d1b15__tee/functions/\`，共 39 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/60dedb9df21d1b15__tee\`

## 建议阅读顺序

> 本目录共 39 个函数，建议先读下列入口。

- [0x100a80](functions/0x100a80.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100ba0](functions/0x100ba0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c68](functions/0x100c68.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100bb8](functions/0x100bb8.c) \`FUN_00100bb8\` — 直接返回，伪代码中未见其他操作。
- [0x100be8](functions/0x100be8.c) \`FUN_00100be8\` — 直接返回，伪代码中未见其他操作。
- [0x100c20](functions/0x100c20.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100bb8。
- [0x100c6c](functions/0x100c6c.c) \`tee_builtin\` — 功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
- [0x100aa0](functions/0x100aa0.c) \`FUN_00100aa0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100a80](functions/0x100a80.c) → \`entry\`

## 待复核

- 未确认功能：19 个；正文截断：16 个；控制流预警：28 个。
- [0x100aa0](functions/0x100aa0.c) — 未确认
- [0x100b00](functions/0x100b00.c) — 调用约定未知
- [0x100b10](functions/0x100b10.c) — 调用约定未知
- [0x100b30](functions/0x100b30.c) — 调用约定未知
- [0x100b40](functions/0x100b40.c) — 调用约定未知
- [0x100b70](functions/0x100b70.c) — 调用约定未知
- [0x100b80](functions/0x100b80.c) — 调用约定未知
- [0x100b90](functions/0x100b90.c) — 调用约定未知
- [0x100ba0](functions/0x100ba0.c) — 移除不可达块
- [0x100bb8](functions/0x100bb8.c) — 移除不可达块
- [0x100be8](functions/0x100be8.c) — 移除不可达块
- [0x100c20](functions/0x100c20.c) — 未确认
- [0x100c68](functions/0x100c68.c) — 移除不可达块
- [0x100c6c](functions/0x100c6c.c) — 未确认、全局起始猜测
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
