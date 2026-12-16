<!-- index_readmes.py -->

# libidirectfbwindows_default.so · ARM:LE:32:v8 · b9905ffc1d38 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 21 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x1073c → 0x10748 → 0x10858 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1069c–0x10d14](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1069c](0x1069c.c) | `_DT_INIT` | 将调用转交给 FUN\_00010754，不传入参数。 | 已注释 | — |
| [0x106c8](0x106c8.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x106e4](0x106e4.c) | `<EXTERNAL>::dfb_wm_attach` | 通过过程链接表转发对 dfb\_wm\_attach 的调用。 | 已注释 | — |
| [0x106f0](0x106f0.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x106fc](0x106fc.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x10718](0x10718.c) | `<EXTERNAL>::dfb_wm_detach` | 通过过程链接表转发对 dfb\_wm\_detach 的调用。 | 已注释 | — |
| [0x10724](0x10724.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10730](0x10730.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x1073c](0x1073c.c) | `IDirectFBWindows_default_dtor` | 实现 IDirectFBWindows\_default\_dtor：处理相关业务逻辑；操作全局量 LAB\_000106d8、PTR\_s\_HxDpG\_0002204c。 | 已确认（静态）、重点复核 | — |
| [0x10748](0x10748.c) | `IDirectFBWindows_default_ctor` | 实现 IDirectFBWindows\_default\_ctor：处理相关业务逻辑；操作全局量 LAB\_0001070c、PTR\_s\_HxDpG\_0002204c。 | 已确认（静态）、重点复核 | — |
| [0x10754](0x10754.c) | `FUN_00010754` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10778](0x10778.c) | `FUN_00010778` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107a4](0x107a4.c) | `FUN_000107a4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107d8](0x107d8.c) | `_FINI_0` | ELF 退出清理，0x22064 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10724 调用 \_\_cxa\_finalize，再调用 0x10778 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10818](0x10818.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10858](0x10858.c) | `FUN_00010858` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10868](0x10868.c) | `FUN_00010868` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x108b8](0x108b8.c) | `FUN_000108b8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1092c](0x1092c.c) | `FUN_0001092c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a40](0x10a40.c) | `FUN_00010a40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、dfb\_wm\_attach、direct\_messages\_derror、dfb\_wm\_detach、direct\_free，使用字符串 "IDirectFBWindows\_RegisterWatcher: dfb\_wm\_atta…"，并访问全局量 LAB\_00010878\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d14](0x10d14.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
