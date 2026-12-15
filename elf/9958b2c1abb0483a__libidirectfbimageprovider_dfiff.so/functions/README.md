<!-- index_readmes.py -->

# libidirectfbimageprovider_dfiff.so · ARM:LE:32:v8 · 9958b2c1abb0 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 24 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10918 → 0x10924 → 0x10a84 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10814–0x10ecc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10814](0x10814.c) | `_DT_INIT` | 将调用转交给 FUN\_00010930，不传入参数。 | 已注释 | — |
| [0x10834](0x10834.c) | `<EXTERNAL>::dfb_rectangle_intersect` | 通过过程链接表转发对 dfb\_rectangle\_intersect 的调用。 | 已注释 | — |
| [0x10840](0x10840.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x1084c](0x1084c.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x10858](0x10858.c) | `<EXTERNAL>::dfb_surface_write_buffer` | 通过过程链接表转发对 dfb\_surface\_write\_buffer 的调用。 | 已注释 | — |
| [0x10880](0x10880.c) | `<EXTERNAL>::direct_messages_perror` | 通过过程链接表转发对 direct\_messages\_perror 的调用。 | 已注释 | — |
| [0x1088c](0x1088c.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x10898](0x10898.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x108a4](0x108a4.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x108b0](0x108b0.c) | `<EXTERNAL>::errno2result` | 通过过程链接表转发对 errno2result 的调用。 | 已注释 | — |
| [0x108dc](0x108dc.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x108e8](0x108e8.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x108f4](0x108f4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10900](0x10900.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1090c](0x1090c.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x10918](0x10918.c) | `IDirectFBImageProvider_DFIFF_dtor` | 实现 IDirectFBImageProvider\_DFIFF\_dtor：处理相关业务逻辑；操作全局量 LAB\_00010874、PTR\_s\_HxDpG\_0002206c。 | 已确认（静态）、重点复核 | — |
| [0x10924](0x10924.c) | `IDirectFBImageProvider_DFIFF_ctor` | 实现 IDirectFBImageProvider\_DFIFF\_ctor：处理相关业务逻辑；操作全局量 LAB\_000108c0、PTR\_s\_HxDpG\_0002206c。 | 已确认（静态）、重点复核 | — |
| [0x10930](0x10930.c) | `FUN_00010930` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10954](0x10954.c) | `FUN_00010954` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10980](0x10980.c) | `FUN_00010980` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x109b4](0x109b4.c) | `_FINI_0` | ELF 退出清理，0x22084 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10900 调用 \_\_cxa\_finalize，再调用 0x10954 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x109f4](0x109f4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a84](0x10a84.c) | `FUN_00010a84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ecc](0x10ecc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
