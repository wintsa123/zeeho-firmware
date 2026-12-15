<!-- index_readmes.py -->

# libipt_NETMAP.so · AArch64 · e88c9abc7c7c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 12 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 13

- 分类：共享库
- 目录：\`e88c9abc7c7c2472__libipt_NETMAP.so/functions/\`，共 27 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e88c9abc7c7c2472__libipt_NETMAP.so\`

## 建议阅读顺序

> 本目录共 27 个函数，建议先读下列入口。

- [0x1007e0](functions/0x1007e0.c) \`_init\` — 调用 FUN_0010088c 并返回其结果。
- [0x100880](functions/0x100880.c) \`libipt_NETMAP_init\` — 将调用转交给 xtables_register_target。
- [0x100950](functions/0x100950.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10088c](functions/0x10088c.c) \`FUN_0010088c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1008a0](functions/0x1008a0.c) \`FUN_001008a0\` — 直接返回，伪代码中未见其他操作。
- [0x1008d0](functions/0x1008d0.c) \`FUN_001008d0\` — 直接返回，伪代码中未见其他操作。
- [0x100a4c](functions/0x100a4c.c) \`FUN_00100a4c\` — 调用 printf 向标准输出写入格式化内容。
- [0x100a80](functions/0x100a80.c) \`FUN_00100a80\` — 调用 printf 向标准输出写入格式化内容。

## 待复核

- 未确认功能：12 个；正文截断：8 个；控制流预警：13 个。
- [0x100800](functions/0x100800.c) — 未确认
- [0x100870](functions/0x100870.c) — 调用约定未知
- [0x10088c](functions/0x10088c.c) — 移除不可达块
- [0x1008a0](functions/0x1008a0.c) — 移除不可达块
- [0x1008d0](functions/0x1008d0.c) — 移除不可达块
- [0x100908](functions/0x100908.c) — 未确认
- [0x100950](functions/0x100950.c) — 移除不可达块
- [0x100960](functions/0x100960.c) — 未确认
- [0x1009b8](functions/0x1009b8.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/坏指令截断
