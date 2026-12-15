<!-- index_readmes.py -->

# libcdx_ion.so · AArch64 · 8da37fd2467c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 30 · 未确认 40 · 截断正文 22 · 无正文 1 · 外部符号 42 · 控制流预警 58

- 分类：共享库
- 目录：\`8da37fd2467c56c3__libcdx_ion.so/functions/\`，共 73 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8da37fd2467c56c3__libcdx_ion.so\`

## 建议阅读顺序

> 本目录共 73 个函数，建议先读下列入口。

- [0x101130](functions/0x101130.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1012b0](functions/0x1012b0.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1012c8](functions/0x1012c8.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x1012f8](functions/0x1012f8.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x101378](functions/0x101378.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。
- [0x102428](functions/0x102428.c) \`sunxi_ion_flush_cache_all\` — 将调用转交给 ioctl。
- [0x10293c](functions/0x10293c.c) \`sunxi_ion_alloc_memset\` — 调用 memset 按字节填充内存。
- [0x10296c](functions/0x10296c.c) \`sunxi_ion_alloc_copy\` — 调用 memcpy 复制指定字节数的内存。

## 调用线索

- [0x101130](functions/0x101130.c) → \`call_weak_fn\`
- [0x101330](functions/0x101330.c) → \`deregister_tm_clones\`
- [0x1013dc](functions/0x1013dc.c) → \`__aw_list_add\`
- [0x101440](functions/0x101440.c) → \`__aw_mem_list_del\`
- [0x101764](functions/0x101764.c) → \`aw_mem_list_del\`
- [0x10188c](functions/0x10188c.c) → \`aw_mem_list_add_tail\`
- [0x101d24](functions/0x101d24.c) → \`aw_prefetch\`、\`aw_mem_list_del\`
- [0x101f90](functions/0x101f90.c) → \`aw_prefetch\`
- [0x1020d4](functions/0x1020d4.c) → \`aw_prefetch\`
- [0x102248](functions/0x102248.c) → \`aw_prefetch\`
- [0x102458](functions/0x102458.c) → \`aw_mem_list_add_tail\`

## 待复核

- 未确认功能：40 个；正文截断：22 个；控制流预警：58 个。
- [0x101150](functions/0x101150.c) — 未确认
- [0x101170](functions/0x101170.c) — 调用约定未知
- [0x101190](functions/0x101190.c) — 调用约定未知
- [0x1011a0](functions/0x1011a0.c) — 调用约定未知
- [0x1011b0](functions/0x1011b0.c) — 调用约定未知
- [0x1011d0](functions/0x1011d0.c) — 调用约定未知
- [0x1011e0](functions/0x1011e0.c) — 调用约定未知
- [0x1011f0](functions/0x1011f0.c) — 调用约定未知
- [0x101200](functions/0x101200.c) — 调用约定未知
- [0x101210](functions/0x101210.c) — 调用约定未知
- [0x101220](functions/0x101220.c) — 调用约定未知
- [0x101230](functions/0x101230.c) — 调用约定未知
- [0x101240](functions/0x101240.c) — 调用约定未知
- [0x101250](functions/0x101250.c) — 调用约定未知
- [0x101260](functions/0x101260.c) — 调用约定未知
