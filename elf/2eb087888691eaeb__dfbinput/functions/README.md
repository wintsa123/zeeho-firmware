<!-- index_readmes.py -->

# dfbinput · ARM:LE:32:v8 · 2eb087888691 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 31 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10b44 → 0x108d8 → 0x10b8c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x107d4–0x10dd0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107d4](0x107d4.c) | `_DT_INIT` | 将调用转交给 FUN\_00010bcc，不传入参数。 | 已注释 | — |
| [0x107f4](0x107f4.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10800](0x10800.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x1080c](0x1080c.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10828](0x10828.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x10834](0x10834.c) | `<EXTERNAL>::DirectFBCreate` | 通过过程链接表转发对 DirectFBCreate 的调用。 | 已注释 | — |
| [0x10840](0x10840.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x1084c](0x1084c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10858](0x10858.c) | `<EXTERNAL>::__monstartup` | 通过过程链接表转发对 \_\_monstartup 的调用。 | 已注释 | — |
| [0x10864](0x10864.c) | `<EXTERNAL>::CoreInputDevice_ReloadKeymap` | 通过过程链接表转发对 CoreInputDevice\_ReloadKeymap 的调用。 | 已注释 | — |
| [0x10870](0x10870.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x1088c](0x1088c.c) | `<EXTERNAL>::dfb_input_device_at` | 通过过程链接表转发对 dfb\_input\_device\_at 的调用。 | 已注释 | — |
| [0x10898](0x10898.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x108a4](0x108a4.c) | `<EXTERNAL>::DirectFBInit` | 通过过程链接表转发对 DirectFBInit 的调用。 | 已注释 | — |
| [0x108b0](0x108b0.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x108bc](0x108bc.c) | `<EXTERNAL>::__gnu_mcount_nc` | 通过过程链接表转发对 \_\_gnu\_mcount\_nc 的调用。 | 已注释 | — |
| [0x108c8](0x108c8.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x108d8](0x108d8.c) | `FUN_000108d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、DirectFBInit、direct\_messages\_derror、strcmp、FUN\_00010c5c，使用字符串 "Tools/Input: DirectFBInit() failed! "，并访问全局量 LAB\_00010904，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b34](0x10b34.c) | `_INIT_1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b44](0x10b44.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10b8c](0x10b8c.c) | `__gmon_start__` | 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、\_\_cxa\_atexit，使用字符串 "1.6.3"，并访问全局量 DAT\_00024084，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10bcc](0x10bcc.c) | `FUN_00010bcc` | 内部函数：初始化全局对象并登记析构回调；调用 block、\_\_monstartup、\_\_cxa\_atexit，使用字符串 "1.6.3"，并访问全局量 DAT\_00024084，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10bf0](0x10bf0.c) | `FUN_00010bf0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c14](0x10c14.c) | `FUN_00010c14` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c40](0x10c40.c) | `_FINI_0` | ELF 退出清理，0x24088 标记非零时直接返回，否则调用 0x10bf0 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10c58](0x10c58.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c5c](0x10c5c.c) | `FUN_00010c5c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、fprintf、Configuration、fputs、fputc，使用字符串 " DirectFB Input Device Configuration (version…"，并访问全局量 DAT\_00012264，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10ce8](0x10ce8.c) | `FUN_00010ce8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、strtoul、fprintf，使用字符串 " Invalid argument to \\'%s\\' or \\'%s\\' specifi…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d30](0x10d30.c) | `FUN_00010d30` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、snprintf，使用字符串 "&lt;0x%08x&gt;"，并访问全局量 DAT\_000122d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d74](0x10d74.c) | `FUN_00010d74` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10dd0](0x10dd0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
