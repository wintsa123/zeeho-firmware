<!-- index_readmes.py -->

# libipt_ULOG.so · AArch64 · 359c78fc1940

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 15 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 20

- 分类：共享库
- 目录：\`359c78fc1940ae07__libipt_ULOG.so/functions/\`，共 31 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/359c78fc1940ae07__libipt_ULOG.so\`

## 建议阅读顺序

> 本目录共 31 个函数，建议先读下列入口。

- [0x100950](functions/0x100950.c) \`_init\` — 调用 FUN_00100a2c 并返回其结果。
- [0x100a20](functions/0x100a20.c) \`libipt_ULOG_init\` — 将调用转交给 xtables_register_target。
- [0x100af0](functions/0x100af0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a2c](functions/0x100a2c.c) \`FUN_00100a2c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a40](functions/0x100a40.c) \`FUN_00100a40\` — 直接返回，伪代码中未见其他操作。
- [0x100a70](functions/0x100a70.c) \`FUN_00100a70\` — 直接返回，伪代码中未见其他操作。
- [0x100aa8](functions/0x100aa8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a40。
- [0x100970](functions/0x100970.c) \`FUN_00100970\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：15 个；正文截断：11 个；控制流预警：20 个。
- [0x100970](functions/0x100970.c) — 未确认
- [0x100990](functions/0x100990.c) — 调用约定未知
- [0x1009d0](functions/0x1009d0.c) — 调用约定未知
- [0x1009e0](functions/0x1009e0.c) — 调用约定未知
- [0x100a00](functions/0x100a00.c) — 调用约定未知
- [0x100a2c](functions/0x100a2c.c) — 移除不可达块
- [0x100a40](functions/0x100a40.c) — 移除不可达块
- [0x100a70](functions/0x100a70.c) — 移除不可达块
- [0x100aa8](functions/0x100aa8.c) — 未确认
- [0x100af0](functions/0x100af0.c) — 移除不可达块
- [0x100b08](functions/0x100b08.c) — 未确认、全局起始猜测
- [0x100bac](functions/0x100bac.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
