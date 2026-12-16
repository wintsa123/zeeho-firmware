<!-- index_readmes.py -->

# genl-ctrl-list · ARM:LE:32:v8 · 890adb44dc0b 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 21 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x108b0 → 0x10970 → 0x108e0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x106d4–0x109b4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106d4](0x106d4.c) | `_DT_INIT` | 将调用转交给 FUN\_000108e0，不传入参数。 | 已注释 | — |
| [0x106f4](0x106f4.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10700](0x10700.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10718](0x10718.c) | `<EXTERNAL>::nl_cli_alloc_cache` | 通过过程链接表转发对 nl\_cli\_alloc\_cache 的调用。 | 已注释 | — |
| [0x10724](0x10724.c) | `<EXTERNAL>::nl_cli_print_version` | 通过过程链接表转发对 nl\_cli\_print\_version 的调用。 | 已注释 | — |
| [0x10730](0x10730.c) | `<EXTERNAL>::nl_cli_alloc_socket` | 通过过程链接表转发对 nl\_cli\_alloc\_socket 的调用。 | 已注释 | — |
| [0x1073c](0x1073c.c) | `<EXTERNAL>::nl_cache_dump` | 通过过程链接表转发对 nl\_cache\_dump 的调用。 | 已注释 | — |
| [0x10748](0x10748.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10754](0x10754.c) | `<EXTERNAL>::nl_cli_parse_dumptype` | 通过过程链接表转发对 nl\_cli\_parse\_dumptype 的调用。 | 已注释 | — |
| [0x10760](0x10760.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x1076c](0x1076c.c) | `<EXTERNAL>::nl_cli_connect` | 通过过程链接表转发对 nl\_cli\_connect 的调用。 | 已注释 | — |
| [0x10778](0x10778.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10784](0x10784.c) | `<EXTERNAL>::genl_ctrl_alloc_cache` | 通过过程链接表转发对 genl\_ctrl\_alloc\_cache 的调用。 | 已注释 | — |
| [0x108b0](0x108b0.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x108e0](0x108e0.c) | `FUN_000108e0` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10904](0x10904.c) | `FUN_00010904` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10928](0x10928.c) | `FUN_00010928` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10954](0x10954.c) | `_FINI_0` | ELF 退出清理，0x210a4 标记非零时直接返回，否则调用 0x10904 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1096c](0x1096c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10970](0x10970.c) | `FUN_00010970` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x109b4](0x109b4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
