<!-- index_readmes.py -->

# idiag-socket-details · ARM:LE:32:v8 · 88fe87506b96 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 15 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x109a8 → 0x10a68 → 0x109d8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x107b0–0x10aac](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107b0](0x107b0.c) | `_DT_INIT` | 将调用转交给 FUN\_000109d8，不传入参数。 | 已注释 | — |
| [0x107d0](0x107d0.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x107dc](0x107dc.c) | `<EXTERNAL>::nl_cache_dump_filter` | 通过过程链接表转发对 nl\_cache\_dump\_filter 的调用。 | 已注释 | — |
| [0x107e8](0x107e8.c) | `<EXTERNAL>::nl_cli_fatal` | 通过过程链接表转发对 nl\_cli\_fatal 的调用。 | 已注释 | — |
| [0x107f4](0x107f4.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x1080c](0x1080c.c) | `<EXTERNAL>::nl_cli_print_version` | 通过过程链接表转发对 nl\_cli\_print\_version 的调用。 | 已注释 | — |
| [0x10818](0x10818.c) | `<EXTERNAL>::nl_cli_alloc_socket` | 通过过程链接表转发对 nl\_cli\_alloc\_socket 的调用。 | 已注释 | — |
| [0x109a8](0x109a8.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x109d8](0x109d8.c) | `FUN_000109d8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x109fc](0x109fc.c) | `FUN_000109fc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a20](0x10a20.c) | `FUN_00010a20` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a4c](0x10a4c.c) | `_FINI_0` | ELF 退出清理，0x210c0 标记非零时直接返回，否则调用 0x109fc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10a64](0x10a64.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a68](0x10a68.c) | `FUN_00010a68` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10aac](0x10aac.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
