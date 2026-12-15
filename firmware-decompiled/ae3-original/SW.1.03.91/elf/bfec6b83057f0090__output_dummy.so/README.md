<!-- index_readmes.py -->

# output_dummy.so · AArch64 · bfec6b83057f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 7 · 未确认 10 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 16

- 分类：共享库
- 目录：\`bfec6b83057f0090__output_dummy.so/functions/\`，共 22 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/bfec6b83057f0090__output_dummy.so\`

## 建议阅读顺序

> 本目录共 22 个函数，建议先读下列入口。

- [0x100670](functions/0x100670.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x100710](functions/0x100710.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1007d8](functions/0x1007d8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100728](functions/0x100728.c) \`FUN_00100728\` — 直接返回，伪代码中未见其他操作。
- [0x100758](functions/0x100758.c) \`FUN_00100758\` — 直接返回，伪代码中未见其他操作。
- [0x100790](functions/0x100790.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100728。
- [0x100690](functions/0x100690.c) \`FUN_00100690\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。
- [0x1008dc](functions/0x1008dc.c) \`_DT_FINI\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x100670](functions/0x100670.c) → \`entry\`

## 待复核

- 未确认功能：10 个；正文截断：8 个；控制流预警：16 个。
- [0x100690](functions/0x100690.c) — 未确认
- [0x1006b0](functions/0x1006b0.c) — 调用约定未知
- [0x1006c0](functions/0x1006c0.c) — 调用约定未知
- [0x1006e0](functions/0x1006e0.c) — 调用约定未知
- [0x1006f0](functions/0x1006f0.c) — 调用约定未知
- [0x100710](functions/0x100710.c) — 移除不可达块
- [0x100728](functions/0x100728.c) — 移除不可达块
- [0x100758](functions/0x100758.c) — 移除不可达块
- [0x100790](functions/0x100790.c) — 未确认
- [0x1007d8](functions/0x1007d8.c) — 移除不可达块
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/调用约定未知
