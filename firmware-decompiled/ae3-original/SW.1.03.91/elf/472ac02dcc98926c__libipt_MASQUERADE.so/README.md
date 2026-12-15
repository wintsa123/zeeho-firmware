<!-- index_readmes.py -->

# libipt_MASQUERADE.so · AArch64 · 472ac02dcc98

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 17 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 18

- 分类：共享库
- 目录：\`472ac02dcc98926c__libipt_MASQUERADE.so/functions/\`，共 33 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/472ac02dcc98926c__libipt_MASQUERADE.so\`

## 建议阅读顺序

> 本目录共 33 个函数，建议先读下列入口。

- [0x100928](functions/0x100928.c) \`_init\` — 调用 FUN_001009fc 并返回其结果。
- [0x1009f0](functions/0x1009f0.c) \`libipt_MASQUERADE_init\` — 将调用转交给 xtables_register_target。
- [0x100ac0](functions/0x100ac0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1009fc](functions/0x1009fc.c) \`FUN_001009fc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a10](functions/0x100a10.c) \`FUN_00100a10\` — 直接返回，伪代码中未见其他操作。
- [0x100a40](functions/0x100a40.c) \`FUN_00100a40\` — 直接返回，伪代码中未见其他操作。
- [0x100a78](functions/0x100a78.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a10。
- [0x100940](functions/0x100940.c) \`FUN_00100940\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：17 个；正文截断：11 个；控制流预警：18 个。
- [0x100940](functions/0x100940.c) — 未确认
- [0x100990](functions/0x100990.c) — 调用约定未知
- [0x1009d0](functions/0x1009d0.c) — 调用约定未知
- [0x1009fc](functions/0x1009fc.c) — 移除不可达块
- [0x100a10](functions/0x100a10.c) — 移除不可达块
- [0x100a40](functions/0x100a40.c) — 移除不可达块
- [0x100a78](functions/0x100a78.c) — 未确认
- [0x100ac0](functions/0x100ac0.c) — 移除不可达块
- [0x100ad0](functions/0x100ad0.c) — 未确认
- [0x100b7c](functions/0x100b7c.c) — 未确认、全局起始猜测
- [0x100d18](functions/0x100d18.c) — 未确认
- [0x100da8](functions/0x100da8.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
