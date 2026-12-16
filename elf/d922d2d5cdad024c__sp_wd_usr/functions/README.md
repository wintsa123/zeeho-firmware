<!-- index_readmes.py -->

# sp_wd_usr · ARM:LE:32:v8 · d922d2d5cdad 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 27 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10a4c → 0x10784 → 0x10b0c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x106a0–0x10bec](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106a0](0x106a0.c) | `_DT_INIT` | 将调用转交给 FUN\_00010a7c，不传入参数。 | 已注释 | — |
| [0x106c0](0x106c0.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x106cc](0x106cc.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x106d8](0x106d8.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x106f0](0x106f0.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x106fc](0x106fc.c) | `<EXTERNAL>::getopt` | 通过过程链接表转发对 getopt 的调用。 | 已注释 | — |
| [0x10708](0x10708.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10714](0x10714.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10720](0x10720.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x1072c](0x1072c.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x10738](0x10738.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10744](0x10744.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x10750](0x10750.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x1075c](0x1075c.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x10768](0x10768.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x10778](0x10778.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10784](0x10784.c) | `FUN_00010784` | 内部函数：中止执行流程或报告断言失败；调用 getopt、\_\_ctype\_b\_loc、fprintf、atoi、abort，使用字符串 "det:T:"，并访问全局量 LAB\_000107a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10a4c](0x10a4c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10a7c](0x10a7c.c) | `FUN_00010a7c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10aa0](0x10aa0.c) | `FUN_00010aa0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ac4](0x10ac4.c) | `FUN_00010ac4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10af0](0x10af0.c) | `_FINI_0` | ELF 退出清理，0x22064 标记非零时直接返回，否则调用 0x10aa0 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10b08](0x10b08.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b0c](0x10b0c.c) | `FUN_00010b0c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、ioctl、puts，使用字符串 "Got signo %d "，并访问全局量 DAT\_00022068，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b64](0x10b64.c) | `FUN_00010b64` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `FUN_00010ba8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10bec](0x10bec.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
