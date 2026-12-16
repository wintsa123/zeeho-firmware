<!-- index_readmes.py -->

# spsdc.ko · ARM:LE:32:v8 · 812165c41f75 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 40 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10024 → 0x10060 → 0x10650 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x11bd0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `spsdc_enable_sdio_irq` | 实现 spsdc\_enable\_sdio\_irq：初始化、分配或创建对象并建立所需关联；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1005c](0x1005c.c) | `spsdc_drv_resume` | 直接返回常量 0。 | 已注释 | — |
| [0x10060](0x10060.c) | `spsdc_irq` | 实现 spsdc\_irq：处理相关业务逻辑；调用 DataSynchronizationBarrier、disableIRQinterrupts、\_\_tasklet\_schedule、wake\_up\_process，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100e0](0x100e0.c) | `FUN_000100e0` | 内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10248](0x10248.c) | `FUN_00010248` | 内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10320](0x10320.c) | `FUN_00010320` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、DataSynchronizationBarrier，使用字符串 "SPSDC \[DEBUG\] sw reset "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x103a8](0x103a8.c) | `FUN_000103a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、DataSynchronizationBarrier、printk、FUN\_00010320、memset，使用字符串 "SPSDC \[DEBUG\] %s cmd %d with data %p error! "，并访问全局量 LAB\_000103d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10650](0x10650.c) | `spsdc_drv_suspend` | 实现 spsdc\_drv\_suspend：处理相关业务逻辑；调用 mutex\_lock、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10668](0x10668.c) | `spsdc_drv_remove` | 实现 spsdc\_drv\_remove：清理、释放相关资源或注销对象；调用 printk、iounmap、mmc\_remove\_host、free\_irq、mmc\_free\_host，使用字符串 "SPSDC \[INFO\] %s "，并访问全局量 DAT\_0001363c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x106e4](0x106e4.c) | `config_bus_clock_store` | 实现 config\_bus\_clock\_store：设置、写入或发送数据；调用 \_kstrtoul，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10720](0x10720.c) | `config_dma_int_threshold_store` | 实现 config\_dma\_int\_threshold\_store：设置、写入或发送数据；调用 \_kstrtoul，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10740](0x10740.c) | `config_timeout_factor_store` | 实现 config\_timeout\_factor\_store：执行同步、等待或加解锁操作；调用 \_kstrtoul，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10764](0x10764.c) | `loglevel_store` | 实现 loglevel\_store：设置、写入或发送数据；调用 \_kstrtoul、printk，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1079c](0x1079c.c) | `loglevel_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x107b8](0x107b8.c) | `config_timeout_factor_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x107d0](0x107d0.c) | `config_timeout_counter_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x107ec](0x107ec.c) | `config_dma_int_threshold_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x10800](0x10800.c) | `config_dmapio_mode_show` | 实现 config\_dmapio\_mode\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "\*dmapio\_mode: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1083c](0x1083c.c) | `config_bus_width_show` | 实现 config\_bus\_width\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "\*bus\_width: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10868](0x10868.c) | `config_mode_show` | 实现 config\_mode\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "\*mode: %s "，并访问全局量 PTR\_DAT\_00012548，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10890](0x10890.c) | `config_bus_clock_show` | 实现 config\_bus\_clock\_show：处理相关业务逻辑；调用 DataSynchronizationBarrier、sp\_clk\_get、\_\_aeabi\_uidiv、sprintf、d，使用字符串 "\*bus\_clock: %d (%u/%d) "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108cc](0x108cc.c) | `config_controller_clock_show` | 实现 config\_controller\_clock\_show：处理相关业务逻辑；调用 sp\_clk\_get、sprintf，使用字符串 "controller clock: %u "。 | 已确认（静态）、重点复核 | — |
| [0x108e8](0x108e8.c) | `FUN_000108e8` | 内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、pm\_runtime\_allow、pm\_runtime\_forbid，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a20](0x10a20.c) | `config_show` | 实现 config\_show：处理相关业务逻辑；调用 printk、\_\_mmc\_claim\_host、mmc\_release\_host、pm\_runtime\_enable、\_\_pm\_runtime\_disable，使用字符串 "configures start with \\'\*\\' could be configur…"，并访问全局量 DAT\_0001365c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b24](0x10b24.c) | `config_store` | 实现 config\_store：设置、写入或发送数据；调用 printk、\_\_kmalloc、memcpy、pm\_runtime\_enable、\_\_mmc\_claim\_host，使用字符串 " "，并访问全局量 LAB\_00010b92，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c9c](0x10c9c.c) | `FUN_00010c9c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 del\_timer、FUN\_000100e0、FUN\_000103a8、mutex\_unlock、printk，使用字符串 "SPSDC \[VERBOSE\] request done &gt; error:%d, cmd:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d74](0x10d74.c) | `tsklet_func_finish_req` | 将调用转交给 FUN\_00010c9c。 | 已注释 | — |
| [0x10d80](0x10d80.c) | `spsdc_get_cd` | 实现 spsdc\_get\_cd：查询、读取或获取所需数据；调用 gpio\_in\_val，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d94](0x10d94.c) | `spsdc_request` | 实现 spsdc\_request：处理相关业务逻辑；调用 block、mutex\_lock\_interruptible、printk、FUN\_00010248、DataSynchronizationBarrier，使用字符串 "SPSDC \[VERBOSE\] %s &gt; cmd:%d, arg:0x%08x, data…"，并访问全局量 LAB\_00010f3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1131c](0x1131c.c) | `config_bus_width_store` | 实现 config\_bus\_width\_store：设置、写入或发送数据；调用 \_kstrtoul，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11398](0x11398.c) | `timeout_timer_func` | 实现 timeout\_timer\_func：执行同步、等待或加解锁操作；调用 disableIRQinterrupts、DataSynchronizationBarrier、printk、FUN\_00010c9c、add\_timer，使用字符串 "SPSDC \[DEBUG\] %s: sd\_state %x "，并访问全局量 DAT\_00013904，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11514](0x11514.c) | `config_dmapio_mode_store` | 实现 config\_dmapio\_mode\_store：设置、写入或发送数据；调用 strcasecmp，使用字符串 "dma"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11548](0x11548.c) | `config_mode_store` | 实现 config\_mode\_store：设置、写入或发送数据；调用 strcasecmp、FUN\_000108e8，使用字符串 "sd"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115a8](0x115a8.c) | `spsdc_pm_runtime_resume` | 直接返回常量 0。 | 已注释 | — |
| [0x115ac](0x115ac.c) | `spsdc_pm_runtime_suspend` | 直接返回常量 0。 | 已注释 | — |
| [0x115b0](0x115b0.c) | `FUN_000115b0` | 内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、printk，使用字符串 "SPSDC \[DEBUG\] %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1163c](0x1163c.c) | `spsdc_set_ios` | 实现 spsdc\_set\_ios：设置、写入或发送数据；调用 mutex\_lock、printk、pm\_runtime\_force\_resume、pm\_runtime\_enable、FUN\_000115b0，使用字符串 "SPSDC \[DEBUG\] set MMC\_POWER\_UP "，并访问全局量 LAB\_0001167e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x118b4](0x118b4.c) | `spsdc_drv_probe` | 实现 spsdc\_drv\_probe：处理相关业务逻辑；调用 device\_create\_file、device\_remove\_file、mmc\_alloc\_host、request\_threaded\_irq、printk，使用字符串 "SPSDC \[INFO\] spsdc driver probe, reg base:0x%…"，并访问全局量 DAT\_0001364c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11b00](0x11b00.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x11bd0](0x11bd0.c) | `cleanup_module` | 实现 cleanup\_module：清理、释放相关资源或注销对象；调用 printk、platform\_device\_unregister、platform\_driver\_unregister，使用字符串 "SPSDC \[INFO\] %s "，并访问全局量 DAT\_00013b8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
