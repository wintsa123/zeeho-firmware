<!-- index_readmes.py -->

# uname · AArch64 · 91ec3393b157

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 9 · 未确认 16 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 21

- 分类：用户态程序
- 目录：\`91ec3393b157c172__uname/functions/\`，共 32 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/91ec3393b157c172__uname\`

## 建议阅读顺序

> 本目录共 32 个函数，建议先读下列入口。

- [0x100900](functions/0x100900.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1009e0](functions/0x1009e0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100aa8](functions/0x100aa8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1009f8](functions/0x1009f8.c) \`FUN_001009f8\` — 直接返回，伪代码中未见其他操作。
- [0x100a28](functions/0x100a28.c) \`FUN_00100a28\` — 直接返回，伪代码中未见其他操作。
- [0x100a60](functions/0x100a60.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001009f8。
- [0x100ae4](functions/0x100ae4.c) \`uname_builtin\` — 功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
- [0x100920](functions/0x100920.c) \`FUN_00100920\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100900](functions/0x100900.c) → \`entry\`

## 待复核

- 未确认功能：16 个；正文截断：12 个；控制流预警：21 个。
- [0x100920](functions/0x100920.c) — 未确认
- [0x100970](functions/0x100970.c) — 调用约定未知
- [0x1009b0](functions/0x1009b0.c) — 调用约定未知
- [0x1009c0](functions/0x1009c0.c) — 调用约定未知
- [0x1009d0](functions/0x1009d0.c) — 调用约定未知
- [0x1009e0](functions/0x1009e0.c) — 移除不可达块
- [0x1009f8](functions/0x1009f8.c) — 移除不可达块
- [0x100a28](functions/0x100a28.c) — 移除不可达块
- [0x100a60](functions/0x100a60.c) — 未确认
- [0x100aa8](functions/0x100aa8.c) — 移除不可达块
- [0x100aac](functions/0x100aac.c) — 未确认
- [0x100ae4](functions/0x100ae4.c) — 未确认、全局起始猜测
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
