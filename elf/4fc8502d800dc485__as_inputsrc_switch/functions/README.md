<!-- index_readmes.py -->

# as_inputsrc_switch · ARM:LE:32:v8 · 4fc8502d800d 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 38 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10ec0 → 0x10b18 → 0x10f80 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x109b4–0x11240](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x109b4](0x109b4.c) | `_DT_INIT` | 将调用转交给 FUN\_00010ef0，不传入参数。 | 已注释 | — |
| [0x109d4](0x109d4.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x109e0](0x109e0.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x109f8](0x109f8.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x10a04](0x10a04.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x10a10](0x10a10.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x10a1c](0x10a1c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10a28](0x10a28.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x10a34](0x10a34.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x10a40](0x10a40.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x10a4c](0x10a4c.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x10a58](0x10a58.c) | `<EXTERNAL>::audio::SPAudioRecord::destroy` | 通过过程链接表转发对 audio::SPAudioRecord::destroy 的调用。 | 已注释 | — |
| [0x10a64](0x10a64.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x10a70](0x10a70.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x10a7c](0x10a7c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10a88](0x10a88.c) | `<EXTERNAL>::audio::SPAudioTrack::create` | 通过过程链接表转发对 audio::SPAudioTrack::create 的调用。 | 已注释 | — |
| [0x10a94](0x10a94.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x10aa0](0x10aa0.c) | `<EXTERNAL>::audio::SPAudioSetting::destroy` | 通过过程链接表转发对 audio::SPAudioSetting::destroy 的调用。 | 已注释 | — |
| [0x10aac](0x10aac.c) | `<EXTERNAL>::audio::SPAudioRecord::create` | 通过过程链接表转发对 audio::SPAudioRecord::create 的调用。 | 已注释 | — |
| [0x10ab8](0x10ab8.c) | `<EXTERNAL>::audio::SPAudioTrack::destroy` | 通过过程链接表转发对 audio::SPAudioTrack::destroy 的调用。 | 已注释 | — |
| [0x10ac4](0x10ac4.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10ad0](0x10ad0.c) | `<EXTERNAL>::audio::SPAudioSetting::createSource` | 通过过程链接表转发对 audio::SPAudioSetting::createSource 的调用。 | 已注释 | — |
| [0x10adc](0x10adc.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10ae8](0x10ae8.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x10af4](0x10af4.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10b00](0x10b00.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10b0c](0x10b0c.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x10b18](0x10b18.c) | `FUN_00010b18` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 audio::SPAudioSetting::createSource、audio::SPAudioTrack::create、printf、setOutPutSource、puts，使用字符串 "trksrc1"，并访问全局量 DAT\_000220a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ec0](0x10ec0.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10ef0](0x10ef0.c) | `FUN_00010ef0` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10f14](0x10f14.c) | `FUN_00010f14` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f38](0x10f38.c) | `FUN_00010f38` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f64](0x10f64.c) | `_FINI_0` | ELF 退出清理，0x22088 标记非零时直接返回，否则调用 0x10f14 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10f7c](0x10f7c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f80](0x10f80.c) | `FUN_00010f80` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10fc4](0x10fc4.c) | `FUN_00010fc4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00010f80、puts、sem\_post、\_\_errno\_location、printf，使用字符串 "uplink"，并访问全局量 DAT\_0002208c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x111fc](0x111fc.c) | `FUN_000111fc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11240](0x11240.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
