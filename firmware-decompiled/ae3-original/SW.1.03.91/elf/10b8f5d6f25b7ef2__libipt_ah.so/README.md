<!-- index_readmes.py -->

# libipt_ah.so · AArch64 · 10b8f5d6f25b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 16 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 17

- 分类：共享库
- 目录：\`10b8f5d6f25b7ef2__libipt_ah.so/functions/\`，共 31 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/10b8f5d6f25b7ef2__libipt_ah.so\`

## 建议阅读顺序

> 本目录共 31 个函数，建议先读下列入口。

- [0x100860](functions/0x100860.c) \`_init\` — 调用 FUN_0010092c 并返回其结果。
- [0x100920](functions/0x100920.c) \`libipt_ah_init\` — 将调用转交给 xtables_register_match。
- [0x1009f0](functions/0x1009f0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10092c](functions/0x10092c.c) \`FUN_0010092c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100940](functions/0x100940.c) \`FUN_00100940\` — 直接返回，伪代码中未见其他操作。
- [0x100970](functions/0x100970.c) \`FUN_00100970\` — 直接返回，伪代码中未见其他操作。
- [0x1009a8](functions/0x1009a8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100940。
- [0x100880](functions/0x100880.c) \`FUN_00100880\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：16 个；正文截断：10 个；控制流预警：17 个。
- [0x100880](functions/0x100880.c) — 未确认
- [0x1008e0](functions/0x1008e0.c) — 调用约定未知
- [0x100900](functions/0x100900.c) — 调用约定未知
- [0x100910](functions/0x100910.c) — 调用约定未知
- [0x10092c](functions/0x10092c.c) — 移除不可达块
- [0x100940](functions/0x100940.c) — 移除不可达块
- [0x100970](functions/0x100970.c) — 移除不可达块
- [0x1009a8](functions/0x1009a8.c) — 未确认
- [0x1009f0](functions/0x1009f0.c) — 移除不可达块
- [0x100a00](functions/0x100a00.c) — 未确认
- [0x100aa4](functions/0x100aa4.c) — 未确认
- [0x100af0](functions/0x100af0.c) — 未确认
- [0x100b90](functions/0x100b90.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
