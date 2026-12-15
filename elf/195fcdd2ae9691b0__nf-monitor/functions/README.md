<!-- index_readmes.py -->

# nf-monitor · ARM:LE:32:v8 · 195fcdd2ae96 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 30 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10aec → 0x10c24 → 0x10978 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1085c–0x10c68](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1085c](0x1085c.c) | `_DT_INIT` | 将调用转交给 FUN\_00010b1c，不传入参数。 | 已注释 | — |
| [0x1087c](0x1087c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10888](0x10888.c) | `<EXTERNAL>::nl_cli_fatal` | 通过过程链接表转发对 nl\_cli\_fatal 的调用。 | 已注释 | — |
| [0x10894](0x10894.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x108ac](0x108ac.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x108b8](0x108b8.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x108c4](0x108c4.c) | `<EXTERNAL>::nl_socket_add_membership` | 通过过程链接表转发对 nl\_socket\_add\_membership 的调用。 | 已注释 | — |
| [0x108d0](0x108d0.c) | `<EXTERNAL>::nl_cli_alloc_socket` | 通过过程链接表转发对 nl\_cli\_alloc\_socket 的调用。 | 已注释 | — |
| [0x108dc](0x108dc.c) | `<EXTERNAL>::nl_socket_get_fd` | 通过过程链接表转发对 nl\_socket\_get\_fd 的调用。 | 已注释 | — |
| [0x108e8](0x108e8.c) | `<EXTERNAL>::nl_msg_parse` | 通过过程链接表转发对 nl\_msg\_parse 的调用。 | 已注释 | — |
| [0x108f4](0x108f4.c) | `<EXTERNAL>::nl_socket_modify_cb` | 通过过程链接表转发对 nl\_socket\_modify\_cb 的调用。 | 已注释 | — |
| [0x10900](0x10900.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x1090c](0x1090c.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x10918](0x10918.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10924](0x10924.c) | `<EXTERNAL>::nl_recvmsgs_default` | 通过过程链接表转发对 nl\_recvmsgs\_default 的调用。 | 已注释 | — |
| [0x10930](0x10930.c) | `<EXTERNAL>::nl_object_dump` | 通过过程链接表转发对 nl\_object\_dump 的调用。 | 已注释 | — |
| [0x1093c](0x1093c.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10948](0x10948.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x10954](0x10954.c) | `<EXTERNAL>::nl_cli_connect` | 通过过程链接表转发对 nl\_cli\_connect 的调用。 | 已注释 | — |
| [0x10960](0x10960.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1096c](0x1096c.c) | `<EXTERNAL>::nl_socket_disable_seq_check` | 通过过程链接表转发对 nl\_socket\_disable\_seq\_check 的调用。 | 已注释 | — |
| [0x10978](0x10978.c) | `FUN_00010978` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10aec](0x10aec.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10b1c](0x10b1c.c) | `FUN_00010b1c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10b40](0x10b40.c) | `FUN_00010b40` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b64](0x10b64.c) | `FUN_00010b64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b90](0x10b90.c) | `_FINI_0` | ELF 退出清理，0x2107c 标记非零时直接返回，否则调用 0x10b40 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10ba8](0x10ba8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c24](0x10c24.c) | `FUN_00010c24` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10c68](0x10c68.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
