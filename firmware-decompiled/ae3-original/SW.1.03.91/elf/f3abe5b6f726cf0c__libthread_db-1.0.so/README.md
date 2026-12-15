<!-- index_readmes.py -->

# libthread_db-1.0.so · AArch64 · f3abe5b6f726

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 62 · 未确认 74 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 34

- 分类：共享库
- 目录：\`f3abe5b6f726cf0c__libthread_db-1.0.so/functions/\`，共 97 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f3abe5b6f726cf0c__libthread_db-1.0.so\`

## 建议阅读顺序

> 本目录共 97 个函数，建议先读下列入口。

- [0x1016e8](functions/0x1016e8.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x1017e0](functions/0x1017e0.c) \`td_thr_tlsbase\` — 将调用转交给 td_thr_tlsbase，不传入参数。
- [0x101830](functions/0x101830.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1018f8](functions/0x1018f8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101848](functions/0x101848.c) \`FUN_00101848\` — 直接返回，伪代码中未见其他操作。
- [0x101878](functions/0x101878.c) \`FUN_00101878\` — 直接返回，伪代码中未见其他操作。
- [0x101900](functions/0x101900.c) \`td_init\` — 功能未能确认；可见对 write 的调用。
- [0x1018b0](functions/0x1018b0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101848。

## 调用线索

- [0x1016e8](functions/0x1016e8.c) → \`entry\`
- [0x10202c](functions/0x10202c.c) → \`td_ta_map_lwp2thr\`
- [0x1023ac](functions/0x1023ac.c) → \`td_ta_thr_iter\`
- [0x104108](functions/0x104108.c) → \`td_thr_event_getmsg\`
- [0x104620](functions/0x104620.c) → \`td_symbol_list\`
- [0x104660](functions/0x104660.c) → \`td_thr_tlsbase\`
- [0x104a28](functions/0x104a28.c) → \`td_thr_tlsbase\`

## 待复核

- 未确认功能：74 个；正文截断：18 个；控制流预警：34 个。
- [0x101700](functions/0x101700.c) — 未确认
- [0x101790](functions/0x101790.c) — 调用约定未知
- [0x1017a0](functions/0x1017a0.c) — 调用约定未知
- [0x1017c0](functions/0x1017c0.c) — 调用约定未知
- [0x1017f0](functions/0x1017f0.c) — 调用约定未知
- [0x101820](functions/0x101820.c) — 调用约定未知/子程序不返回
- [0x101830](functions/0x101830.c) — 移除不可达块
- [0x101848](functions/0x101848.c) — 移除不可达块
- [0x101878](functions/0x101878.c) — 移除不可达块
- [0x1018b0](functions/0x1018b0.c) — 未确认
- [0x1018f8](functions/0x1018f8.c) — 移除不可达块
- [0x101900](functions/0x101900.c) — 未确认
- [0x101940](functions/0x101940.c) — 未确认
- [0x101980](functions/0x101980.c) — 未确认
- [0x101aa8](functions/0x101aa8.c) — 未确认
