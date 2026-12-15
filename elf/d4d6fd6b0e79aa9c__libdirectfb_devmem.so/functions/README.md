<!-- index_readmes.py -->

# libdirectfb_devmem.so · ARM:LE:32:v8 · d4d6fd6b0e79 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 51 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x10e98 → 0x11694 → 0x11728 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10ce8–0x11e54](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10ce8](0x10ce8.c) | `_DT_INIT` | 将调用转交给 FUN\_00010ec4，不传入参数。 | 已注释 | — |
| [0x10d08](0x10d08.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10d14](0x10d14.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x10d20](0x10d20.c) | `<EXTERNAL>::dfb_surface_pool_leave` | 通过过程链接表转发对 dfb\_surface\_pool\_leave 的调用。 | 已注释 | — |
| [0x10d2c](0x10d2c.c) | `<EXTERNAL>::core_arena_add_shared_field` | 通过过程链接表转发对 core\_arena\_add\_shared\_field 的调用。 | 已注释 | — |
| [0x10d44](0x10d44.c) | `<EXTERNAL>::dfb_surface_pool_destroy` | 通过过程链接表转发对 dfb\_surface\_pool\_destroy 的调用。 | 已注释 | — |
| [0x10d50](0x10d50.c) | `<EXTERNAL>::fusion_ref_stat` | 通过过程链接表转发对 fusion\_ref\_stat 的调用。 | 已注释 | — |
| [0x10d5c](0x10d5c.c) | `<EXTERNAL>::dfb_core_shmpool` | 通过过程链接表转发对 dfb\_core\_shmpool 的调用。 | 已注释 | — |
| [0x10d68](0x10d68.c) | `<EXTERNAL>::fusion_shcalloc` | 通过过程链接表转发对 fusion\_shcalloc 的调用。 | 已注释 | — |
| [0x10d74](0x10d74.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x10d90](0x10d90.c) | `<EXTERNAL>::dfb_gfxcard_memory_length` | 通过过程链接表转发对 dfb\_gfxcard\_memory\_length 的调用。 | 已注释 | — |
| [0x10d9c](0x10d9c.c) | `<EXTERNAL>::dfb_core_get_part` | 通过过程链接表转发对 dfb\_core\_get\_part 的调用。 | 已注释 | — |
| [0x10da8](0x10da8.c) | `<EXTERNAL>::dfb_surface_pool_join` | 通过过程链接表转发对 dfb\_surface\_pool\_join 的调用。 | 已注释 | — |
| [0x10db4](0x10db4.c) | `<EXTERNAL>::direct_messages_perror` | 通过过程链接表转发对 direct\_messages\_perror 的调用。 | 已注释 | — |
| [0x10dc0](0x10dc0.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10dcc](0x10dcc.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x10dd8](0x10dd8.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x10de4](0x10de4.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10df0](0x10df0.c) | `dfb_surfacemanager_destroy` | 通过过程链接表转发对 dfb\_surfacemanager\_destroy 的调用。 | 已注释 | — |
| [0x10dfc](0x10dfc.c) | `<EXTERNAL>::direct_messages_bug` | 通过过程链接表转发对 direct\_messages\_bug 的调用。 | 已注释 | — |
| [0x10e08](0x10e08.c) | `<EXTERNAL>::core_arena_get_shared_field` | 通过过程链接表转发对 core\_arena\_get\_shared\_field 的调用。 | 已注释 | — |
| [0x10e18](0x10e18.c) | `dfb_surfacemanager_allocate` | 通过过程链接表转发对 dfb\_surfacemanager\_allocate 的调用。 | 已注释 | — |
| [0x10e24](0x10e24.c) | `dfb_surfacemanager_create` | 通过过程链接表转发对 dfb\_surfacemanager\_create 的调用。 | 已注释 | — |
| [0x10e30](0x10e30.c) | `<EXTERNAL>::dfb_surface_pool_initialize` | 通过过程链接表转发对 dfb\_surface\_pool\_initialize 的调用。 | 已注释 | — |
| [0x10e3c](0x10e3c.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x10e48](0x10e48.c) | `<EXTERNAL>::dfb_gfxcard_calc_buffer_size` | 通过过程链接表转发对 dfb\_gfxcard\_calc\_buffer\_size 的调用。 | 已注释 | — |
| [0x10e58](0x10e58.c) | `<EXTERNAL>::fusion_shfree` | 通过过程链接表转发对 fusion\_shfree 的调用。 | 已注释 | — |
| [0x10e64](0x10e64.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10e70](0x10e70.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10e7c](0x10e7c.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x10e88](0x10e88.c) | `dfb_surfacemanager_deallocate` | 通过过程链接表转发对 dfb\_surfacemanager\_deallocate 的调用。 | 已注释 | — |
| [0x10e98](0x10e98.c) | `directfb_devmem` | 实现 directfb\_devmem：处理相关业务逻辑；使用字符串 "devmem"，并访问全局量 LAB\_00010d84。 | 已确认（静态）、重点复核 | — |
| [0x10ec4](0x10ec4.c) | `FUN_00010ec4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10ee8](0x10ee8.c) | `FUN_00010ee8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f14](0x10f14.c) | `FUN_00010f14` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f48](0x10f48.c) | `_FINI_0` | ELF 退出清理，0x23114 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10e70 调用 \_\_cxa\_finalize，再调用 0x10ee8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10f88](0x10f88.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11078](0x11078.c) | `FUN_00011078` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_surface\_pool\_destroy、munmap、fusion\_shfree、direct\_free，操作全局量 DAT\_00023118，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11100](0x11100.c) | `FUN_00011100` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_errno\_location、direct\_messages\_perror、mmap、munmap，使用字符串 "/dev/mem"，并访问全局量 DAT\_00011e64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11228](0x11228.c) | `FUN_00011228` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_messages\_error、direct\_calloc、core\_arena\_get\_shared\_field、FUN\_00011100、dfb\_surface\_pool\_join，使用字符串 "System/DevMem: Please supply \\'video-phys = 0…"，并访问全局量 DAT\_00023118，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11378](0x11378.c) | `FUN_00011378` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_messages\_error、direct\_calloc、direct\_messages\_warn、dfb\_core\_shmpool、fusion\_shcalloc，使用字符串 "System/DevMem: Please supply \\'video-phys = 0…"，并访问全局量 DAT\_00023118，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11580](0x11580.c) | `FUN_00011580` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_surfacemanager\_deallocate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11594](0x11594.c) | `FUN_00011594` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_surfacemanager\_allocate，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115f8](0x115f8.c) | `FUN_000115f8` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_surfacemanager\_create，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11694](0x11694.c) | `dfb_surfacemanager_create` | 实现 dfb\_surfacemanager\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_shmpool、fusion\_shcalloc、direct\_messages\_warn、fusion\_shfree，使用字符串 "dfb\_surfacemanager\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11728](0x11728.c) | `dfb_surfacemanager_destroy` | 实现 dfb\_surfacemanager\_destroy：清理、释放相关资源或注销对象；调用 fusion\_shfree，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1174c](0x1174c.c) | `dfb_surfacemanager_allocate` | 实现 dfb\_surfacemanager\_allocate：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_get\_part、dfb\_gfxcard\_calc\_buffer\_size、dfb\_gfxcard\_memory\_length、direct\_messages\_warn、fusion\_shcalloc，使用字符串 "dfb\_surfacemanager\_allocate"，并访问全局量 LAB\_000117b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x118d4](0x118d4.c) | `dfb_surfacemanager_displace` | 实现 dfb\_surfacemanager\_displace：处理相关业务逻辑；调用 dfb\_core\_get\_part、dfb\_gfxcard\_calc\_buffer\_size、SBORROW4、FUN\_00011b98、fusion\_ref\_stat，操作全局量 LAB\_000119e8、LAB\_000119dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11aec](0x11aec.c) | `dfb_surfacemanager_deallocate` | 实现 dfb\_surfacemanager\_deallocate：处理相关业务逻辑；调用 direct\_messages\_bug、fusion\_shfree，使用字符串 "free\_chunk"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b98](0x11b98.c) | `FUN_00011b98` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00011be0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00011bd8） 按原厂 ELF（Thumb）由 0x11bce 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x11be0+k\*0x10（k=0..31，首 0x11be0、末 0x11dd0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x11e54](0x11e54.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
