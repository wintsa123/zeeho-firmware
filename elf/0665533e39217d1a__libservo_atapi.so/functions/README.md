<!-- index_readmes.py -->

# libservo_atapi.so · ARM:LE:32:v8 · 0665533e3921 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 59 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10e94 → 0x10f08 → 0x10f68 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10c2c–0x11d60](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10c2c](0x10c2c.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10c4c](0x10c4c.c) | `atapiReadToc` | 通过过程链接表转发对 atapiReadToc 的调用。 | 已注释 | — |
| [0x10c64](0x10c64.c) | `atapiInitRequest` | 通过过程链接表转发对 atapiInitRequest 的调用。 | 已注释 | — |
| [0x10c74](0x10c74.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10c80](0x10c80.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10c8c](0x10c8c.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x10c98](0x10c98.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x10ca4](0x10ca4.c) | `atapiReportKey` | 通过过程链接表转发对 atapiReportKey 的调用。 | 已注释 | — |
| [0x10cb0](0x10cb0.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10cbc](0x10cbc.c) | `getODDdrv_fd` | 通过过程链接表转发对 getODDdrv\_fd 的调用。 | 已注释 | — |
| [0x10cc8](0x10cc8.c) | `closeODDdrv_fd` | 通过过程链接表转发对 closeODDdrv\_fd 的调用。 | 已注释 | — |
| [0x10cd8](0x10cd8.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10ce4](0x10ce4.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x10cf0](0x10cf0.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10cfc](0x10cfc.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10d08](0x10d08.c) | `atapiSendKey` | 通过过程链接表转发对 atapiSendKey 的调用。 | 已注释 | — |
| [0x10d14](0x10d14.c) | `atapiReadDiscStruct` | 通过过程链接表转发对 atapiReadDiscStruct 的调用。 | 已注释 | — |
| [0x10d20](0x10d20.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10d2c](0x10d2c.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10d38](0x10d38.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10d5c](0x10d5c.c) | `FUN_00010d5c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d88](0x10d88.c) | `FUN_00010d88` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10dbc](0x10dbc.c) | `_FINI_0` | ELF 退出清理，0x22080 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10d20 调用 \_\_cxa\_finalize，再调用 0x10d5c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10dfc](0x10dfc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e00](0x10e00.c) | `getODDdrv_fd` | 读取 ODDdrv\_fd。 | 已注释 | — |
| [0x10e70](0x10e70.c) | `closeODDdrv_fd` | 关闭 ODDdrv\_fd。 | 已注释 | — |
| [0x10e94](0x10e94.c) | `atapiCheckSrDeviceNodeExist` | 实现 atapiCheckSrDeviceNodeExist：检查条件或比较数据并返回判断结果；调用 sprintf、access、getODDdrv\_fd、\_\_android\_log\_print、closeODDdrv\_fd，使用字符串 "/dev/sr%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10f08](0x10f08.c) | `atapiInitRequest` | 实现 atapiInitRequest：初始化、分配或创建对象并建立所需关联；调用 memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10f68](0x10f68.c) | `atapiReadDiscStruct` | 实现 atapiReadDiscStruct：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11004](0x11004.c) | `atapiReportKey` | 实现 atapiReportKey：处理相关业务逻辑；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110a8](0x110a8.c) | `atapiSendKey` | 实现 atapiSendKey：设置、写入或发送数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11134](0x11134.c) | `ioctl_ReadCopyright` | 实现 ioctl\_ReadCopyright：查询、读取或获取所需数据；调用 atapiReadDiscStruct，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11164](0x11164.c) | `ioctl_ReadDiscKey` | 实现 ioctl\_ReadDiscKey：查询、读取或获取所需数据；调用 atapiReadDiscStruct、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1119c](0x1119c.c) | `ioctl_ReadTitleKey` | 实现 ioctl\_ReadTitleKey：查询、读取或获取所需数据；调用 atapiReportKey，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111d4](0x111d4.c) | `ioctl_ReportAgid` | 实现 ioctl\_ReportAgid：处理相关业务逻辑；调用 atapiReportKey，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11202](0x11202.c) | `ioctl_ReportChallenge` | 实现 ioctl\_ReportChallenge：处理相关业务逻辑；调用 atapiReportKey，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1123a](0x1123a.c) | `ioctl_ReportASF` | 实现 ioctl\_ReportASF：处理相关业务逻辑；调用 atapiReportKey，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11268](0x11268.c) | `ioctl_ReportKey1` | 实现 ioctl\_ReportKey1：处理相关业务逻辑；调用 atapiReportKey，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x112a0](0x112a0.c) | `ioctl_InvalidateAgid` | 将调用转交给 atapiReportKey。 | 已注释 | — |
| [0x112c0](0x112c0.c) | `ioctl_SendChallenge` | 实现 ioctl\_SendChallenge：设置、写入或发送数据；调用 atapiSendKey，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x112fc](0x112fc.c) | `ioctl_SendKey2` | 实现 ioctl\_SendKey2：设置、写入或发送数据；调用 atapiSendKey。 | 已确认（静态）、重点复核 | — |
| [0x11338](0x11338.c) | `ioctl_ReportRPC` | 实现 ioctl\_ReportRPC：处理相关业务逻辑；调用 atapiReportKey，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11372](0x11372.c) | `ioctl_SendRPC` | 实现 ioctl\_SendRPC：设置、写入或发送数据；调用 CONCAT62、atapiSendKey。 | 已确认（静态）、重点复核 | — |
| [0x1139c](0x1139c.c) | `atapiRead10` | 实现 atapiRead10：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1141c](0x1141c.c) | `atapiInquiryCommand` | 实现 atapiInquiryCommand：处理相关业务逻辑；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1148c](0x1148c.c) | `atapiStartStopUnit` | 实现 atapiStartStopUnit：初始化、分配或创建对象并建立所需关联；调用 atapiInitRequest、getODDdrv\_fd、\_\_android\_log\_print、ioctl、memcpy，使用字符串 "DiscATAPI"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11538](0x11538.c) | `atapiTestUnitReady` | 实现 atapiTestUnitReady：检查条件或比较数据并返回判断结果；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115a4](0x115a4.c) | `atapiRequestSense` | 实现 atapiRequestSense：处理相关业务逻辑；调用 memcpy、memset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x115f8](0x115f8.c) | `atapiSetCdSpeed` | 实现 atapiSetCdSpeed：设置、写入或发送数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1166c](0x1166c.c) | `atapiRead12` | 实现 atapiRead12：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116f4](0x116f4.c) | `atapiGetConfiguration` | 实现 atapiGetConfiguration：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11780](0x11780.c) | `atapiMechanismStatus` | 实现 atapiMechanismStatus：处理相关业务逻辑；调用 atapiInitRequest、getODDdrv\_fd、\_\_android\_log\_print、ioctl、memcpy，使用字符串 "DiscATAPI"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11814](0x11814.c) | `atapiReadToc` | 实现 atapiReadToc：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x118a4](0x118a4.c) | `atapiReadCapacity` | 实现 atapiReadCapacity：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11910](0x11910.c) | `atapiReadCd` | 实现 atapiReadCd：查询、读取或获取所需数据；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x119d0](0x119d0.c) | `atapiPreventAllowMediumRemoval` | 实现 atapiPreventAllowMediumRemoval：处理相关业务逻辑；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a4c](0x11a4c.c) | `atapiReportBusKey` | 实现 atapiReportBusKey：处理相关业务逻辑；调用 atapiInitRequest、ioctl、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11ac4](0x11ac4.c) | `atapi_read_toc_info` | 实现 atapi\_read\_toc\_info：查询、读取或获取所需数据；调用 getODDdrv\_fd、\_\_android\_log\_print、malloc、memset、atapiReadToc，使用字符串 "DiscATAPI"，并访问全局量 LAB\_00011b42，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11d60](0x11d60.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
