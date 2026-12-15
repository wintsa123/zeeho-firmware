<!-- index_readmes.py -->

# libxt_statistic.so · AArch64 · 372e4ba3619d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 17 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 21

- 分类：共享库
- 目录：\`372e4ba3619df359__libxt_statistic.so/functions/\`，共 34 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/372e4ba3619df359__libxt_statistic.so\`

## 建议阅读顺序

> 本目录共 34 个函数，建议先读下列入口。

- [0x100958](functions/0x100958.c) \`_init\` — 调用 FUN_00100a2c 并返回其结果。
- [0x100a20](functions/0x100a20.c) \`libxt_statistic_init\` — 将调用转交给 xtables_register_match。
- [0x100af0](functions/0x100af0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a2c](functions/0x100a2c.c) \`FUN_00100a2c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a40](functions/0x100a40.c) \`FUN_00100a40\` — 直接返回，伪代码中未见其他操作。
- [0x100a70](functions/0x100a70.c) \`FUN_00100a70\` — 直接返回，伪代码中未见其他操作。
- [0x100dd8](functions/0x100dd8.c) \`FUN_00100dd8\` — 调用 printf 向标准输出写入格式化内容。
- [0x100aa8](functions/0x100aa8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a40。

## 待复核

- 未确认功能：17 个；正文截断：11 个；控制流预警：21 个。
- [0x100970](functions/0x100970.c) — 未确认
- [0x1009d0](functions/0x1009d0.c) — 调用约定未知
- [0x1009e0](functions/0x1009e0.c) — 调用约定未知
- [0x1009f0](functions/0x1009f0.c) — 调用约定未知
- [0x100a10](functions/0x100a10.c) — 调用约定未知
- [0x100a2c](functions/0x100a2c.c) — 移除不可达块
- [0x100a40](functions/0x100a40.c) — 移除不可达块
- [0x100a70](functions/0x100a70.c) — 移除不可达块
- [0x100aa8](functions/0x100aa8.c) — 未确认
- [0x100af0](functions/0x100af0.c) — 移除不可达块
- [0x100af4](functions/0x100af4.c) — 未确认
- [0x100b64](functions/0x100b64.c) — 未确认、全局起始猜测
- [0x100c54](functions/0x100c54.c) — 未确认、全局起始猜测
- [0x100cf8](functions/0x100cf8.c) — 未确认
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
