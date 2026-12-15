<!-- index_readmes.py -->

# libxt_TPROXY.so · AArch64 · a0e18262bcab

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 16 · 未确认 14 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 16

- 分类：共享库
- 目录：\`a0e18262bcabca45__libxt_TPROXY.so/functions/\`，共 35 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a0e18262bcabca45__libxt_TPROXY.so\`

## 建议阅读顺序

> 本目录共 35 个函数，建议先读下列入口。

- [0x100a20](functions/0x100a20.c) \`_init\` — 调用 FUN_00100af0 并返回其结果。
- [0x100ae0](functions/0x100ae0.c) \`libxt_TPROXY_init\` — 将调用转交给 xtables_register_targets。
- [0x100bb8](functions/0x100bb8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100af0](functions/0x100af0.c) \`FUN_00100af0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100b08](functions/0x100b08.c) \`FUN_00100b08\` — 直接返回，伪代码中未见其他操作。
- [0x100b38](functions/0x100b38.c) \`FUN_00100b38\` — 直接返回，伪代码中未见其他操作。
- [0x100bbc](functions/0x100bbc.c) \`FUN_00100bbc\` — 调用 printf 向标准输出写入格式化内容。
- [0x100c14](functions/0x100c14.c) \`FUN_00100c14\` — 调用 printf 向标准输出写入格式化内容。

## 待复核

- 未确认功能：14 个；正文截断：10 个；控制流预警：16 个。
- [0x100a40](functions/0x100a40.c) — 未确认
- [0x100ab0](functions/0x100ab0.c) — 调用约定未知
- [0x100ad0](functions/0x100ad0.c) — 调用约定未知
- [0x100af0](functions/0x100af0.c) — 移除不可达块
- [0x100b08](functions/0x100b08.c) — 移除不可达块
- [0x100b38](functions/0x100b38.c) — 移除不可达块
- [0x100b70](functions/0x100b70.c) — 未确认
- [0x100bb8](functions/0x100bb8.c) — 移除不可达块
- [0x100c54](functions/0x100c54.c) — 未确认
- [0x100c98](functions/0x100c98.c) — 未确认
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113018](functions/0x113018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113020](functions/0x113020.c) — 未确认、截断、坏指令控制流/坏指令截断
