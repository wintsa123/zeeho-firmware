<!-- index_readmes.py -->

# nf-exp-list · ARM:LE:32:v8 · 6bc9cfbe41f1 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 32 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10d58 → 0x10e18 → 0x10d88 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x109a0–0x10e5c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x109a0](0x109a0.c) | `_DT_INIT` | 将调用转交给 FUN\_00010d88，不传入参数。 | 已注释 | — |
| [0x109c0](0x109c0.c) | `<EXTERNAL>::nl_cli_exp_parse_id` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_id 的调用。 | 已注释 | — |
| [0x109cc](0x109cc.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x109d8](0x109d8.c) | `<EXTERNAL>::nl_cache_dump_filter` | 通过过程链接表转发对 nl\_cache\_dump\_filter 的调用。 | 已注释 | — |
| [0x109e4](0x109e4.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x109fc](0x109fc.c) | `<EXTERNAL>::nl_cli_exp_parse_family` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_family 的调用。 | 已注释 | — |
| [0x10a08](0x10a08.c) | `<EXTERNAL>::nl_cli_exp_parse_helper_name` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_helper\_name 的调用。 | 已注释 | — |
| [0x10a14](0x10a14.c) | `<EXTERNAL>::nl_cli_print_version` | 通过过程链接表转发对 nl\_cli\_print\_version 的调用。 | 已注释 | — |
| [0x10a20](0x10a20.c) | `<EXTERNAL>::nl_cli_alloc_socket` | 通过过程链接表转发对 nl\_cli\_alloc\_socket 的调用。 | 已注释 | — |
| [0x10a2c](0x10a2c.c) | `<EXTERNAL>::nl_cli_exp_parse_l4protonum` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_l4protonum 的调用。 | 已注释 | — |
| [0x10a38](0x10a38.c) | `<EXTERNAL>::nfnl_exp_set_family` | 通过过程链接表转发对 nfnl\_exp\_set\_family 的调用。 | 已注释 | — |
| [0x10a44](0x10a44.c) | `<EXTERNAL>::nl_cli_exp_alloc` | 通过过程链接表转发对 nl\_cli\_exp\_alloc 的调用。 | 已注释 | — |
| [0x10a50](0x10a50.c) | `<EXTERNAL>::nl_cli_exp_parse_src` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_src 的调用。 | 已注释 | — |
| [0x10a5c](0x10a5c.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10a68](0x10a68.c) | `<EXTERNAL>::nl_cli_exp_parse_timeout` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_timeout 的调用。 | 已注释 | — |
| [0x10a74](0x10a74.c) | `<EXTERNAL>::nl_cli_exp_parse_src_port` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_src\_port 的调用。 | 已注释 | — |
| [0x10a80](0x10a80.c) | `<EXTERNAL>::nl_cli_parse_dumptype` | 通过过程链接表转发对 nl\_cli\_parse\_dumptype 的调用。 | 已注释 | — |
| [0x10a8c](0x10a8c.c) | `<EXTERNAL>::nl_cli_exp_alloc_cache` | 通过过程链接表转发对 nl\_cli\_exp\_alloc\_cache 的调用。 | 已注释 | — |
| [0x10a98](0x10a98.c) | `<EXTERNAL>::nl_cli_exp_parse_dst_port` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_dst\_port 的调用。 | 已注释 | — |
| [0x10aa4](0x10aa4.c) | `<EXTERNAL>::nl_cli_exp_parse_dst` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_dst 的调用。 | 已注释 | — |
| [0x10ab0](0x10ab0.c) | `<EXTERNAL>::nl_cli_exp_parse_flags` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_flags 的调用。 | 已注释 | — |
| [0x10abc](0x10abc.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10ac8](0x10ac8.c) | `<EXTERNAL>::nl_cli_connect` | 通过过程链接表转发对 nl\_cli\_connect 的调用。 | 已注释 | — |
| [0x10ad4](0x10ad4.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10d58](0x10d58.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10d88](0x10d88.c) | `FUN_00010d88` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10dac](0x10dac.c) | `FUN_00010dac` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10dd0](0x10dd0.c) | `FUN_00010dd0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10dfc](0x10dfc.c) | `_FINI_0` | ELF 退出清理，0x221b0 标记非零时直接返回，否则调用 0x10dac 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10e14](0x10e14.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e18](0x10e18.c) | `FUN_00010e18` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10e5c](0x10e5c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
