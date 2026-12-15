<!-- index_readmes.py -->

# nf-exp-delete · ARM:LE:32:v8 · 22f7f514dc9f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 34 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10e2c → 0x10eec → 0x10e5c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x109dc–0x10f30](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x109dc](0x109dc.c) | `_DT_INIT` | 将调用转交给 FUN\_00010e5c，不传入参数。 | 已注释 | — |
| [0x109fc](0x109fc.c) | `<EXTERNAL>::nl_cli_exp_parse_id` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_id 的调用。 | 已注释 | — |
| [0x10a08](0x10a08.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10a14](0x10a14.c) | `<EXTERNAL>::nl_cli_fatal` | 通过过程链接表转发对 nl\_cli\_fatal 的调用。 | 已注释 | — |
| [0x10a20](0x10a20.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10a38](0x10a38.c) | `<EXTERNAL>::nl_cli_exp_parse_family` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_family 的调用。 | 已注释 | — |
| [0x10a44](0x10a44.c) | `<EXTERNAL>::nl_cli_exp_parse_helper_name` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_helper\_name 的调用。 | 已注释 | — |
| [0x10a50](0x10a50.c) | `<EXTERNAL>::nl_cli_print_version` | 通过过程链接表转发对 nl\_cli\_print\_version 的调用。 | 已注释 | — |
| [0x10a5c](0x10a5c.c) | `<EXTERNAL>::nl_cli_alloc_socket` | 通过过程链接表转发对 nl\_cli\_alloc\_socket 的调用。 | 已注释 | — |
| [0x10a68](0x10a68.c) | `<EXTERNAL>::nl_cli_exp_parse_l4protonum` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_l4protonum 的调用。 | 已注释 | — |
| [0x10a74](0x10a74.c) | `<EXTERNAL>::nfnl_exp_set_family` | 通过过程链接表转发对 nfnl\_exp\_set\_family 的调用。 | 已注释 | — |
| [0x10a80](0x10a80.c) | `<EXTERNAL>::nl_cli_exp_alloc` | 通过过程链接表转发对 nl\_cli\_exp\_alloc 的调用。 | 已注释 | — |
| [0x10a8c](0x10a8c.c) | `<EXTERNAL>::nfnl_exp_del` | 通过过程链接表转发对 nfnl\_exp\_del 的调用。 | 已注释 | — |
| [0x10a98](0x10a98.c) | `<EXTERNAL>::nl_cli_exp_parse_src` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_src 的调用。 | 已注释 | — |
| [0x10aa4](0x10aa4.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10ab0](0x10ab0.c) | `<EXTERNAL>::nl_cli_exp_parse_timeout` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_timeout 的调用。 | 已注释 | — |
| [0x10abc](0x10abc.c) | `<EXTERNAL>::nl_cli_exp_parse_src_port` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_src\_port 的调用。 | 已注释 | — |
| [0x10ac8](0x10ac8.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10ad4](0x10ad4.c) | `<EXTERNAL>::nl_cli_exp_parse_dst_port` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_dst\_port 的调用。 | 已注释 | — |
| [0x10ae0](0x10ae0.c) | `<EXTERNAL>::nl_cli_exp_parse_dst` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_dst 的调用。 | 已注释 | — |
| [0x10aec](0x10aec.c) | `<EXTERNAL>::nl_cli_exp_parse_flags` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_flags 的调用。 | 已注释 | — |
| [0x10af8](0x10af8.c) | `<EXTERNAL>::nl_object_dump` | 通过过程链接表转发对 nl\_object\_dump 的调用。 | 已注释 | — |
| [0x10b04](0x10b04.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10b10](0x10b10.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x10b1c](0x10b1c.c) | `<EXTERNAL>::nl_cli_connect` | 通过过程链接表转发对 nl\_cli\_connect 的调用。 | 已注释 | — |
| [0x10b28](0x10b28.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10e2c](0x10e2c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10e5c](0x10e5c.c) | `FUN_00010e5c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10e80](0x10e80.c) | `FUN_00010e80` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ea4](0x10ea4.c) | `FUN_00010ea4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ed0](0x10ed0.c) | `_FINI_0` | ELF 退出清理，0x22208 标记非零时直接返回，否则调用 0x10e80 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10ee8](0x10ee8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10eec](0x10eec.c) | `FUN_00010eec` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10f30](0x10f30.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
