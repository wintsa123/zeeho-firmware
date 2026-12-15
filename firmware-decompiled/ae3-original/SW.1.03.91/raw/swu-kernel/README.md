<!-- index_readmes.py -->

# swu-kernel · AArch64 · swu-kernel

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 33206 · 未确认 28696 · 截断正文 6 · 无正文 0 · 外部符号 0 · 控制流预警 6569

- 分类：用户态程序
- 目录：\`swu-kernel/functions/\`，共 33206 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/raw/swu-kernel\`

## 建议阅读顺序

> 本目录共 33206 个函数，建议先读下列入口。

- [0xffffff8008000000](functions/0xffffff8008000000.c) \`thunk_FUN_ffffff8008850000\` — 在恢复内核入口依次调用六个子例程，首个为 FUN_ffffff8008850020。
- [0xffffff80085e0a30](functions/0xffffff80085e0a30.c) \`thunk_FUN_ffffff80085e0c48\` — 将调用转交给 FUN_ffffff80085e0c48，不传入参数。
- [0xffffff8008003f50](functions/0xffffff8008003f50.c) \`FUN_ffffff8008003f50\` — 调用空例程后返回 0。
- [0xffffff8008003f6c](functions/0xffffff8008003f6c.c) \`FUN_ffffff8008003f6c\` — 将调用转交给 FUN_ffffff8008014090，不传入参数。
- [0xffffff8008003f70](functions/0xffffff8008003f70.c) \`FUN_ffffff8008003f70\` — 将调用转交给 FUN_ffffff8008014090，不传入参数。
- [0xffffff8008004260](functions/0xffffff8008004260.c) \`FUN_ffffff8008004260\` — 调用 InstructionSynchronizationBarrier 执行指令同步屏障。
- [0xffffff8008004ccc](functions/0xffffff8008004ccc.c) \`FUN_ffffff8008004ccc\` — 调用空例程后将处理转交给 FUN_ffffff800826f450。
- [0xffffff8008004cd0](functions/0xffffff8008004cd0.c) \`FUN_ffffff8008004cd0\` — 调用空例程后将处理转交给 FUN_ffffff800826f450。

## 调用线索

- [0xffffff800801b838](functions/0xffffff800801b838.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff800801b8b8](functions/0xffffff800801b8b8.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff80080ea1e0](functions/0xffffff80080ea1e0.c) → \`switchD_ffffff80080ea234::caseD_85\`、\`switchD_ffffff80080ea234::caseD_a7\`
- [0xffffff800813f994](functions/0xffffff800813f994.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff800813f998](functions/0xffffff800813f998.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff80081403c8](functions/0xffffff80081403c8.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff8008140b00](functions/0xffffff8008140b00.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff8008140b64](functions/0xffffff8008140b64.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff8008140b68](functions/0xffffff8008140b68.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff8008140ef4](functions/0xffffff8008140ef4.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff8008140ef8](functions/0xffffff8008140ef8.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff8008140ffc](functions/0xffffff8008140ffc.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff80081410a8](functions/0xffffff80081410a8.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff8008141328](functions/0xffffff8008141328.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff80081413a0](functions/0xffffff80081413a0.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff8008141488](functions/0xffffff8008141488.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff8008141790](functions/0xffffff8008141790.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff8008141840](functions/0xffffff8008141840.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff80081418f0](functions/0xffffff80081418f0.c) → \`thunk_FUN_ffffff8008850000\`
- [0xffffff800816c620](functions/0xffffff800816c620.c) → \`switchD_ffffff80080ea234::caseD_a7\`

## 待复核

- 未确认功能：28696 个；正文截断：6 个；控制流预警：6569 个。
- [0xffffff8008000a28](functions/0xffffff8008000a28.c) — 未确认
- [0xffffff8008000ac8](functions/0xffffff8008000ac8.c) — 未确认
- [0xffffff8008000b74](functions/0xffffff8008000b74.c) — 未确认、全局起始猜测
- [0xffffff8008000b78](functions/0xffffff8008000b78.c) — 未确认、全局起始猜测
- [0xffffff8008000bb8](functions/0xffffff8008000bb8.c) — 未确认、全局起始猜测
- [0xffffff8008000c48](functions/0xffffff8008000c48.c) — 未确认、全局起始猜测
- [0xffffff8008000d84](functions/0xffffff8008000d84.c) — 未确认、全局起始猜测
- [0xffffff8008000ea8](functions/0xffffff8008000ea8.c) — 未确认、全局起始猜测
- [0xffffff8008000f20](functions/0xffffff8008000f20.c) — 未确认
- [0xffffff8008000fcc](functions/0xffffff8008000fcc.c) — 未确认、全局起始猜测/不返回
- [0xffffff8008000fd0](functions/0xffffff8008000fd0.c) — 未确认、全局起始猜测/不返回
- [0xffffff8008001150](functions/0xffffff8008001150.c) — 未确认、不返回
- [0xffffff8008002f20](functions/0xffffff8008002f20.c) — 未确认
- [0xffffff8008003800](functions/0xffffff8008003800.c) — 未确认
- [0xffffff8008003844](functions/0xffffff8008003844.c) — 未确认
