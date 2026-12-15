<!-- index_readmes.py -->

# libxt_nfacct.so · AArch64 · c803cd87ed1b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 12 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 17

- 分类：共享库
- 目录：\`c803cd87ed1b31cc__libxt_nfacct.so/functions/\`，共 29 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c803cd87ed1b31cc__libxt_nfacct.so\`

## 建议阅读顺序

> 本目录共 29 个函数，建议先读下列入口。

- [0x100880](functions/0x100880.c) \`_init\` — 调用 FUN_0010094c 并返回其结果。
- [0x100940](functions/0x100940.c) \`libxt_nfacct_init\` — 将调用转交给 xtables_register_match。
- [0x100a10](functions/0x100a10.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10094c](functions/0x10094c.c) \`FUN_0010094c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100960](functions/0x100960.c) \`FUN_00100960\` — 直接返回，伪代码中未见其他操作。
- [0x100990](functions/0x100990.c) \`FUN_00100990\` — 直接返回，伪代码中未见其他操作。
- [0x100a14](functions/0x100a14.c) \`FUN_00100a14\` — 调用 printf 向标准输出写入格式化内容。
- [0x100ab0](functions/0x100ab0.c) \`FUN_00100ab0\` — 调用 printf 向标准输出写入格式化内容。

## 待复核

- 未确认功能：12 个；正文截断：10 个；控制流预警：17 个。
- [0x1008a0](functions/0x1008a0.c) — 未确认
- [0x100900](functions/0x100900.c) — 调用约定未知
- [0x100910](functions/0x100910.c) — 调用约定未知
- [0x100920](functions/0x100920.c) — 调用约定未知
- [0x10094c](functions/0x10094c.c) — 移除不可达块
- [0x100960](functions/0x100960.c) — 移除不可达块
- [0x100990](functions/0x100990.c) — 移除不可达块
- [0x1009c8](functions/0x1009c8.c) — 未确认
- [0x100a10](functions/0x100a10.c) — 移除不可达块
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112030](functions/0x112030.c) — 未确认、截断、坏指令控制流/调用约定未知
