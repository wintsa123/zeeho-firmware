<!-- index_readmes.py -->

# ble2 · ARM:LE:32:Cortex (Thumb) · ble2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1939 · 未确认 1782 · 截断正文 15 · 无正文 12 · 外部符号 25 · 控制流预警 214

- 分类：用户态程序
- 目录：\`ble2/functions/\`，共 1976 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/raw/ble2\`

## 建议阅读顺序

> 本目录共 1976 个函数，建议先读下列入口。

- [0x100013ec](functions/0x100013ec.c) \`thunk_FUN_1001eca4\` — 返回表达式 *DAT_1001ecac 的值。
- [0x10003580](functions/0x10003580.c) \`thunk_FUN_100016c8\` — 直接返回常量 2。
- [0x10009f54](functions/0x10009f54.c) \`thunk_FUN_1001eca4\` — 返回表达式 *DAT_1001ecac 的值。
- [0x10021b3c](functions/0x10021b3c.c) \`entry\` — 在入口处调用三个外部例程，按第二次调用的结果决定是否清零偏移 0x2e 的字节。
- [0x10026500](functions/0x10026500.c) \`thunk_FUN_10026516\` — 将调用转交给 FUN_10026516，不传入参数。
- [0x100782ae](functions/0x100782ae.c) \`thunk_FUN_1003ed30\` — 将调用转交给 FUN_1003ed30，不传入参数。
- [0x100782d6](functions/0x100782d6.c) \`thunk_FUN_1003f350\` — 将调用转交给 FUN_1003f350，不传入参数。
- [0x100782e0](functions/0x100782e0.c) \`thunk_FUN_1003f3dc\` — 将调用转交给 FUN_1003f3dc，不传入参数。

## 调用线索

- [0x10001374](functions/0x10001374.c) → \`thunk_FUN_1001eca4\`
- [0x100013f0](functions/0x100013f0.c) → \`thunk_FUN_1001eca4\`
- [0x100034f8](functions/0x100034f8.c) → \`thunk_FUN_1001eca4\`
- [0x100061cc](functions/0x100061cc.c) → \`thunk_FUN_100016c8\`
- [0x1000877c](functions/0x1000877c.c) → \`thunk_FUN_1001eca4\`
- [0x1000879c](functions/0x1000879c.c) → \`thunk_FUN_1001eca4\`
- [0x100089d8](functions/0x100089d8.c) → \`thunk_FUN_100012b8\`
- [0x10008b20](functions/0x10008b20.c) → \`thunk_FUN_1001eca4\`
- [0x10009f54](functions/0x10009f54.c) → \`thunk_FUN_1001eca4\`
- [0x1000a890](functions/0x1000a890.c) → \`thunk_FUN_10013836\`
- [0x10011a74](functions/0x10011a74.c) → \`thunk_FUN_10013836\`
- [0x10011e64](functions/0x10011e64.c) → \`thunk_FUN_1000a680\`
- [0x100124fe](functions/0x100124fe.c) → \`thunk_FUN_10013836\`
- [0x10014984](functions/0x10014984.c) → \`thunk_FUN_1000a680\`
- [0x10017390](functions/0x10017390.c) → \`thunk_FUN_10013836\`、\`thunk_FUN_10021f9c\`
- [0x10017c3c](functions/0x10017c3c.c) → \`thunk_FUN_1001eca4\`
- [0x10021eb0](functions/0x10021eb0.c) → \`thunk_FUN_1003d7fc\`
- [0x10029ca8](functions/0x10029ca8.c) → \`thunk_FUN_10029e68\`
- [0x100313c8](functions/0x100313c8.c) → \`thunk_FUN_1001a360\`
- [0x1003178c](functions/0x1003178c.c) → \`thunk_FUN_1002a468\`

## 待复核

- 未确认功能：1782 个；正文截断：15 个；控制流预警：214 个。
- [0x10000190](functions/0x10000190.c) — 未确认
- [0x100001c4](functions/0x100001c4.c) — 未确认
- [0x10000330](functions/0x10000330.c) — 未确认
- [0x100005cc](functions/0x100005cc.c) — 未确认
- [0x100005f8](functions/0x100005f8.c) — 未确认
- [0x10000604](functions/0x10000604.c) — 未确认
- [0x1000065c](functions/0x1000065c.c) — 未确认
- [0x10000688](functions/0x10000688.c) — 未确认
- [0x100006cc](functions/0x100006cc.c) — 未确认
- [0x100006e4](functions/0x100006e4.c) — 未确认
- [0x10000714](functions/0x10000714.c) — 未确认
- [0x100007bc](functions/0x100007bc.c) — 未确认
- [0x10000824](functions/0x10000824.c) — 未确认、跳转表未恢复/间接跳转当调用
- [0x10000860](functions/0x10000860.c) — 未确认
- [0x10000974](functions/0x10000974.c) — 未确认
