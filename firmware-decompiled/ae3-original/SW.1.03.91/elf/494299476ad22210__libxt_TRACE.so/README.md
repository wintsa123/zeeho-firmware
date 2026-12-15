<!-- index_readmes.py -->

# libxt_TRACE.so · AArch64 · 494299476ad2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 9 · 未确认 9 · 截断正文 6 · 无正文 1 · 外部符号 10 · 控制流预警 10

- 分类：共享库
- 目录：\`494299476ad22210__libxt_TRACE.so/functions/\`，共 20 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/494299476ad22210__libxt_TRACE.so\`

## 建议阅读顺序

> 本目录共 20 个函数，建议先读下列入口。

- [0x100680](functions/0x100680.c) \`_init\` — 调用 FUN_0010070c 并返回其结果。
- [0x100700](functions/0x100700.c) \`libxt_TRACE_init\` — 将调用转交给 xtables_register_target。
- [0x1007d0](functions/0x1007d0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10070c](functions/0x10070c.c) \`FUN_0010070c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100720](functions/0x100720.c) \`FUN_00100720\` — 直接返回，伪代码中未见其他操作。
- [0x100750](functions/0x100750.c) \`FUN_00100750\` — 直接返回，伪代码中未见其他操作。
- [0x100788](functions/0x100788.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100720。
- [0x1006a0](functions/0x1006a0.c) \`FUN_001006a0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：9 个；正文截断：6 个；控制流预警：10 个。
- [0x1006a0](functions/0x1006a0.c) — 未确认
- [0x10070c](functions/0x10070c.c) — 移除不可达块
- [0x100720](functions/0x100720.c) — 移除不可达块
- [0x100750](functions/0x100750.c) — 移除不可达块
- [0x100788](functions/0x100788.c) — 未确认
- [0x1007d0](functions/0x1007d0.c) — 移除不可达块
- [0x1007d4](functions/0x1007d4.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/坏指令截断
