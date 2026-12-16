<!-- index_readmes.py -->

# dfbinspector · ARM:LE:32:v8 · 0bce72417606 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 35 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10ae8 → 0x109e0 → 0x10b30 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x108a4–0x110b8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x108a4](0x108a4.c) | `_DT_INIT` | 将调用转交给 FUN\_00010b70，不传入参数。 | 已注释 | — |
| [0x108c4](0x108c4.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x108d0](0x108d0.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x108dc](0x108dc.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x108e8](0x108e8.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x108f4](0x108f4.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10910](0x10910.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x1091c](0x1091c.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x10928](0x10928.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x10934](0x10934.c) | `<EXTERNAL>::DirectFBCreate` | 通过过程链接表转发对 DirectFBCreate 的调用。 | 已注释 | — |
| [0x10940](0x10940.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x1094c](0x1094c.c) | `<EXTERNAL>::direct_messages_perror` | 通过过程链接表转发对 direct\_messages\_perror 的调用。 | 已注释 | — |
| [0x10958](0x10958.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10964](0x10964.c) | `<EXTERNAL>::__monstartup` | 通过过程链接表转发对 \_\_monstartup 的调用。 | 已注释 | — |
| [0x10970](0x10970.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x1097c](0x1097c.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x10988](0x10988.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10994](0x10994.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x109a0](0x109a0.c) | `<EXTERNAL>::DirectFBInit` | 通过过程链接表转发对 DirectFBInit 的调用。 | 已注释 | — |
| [0x109ac](0x109ac.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x109b8](0x109b8.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x109c4](0x109c4.c) | `<EXTERNAL>::__gnu_mcount_nc` | 通过过程链接表转发对 \_\_gnu\_mcount\_nc 的调用。 | 已注释 | — |
| [0x109d0](0x109d0.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x109e0](0x109e0.c) | `FUN_000109e0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_gnu\_mcount\_nc、DirectFBInit、strcmp、direct\_messages\_error、DirectFBCreate，使用字符串 "-d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10ad8](0x10ad8.c) | `_INIT_1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ae8](0x10ae8.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10b30](0x10b30.c) | `__gmon_start__` | 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、\_\_cxa\_atexit，操作全局量 DAT\_0002208c、DAT\_000110c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b70](0x10b70.c) | `FUN_00010b70` | 内部函数：初始化全局对象并登记析构回调；调用 block、\_\_monstartup、\_\_cxa\_atexit，操作全局量 DAT\_0002208c、DAT\_000110c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b94](0x10b94.c) | `FUN_00010b94` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bb8](0x10bb8.c) | `FUN_00010bb8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10be4](0x10be4.c) | `_FINI_0` | ELF 退出清理，0x22090 标记非零时直接返回，否则调用 0x10b94 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10bfc](0x10bfc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c00](0x10c00.c) | `FUN_00010c00` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、strlen、mkdir、\_\_errno\_location、direct\_messages\_perror，使用字符串 "Inspector/Init: Could not create directory \\'…"，并访问全局量 LAB\_00010c70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1105c](0x1105c.c) | `FUN_0001105c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x110b8](0x110b8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
