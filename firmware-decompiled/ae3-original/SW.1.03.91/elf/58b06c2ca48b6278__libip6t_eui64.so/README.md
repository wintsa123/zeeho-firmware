<!-- index_readmes.py -->

# libip6t_eui64.so · AArch64 · 58b06c2ca48b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 7 · 截断正文 5 · 无正文 1 · 外部符号 8 · 控制流预警 9

- 分类：共享库
- 目录：\`58b06c2ca48b6278__libip6t_eui64.so/functions/\`，共 17 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/58b06c2ca48b6278__libip6t_eui64.so\`

## 建议阅读顺序

> 本目录共 17 个函数，建议先读下列入口。

- [0x100630](functions/0x100630.c) \`_init\` — 调用 FUN_001006ac 并返回其结果。
- [0x1006a0](functions/0x1006a0.c) \`libip6t_eui64_init\` — 将调用转交给 xtables_register_match。
- [0x100770](functions/0x100770.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1006ac](functions/0x1006ac.c) \`FUN_001006ac\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1006c0](functions/0x1006c0.c) \`FUN_001006c0\` — 直接返回，伪代码中未见其他操作。
- [0x1006f0](functions/0x1006f0.c) \`FUN_001006f0\` — 直接返回，伪代码中未见其他操作。
- [0x100728](functions/0x100728.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001006c0。
- [0x100650](functions/0x100650.c) \`FUN_00100650\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：7 个；正文截断：5 个；控制流预警：9 个。
- [0x100650](functions/0x100650.c) — 未确认
- [0x1006ac](functions/0x1006ac.c) — 移除不可达块
- [0x1006c0](functions/0x1006c0.c) — 移除不可达块
- [0x1006f0](functions/0x1006f0.c) — 移除不可达块
- [0x100728](functions/0x100728.c) — 未确认
- [0x100770](functions/0x100770.c) — 移除不可达块
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
