<!-- index_readmes.py -->

# atbm_mem_man.ko · AArch64 · 3aa9de16f9a1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 30 · 截断正文 20 · 无正文 0 · 外部符号 20 · 控制流预警 22

- 分类：内核模块
- 目录：\`3aa9de16f9a1bc0e__atbm_mem_man.ko/functions/\`，共 31 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3aa9de16f9a1bc0e__atbm_mem_man.ko\`

## 建议阅读顺序

> 本目录共 31 个函数，建议先读下列入口。

- [0x100ff8](functions/0x100ff8.c) \`init_module\` — 初始化 module。
- [0x100000](functions/0x100000.c) \`atbm_mem_man_dump_stats\` — 功能未能确认；可见对 _mcount、printk 的调用。
- [0x1003c8](functions/0x1003c8.c) \`atbm_mem_man_get_recv_skb\` — 功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
- [0x100b68](functions/0x100b68.c) \`atbm_mem_alloc\` — 功能未能确认；可见对 _mcount、__kmalloc 的调用。
- [0x100da8](functions/0x100da8.c) \`atbm_mem_free\` — 功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
- [0x100f10](functions/0x100f10.c) \`atbm_mem_zalloc\` — 功能未能确认；可见对 _mcount、__kmalloc 的调用。
- [0x100fa0](functions/0x100fa0.c) \`atbm_mem_calloc\` — 功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
- [0x101130](functions/0x101130.c) \`cleanup_module\` — 功能未能确认；可见对 proc_remove、sysfs_remove_group 的调用。

## 调用线索

- [0x100f10](functions/0x100f10.c) → \`atbm_mem_alloc\`
- [0x100fa0](functions/0x100fa0.c) → \`atbm_mem_zalloc\`

## 待复核

- 未确认功能：30 个；正文截断：20 个；控制流预警：22 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x1003c8](functions/0x1003c8.c) — 未确认
- [0x1004c0](functions/0x1004c0.c) — 未确认
- [0x100500](functions/0x100500.c) — 未确认
- [0x100a90](functions/0x100a90.c) — 未确认、全局起始猜测
- [0x100b68](functions/0x100b68.c) — 未确认
- [0x100da8](functions/0x100da8.c) — 未确认
- [0x100f10](functions/0x100f10.c) — 未确认
- [0x100fa0](functions/0x100fa0.c) — 未确认
- [0x100ff8](functions/0x100ff8.c) — 全局起始猜测
- [0x101130](functions/0x101130.c) — 未确认
- [0x103008](functions/0x103008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x103018](functions/0x103018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x103030](functions/0x103030.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x103038](functions/0x103038.c) — 未确认、截断、坏指令控制流/坏指令截断
