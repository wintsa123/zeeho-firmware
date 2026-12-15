<!-- index_readmes.py -->

# libmtdev.so · ARM:LE:32:v8 · 3ca8d9503989 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 71 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x10c80 → 0x10d04 → 0x10d48 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x109e4–0x12754](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x109e4](0x109e4.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10a08](0x10a08.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x10a14](0x10a14.c) | `mtdev_close` | 通过过程链接表转发对 mtdev\_close 的调用。 | 已注释 | — |
| [0x10a20](0x10a20.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10a30](0x10a30.c) | `mtdev_delete` | 通过过程链接表转发对 mtdev\_delete 的调用。 | 已注释 | — |
| [0x10a3c](0x10a3c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10a48](0x10a48.c) | `mtdev_set_slots` | 通过过程链接表转发对 mtdev\_set\_slots 的调用。 | 已注释 | — |
| [0x10a54](0x10a54.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10a60](0x10a60.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x10a6c](0x10a6c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10a70](0x10a70.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10a7c](0x10a7c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10a88](0x10a88.c) | `mtdev_set_abs_minimum` | 通过过程链接表转发对 mtdev\_set\_abs\_minimum 的调用。 | 已注释 | — |
| [0x10a94](0x10a94.c) | `mtdev_new` | 通过过程链接表转发对 mtdev\_new 的调用。 | 已注释 | — |
| [0x10aa0](0x10aa0.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x10aac](0x10aac.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10ab8](0x10ab8.c) | `mtdev_fetch_event` | 通过过程链接表转发对 mtdev\_fetch\_event 的调用。 | 已注释 | — |
| [0x10ac4](0x10ac4.c) | `mtdev_empty` | 通过过程链接表转发对 mtdev\_empty 的调用。 | 已注释 | — |
| [0x10ad0](0x10ad0.c) | `mtdev_match` | 通过过程链接表转发对 mtdev\_match 的调用。 | 已注释 | — |
| [0x10adc](0x10adc.c) | `mtdev_init` | 通过过程链接表转发对 mtdev\_init 的调用。 | 已注释 | — |
| [0x10ae8](0x10ae8.c) | `mtdev_get_abs_maximum` | 通过过程链接表转发对 mtdev\_get\_abs\_maximum 的调用。 | 已注释 | — |
| [0x10b10](0x10b10.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10b20](0x10b20.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10b2c](0x10b2c.c) | `mtdev_open` | 通过过程链接表转发对 mtdev\_open 的调用。 | 已注释 | — |
| [0x10b38](0x10b38.c) | `mtdev_get_event` | 通过过程链接表转发对 mtdev\_get\_event 的调用。 | 已注释 | — |
| [0x10b44](0x10b44.c) | `mtdev_get_abs_fuzz` | 通过过程链接表转发对 mtdev\_get\_abs\_fuzz 的调用。 | 已注释 | — |
| [0x10b50](0x10b50.c) | `mtdev_configure` | 通过过程链接表转发对 mtdev\_configure 的调用。 | 已注释 | — |
| [0x10b5c](0x10b5c.c) | `mtdev_has_mt_event` | 通过过程链接表转发对 mtdev\_has\_mt\_event 的调用。 | 已注释 | — |
| [0x10b68](0x10b68.c) | `mtdev_put_event` | 通过过程链接表转发对 mtdev\_put\_event 的调用。 | 已注释 | — |
| [0x10b74](0x10b74.c) | `mtdev_set_abs_maximum` | 通过过程链接表转发对 mtdev\_set\_abs\_maximum 的调用。 | 已注释 | — |
| [0x10b80](0x10b80.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10ba4](0x10ba4.c) | `FUN_00010ba4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bd0](0x10bd0.c) | `FUN_00010bd0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c04](0x10c04.c) | `_FINI_0` | ELF 退出清理，0x23098 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10a3c 调用 \_\_cxa\_finalize，再调用 0x10ba4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10c44](0x10c44.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c48](0x10c48.c) | `FUN_00010c48` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10c80](0x10c80.c) | `mtdev_has_mt_event` | 实现 mtdev\_has\_mt\_event：检查条件或比较数据并返回判断结果；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。 | 已确认（静态）、重点复核 | — |
| [0x10cb4](0x10cb4.c) | `FUN_00010cb4` | 内部函数：作为内部辅助例程执行数据处理；调用 mtdev\_has\_mt\_event、FUN\_00012498，操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d04](0x10d04.c) | `mtdev_get_abs_minimum` | 实现 mtdev\_get\_abs\_minimum：查询、读取或获取所需数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。 | 已确认（静态）、重点复核 | — |
| [0x10d48](0x10d48.c) | `mtdev_get_abs_maximum` | 实现 mtdev\_get\_abs\_maximum：查询、读取或获取所需数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。 | 已确认（静态）、重点复核 | — |
| [0x10d8c](0x10d8c.c) | `mtdev_set_slots` | 实现 mtdev\_set\_slots：设置、写入或发送数据；调用 mtdev\_get\_abs\_maximum、mtdev\_has\_mt\_event、ioctl、\_\_errno\_location，操作全局量 DAT\_00012860，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10e38](0x10e38.c) | `mtdev_get_abs_fuzz` | 实现 mtdev\_get\_abs\_fuzz：查询、读取或获取所需数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。 | 已确认（静态）、重点复核 | — |
| [0x10e7c](0x10e7c.c) | `mtdev_get_abs_resolution` | 实现 mtdev\_get\_abs\_resolution：查询、读取或获取所需数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。 | 已确认（静态）、重点复核 | — |
| [0x10ec0](0x10ec0.c) | `mtdev_set_abs_minimum` | 实现 mtdev\_set\_abs\_minimum：设置、写入或发送数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。 | 已确认（静态）、重点复核 | — |
| [0x10f00](0x10f00.c) | `mtdev_set_mt_event` | 实现 mtdev\_set\_mt\_event：设置、写入或发送数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。 | 已确认（静态）、重点复核 | — |
| [0x10f30](0x10f30.c) | `FUN_00010f30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00010c48，操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10fb0](0x10fb0.c) | `mtdev_set_abs_maximum` | 实现 mtdev\_set\_abs\_maximum：设置、写入或发送数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。 | 已确认（静态）、重点复核 | — |
| [0x10ff0](0x10ff0.c) | `mtdev_configure` | 实现 mtdev\_configure：处理相关业务逻辑；调用 ioctl、\_\_errno\_location、FUN\_00010f30、mtdev\_has\_mt\_event、FUN\_00010c48，操作全局量 UNK\_0001285c、DAT\_00012888，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11178](0x11178.c) | `mtdev_set_abs_fuzz` | 实现 mtdev\_set\_abs\_fuzz：设置、写入或发送数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。 | 已确认（静态）、重点复核 | — |
| [0x111b8](0x111b8.c) | `mtdev_set_abs_resolution` | 实现 mtdev\_set\_abs\_resolution：设置、写入或发送数据；操作全局量 DAT\_0001275c，根据条件分支处理，读写参数对象字段，使用常量 0x154。 | 已确认（静态）、重点复核 | — |
| [0x111f8](0x111f8.c) | `FUN_000111f8` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT\_0001288c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11330](0x11330.c) | `FUN_00011330` | 内部函数：作为内部辅助例程执行数据处理；调用 mtdev\_has\_mt\_event、LZCOUNT、mtdev\_match、FUN\_000111f8、mtdev\_get\_abs\_fuzz，操作全局量 LAB\_00011388、LAB\_000113ac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x119b8](0x119b8.c) | `mtdev_new` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0x119c4](0x119c4.c) | `mtdev_init` | 实现 mtdev\_init：初始化、分配或创建对象并建立所需关联；调用 memset、calloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a04](0x11a04.c) | `mtdev_put_event` | 实现 mtdev\_put\_event：设置、写入或发送数据；调用 mtdev\_has\_mt\_event、FUN\_00011330，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11ae4](0x11ae4.c) | `mtdev_close` | 实现 mtdev\_close：清理、释放相关资源或注销对象；调用 free、memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b04](0x11b04.c) | `mtdev_open` | 实现 mtdev\_open：初始化、分配或创建对象并建立所需关联；调用 mtdev\_init、mtdev\_configure、mtdev\_close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11b40](0x11b40.c) | `mtdev_delete` | 释放堆内存（free）。 | 已注释 | — |
| [0x11b44](0x11b44.c) | `mtdev_new_open` | 实现 mtdev\_new\_open：初始化、分配或创建对象并建立所需关联；调用 mtdev\_new、mtdev\_open、mtdev\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11b68](0x11b68.c) | `mtdev_close_delete` | 实现 mtdev\_close\_delete：清理、释放相关资源或注销对象；调用 mtdev\_close、mtdev\_delete。 | 已确认（静态）、重点复核 | — |
| [0x11b7c](0x11b7c.c) | `mtdev_idle` | 实现 mtdev\_idle：处理相关业务逻辑；调用 poll，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11bb4](0x11bb4.c) | `mtdev_fetch_event` | 实现 mtdev\_fetch\_event：查询、读取或获取所需数据；调用 memmove、read、\_\_errno\_location，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11c4c](0x11c4c.c) | `mtdev_empty` | 实现 mtdev\_empty：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x154、0x402c、0x4030，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11c68](0x11c68.c) | `mtdev_get_event` | 实现 mtdev\_get\_event：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x154、0x4030、0x402c。 | 已确认（静态）、重点复核 | — |
| [0x11c90](0x11c90.c) | `mtdev_get` | 实现 mtdev\_get：查询、读取或获取所需数据；调用 mtdev\_empty、mtdev\_fetch\_event、mtdev\_put\_event、mtdev\_get\_event，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11cf8](0x11cf8.c) | `FUN_00011cf8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，操作全局量 LAB\_00011fca、LAB\_00011fc8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11d7c](0x11d7c.c) | `FUN_00011d7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00011cf8，操作全局量 LAB\_00011e9a、LAB\_00011f08，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x122d0](0x122d0.c) | `mtdev_match` | 实现 mtdev\_match：检查条件或比较数据并返回判断结果；调用 memset、FUN\_00011cf8，操作全局量 LAB\_00011e9a、LAB\_00011f08，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x122d4](0x122d4.c) | `mtdev_match_four` | 实现 mtdev\_match\_four：检查条件或比较数据并返回判断结果；操作全局量 DAT\_00012cd4、DAT\_000129bc，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12498](0x12498.c) | `FUN_00012498` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000124e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000124d8） 按原厂 ELF（Thumb）由 0x124ce 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x124e0+k\*0x10（k=0..31，首 0x124e0、末 0x126d0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x12754](0x12754.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
