<!-- index_readmes.py -->

# sync · AArch64 · 56b3529d85fa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 8 · 截断正文 5 · 无正文 1 · 外部符号 8 · 控制流预警 10

- 分类：用户态程序
- 目录：\`56b3529d85fae590__sync/functions/\`，共 17 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/56b3529d85fae590__sync\`

## 建议阅读顺序

> 本目录共 17 个函数，建议先读下列入口。

- [0x1006d8](functions/0x1006d8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100740](functions/0x100740.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100808](functions/0x100808.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100758](functions/0x100758.c) \`FUN_00100758\` — 直接返回，伪代码中未见其他操作。
- [0x100788](functions/0x100788.c) \`FUN_00100788\` — 直接返回，伪代码中未见其他操作。
- [0x1007c0](functions/0x1007c0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100758。
- [0x10080c](functions/0x10080c.c) \`sync_builtin\` — 功能未能确认；可见对 sync 的调用。
- [0x1006f0](functions/0x1006f0.c) \`FUN_001006f0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x1006d8](functions/0x1006d8.c) → \`entry\`

## 待复核

- 未确认功能：8 个；正文截断：5 个；控制流预警：10 个。
- [0x1006f0](functions/0x1006f0.c) — 未确认
- [0x100730](functions/0x100730.c) — 调用约定未知
- [0x100740](functions/0x100740.c) — 移除不可达块
- [0x100758](functions/0x100758.c) — 移除不可达块
- [0x100788](functions/0x100788.c) — 移除不可达块
- [0x1007c0](functions/0x1007c0.c) — 未确认
- [0x100808](functions/0x100808.c) — 移除不可达块
- [0x10080c](functions/0x10080c.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
