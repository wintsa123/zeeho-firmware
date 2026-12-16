<!-- index_readmes.py -->

# plug.so · ARM:LE:32:v8 · 756e8ca81f2f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 21 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10574 → 0x10584 → 0x105a8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x104b8–0x106f0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x104b8](0x104b8.c) | `_DT_INIT` | ELF .init 保存 r3 与 LR，调用 0x10584 检查可选的性能分析钩子后恢复并返回。 | 已确认（静态）、重点复核 | — |
| [0x104d8](0x104d8.c) | `nl_cli_tc_register` | Thumb 入口切换到 ARM，通过 GOT 槽 0x2100c 尾跳至 nl\_cli\_tc\_register 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x104e8](0x104e8.c) | `<EXTERNAL>::__cxa_finalize` | 通过 GOT 槽 0x21010 尾跳至 \_\_cxa\_finalize 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x104f4](0x104f4.c) | `<EXTERNAL>::nl_cli_parse_u32` | 通过 GOT 槽 0x21014 尾跳至 nl\_cli\_parse\_u32 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10500](0x10500.c) | `<EXTERNAL>::rtnl_qdisc_plug_buffer` | 通过 GOT 槽 0x21018 尾跳至 rtnl\_qdisc\_plug\_buffer 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x1050c](0x1050c.c) | `<EXTERNAL>::rtnl_qdisc_plug_release_indefinite` | 通过 GOT 槽 0x2101c 尾跳至 rtnl\_qdisc\_plug\_release\_indefinite 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10518](0x10518.c) | `<EXTERNAL>::puts` | 通过 GOT 槽 0x21020 尾跳至 puts 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10524](0x10524.c) | `__gmon_start__` | 通过 GOT 槽 0x21024 尾跳至 \_\_gmon\_start\_\_ 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10530](0x10530.c) | `<EXTERNAL>::getopt_long` | 通过 GOT 槽 0x21028 尾跳至 getopt\_long 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x1053c](0x1053c.c) | `<EXTERNAL>::rtnl_qdisc_plug_release_one` | 通过 GOT 槽 0x2102c 尾跳至 rtnl\_qdisc\_plug\_release\_one 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10548](0x10548.c) | `nl_cli_tc_unregister` | Thumb 入口切换到 ARM，通过 GOT 槽 0x21030 尾跳至 nl\_cli\_tc\_unregister 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10558](0x10558.c) | `<EXTERNAL>::rtnl_qdisc_plug_set_limit` | 通过 GOT 槽 0x21034 尾跳至 rtnl\_qdisc\_plug\_set\_limit 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10564](0x10564.c) | `entry` | 注销 plug 队列描述符，解析入口为 0x1064c。 | 已确认（静态）、重点复核 | — |
| [0x10574](0x10574.c) | `_INIT_1` | 注册 plug 队列描述符，解析入口为 0x1064c。 | 已确认（静态）、重点复核 | — |
| [0x10584](0x10584.c) | `FUN_00010584` | 取性能分析钩子 \_\_gmon\_start\_\_ 的动态槽，未绑定时返回，否则尾跳 0x10524。 | 已确认（静态）、重点复核 | — |
| [0x105a8](0x105a8.c) | `FUN_000105a8` | 检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 \_ITM\_deregisterTMCloneTable 路径。 | 已确认（静态）、重点复核 | — |
| [0x105d4](0x105d4.c) | `FUN_000105d4` | 检查事务内存克隆表的注册范围。本件首尾地址相同，直接返回，未进入 \_ITM\_registerTMCloneTable 路径。 | 已确认（静态）、重点复核 | — |
| [0x10608](0x10608.c) | `_FINI_0` | 终结数组首项。一次性标志未置位时按需调用 \_\_cxa\_finalize，检查克隆表注销后写入标志 1。 | 已确认（静态）、重点复核 | — |
| [0x10648](0x10648.c) | `_INIT_0` | 初始化数组首项，尾跳到事务内存克隆表注册检查。本件表为空。 | 已确认（静态）、重点复核 | — |
| [0x1064c](0x1064c.c) | `FUN_0001064c` | 处理 plug 的字节上限、开始缓冲、释放一批和持续释放，只有 limit 从 optarg 读取参数。 | 已确认（静态）、重点复核 | — |
| [0x106f0](0x106f0.c) | `_DT_FINI` | ELF .fini 只保存 r3 和 LR 后恢复并返回，插件注销由终结数组第二项负责。 | 已确认（静态）、重点复核 | — |
