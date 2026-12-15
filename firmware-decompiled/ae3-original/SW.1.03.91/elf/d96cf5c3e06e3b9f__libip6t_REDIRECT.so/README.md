<!-- index_readmes.py -->

# libip6t_REDIRECT.so · AArch64 · d96cf5c3e06e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 16 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 19

- 分类：共享库
- 目录：\`d96cf5c3e06e3b9f__libip6t_REDIRECT.so/functions/\`，共 33 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d96cf5c3e06e3b9f__libip6t_REDIRECT.so\`

## 建议阅读顺序

> 本目录共 33 个函数，建议先读下列入口。

- [0x100948](functions/0x100948.c) \`_init\` — 调用 FUN_00100a2c 并返回其结果。
- [0x100a20](functions/0x100a20.c) \`libip6t_REDIRECT_init\` — 将调用转交给 xtables_register_target。
- [0x100af0](functions/0x100af0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a2c](functions/0x100a2c.c) \`FUN_00100a2c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a40](functions/0x100a40.c) \`FUN_00100a40\` — 直接返回，伪代码中未见其他操作。
- [0x100a70](functions/0x100a70.c) \`FUN_00100a70\` — 直接返回，伪代码中未见其他操作。
- [0x100aa8](functions/0x100aa8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a40。
- [0x100960](functions/0x100960.c) \`FUN_00100960\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：16 个；正文截断：12 个；控制流预警：19 个。
- [0x100960](functions/0x100960.c) — 未确认
- [0x1009c0](functions/0x1009c0.c) — 调用约定未知
- [0x100a00](functions/0x100a00.c) — 调用约定未知
- [0x100a2c](functions/0x100a2c.c) — 移除不可达块
- [0x100a40](functions/0x100a40.c) — 移除不可达块
- [0x100a70](functions/0x100a70.c) — 移除不可达块
- [0x100aa8](functions/0x100aa8.c) — 未确认
- [0x100af0](functions/0x100af0.c) — 移除不可达块
- [0x100af4](functions/0x100af4.c) — 未确认
- [0x100b80](functions/0x100b80.c) — 未确认、全局起始猜测
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113020](functions/0x113020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113028](functions/0x113028.c) — 未确认、截断、坏指令控制流/坏指令截断
