<!-- index_readmes.py -->

# as_record · ARM:LE:32:v8 · 27c3fc678758 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 51 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x11020 → 0x118e0 → 0x10d88 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10bc4–0x11938](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10bc4](0x10bc4.c) | `_DT_INIT` | 将调用转交给 FUN\_00011050，不传入参数。 | 已注释 | — |
| [0x10be4](0x10be4.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10bf0](0x10bf0.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10bfc](0x10bfc.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x10c08](0x10c08.c) | `<EXTERNAL>::AudioGetSysTimeMs` | 通过过程链接表转发对 AudioGetSysTimeMs 的调用。 | 已注释 | — |
| [0x10c14](0x10c14.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10c2c](0x10c2c.c) | `<EXTERNAL>::AudioSleep` | 通过过程链接表转发对 AudioSleep 的调用。 | 已注释 | — |
| [0x10c38](0x10c38.c) | `<EXTERNAL>::AudioThread::run` | 通过过程链接表转发对 AudioThread::run 的调用。 | 已注释 | — |
| [0x10c44](0x10c44.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x10c50](0x10c50.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10c5c](0x10c5c.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10c68](0x10c68.c) | `<EXTERNAL>::audioPrint` | 通过过程链接表转发对 audioPrint 的调用。 | 已注释 | — |
| [0x10c74](0x10c74.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x10c80](0x10c80.c) | `<EXTERNAL>::AudioThread::requestExit` | 通过过程链接表转发对 AudioThread::requestExit 的调用。 | 已注释 | — |
| [0x10c8c](0x10c8c.c) | `<EXTERNAL>::AudioThread::readyToRun` | 通过过程链接表转发对 AudioThread::readyToRun 的调用。 | 已注释 | — |
| [0x10c98](0x10c98.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10ca4](0x10ca4.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10cb0](0x10cb0.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x10cbc](0x10cbc.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10cc8](0x10cc8.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10cd4](0x10cd4.c) | `<EXTERNAL>::AudioThread::join` | 通过过程链接表转发对 AudioThread::join 的调用。 | 已注释 | — |
| [0x10ce0](0x10ce0.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x10cec](0x10cec.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x10cf8](0x10cf8.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10d04](0x10d04.c) | `<EXTERNAL>::AudioLogInit` | 通过过程链接表转发对 AudioLogInit 的调用。 | 已注释 | — |
| [0x10d10](0x10d10.c) | `<EXTERNAL>::AudioCreator::createAudioRecord` | 通过过程链接表转发对 AudioCreator::createAudioRecord 的调用。 | 已注释 | — |
| [0x10d1c](0x10d1c.c) | `<EXTERNAL>::AudioThread::~AudioThread` | 通过过程链接表转发对 AudioThread::\~AudioThread 的调用。 | 已注释 | — |
| [0x10d28](0x10d28.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10d34](0x10d34.c) | `<EXTERNAL>::AudioThread::AudioThread` | 通过过程链接表转发对 AudioThread::AudioThread 的调用。 | 已注释 | — |
| [0x10d40](0x10d40.c) | `<EXTERNAL>::__aeabi_idivmod` | 通过过程链接表转发对 \_\_aeabi\_idivmod 的调用。 | 已注释 | — |
| [0x10d4c](0x10d4c.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x10d58](0x10d58.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x10d64](0x10d64.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x10d70](0x10d70.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10d7c](0x10d7c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10d88](0x10d88.c) | `FUN_00010d88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 AudioLogInit、FUN\_000110e0、strtol、FUN\_0001112c、strcmp，使用字符串 "/media/sda1/RecordTest.log"，并访问全局量 DAT\_000230a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11020](0x11020.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11050](0x11050.c) | `FUN_00011050` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11074](0x11074.c) | `FUN_00011074` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11098](0x11098.c) | `FUN_00011098` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110c4](0x110c4.c) | `_FINI_0` | ELF 退出清理，0x23828 标记非零时直接返回，否则调用 0x11074 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x110dc](0x110dc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110e0](0x110e0.c) | `FUN_000110e0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000230a8、DAT\_000230b8，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1112c](0x1112c.c) | `FUN_0001112c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "s32"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111c8](0x111c8.c) | `FUN_000111c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 AudioThread::join、close、free、AudioThread::\~AudioThread，操作全局量 PTR\_FUN\_000111c8\_1\_00022eb8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1120c](0x1120c.c) | `FUN_0001120c` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x11220](0x11220.c) | `FUN_00011220` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioThread::AudioThread、time、srand、printf、open，使用字符串 "file %s will be writen "，并访问全局量 PTR\_FUN\_000111c8\_1\_00022eb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11658](0x11658.c) | `FUN_00011658` | 内部函数：作为内部辅助例程执行数据处理；调用 rand、audioPrint、AudioSleep，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 LAB\_000116ea，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x118e0](0x118e0.c) | `AudioRecord::read` | 实现 read：查询、读取或获取所需数据；调用 AudioRecord::read，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x118f4](0x118f4.c) | `FUN_000118f4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11938](0x11938.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
