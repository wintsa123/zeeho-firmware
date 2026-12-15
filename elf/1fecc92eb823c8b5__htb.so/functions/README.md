<!-- index_readmes.py -->

# htb.so · ARM:LE:32:v8 · 1fecc92eb823 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 28 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x1073c → 0x1075c → 0x10780 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10628–0x10a24](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10628](0x10628.c) | `_DT_INIT` | ELF .init 保存 r3 与 LR，调用 0x1075c 检查可选的性能分析钩子后恢复并返回。 | 已确认（静态）、重点复核 | — |
| [0x1064c](0x1064c.c) | `<EXTERNAL>::nl_cli_tc_register` | 兼作 Thumb 跳板的 ARM 续段，通过 GOT 槽 0x2200c 尾跳至 nl\_cli\_tc\_register 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10658](0x10658.c) | `<EXTERNAL>::__cxa_finalize` | 通过 GOT 槽 0x22010 尾跳至 \_\_cxa\_finalize 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10664](0x10664.c) | `<EXTERNAL>::nl_cli_fatal` | 通过 GOT 槽 0x22014 尾跳至 nl\_cli\_fatal 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10670](0x10670.c) | `<EXTERNAL>::nl_cli_parse_u32` | 通过 GOT 槽 0x22018 尾跳至 nl\_cli\_parse\_u32 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x1067c](0x1067c.c) | `<EXTERNAL>::rtnl_htb_set_prio` | 通过 GOT 槽 0x2201c 尾跳至 rtnl\_htb\_set\_prio 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10688](0x10688.c) | `<EXTERNAL>::rtnl_htb_set_defcls` | 通过 GOT 槽 0x22020 尾跳至 rtnl\_htb\_set\_defcls 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10694](0x10694.c) | `<EXTERNAL>::puts` | 通过 GOT 槽 0x22024 尾跳至 puts 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106a0](0x106a0.c) | `<EXTERNAL>::rtnl_htb_set_rate` | 通过 GOT 槽 0x22028 尾跳至 rtnl\_htb\_set\_rate 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106ac](0x106ac.c) | `__gmon_start__` | 通过 GOT 槽 0x2202c 尾跳至 \_\_gmon\_start\_\_ 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106b8](0x106b8.c) | `<EXTERNAL>::getopt_long` | 通过 GOT 槽 0x22030 尾跳至 getopt\_long 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106c4](0x106c4.c) | `<EXTERNAL>::rtnl_htb_set_quantum` | 通过 GOT 槽 0x22034 尾跳至 rtnl\_htb\_set\_quantum 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106d0](0x106d0.c) | `<EXTERNAL>::rtnl_htb_set_ceil` | 通过 GOT 槽 0x22038 尾跳至 rtnl\_htb\_set\_ceil 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106dc](0x106dc.c) | `<EXTERNAL>::rtnl_htb_set_cbuffer` | 通过 GOT 槽 0x2203c 尾跳至 rtnl\_htb\_set\_cbuffer 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106e8](0x106e8.c) | `<EXTERNAL>::rtnl_htb_set_rbuffer` | 通过 GOT 槽 0x22040 尾跳至 rtnl\_htb\_set\_rbuffer 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106f8](0x106f8.c) | `<EXTERNAL>::nl_cli_tc_unregister` | 兼作 Thumb 跳板的 ARM 续段，通过 GOT 槽 0x22044 尾跳至 nl\_cli\_tc\_unregister 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10704](0x10704.c) | `<EXTERNAL>::rtnl_htb_set_rate2quantum` | 通过 GOT 槽 0x22048 尾跳至 rtnl\_htb\_set\_rate2quantum 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10710](0x10710.c) | `<EXTERNAL>::nl_size2int` | 通过 GOT 槽 0x2204c 尾跳至 nl\_size2int 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x1071c](0x1071c.c) | `entry` | 按先类别再队列的顺序注销两个 htb 描述符，末项恢复 LR 后尾跳。 | 已确认（静态）、重点复核 | — |
| [0x1073c](0x1073c.c) | `_INIT_1` | 按先队列再类别的顺序注册两个 htb 描述符，末项恢复 LR 后尾跳。 | 已确认（静态）、重点复核 | — |
| [0x1075c](0x1075c.c) | `FUN_0001075c` | 取性能分析钩子 \_\_gmon\_start\_\_ 的动态槽，未绑定时返回，否则尾跳 0x106ac。 | 已确认（静态）、重点复核 | — |
| [0x10780](0x10780.c) | `FUN_00010780` | 检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 \_ITM\_deregisterTMCloneTable 路径。 | 已确认（静态）、重点复核 | — |
| [0x107ac](0x107ac.c) | `FUN_000107ac` | 检查事务内存克隆表的注册范围。本件首尾地址相同，直接返回，未进入 \_ITM\_registerTMCloneTable 路径。 | 已确认（静态）、重点复核 | — |
| [0x107e0](0x107e0.c) | `_FINI_0` | 终结数组首项。一次性标志未置位时按需调用 \_\_cxa\_finalize，检查克隆表注销后写入标志 1。 | 已确认（静态）、重点复核 | — |
| [0x10820](0x10820.c) | `_INIT_0` | 初始化数组首项，尾跳到事务内存克隆表注册检查。本件表为空。 | 已确认（静态）、重点复核 | — |
| [0x10824](0x10824.c) | `FUN_00010824` | 解析 HTB 类别的速率、量子、峰值速率、优先级及两个突发缓冲参数，优先级走无符号解析，其他项检查大小转换结果。 | 已确认（静态）、重点复核 | resolved 原跳表警告跨入另一套解析函数 0x10956 是 nl\_cli\_fatal 的调用点。0x10984 独立建帧，0x109de 匹配该帧 POP 返回，类别函数在 0x1091a 返回 |
| [0x10984](0x10984.c) | `FUN_00010984` | 独立解析 HTB 队列的 r2q 除数和默认类别编号，分别调用 rtnl\_htb\_set\_rate2quantum 和 rtnl\_htb\_set\_defcls。 | 已确认（静态）、重点复核 | — |
| [0x10a24](0x10a24.c) | `_DT_FINI` | ELF .fini 只保存 r3 和 LR 后恢复并返回，插件注销由终结数组第二项负责。 | 已确认（静态）、重点复核 | — |
