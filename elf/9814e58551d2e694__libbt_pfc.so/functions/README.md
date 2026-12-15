<!-- index_readmes.py -->

# libbt_pfc.so · ARM:LE:32:v8 · 9814e58551d2 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 46 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x10d20 → 0x10e0c → 0x10f14 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10870–0x11a3c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10870](0x10870.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10890](0x10890.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x1089c](0x1089c.c) | `get_user_mtd_info` | 通过过程链接表转发对 get\_user\_mtd\_info 的调用。 | 已注释 | — |
| [0x108b4](0x108b4.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x108c0](0x108c0.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x108cc](0x108cc.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x108d8](0x108d8.c) | `<EXTERNAL>::BT_GL_Free` | 通过过程链接表转发对 BT\_GL\_Free 的调用。 | 已注释 | — |
| [0x108e4](0x108e4.c) | `mtd_data_read_and_compare` | 通过过程链接表转发对 mtd\_data\_read\_and\_compare 的调用。 | 已注释 | — |
| [0x108f0](0x108f0.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x108fc](0x108fc.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10908](0x10908.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x10914](0x10914.c) | `<EXTERNAL>::BT_GL_Malloc` | 通过过程链接表转发对 BT\_GL\_Malloc 的调用。 | 已注释 | — |
| [0x10920](0x10920.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x1092c](0x1092c.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10938](0x10938.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10944](0x10944.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x10950](0x10950.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x1095c](0x1095c.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x10968](0x10968.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10974](0x10974.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x10980](0x10980.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1098c](0x1098c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10998](0x10998.c) | `<EXTERNAL>::logsystem_get_level` | 通过过程链接表转发对 logsystem\_get\_level 的调用。 | 已注释 | — |
| [0x109a4](0x109a4.c) | `<EXTERNAL>::lseek64` | 通过过程链接表转发对 lseek64 的调用。 | 已注释 | — |
| [0x109b0](0x109b0.c) | `<EXTERNAL>::strtok` | 通过过程链接表转发对 strtok 的调用。 | 已注释 | — |
| [0x109bc](0x109bc.c) | `<EXTERNAL>::getBTMAC` | 通过过程链接表转发对 getBTMAC 的调用。 | 已注释 | — |
| [0x109c8](0x109c8.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x109d4](0x109d4.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x109e0](0x109e0.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x109ec](0x109ec.c) | `erase_block` | 通过过程链接表转发对 erase\_block 的调用。 | 已注释 | — |
| [0x109f8](0x109f8.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10a04](0x10a04.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10a10](0x10a10.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10a34](0x10a34.c) | `FUN_00010a34` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a60](0x10a60.c) | `FUN_00010a60` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a94](0x10a94.c) | `_FINI_0` | ELF 退出清理，0x230a8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x109f8 调用 \_\_cxa\_finalize，再调用 0x10a34 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10ad4](0x10ad4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ad8](0x10ad8.c) | `FUN_00010ad8` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 logsystem\_get\_level、puts、printf，使用字符串 "\[Bt\_Stack\]\[BT\_PFC\]Oh My God!The mac address i…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b78](0x10b78.c) | `FUN_00010b78` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 builtin\_strncpy、memset、fopen64、logsystem\_get\_level、printf，使用字符串 "/dev/"，并访问全局量 DAT\_000230d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d20](0x10d20.c) | `mtd_data_read_and_compare` | 实现 mtd\_data\_read\_and\_compare：检查条件或比较数据并返回判断结果；调用 BT\_GL\_Malloc、logsystem\_get\_level、printf、memset、lseek64，使用字符串 "\[Bt\_Stack\]\[BT\_PFC\]%s \[%s %d\] Error: malloc f…"，并访问全局量 DAT\_000230d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e0c](0x10e0c.c) | `erase_block` | 实现 erase\_block：清理、释放相关资源或注销对象；调用 ioctl、logsystem\_get\_level、\_\_errno\_location、printf，使用字符串 "\[Bt\_Stack\]\[BT\_PFC\]%s \[%s %d\] Error: erase fa…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e60](0x10e60.c) | `get_user_mtd_info` | 读取 user\_mtd\_info。 | 已注释 | — |
| [0x10f14](0x10f14.c) | `bt_pfc_getBtMac` | 实现 bt\_pfc\_getBtMac：查询、读取或获取所需数据；调用 logsystem\_get\_level、printf、FUN\_00010b78、access、puts，使用字符串 "\[Bt\_Stack\]\[BT\_PFC\]%s in. "，并访问全局量 DAT\_000230d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1168c](0x1168c.c) | `bt_gpio_ctl` | 实现 bt\_gpio\_ctl：处理相关业务逻辑；调用 open64、logsystem\_get\_level、puts、ioctl、close，使用字符串 "/dev/sp\_gpio"，并访问全局量 LAB\_00011762，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x117b8](0x117b8.c) | `FUN_000117b8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000117f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000117e8） 按原厂 ELF（Thumb）由 0x117de 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x117f0+k\*0x10（k=0..31，首 0x117f0、末 0x119e0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x11a3c](0x11a3c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
