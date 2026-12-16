<!-- index_readmes.py -->

# nf-queue · ARM:LE:32:v8 · ada90b282678 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 41 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10f50 → 0x1109c → 0x10cb0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10b10–0x110e0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10b10](0x10b10.c) | `_DT_INIT` | 将调用转交给 FUN\_00010f80，不传入参数。 | 已注释 | — |
| [0x10b30](0x10b30.c) | `<EXTERNAL>::nfnl_queue_pf_unbind` | 通过过程链接表转发对 nfnl\_queue\_pf\_unbind 的调用。 | 已注释 | — |
| [0x10b3c](0x10b3c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10b48](0x10b48.c) | `<EXTERNAL>::nl_cli_fatal` | 通过过程链接表转发对 nl\_cli\_fatal 的调用。 | 已注释 | — |
| [0x10b54](0x10b54.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10b6c](0x10b6c.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x10b78](0x10b78.c) | `<EXTERNAL>::nl_cli_alloc_socket` | 通过过程链接表转发对 nl\_cli\_alloc\_socket 的调用。 | 已注释 | — |
| [0x10b84](0x10b84.c) | `<EXTERNAL>::nfnl_queue_str2copy_mode` | 通过过程链接表转发对 nfnl\_queue\_str2copy\_mode 的调用。 | 已注释 | — |
| [0x10b90](0x10b90.c) | `<EXTERNAL>::nl_socket_get_fd` | 通过过程链接表转发对 nl\_socket\_get\_fd 的调用。 | 已注释 | — |
| [0x10b9c](0x10b9c.c) | `<EXTERNAL>::nfnl_queue_msg_send_verdict` | 通过过程链接表转发对 nfnl\_queue\_msg\_send\_verdict 的调用。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `<EXTERNAL>::nl_msg_parse` | 通过过程链接表转发对 nl\_msg\_parse 的调用。 | 已注释 | — |
| [0x10bb4](0x10bb4.c) | `<EXTERNAL>::nfnl_queue_create` | 通过过程链接表转发对 nfnl\_queue\_create 的调用。 | 已注释 | — |
| [0x10bc0](0x10bc0.c) | `<EXTERNAL>::nfnl_queue_msg_set_verdict` | 通过过程链接表转发对 nfnl\_queue\_msg\_set\_verdict 的调用。 | 已注释 | — |
| [0x10bcc](0x10bcc.c) | `<EXTERNAL>::nl_socket_modify_cb` | 通过过程链接表转发对 nl\_socket\_modify\_cb 的调用。 | 已注释 | — |
| [0x10bd8](0x10bd8.c) | `<EXTERNAL>::nfnl_queue_set_copy_mode` | 通过过程链接表转发对 nfnl\_queue\_set\_copy\_mode 的调用。 | 已注释 | — |
| [0x10be4](0x10be4.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10bf0](0x10bf0.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x10bfc](0x10bfc.c) | `<EXTERNAL>::nl_cli_link_alloc_cache` | 通过过程链接表转发对 nl\_cli\_link\_alloc\_cache 的调用。 | 已注释 | — |
| [0x10c08](0x10c08.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10c14](0x10c14.c) | `<EXTERNAL>::nfnl_queue_pf_bind` | 通过过程链接表转发对 nfnl\_queue\_pf\_bind 的调用。 | 已注释 | — |
| [0x10c20](0x10c20.c) | `<EXTERNAL>::nfnl_queue_set_copy_range` | 通过过程链接表转发对 nfnl\_queue\_set\_copy\_range 的调用。 | 已注释 | — |
| [0x10c2c](0x10c2c.c) | `<EXTERNAL>::nl_recvmsgs_default` | 通过过程链接表转发对 nl\_recvmsgs\_default 的调用。 | 已注释 | — |
| [0x10c38](0x10c38.c) | `<EXTERNAL>::nfnl_queue_alloc` | 通过过程链接表转发对 nfnl\_queue\_alloc 的调用。 | 已注释 | — |
| [0x10c44](0x10c44.c) | `<EXTERNAL>::nl_str2af` | 通过过程链接表转发对 nl\_str2af 的调用。 | 已注释 | — |
| [0x10c50](0x10c50.c) | `<EXTERNAL>::nl_object_dump` | 通过过程链接表转发对 nl\_object\_dump 的调用。 | 已注释 | — |
| [0x10c5c](0x10c5c.c) | `<EXTERNAL>::nl_socket_set_buffer_size` | 通过过程链接表转发对 nl\_socket\_set\_buffer\_size 的调用。 | 已注释 | — |
| [0x10c68](0x10c68.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10c74](0x10c74.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x10c80](0x10c80.c) | `<EXTERNAL>::nfnl_queue_set_group` | 通过过程链接表转发对 nfnl\_queue\_set\_group 的调用。 | 已注释 | — |
| [0x10c8c](0x10c8c.c) | `<EXTERNAL>::nl_cli_connect` | 通过过程链接表转发对 nl\_cli\_connect 的调用。 | 已注释 | — |
| [0x10c98](0x10c98.c) | `<EXTERNAL>::nl_socket_disable_seq_check` | 通过过程链接表转发对 nl\_socket\_disable\_seq\_check 的调用。 | 已注释 | — |
| [0x10ca4](0x10ca4.c) | `<EXTERNAL>::nfnl_queue_socket_alloc` | 通过过程链接表转发对 nfnl\_queue\_socket\_alloc 的调用。 | 已注释 | — |
| [0x10cb0](0x10cb0.c) | `FUN_00010cb0` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10f50](0x10f50.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10f80](0x10f80.c) | `FUN_00010f80` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10fa4](0x10fa4.c) | `FUN_00010fa4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fc8](0x10fc8.c) | `FUN_00010fc8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ff4](0x10ff4.c) | `_FINI_0` | ELF 退出清理，0x220a4 标记非零时直接返回，否则调用 0x10fa4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1100c](0x1100c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1109c](0x1109c.c) | `FUN_0001109c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x110e0](0x110e0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
