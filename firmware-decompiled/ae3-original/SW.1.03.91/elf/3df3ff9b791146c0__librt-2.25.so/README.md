<!-- index_readmes.py -->

# librt-2.25.so · AArch64 · 3df3ff9b7911

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 69 · 未确认 109 · 截断正文 56 · 无正文 1 · 外部符号 110 · 控制流预警 114

- 分类：共享库
- 目录：\`3df3ff9b791146c0__librt-2.25.so/functions/\`，共 180 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3df3ff9b791146c0__librt-2.25.so\`

## 建议阅读顺序

> 本目录共 180 个函数，建议先读下列入口。

- [0x1019c8](functions/0x1019c8.c) \`_DT_INIT\` — 将调用转交给 FUN_00101dec，不传入参数。
- [0x101eb0](functions/0x101eb0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1020c0](functions/0x1020c0.c) \`aio_error64\` — 调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
- [0x104068](functions/0x104068.c) \`mq_getattr\` — 调用 mq_setattr 并返回其结果。
- [0x1044f8](functions/0x1044f8.c) \`mq_send\` — 调用 mq_timedsend 并返回其结果。
- [0x104500](functions/0x104500.c) \`mq_receive\` — 调用 mq_timedreceive 并返回其结果。
- [0x101dec](functions/0x101dec.c) \`FUN_00101dec\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101e00](functions/0x101e00.c) \`FUN_00101e00\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x103fa8](functions/0x103fa8.c) → \`mq_open\`
- [0x104068](functions/0x104068.c) → \`mq_setattr\`
- [0x1044f8](functions/0x1044f8.c) → \`mq_timedsend\`
- [0x104500](functions/0x104500.c) → \`mq_timedreceive\`
- [0x1048c8](functions/0x1048c8.c) → \`entry\`
- [0x104958](functions/0x104958.c) → \`entry\`
- [0x104a00](functions/0x104a00.c) → \`entry\`
- [0x104a40](functions/0x104a40.c) → \`entry\`

## 待复核

- 未确认功能：109 个；正文截断：56 个；控制流预警：114 个。
- [0x1019e0](functions/0x1019e0.c) — 未确认
- [0x101a00](functions/0x101a00.c) — 调用约定未知
- [0x101a20](functions/0x101a20.c) — 调用约定未知
- [0x101a30](functions/0x101a30.c) — 调用约定未知
- [0x101a60](functions/0x101a60.c) — 调用约定未知
- [0x101a80](functions/0x101a80.c) — 调用约定未知
- [0x101aa0](functions/0x101aa0.c) — 调用约定未知
- [0x101ab0](functions/0x101ab0.c) — 调用约定未知
- [0x101ad0](functions/0x101ad0.c) — 调用约定未知
- [0x101ae0](functions/0x101ae0.c) — 调用约定未知
- [0x101af0](functions/0x101af0.c) — 调用约定未知
- [0x101b00](functions/0x101b00.c) — 调用约定未知
- [0x101b10](functions/0x101b10.c) — 调用约定未知
- [0x101b20](functions/0x101b20.c) — 调用约定未知
- [0x101b30](functions/0x101b30.c) — 调用约定未知
