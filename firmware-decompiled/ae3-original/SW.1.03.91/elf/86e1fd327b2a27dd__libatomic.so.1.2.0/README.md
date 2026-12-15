<!-- index_readmes.py -->

# libatomic.so.1.2.0 · AArch64 · 86e1fd327b2a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 111 · 未确认 99 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 16

- 分类：共享库
- 目录：\`86e1fd327b2a27dd__libatomic.so.1.2.0/functions/\`，共 126 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/86e1fd327b2a27dd__libatomic.so.1.2.0\`

## 建议阅读顺序

> 本目录共 126 个函数，建议先读下列入口。

- [0x101b38](functions/0x101b38.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x101bd0](functions/0x101bd0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101c98](functions/0x101c98.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x102848](functions/0x102848.c) \`__atomic_feraiseexcept\` — 直接返回，伪代码中未见其他操作。
- [0x1028d8](functions/0x1028d8.c) \`atomic_thread_fence\` — 执行内存屏障（DataMemoryBarrier）。
- [0x1028e0](functions/0x1028e0.c) \`atomic_signal_fence\` — 直接返回，伪代码中未见其他操作。
- [0x102918](functions/0x102918.c) \`atomic_flag_clear\` — 将 0 写入 *param_1。
- [0x102920](functions/0x102920.c) \`atomic_flag_clear_explicit\` — 将 0 写入 *param_1。

## 调用线索

- [0x101b38](functions/0x101b38.c) → \`entry\`
- [0x101ca0](functions/0x101ca0.c) → \`__atomic_load_16\`
- [0x101e30](functions/0x101e30.c) → \`__atomic_store_16\`
- [0x102030](functions/0x102030.c) → \`__atomic_compare_exchange_16\`
- [0x102444](functions/0x102444.c) → \`__atomic_exchange_16\`
- [0x102448](functions/0x102448.c) → \`__atomic_exchange_16\`

## 待复核

- 未确认功能：99 个；正文截断：8 个；控制流预警：16 个。
- [0x101b50](functions/0x101b50.c) — 未确认
- [0x101b70](functions/0x101b70.c) — 调用约定未知
- [0x101ba0](functions/0x101ba0.c) — 调用约定未知
- [0x101bb0](functions/0x101bb0.c) — 调用约定未知
- [0x101bc0](functions/0x101bc0.c) — 调用约定未知
- [0x101bd0](functions/0x101bd0.c) — 移除不可达块
- [0x101be8](functions/0x101be8.c) — 移除不可达块
- [0x101c18](functions/0x101c18.c) — 移除不可达块
- [0x101c50](functions/0x101c50.c) — 未确认
- [0x101c98](functions/0x101c98.c) — 移除不可达块
- [0x101ca0](functions/0x101ca0.c) — 未确认
- [0x101e30](functions/0x101e30.c) — 未确认
- [0x102030](functions/0x102030.c) — 未确认
- [0x102340](functions/0x102340.c) — 未确认
- [0x102444](functions/0x102444.c) — 未确认
