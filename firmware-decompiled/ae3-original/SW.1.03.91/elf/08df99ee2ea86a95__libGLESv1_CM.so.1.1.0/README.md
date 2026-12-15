<!-- index_readmes.py -->

# libGLESv1_CM.so.1.1.0 · AArch64 · 08df99ee2ea8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 7 · 未确认 8 · 截断正文 5 · 无正文 1 · 外部符号 7 · 控制流预警 8

- 分类：共享库
- 目录：\`08df99ee2ea86a95__libGLESv1_CM.so.1.1.0/functions/\`，共 15 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/08df99ee2ea86a95__libGLESv1_CM.so.1.1.0\`

## 建议阅读顺序

> 本目录共 15 个函数，建议先读下列入口。

- [0x1005c8](functions/0x1005c8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100620](functions/0x100620.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100634](functions/0x100634.c) \`FUN_00100634\` — 直接返回，伪代码中未见其他操作。
- [0x100668](functions/0x100668.c) \`FUN_00100668\` — 直接返回，伪代码中未见其他操作。
- [0x1006a0](functions/0x1006a0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100634。
- [0x1006e8](functions/0x1006e8.c) \`_INIT_0\` — 功能未能确认；可见对 _Jv_RegisterClasses 的调用。
- [0x1005e0](functions/0x1005e0.c) \`FUN_001005e0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。
- [0x10071c](functions/0x10071c.c) \`_fini\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x1005c8](functions/0x1005c8.c) → \`entry\`

## 待复核

- 未确认功能：8 个；正文截断：5 个；控制流预警：8 个。
- [0x1005e0](functions/0x1005e0.c) — 未确认
- [0x100620](functions/0x100620.c) — 移除不可达块
- [0x100634](functions/0x100634.c) — 移除不可达块
- [0x100668](functions/0x100668.c) — 移除不可达块
- [0x1006a0](functions/0x1006a0.c) — 未确认
- [0x1006e8](functions/0x1006e8.c) — 未确认
- [0x111000](functions/0x111000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x111008](functions/0x111008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x111010](functions/0x111010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x111018](functions/0x111018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x111020](functions/0x111020.c) — 未确认、截断、坏指令控制流/坏指令截断
