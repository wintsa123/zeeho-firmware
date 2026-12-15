<!-- index_readmes.py -->

# libbt_storage.so · ARM:LE:32:v8 · 180c22cb1e09 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 38 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10964 → 0x10990 → 0x10ab4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10764–0x1114c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10764](0x10764.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10784](0x10784.c) | `<EXTERNAL>::BT_GL_SemaphoreTake` | 通过过程链接表转发对 BT\_GL\_SemaphoreTake 的调用。 | 已注释 | — |
| [0x1079c](0x1079c.c) | `BT_NVM_crc32` | 通过过程链接表转发对 BT\_NVM\_crc32 的调用。 | 已注释 | — |
| [0x107a8](0x107a8.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x107b4](0x107b4.c) | `<EXTERNAL>::chmod` | 通过过程链接表转发对 chmod 的调用。 | 已注释 | — |
| [0x107c0](0x107c0.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x107cc](0x107cc.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x107d8](0x107d8.c) | `BT_NVM_FS_Write` | 通过过程链接表转发对 BT\_NVM\_FS\_Write 的调用。 | 已注释 | — |
| [0x107e4](0x107e4.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x107f0](0x107f0.c) | `BT_NVM_FS_Init` | 通过过程链接表转发对 BT\_NVM\_FS\_Init 的调用。 | 已注释 | — |
| [0x107fc](0x107fc.c) | `<EXTERNAL>::BT_GL_SemaphoreGive` | 通过过程链接表转发对 BT\_GL\_SemaphoreGive 的调用。 | 已注释 | — |
| [0x10808](0x10808.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10814](0x10814.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x10820](0x10820.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1082c](0x1082c.c) | `<EXTERNAL>::logsystem_get_level` | 通过过程链接表转发对 logsystem\_get\_level 的调用。 | 已注释 | — |
| [0x10848](0x10848.c) | `<EXTERNAL>::lseek64` | 通过过程链接表转发对 lseek64 的调用。 | 已注释 | — |
| [0x10854](0x10854.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10860](0x10860.c) | `<EXTERNAL>::BT_GL_SemaphoreDelete` | 通过过程链接表转发对 BT\_GL\_SemaphoreDelete 的调用。 | 已注释 | — |
| [0x1086c](0x1086c.c) | `<EXTERNAL>::ftruncate64` | 通过过程链接表转发对 ftruncate64 的调用。 | 已注释 | — |
| [0x10878](0x10878.c) | `<EXTERNAL>::BT_GL_SemaphoreCreate` | 通过过程链接表转发对 BT\_GL\_SemaphoreCreate 的调用。 | 已注释 | — |
| [0x10884](0x10884.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10890](0x10890.c) | `BT_NVM_FS_Read` | 通过过程链接表转发对 BT\_NVM\_FS\_Read 的调用。 | 已注释 | — |
| [0x1089c](0x1089c.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x108c0](0x108c0.c) | `FUN_000108c0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x108ec](0x108ec.c) | `FUN_000108ec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10920](0x10920.c) | `_FINI_0` | ELF 退出清理，0x2207c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10884 调用 \_\_cxa\_finalize，再调用 0x108c0 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10960](0x10960.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10964](0x10964.c) | `BT_NVM_crc32` | 实现 BT\_NVM\_crc32：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10990](0x10990.c) | `BT_NVM_FS_Init` | 实现 BT\_NVM\_FS\_Init：初始化、分配或创建对象并建立所需关联；调用 logsystem\_get\_level、printf、FUN\_00011140、BT\_GL\_SemaphoreCreate、puts，使用字符串 "\[Bt\_Stack\]\[BT\_NVMFS\]%s "，并访问全局量 DAT\_00022080，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ab4](0x10ab4.c) | `BT_NVM_FS_Deinit` | 实现 BT\_NVM\_FS\_Deinit：清理、释放相关资源或注销对象；调用 BT\_GL\_SemaphoreDelete，操作全局量 DAT\_00022080，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ad0](0x10ad0.c) | `BT_NVM_FS_Write` | 实现 BT\_NVM\_FS\_Write：设置、写入或发送数据；调用 BT\_GL\_SemaphoreTake、logsystem\_get\_level、printf、open64、puts，使用字符串 "\[Bt\_Stack\]\[BT\_NVMFS\]parameter Err! dSize:%d,p…"，并访问全局量 DAT\_00022080，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c00](0x10c00.c) | `BT_NVM_FS_Read` | 实现 BT\_NVM\_FS\_Read：查询、读取或获取所需数据；调用 BT\_GL\_SemaphoreTake、logsystem\_get\_level、puts、FUN\_00011140、open64，使用字符串 "\[Bt\_Stack\]\[BT\_NVMFS\]dSize = 0 or pBuffer null"，并访问全局量 DAT\_00022080，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d0c](0x10d0c.c) | `partition_init` | 实现 partition\_init：初始化、分配或创建对象并建立所需关联；调用 logsystem\_get\_level、printf、BT\_NVM\_FS\_Init、BT\_NVM\_FS\_Write，使用字符串 "\[Bt\_Stack\]\[BT\_STORAGE\]%s:mode is %d "，并访问全局量 DAT\_00022094，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e40](0x10e40.c) | `partition_deinit` | 实现 partition\_deinit：清理、释放相关资源或注销对象；调用 logsystem\_get\_level、printf，使用字符串 "\[Bt\_Stack\]\[BT\_STORAGE\]%s succeed "，并访问全局量 DAT\_00022094，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ea0](0x10ea0.c) | `partition_read` | 实现 partition\_read：查询、读取或获取所需数据；调用 BT\_NVM\_FS\_Read、BT\_NVM\_crc32、logsystem\_get\_level、printf，使用字符串 "\[Bt\_Stack\]\[BT\_STORAGE\]%s type:%d crc check fa…"，并访问全局量 DAT\_00022084，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1101c](0x1101c.c) | `partition_write` | 实现 partition\_write：设置、写入或发送数据；调用 BT\_NVM\_FS\_Write、BT\_NVM\_crc32、logsystem\_get\_level、printf，使用字符串 "\[Bt\_Stack\]\[BT\_STORAGE\]%s type:%d crc value fa…"，并访问全局量 DAT\_00022084，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11140](0x11140.c) | `FUN_00011140` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001083c。 | 已确认（静态）、重点复核 | — |
| [0x1114c](0x1114c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
