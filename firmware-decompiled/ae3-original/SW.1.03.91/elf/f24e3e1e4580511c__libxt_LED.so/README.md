<!-- index_readmes.py -->

# libxt_LED.so · AArch64 · f24e3e1e4580

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 17 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 22

- 分类：共享库
- 目录：\`f24e3e1e4580511c__libxt_LED.so/functions/\`，共 34 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f24e3e1e4580511c__libxt_LED.so\`

## 建议阅读顺序

> 本目录共 34 个函数，建议先读下列入口。

- [0x100920](functions/0x100920.c) \`_init\` — 调用 FUN_00100a0c 并返回其结果。
- [0x100a00](functions/0x100a00.c) \`libxt_LED_init\` — 将调用转交给 xtables_register_target。
- [0x100ad0](functions/0x100ad0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a0c](functions/0x100a0c.c) \`FUN_00100a0c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a20](functions/0x100a20.c) \`FUN_00100a20\` — 直接返回，伪代码中未见其他操作。
- [0x100a50](functions/0x100a50.c) \`FUN_00100a50\` — 直接返回，伪代码中未见其他操作。
- [0x100a88](functions/0x100a88.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a20。
- [0x100940](functions/0x100940.c) \`FUN_00100940\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：17 个；正文截断：12 个；控制流预警：22 个。
- [0x100940](functions/0x100940.c) — 未确认
- [0x100980](functions/0x100980.c) — 调用约定未知
- [0x1009a0](functions/0x1009a0.c) — 调用约定未知
- [0x1009c0](functions/0x1009c0.c) — 调用约定未知
- [0x1009e0](functions/0x1009e0.c) — 调用约定未知
- [0x1009f0](functions/0x1009f0.c) — 调用约定未知
- [0x100a0c](functions/0x100a0c.c) — 移除不可达块
- [0x100a20](functions/0x100a20.c) — 移除不可达块
- [0x100a50](functions/0x100a50.c) — 移除不可达块
- [0x100a88](functions/0x100a88.c) — 未确认
- [0x100ad0](functions/0x100ad0.c) — 移除不可达块
- [0x100ad4](functions/0x100ad4.c) — 未确认、全局起始猜测
- [0x100bac](functions/0x100bac.c) — 未确认
- [0x100c4c](functions/0x100c4c.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
