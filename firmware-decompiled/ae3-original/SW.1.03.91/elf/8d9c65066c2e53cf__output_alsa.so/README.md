<!-- index_readmes.py -->

# output_alsa.so · AArch64 · 8d9c65066c2e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 40 · 截断正文 37 · 无正文 1 · 外部符号 72 · 控制流预警 49

- 分类：共享库
- 目录：\`8d9c65066c2e53cf__output_alsa.so/functions/\`，共 81 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8d9c65066c2e53cf__output_alsa.so\`

## 建议阅读顺序

> 本目录共 81 个函数，建议先读下列入口。

- [0x101008](functions/0x101008.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x101270](functions/0x101270.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101338](functions/0x101338.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101288](functions/0x101288.c) \`FUN_00101288\` — 直接返回，伪代码中未见其他操作。
- [0x1012b8](functions/0x1012b8.c) \`FUN_001012b8\` — 直接返回，伪代码中未见其他操作。
- [0x1012f0](functions/0x1012f0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101288。
- [0x101020](functions/0x101020.c) \`FUN_00101020\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。
- [0x1013b8](functions/0x1013b8.c) \`FUN_001013b8\` — 功能未能确认；可见对 snd_pcm_bytes_to_frames、snd_pcm_writei 的调用。

## 调用线索

- [0x101008](functions/0x101008.c) → \`entry\`

## 待复核

- 未确认功能：40 个；正文截断：37 个；控制流预警：49 个。
- [0x101020](functions/0x101020.c) — 未确认
- [0x101040](functions/0x101040.c) — 调用约定未知
- [0x101070](functions/0x101070.c) — 调用约定未知
- [0x1010e0](functions/0x1010e0.c) — 调用约定未知
- [0x101110](functions/0x101110.c) — 调用约定未知
- [0x101140](functions/0x101140.c) — 调用约定未知
- [0x101230](functions/0x101230.c) — 调用约定未知
- [0x101250](functions/0x101250.c) — 调用约定未知
- [0x101270](functions/0x101270.c) — 移除不可达块
- [0x101288](functions/0x101288.c) — 移除不可达块
- [0x1012b8](functions/0x1012b8.c) — 移除不可达块
- [0x1012f0](functions/0x1012f0.c) — 未确认
- [0x101338](functions/0x101338.c) — 移除不可达块
- [0x1013b8](functions/0x1013b8.c) — 未确认、全局起始猜测
- [0x114000](functions/0x114000.c) — 未确认、截断、坏指令控制流/调用约定未知
