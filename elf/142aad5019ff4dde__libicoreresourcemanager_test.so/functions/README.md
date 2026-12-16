<!-- index_readmes.py -->

# libicoreresourcemanager_test.so · ARM:LE:32:v8 · 142aad5019ff 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 20 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x107fc → 0x10808 → 0x10d40 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10744–0x10e20](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10744](0x10744.c) | `_DT_INIT` | 将调用转交给 FUN\_00010814，不传入参数。 | 已注释 | — |
| [0x10770](0x10770.c) | `<EXTERNAL>::fusion_get_fusionee_path` | 通过过程链接表转发对 fusion\_get\_fusionee\_path 的调用。 | 已注释 | — |
| [0x1077c](0x1077c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10798](0x10798.c) | `<EXTERNAL>::dfb_pixelformat_name` | 通过过程链接表转发对 dfb\_pixelformat\_name 的调用。 | 已注释 | — |
| [0x107a4](0x107a4.c) | `ICoreResourceClient_test_Construct` | 通过过程链接表转发对 ICoreResourceClient\_test\_Construct 的调用。 | 已注释 | — |
| [0x107b0](0x107b0.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x107bc](0x107bc.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x107d8](0x107d8.c) | `<EXTERNAL>::direct_messages_info` | 通过过程链接表转发对 direct\_messages\_info 的调用。 | 已注释 | — |
| [0x107e4](0x107e4.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x107f0](0x107f0.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x107fc](0x107fc.c) | `ICoreResourceManager_test_dtor` | 实现 ICoreResourceManager\_test\_dtor：检查条件或比较数据并返回判断结果；操作全局量 LAB\_0001078c、PTR\_s\_HxDpG\_00022058。 | 已确认（静态）、重点复核 | — |
| [0x10808](0x10808.c) | `ICoreResourceManager_test_ctor` | 实现 ICoreResourceManager\_test\_ctor：检查条件或比较数据并返回判断结果；操作全局量 LAB\_000107cc、PTR\_s\_HxDpG\_00022058。 | 已确认（静态）、重点复核 | — |
| [0x10814](0x10814.c) | `FUN_00010814` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10838](0x10838.c) | `FUN_00010838` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10864](0x10864.c) | `FUN_00010864` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10898](0x10898.c) | `_FINI_0` | ELF 退出清理，0x22070 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107e4 调用 \_\_cxa\_finalize，再调用 0x10838 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x108d8](0x108d8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x109ac](0x109ac.c) | `FUN_000109ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d40](0x10d40.c) | `ICoreResourceClient_test_Construct` | 实现 ICoreResourceClient\_test\_Construct：检查条件或比较数据并返回判断结果；调用 memset、direct\_calloc、fusion\_get\_fusionee\_path、direct\_messages\_info，使用字符串 "ICoreResourceClient/test: Adding ID %lu - \\'%…"，并访问全局量 LAB\_00010a60\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e20](0x10e20.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
