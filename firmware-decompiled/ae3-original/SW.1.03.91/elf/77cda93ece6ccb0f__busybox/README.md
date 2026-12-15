<!-- index_readmes.py -->

# busybox · AArch64 · 77cda93ece6c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2194 · 未确认 2076 · 截断正文 0 · 无正文 7 · 外部符号 0 · 控制流预警 362

- 分类：用户态程序
- 目录：\`77cda93ece6ccb0f__busybox/functions/\`，共 2201 个伪代码文件
- 职责：BusyBox 多合一工具箱
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/77cda93ece6ccb0f__busybox\`

## 建议阅读顺序

> 77cda93ece6ccb0f__busybox 的角色：BusyBox 多合一工具箱；本目录共 2201 个函数，建议先读下列入口。

- [0x4a36e8](functions/0x4a36e8.c) \`thunk_FUN_004a35a0\` — 将调用转交给 FUN_004a35a0，不传入参数。
- [0x4001a0](functions/0x4001a0.c) \`FUN_004001a0\` — 将调用转交给 FUN_004a3e20，不传入参数。
- [0x400f80](functions/0x400f80.c) \`FUN_00400f80\` — 将调用转交给 FUN_004897a8。
- [0x401e90](functions/0x401e90.c) \`FUN_00401e90\` — 将调用转交给 FUN_00401ea0。
- [0x402310](functions/0x402310.c) \`FUN_00402310\` — 将调用转交给 CallSupervisor。
- [0x402320](functions/0x402320.c) \`FUN_00402320\` — 将调用转交给 CallSupervisor。
- [0x402330](functions/0x402330.c) \`FUN_00402330\` — 将调用转交给 CallSupervisor。
- [0x402340](functions/0x402340.c) \`FUN_00402340\` — 将调用转交给 CallSupervisor。

## 调用线索

- [0x405518](functions/0x405518.c) → \`thunk_FUN_004a35a0\`
- [0x4055c8](functions/0x4055c8.c) → \`thunk_FUN_0042a198\`
- [0x419e64](functions/0x419e64.c) → \`thunk_FUN_004323b0\`
- [0x419e68](functions/0x419e68.c) → \`thunk_FUN_004323b0\`
- [0x4346d0](functions/0x4346d0.c) → \`entry\`
- [0x4ae1b0](functions/0x4ae1b0.c) → \`thunk_FUN_0042bb48\`
- [0x4b9418](functions/0x4b9418.c) → \`thunk_FUN_0042bb48\`
- [0x4bda4c](functions/0x4bda4c.c) → \`thunk_FUN_0042bb48\`
- [0x4bf880](functions/0x4bf880.c) → \`thunk_FUN_0042bb48\`
- [0x4c06a8](functions/0x4c06a8.c) → \`thunk_FUN_0042bb48\`
- [0x4c3898](functions/0x4c3898.c) → \`thunk_FUN_0042a198\`
- [0x4c4bc4](functions/0x4c4bc4.c) → \`entry\`
- [0x4c72d8](functions/0x4c72d8.c) → \`thunk_FUN_0042bb48\`
- [0x4c7888](functions/0x4c7888.c) → \`thunk_FUN_004ca428\`
- [0x4c79f8](functions/0x4c79f8.c) → \`thunk_FUN_0042bb48\`
- [0x4c7a2c](functions/0x4c7a2c.c) → \`thunk_FUN_0042bb48\`
- [0x4c7c4c](functions/0x4c7c4c.c) → \`thunk_FUN_0042bb48\`
- [0x4c7ca0](functions/0x4c7ca0.c) → \`thunk_FUN_0042bb48\`
- [0x4c7cf0](functions/0x4c7cf0.c) → \`thunk_FUN_0042bb48\`
- [0x4c8210](functions/0x4c8210.c) → \`thunk_FUN_0042bb48\`、\`thunk_FUN_004ca428\`

## 待复核

- 未确认功能：2076 个；正文截断：0 个；控制流预警：362 个。
- [0x4001c0](functions/0x4001c0.c) — 未确认
- [0x400230](functions/0x400230.c) — 未确认
- [0x40034c](functions/0x40034c.c) — 未确认
- [0x400568](functions/0x400568.c) — 未确认
- [0x40064c](functions/0x40064c.c) — 未确认
- [0x4006c0](functions/0x4006c0.c) — 未确认、子程序不返回
- [0x40076c](functions/0x40076c.c) — 未确认
- [0x400cc0](functions/0x400cc0.c) — 未确认
- [0x400d2c](functions/0x400d2c.c) — 未确认
- [0x400e10](functions/0x400e10.c) — 未确认
- [0x400f60](functions/0x400f60.c) — 未确认
- [0x400fc0](functions/0x400fc0.c) — 未确认
- [0x401080](functions/0x401080.c) — 未确认
- [0x401240](functions/0x401240.c) — 未确认
- [0x401324](functions/0x401324.c) — 未确认
