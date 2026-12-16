<!-- index_readmes.py -->

# as_ctrl · ARM:LE:32:v8 · f0ea2528ed2e 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 37 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

建议从 0x10e38 → 0x10ef8 → 0x115fc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1091c–0x14e04](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1091c](0x1091c.c) | `_DT_INIT` | 将调用转交给 FUN\_00010e68，不传入参数。 | 已注释 | — |
| [0x1093c](0x1093c.c) | `<EXTERNAL>::AudioCreator::createAudioVolumeSetting` | 通过过程链接表转发对 AudioCreator::createAudioVolumeSetting 的调用。 | 已注释 | — |
| [0x10948](0x10948.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10954](0x10954.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x1096c](0x1096c.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x10978](0x10978.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10984](0x10984.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10990](0x10990.c) | `<EXTERNAL>::AudioCreator::createAudioSourceSetting` | 通过过程链接表转发对 AudioCreator::createAudioSourceSetting 的调用。 | 已注释 | — |
| [0x1099c](0x1099c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x109a8](0x109a8.c) | `<EXTERNAL>::audioPrint` | 通过过程链接表转发对 audioPrint 的调用。 | 已注释 | — |
| [0x109b4](0x109b4.c) | `<EXTERNAL>::AudioCreator::createAudioAppSetting` | 通过过程链接表转发对 AudioCreator::createAudioAppSetting 的调用。 | 已注释 | — |
| [0x109c0](0x109c0.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x109cc](0x109cc.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x109d8](0x109d8.c) | `<EXTERNAL>::strtof` | 通过过程链接表转发对 strtof 的调用。 | 已注释 | — |
| [0x109e4](0x109e4.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x109f0](0x109f0.c) | `<EXTERNAL>::AudioCreator::createAudioToolSetting` | 通过过程链接表转发对 AudioCreator::createAudioToolSetting 的调用。 | 已注释 | — |
| [0x109fc](0x109fc.c) | `<EXTERNAL>::AudioCreator::createAudioCodecSetting` | 通过过程链接表转发对 AudioCreator::createAudioCodecSetting 的调用。 | 已注释 | — |
| [0x10a08](0x10a08.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10a14](0x10a14.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10a20](0x10a20.c) | `<EXTERNAL>::AudioCreator::createAudioMixerSetting` | 通过过程链接表转发对 AudioCreator::createAudioMixerSetting 的调用。 | 已注释 | — |
| [0x10a2c](0x10a2c.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x10a38](0x10a38.c) | `<EXTERNAL>::AudioCreator::createAudioMicSetting` | 通过过程链接表转发对 AudioCreator::createAudioMicSetting 的调用。 | 已注释 | — |
| [0x10a44](0x10a44.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10e38](0x10e38.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10e68](0x10e68.c) | `FUN_00010e68` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10e8c](0x10e8c.c) | `FUN_00010e8c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10eb0](0x10eb0.c) | `FUN_00010eb0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10edc](0x10edc.c) | `_FINI_0` | ELF 退出清理，0x270f0 标记非零时直接返回，否则调用 0x10e8c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10ef4](0x10ef4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ef8](0x10ef8.c) | `FUN_00010ef8` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 AudioCreator::createAudioSourceSetting、strcmp、strtol、printf、puts，使用字符串 "front"，并访问全局量 LAB\_00010f5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x115fc](0x115fc.c) | `FUN_000115fc` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 AudioCreator::createAudioCodecSetting、strcmp、puts，使用字符串 "poweron"，并访问全局量 LAB\_0001163e，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00011648） 按原厂 ELF（Thumb）反汇编至警告点：0x11648: 0x11646 ldr r3, \[r3, #4\]；0x11648 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1172c](0x1172c.c) | `FUN_0001172c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioCreator::createAudioMixerSetting、strcmp、strtol、strtod、printf，使用字符串 "upmix"，并访问全局量 LAB\_00011848，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11a08](0x11a08.c) | `FUN_00011a08` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioCreator::createAudioMicSetting、strcmp、strtof、printf、puts，使用字符串 "uplink"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00011a48） 按原厂 ELF（Thumb）反汇编至警告点：0x11a48: 0x11a46 ldr r3, \[r3, #4\]；0x11a48 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11a8c](0x11a8c.c) | `FUN_00011a8c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioCreator::createAudioToolSetting、puts、strcmp、memset、printf，使用字符串 "tool is null"，并访问全局量 LAB\_00011af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14d00](0x14d00.c) | `FUN_00014d00` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、printf，使用字符串 "found %s "，并访问全局量 DAT\_0002709c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14dc0](0x14dc0.c) | `FUN_00014dc0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14e04](0x14e04.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
