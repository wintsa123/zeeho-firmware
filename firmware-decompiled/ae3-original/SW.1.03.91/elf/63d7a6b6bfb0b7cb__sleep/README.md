<!-- index_readmes.py -->

# sleep · AArch64 · 63d7a6b6bfb0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 11 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 12

- 分类：用户态程序
- 目录：\`63d7a6b6bfb0b7cb__sleep/functions/\`，共 23 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/63d7a6b6bfb0b7cb__sleep\`

## 建议阅读顺序

> 本目录共 23 个函数，建议先读下列入口。

- [0x100780](functions/0x100780.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100820](functions/0x100820.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1008e8](functions/0x1008e8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100838](functions/0x100838.c) \`FUN_00100838\` — 直接返回，伪代码中未见其他操作。
- [0x100868](functions/0x100868.c) \`FUN_00100868\` — 直接返回，伪代码中未见其他操作。
- [0x1008a0](functions/0x1008a0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100838。
- [0x1008ec](functions/0x1008ec.c) \`sleep_builtin\` — 功能未能确认；可见对 uconvert、builtin_error 的调用。
- [0x1007a0](functions/0x1007a0.c) \`FUN_001007a0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100780](functions/0x100780.c) → \`entry\`

## 待复核

- 未确认功能：11 个；正文截断：8 个；控制流预警：12 个。
- [0x1007a0](functions/0x1007a0.c) — 未确认
- [0x100820](functions/0x100820.c) — 移除不可达块
- [0x100838](functions/0x100838.c) — 移除不可达块
- [0x100868](functions/0x100868.c) — 移除不可达块
- [0x1008a0](functions/0x1008a0.c) — 未确认
- [0x1008e8](functions/0x1008e8.c) — 移除不可达块
- [0x1008ec](functions/0x1008ec.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112030](functions/0x112030.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112038](functions/0x112038.c) — 未确认、截断、坏指令控制流/坏指令截断
