<!-- index_readmes.py -->

# as_rt · ARM:LE:32:v8 · 720e8ec16f4c 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 23 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10a00 → 0x10ac0 → 0x10ad4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10624–0x10b2c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10624](0x10624.c) | `_DT_INIT` | 将调用转交给 FUN\_00010a30，不传入参数。 | 已注释 | — |
| [0x10644](0x10644.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10650](0x10650.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10668](0x10668.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10674](0x10674.c) | `<EXTERNAL>::AudioCreator::createAudioTrack` | 通过过程链接表转发对 AudioCreator::createAudioTrack 的调用。 | 已注释 | — |
| [0x10680](0x10680.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x1068c](0x1068c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10698](0x10698.c) | `<EXTERNAL>::AudioCreator::createAudioRecord` | 通过过程链接表转发对 AudioCreator::createAudioRecord 的调用。 | 已注释 | — |
| [0x106a4](0x106a4.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x106b0](0x106b0.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x106bc](0x106bc.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x106c8](0x106c8.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x106d4](0x106d4.c) | `FUN_000106d4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioCreator::createAudioTrack、strncmp、strtol、printf、rate，使用字符串 "mono"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10a00](0x10a00.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10a30](0x10a30.c) | `FUN_00010a30` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10a54](0x10a54.c) | `FUN_00010a54` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a78](0x10a78.c) | `FUN_00010a78` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10aa4](0x10aa4.c) | `_FINI_0` | ELF 退出清理，0x21048 标记非零时直接返回，否则调用 0x10a54 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10abc](0x10abc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ac0](0x10ac0.c) | `AudioTrack::write` | 实现 write：设置、写入或发送数据；调用 AudioTrack::write，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ad4](0x10ad4.c) | `AudioRecord::read` | 实现 read：查询、读取或获取所需数据；调用 AudioRecord::read，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ae8](0x10ae8.c) | `FUN_00010ae8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10b2c](0x10b2c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
