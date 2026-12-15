<!-- index_readmes.py -->

# as_track · ARM:LE:32:v8 · 024be08efb52 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 35 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

建议从 0x116fc → 0x117c4 → 0x109f4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x108b4–0x1181c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x108b4](0x108b4.c) | `_DT_INIT` | 将调用转交给 FUN\_0001172c，不传入参数。 | 已注释 | — |
| [0x108d4](0x108d4.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x108e0](0x108e0.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x108ec](0x108ec.c) | `<EXTERNAL>::AudioGetSysTimeMs` | 通过过程链接表转发对 AudioGetSysTimeMs 的调用。 | 已注释 | — |
| [0x108f8](0x108f8.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10910](0x10910.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x1091c](0x1091c.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x10928](0x10928.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x10934](0x10934.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x10940](0x10940.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x1094c](0x1094c.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x10958](0x10958.c) | `<EXTERNAL>::audioPrint` | 通过过程链接表转发对 audioPrint 的调用。 | 已注释 | — |
| [0x10964](0x10964.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x10970](0x10970.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x1097c](0x1097c.c) | `<EXTERNAL>::AudioCreator::createAudioTrack` | 通过过程链接表转发对 AudioCreator::createAudioTrack 的调用。 | 已注释 | — |
| [0x10988](0x10988.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x10994](0x10994.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x109a0](0x109a0.c) | `<EXTERNAL>::AudioLogInit` | 通过过程链接表转发对 AudioLogInit 的调用。 | 已注释 | — |
| [0x109ac](0x109ac.c) | `<EXTERNAL>::__aeabi_idiv` | 通过过程链接表转发对 \_\_aeabi\_idiv 的调用。 | 已注释 | — |
| [0x109b8](0x109b8.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x109c4](0x109c4.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x109d0](0x109d0.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x109dc](0x109dc.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x109e8](0x109e8.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x109f4](0x109f4.c) | `FUN_000109f4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 AudioLogInit、strcmp、audioPrint、strncmp、strtol，使用字符串 "/media/sda1/TrackTest.log"，并访问全局量 LAB\_00010ace，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x116fc](0x116fc.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x1172c](0x1172c.c) | `FUN_0001172c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11750](0x11750.c) | `FUN_00011750` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11774](0x11774.c) | `FUN_00011774` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x117a0](0x117a0.c) | `_FINI_0` | ELF 退出清理，0x22078 标记非零时直接返回，否则调用 0x11750 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x117b8](0x117b8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x117bc](0x117bc.c) | `AudioTrack::setVolume` | AudioTrack：设置 音量。 | 已注释 | conditional 跳转目标未完全恢复（0x000117c2） 按原厂 ELF（Thumb）反汇编至警告点：0x117c2: 0x117c0 ldr r3, \[r3, #0x40\]；0x117c2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x117c4](0x117c4.c) | `AudioTrack::write` | 实现 write：设置、写入或发送数据；调用 AudioTrack::write，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x117d8](0x117d8.c) | `FUN_000117d8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1181c](0x1181c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
