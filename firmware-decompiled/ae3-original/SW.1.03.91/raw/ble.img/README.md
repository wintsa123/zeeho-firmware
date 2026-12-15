<!-- index_readmes.py -->

# ble.img · ARM:LE:32:Cortex (Thumb) · ble.img

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 903 · 未确认 829 · 截断正文 1 · 无正文 16 · 外部符号 27 · 控制流预警 120

- 分类：用户态程序
- 目录：\`ble.img/functions/\`，共 946 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/raw/ble.img\`

## 建议阅读顺序

> 本目录共 946 个函数，建议先读下列入口。

- [0x100422c](functions/0x100422c.c) \`thunk_FUN_01004242\` — 将调用转交给 FUN_01004242，不传入参数。
- [0x1004c30](functions/0x1004c30.c) \`__gnu_thumb1_case_uqi\` — 直接返回，伪代码中未见其他操作。
- [0x100012c](functions/0x100012c.c) \`FUN_0100012c\` — 返回全局数据 DAT_01000138。
- [0x100013c](functions/0x100013c.c) \`FUN_0100013c\` — 返回全局数据 DAT_01000148。
- [0x1000168](functions/0x1000168.c) \`FUN_01000168\` — 将调用转交给 FUN_010182a8。
- [0x1000380](functions/0x1000380.c) \`FUN_01000380\` — 返回表达式 param_1 << 1 ^ param_1 >> 0x1f 的值。
- [0x1000c0c](functions/0x1000c0c.c) \`FUN_01000c0c\` — 对负数写入 10 字节变长编码，非负数交给 FUN_01000b54 编码。
- [0x10012fc](functions/0x10012fc.c) \`FUN_010012fc\` — 将调用转交给 FUN_010182d8。

## 调用线索

- [0x100377c](functions/0x100377c.c) → \`thunk_FUN_01004242\`
- [0x1019a2c](functions/0x1019a2c.c) → \`__gnu_thumb1_case_uqi\`

## 待复核

- 未确认功能：829 个；正文截断：1 个；控制流预警：120 个。
- [0x1000108](functions/0x1000108.c) — 未确认
- [0x100011c](functions/0x100011c.c) — 未确认
- [0x1000182](functions/0x1000182.c) — 未确认
- [0x10001a4](functions/0x10001a4.c) — 未确认
- [0x10001ca](functions/0x10001ca.c) — 未确认
- [0x1000290](functions/0x1000290.c) — 未确认
- [0x10002dc](functions/0x10002dc.c) — 未确认
- [0x1000328](functions/0x1000328.c) — 未确认
- [0x100039a](functions/0x100039a.c) — 未确认
- [0x10003bc](functions/0x10003bc.c) — 未确认
- [0x1000430](functions/0x1000430.c) — 未确认
- [0x100046e](functions/0x100046e.c) — 未确认
- [0x100049a](functions/0x100049a.c) — 未确认、子程序不返回/跳转表未恢复
- [0x10005ec](functions/0x10005ec.c) — 未确认
- [0x1000646](functions/0x1000646.c) — 未确认
