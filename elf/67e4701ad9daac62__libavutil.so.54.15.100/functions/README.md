<!-- index_readmes.py -->

# libavutil.so.54.15.100 · ARM:LE:32:v8 · 67e4701ad9da 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 550 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 7 · 已判定 3 · 待运行验证 4

建议从 0x17ba0 → 0x18568 → 0x18600 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x17800–0x3ec34](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x17800](0x17800.c) | `_DT_INIT` | 将调用转交给 FUN\_00018c50，不传入参数。 | 已注释 | — |
| [0x17824](0x17824.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x17840](0x17840.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x1784c](0x1784c.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x17858](0x17858.c) | `<EXTERNAL>::pthread_cond_broadcast` | 通过过程链接表转发对 pthread\_cond\_broadcast 的调用。 | 已注释 | — |
| [0x17864](0x17864.c) | `<EXTERNAL>::gmtime_r` | 通过过程链接表转发对 gmtime\_r 的调用。 | 已注释 | — |
| [0x17870](0x17870.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1787c](0x1787c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x17888](0x17888.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x17894](0x17894.c) | `<EXTERNAL>::strcspn` | 通过过程链接表转发对 strcspn 的调用。 | 已注释 | — |
| [0x178a0](0x178a0.c) | `<EXTERNAL>::trunc` | 通过过程链接表转发对 trunc 的调用。 | 已注释 | — |
| [0x178ac](0x178ac.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x178b8](0x178b8.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x178c4](0x178c4.c) | `<EXTERNAL>::mktime` | 通过过程链接表转发对 mktime 的调用。 | 已注释 | — |
| [0x178d0](0x178d0.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x178dc](0x178dc.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x178e0](0x178e0.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x178ec](0x178ec.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x178f8](0x178f8.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x17904](0x17904.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x17914](0x17914.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x17920](0x17920.c) | `<EXTERNAL>::mmap64` | 通过过程链接表转发对 mmap64 的调用。 | 已注释 | — |
| [0x1792c](0x1792c.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x17938](0x17938.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x17944](0x17944.c) | `<EXTERNAL>::pow` | 通过过程链接表转发对 pow 的调用。 | 已注释 | — |
| [0x17950](0x17950.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x1795c](0x1795c.c) | `<EXTERNAL>::sincos` | 通过过程链接表转发对 sincos 的调用。 | 已注释 | — |
| [0x17968](0x17968.c) | `<EXTERNAL>::llrint` | 通过过程链接表转发对 llrint 的调用。 | 已注释 | — |
| [0x17974](0x17974.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x17980](0x17980.c) | `<EXTERNAL>::sysconf` | 通过过程链接表转发对 sysconf 的调用。 | 已注释 | — |
| [0x1799c](0x1799c.c) | `<EXTERNAL>::localtime_r` | 通过过程链接表转发对 localtime\_r 的调用。 | 已注释 | — |
| [0x179a8](0x179a8.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x179b4](0x179b4.c) | `<EXTERNAL>::__fxstat64` | 通过过程链接表转发对 \_\_fxstat64 的调用。 | 已注释 | — |
| [0x179c0](0x179c0.c) | `<EXTERNAL>::hypot` | 通过过程链接表转发对 hypot 的调用。 | 已注释 | — |
| [0x179cc](0x179cc.c) | `<EXTERNAL>::strtoll` | 通过过程链接表转发对 strtoll 的调用。 | 已注释 | — |
| [0x179d8](0x179d8.c) | `<EXTERNAL>::log` | 通过过程链接表转发对 log 的调用。 | 已注释 | — |
| [0x179e4](0x179e4.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x179f0](0x179f0.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x179fc](0x179fc.c) | `<EXTERNAL>::floor` | 通过过程链接表转发对 floor 的调用。 | 已注释 | — |
| [0x17a08](0x17a08.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x17a14](0x17a14.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x17a20](0x17a20.c) | `<EXTERNAL>::mkstemp64` | 通过过程链接表转发对 mkstemp64 的调用。 | 已注释 | — |
| [0x17a2c](0x17a2c.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x17a44](0x17a44.c) | `<EXTERNAL>::clock` | 通过过程链接表转发对 clock 的调用。 | 已注释 | — |
| [0x17a50](0x17a50.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x17a5c](0x17a5c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x17a68](0x17a68.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x17a74](0x17a74.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x17a80](0x17a80.c) | `<EXTERNAL>::posix_memalign` | 通过过程链接表转发对 posix\_memalign 的调用。 | 已注释 | — |
| [0x17a8c](0x17a8c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x17a98](0x17a98.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x17aa4](0x17aa4.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x17ab4](0x17ab4.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x17ac0](0x17ac0.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x17acc](0x17acc.c) | `<EXTERNAL>::ceil` | 通过过程链接表转发对 ceil 的调用。 | 已注释 | — |
| [0x17ad8](0x17ad8.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x17ae4](0x17ae4.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x17ae8](0x17ae8.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x17af4](0x17af4.c) | `<EXTERNAL>::fcntl64` | 通过过程链接表转发对 fcntl64 的调用。 | 已注释 | — |
| [0x17b00](0x17b00.c) | `<EXTERNAL>::__xpg_strerror_r` | 通过过程链接表转发对 \_\_xpg\_strerror\_r 的调用。 | 已注释 | — |
| [0x17b0c](0x17b0c.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x17b18](0x17b18.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x17b24](0x17b24.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x17b30](0x17b30.c) | `<EXTERNAL>::isatty` | 通过过程链接表转发对 isatty 的调用。 | 已注释 | — |
| [0x17b4c](0x17b4c.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x17b58](0x17b58.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x17b64](0x17b64.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x17b70](0x17b70.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x17b7c](0x17b7c.c) | `<EXTERNAL>::exp` | 通过过程链接表转发对 exp 的调用。 | 已注释 | — |
| [0x17b88](0x17b88.c) | `<EXTERNAL>::atan2` | 通过过程链接表转发对 atan2 的调用。 | 已注释 | — |
| [0x17b94](0x17b94.c) | `<EXTERNAL>::strspn` | 通过过程链接表转发对 strspn 的调用。 | 已注释 | — |
| [0x17ba0](0x17ba0.c) | `av_blowfish_init` | 实现 av\_blowfish\_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、av\_blowfish\_crypt\_ecb，操作全局量 DAT\_0003ee64、DAT\_0003ee1c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17c54](0x17c54.c) | `FUN_00017c54` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00040290、DAT\_0003fe90，根据条件分支处理，读写参数对象字段，使用常量 0xffffff、0xffff。 | 已确认（静态）、重点复核 | — |
| [0x18568](0x18568.c) | `av_cast5_init` | 实现 av\_cast5\_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、FUN\_00017c54，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18600](0x18600.c) | `avpriv_float_dsp_init` | 实现 avpriv\_float\_dsp\_init：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_0002048c\_1、LAB\_000204a8\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18668](0x18668.c) | `avpriv_float_dsp_alloc` | 实现 avpriv\_float\_dsp\_alloc：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、avpriv\_float\_dsp\_init，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x186a4](0x186a4.c) | `av_lfg_init` | 实现 av\_lfg\_init：初始化、分配或创建对象并建立所需关联；调用 av\_md5\_sum，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x186f8](0x186f8.c) | `avpriv_init_lls` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1872c](0x1872c.c) | `av_ripemd_init` | 实现 av\_ripemd\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x100、0x67452301、0xefcdab89，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x188b4](0x188b4.c) | `av_sha_init` | 实现 av\_sha\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xc1059ed8、0x367cd507、0x2fa71，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x189d0](0x189d0.c) | `av_sha512_init` | 实现 av\_sha512\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x180、0xc1059ed8、0xcbbb9d5d，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18c50](0x18c50.c) | `FUN_00018c50` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x18c74](0x18c74.c) | `FUN_00018c74` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18ca0](0x18ca0.c) | `FUN_00018ca0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18cd4](0x18cd4.c) | `_FINI_0` | ELF 退出清理，0x5a1c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1787c 调用 \_\_cxa\_finalize，再调用 0x18c74 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x18d14](0x18d14.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18d18](0x18d18.c) | `av_adler32_update` | 实现 av\_adler32\_update：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0xfff1。 | 已确认（静态）、重点复核 | — |
| [0x18da8](0x18da8.c) | `FUN_00018da8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18e14](0x18e14.c) | `FUN_00018e14` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x200、0x300。 | 已确认（静态）、重点复核 | — |
| [0x18e8c](0x18e8c.c) | `av_aes_alloc` | 将调用转交给 av\_mallocz。 | 已注释 | — |
| [0x18e94](0x18e94.c) | `av_aes_crypt` | 实现 av\_aes\_crypt：处理相关业务逻辑；调用 FUN\_00018da8，操作全局量 DAT\_0005b3cc、DAT\_0005b7cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19258](0x19258.c) | `av_aes_init` | 实现 av\_aes\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_00018e14、memcpy、FUN\_00018da8，操作全局量 DAT\_0005c3c8、DAT\_0005a1cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x196b4](0x196b4.c) | `av_audio_fifo_free` | 实现 av\_audio\_fifo\_free：清理、释放相关资源或注销对象；调用 av\_free、av\_fifo\_free，操作全局量 LAB\_000196da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x196fc](0x196fc.c) | `av_audio_fifo_alloc` | 实现 av\_audio\_fifo\_alloc：初始化、分配或创建对象并建立所需关联；调用 av\_samples\_get\_buffer\_size、av\_mallocz、FUN\_0003e3d0、av\_sample\_fmt\_is\_planar、av\_fifo\_alloc，操作全局量 LAB\_0001978a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x197b4](0x197b4.c) | `av_audio_fifo_realloc` | 实现 av\_audio\_fifo\_realloc：处理相关业务逻辑；调用 av\_samples\_get\_buffer\_size、av\_fifo\_realloc2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19800](0x19800.c) | `av_audio_fifo_read` | 实现 av\_audio\_fifo\_read：查询、读取或获取所需数据；调用 av\_fifo\_generic\_read，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19864](0x19864.c) | `av_audio_fifo_drain` | 实现 av\_audio\_fifo\_drain：处理相关业务逻辑；调用 av\_fifo\_drain，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x198ac](0x198ac.c) | `av_audio_fifo_reset` | 实现 av\_audio\_fifo\_reset：清理、释放相关资源或注销对象；调用 av\_fifo\_reset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x198d0](0x198d0.c) | `av_audio_fifo_size` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x198d4](0x198d4.c) | `av_audio_fifo_space` | 返回表达式 \*(int \*)(param\_1 + 0xc) - \*(int \*)(param\_1 + 8) 的值。 | 已注释 | — |
| [0x198dc](0x198dc.c) | `av_audio_fifo_write` | 实现 av\_audio\_fifo\_write：设置、写入或发送数据；调用 av\_audio\_fifo\_space、av\_audio\_fifo\_size、av\_audio\_fifo\_realloc、av\_fifo\_generic\_write，操作全局量 LAB\_000198ee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19964](0x19964.c) | `av_strstart` | 实现 av\_strstart：处理相关业务逻辑；操作全局量 LAB\_00019982，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x199b0](0x199b0.c) | `av_stristart` | 实现 av\_stristart：处理相关业务逻辑；操作全局量 LAB\_000199e2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19a04](0x19a04.c) | `av_stristr` | 实现 av\_stristr：处理相关业务逻辑；调用 av\_stristart，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19a28](0x19a28.c) | `av_strnstr` | 实现 av\_strnstr：处理相关业务逻辑；调用 strlen、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19a64](0x19a64.c) | `av_strlcpy` | 实现 av\_strlcpy：处理相关业务逻辑；调用 strlen，操作全局量 LAB\_00019a90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19aac](0x19aac.c) | `av_strlcat` | 实现 av\_strlcat：处理相关业务逻辑；调用 strlen、av\_strlcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19ad8](0x19ad8.c) | `av_strlcatf` | 实现 av\_strlcatf：处理相关业务逻辑；调用 strlen、vsnprintf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19b10](0x19b10.c) | `av_asprintf` | 实现 av\_asprintf：处理相关业务逻辑；调用 vsnprintf、av\_malloc、av\_freep，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19b60](0x19b60.c) | `av_d2str` | 实现 av\_d2str：处理相关业务逻辑；调用 av\_malloc、snprintf，使用字符串 "%f"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19b94](0x19b94.c) | `av_get_token` | 实现 av\_get\_token：查询、读取或获取所需数据；调用 strlen、av\_malloc、strspn，使用字符串 " \\t"，并访问全局量 LAB\_00019bda，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19c60](0x19c60.c) | `av_strtok` | 实现 av\_strtok：处理相关业务逻辑；调用 strspn、strcspn，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19cac](0x19cac.c) | `av_strcasecmp` | 实现 av\_strcasecmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19ce8](0x19ce8.c) | `av_strncasecmp` | 实现 av\_strncasecmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19d2c](0x19d2c.c) | `av_basename` | 实现 av\_basename：处理相关业务逻辑；调用 strrchr，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19d40](0x19d40.c) | `av_dirname` | 实现 av\_dirname：处理相关业务逻辑；调用 strrchr，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19d60](0x19d60.c) | `av_escape` | 实现 av\_escape：处理相关业务逻辑；调用 av\_bprint\_init、av\_bprint\_escape、av\_bprint\_finalize，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19db8](0x19db8.c) | `av_isdigit` | 返回表达式 param\_1 - 0x30U &lt; 10 的值。 | 已注释 | — |
| [0x19dc4](0x19dc4.c) | `av_isgraph` | 返回表达式 param\_1 - 0x21U &lt; 0x5e 的值。 | 已注释 | — |
| [0x19dd0](0x19dd0.c) | `av_isspace` | 实现 av\_isspace：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19de4](0x19de4.c) | `av_isxdigit` | 实现 av\_isxdigit：处理相关业务逻辑；调用 av\_isdigit，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19e10](0x19e10.c) | `av_match_name` | 实现 av\_match\_name：检查条件或比较数据并返回判断结果；调用 strlen、strchr、av\_strncasecmp、av\_strcasecmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19e5c](0x19e5c.c) | `av_utf8_decode` | 实现 av\_utf8\_decode：中止执行流程或报告断言失败；调用 av\_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_00019f0c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a054](0x1a054.c) | `av_match_list` | 实现 av\_match\_list：检查条件或比较数据并返回判断结果；调用 strchr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a0ec](0x1a0ec.c) | `av_base64_decode` | 实现 av\_base64\_decode：解析输入并执行相应处理流程；操作全局量 DAT\_0003ecd8、LAB\_0001a166，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a22c](0x1a22c.c) | `av_base64_encode` | 实现 av\_base64\_encode：转换、编码或序列化数据；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB\_0001a2e6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a300](0x1a300.c) | `av_blowfish_crypt_ecb` | 实现 av\_blowfish\_crypt\_ecb：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffff、0x112、0xffff。 | 已确认（静态）、重点复核 | — |
| [0x1aa64](0x1aa64.c) | `av_blowfish_crypt` | 实现 av\_blowfish\_crypt：处理相关业务逻辑；调用 av\_blowfish\_crypt\_ecb，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ac2c](0x1ac2c.c) | `av_bprint_init` | 实现 av\_bprint\_init：初始化、分配或创建对象并建立所需关联；调用 av\_realloc、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1acac](0x1acac.c) | `av_bprint_init_for_buffer` | 实现 av\_bprint\_init\_for\_buffer：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1acbc](0x1acbc.c) | `av_bprintf` | 实现 av\_bprintf：处理相关业务逻辑；调用 vsnprintf、av\_realloc、memcpy，操作全局量 LAB\_0001ad7c、LAB\_0001ad80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1adac](0x1adac.c) | `av_vbprintf` | 实现 av\_vbprintf：处理相关业务逻辑；调用 vsnprintf、av\_realloc、memcpy，操作全局量 LAB\_0001ae66、LAB\_0001ae6a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ae94](0x1ae94.c) | `av_bprint_chars` | 实现 av\_bprint\_chars：处理相关业务逻辑；调用 av\_realloc、memcpy、memset，操作全局量 LAB\_0001af38、LAB\_0001af3e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1af80](0x1af80.c) | `av_bprint_append_data` | 实现 av\_bprint\_append\_data：设置、写入或发送数据；调用 av\_realloc、memcpy，操作全局量 LAB\_0001b024、LAB\_0001b02a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b06c](0x1b06c.c) | `av_bprint_strftime` | 实现 av\_bprint\_strftime：处理相关业务逻辑；调用 strlen、strftime、av\_realloc、av\_bprintf、memset，使用字符串 "\[truncated strftime output\]"，并访问全局量 LAB\_0001b13a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b1f0](0x1b1f0.c) | `av_bprint_get_buffer` | 实现 av\_bprint\_get\_buffer：查询、读取或获取所需数据；调用 av\_realloc、memcpy，操作全局量 LAB\_0001b20e、LAB\_0001b29a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b2a8](0x1b2a8.c) | `av_bprint_clear` | 实现 av\_bprint\_clear：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b2b8](0x1b2b8.c) | `av_bprint_finalize` | 实现 av\_bprint\_finalize：清理、释放相关资源或注销对象；调用 av\_freep、av\_malloc、memcpy、av\_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b320](0x1b320.c) | `av_bprint_escape` | 实现 av\_bprint\_escape：处理相关业务逻辑；调用 strchr、av\_bprint\_chars、av\_bprintf，使用字符串 "\\'\\\\"，并访问全局量 LAB\_0001b55e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b5e0](0x1b5e0.c) | `av_buffer_default_free` | 将调用转交给 av\_free。 | 已注释 | — |
| [0x1b5e8](0x1b5e8.c) | `FUN_0001b5e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b658](0x1b658.c) | `av_buffer_create` | 实现 av\_buffer\_create：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、av\_freep，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b6c8](0x1b6c8.c) | `av_buffer_alloc` | 实现 av\_buffer\_alloc：初始化、分配或创建对象并建立所需关联；调用 av\_malloc、av\_buffer\_create、av\_freep，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b70c](0x1b70c.c) | `av_buffer_allocz` | 实现 av\_buffer\_allocz：处理相关业务逻辑；调用 av\_buffer\_alloc、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b728](0x1b728.c) | `av_buffer_ref` | 实现 av\_buffer\_ref：处理相关业务逻辑；调用 av\_mallocz、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b75c](0x1b75c.c) | `av_buffer_unref` | 实现 av\_buffer\_unref：处理相关业务逻辑；调用 av\_freep、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b7a4](0x1b7a4.c) | `av_buffer_is_writable` | 实现 av\_buffer\_is\_writable：检查条件或比较数据并返回判断结果；调用 DataMemoryBarrier，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b7c8](0x1b7c8.c) | `av_buffer_get_opaque` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0x10) 的值。 | 已注释 | — |
| [0x1b7d0](0x1b7d0.c) | `av_buffer_get_ref_count` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 8) 的值。 | 已注释 | — |
| [0x1b7d8](0x1b7d8.c) | `av_buffer_make_writable` | 实现 av\_buffer\_make\_writable：处理相关业务逻辑；调用 av\_buffer\_is\_writable、av\_buffer\_alloc、memcpy、av\_buffer\_unref，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b814](0x1b814.c) | `av_buffer_realloc` | 实现 av\_buffer\_realloc：处理相关业务逻辑；调用 av\_realloc、av\_buffer\_create、av\_freep、av\_buffer\_is\_writable、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b8dc](0x1b8dc.c) | `av_buffer_pool_init` | 实现 av\_buffer\_pool\_init：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、pthread\_mutex\_init、DataMemoryBarrier，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b91c](0x1b91c.c) | `av_buffer_pool_uninit` | 实现 av\_buffer\_pool\_uninit：清理、释放相关资源或注销对象；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、av\_freep、pthread\_mutex\_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b980](0x1b980.c) | `av_buffer_pool_get` | 实现 av\_buffer\_pool\_get：查询、读取或获取所需数据；调用 pthread\_mutex\_lock、av\_mallocz、av\_buffer\_unref、av\_buffer\_create、pthread\_mutex\_unlock，操作全局量 LAB\_0001b9aa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ba20](0x1ba20.c) | `av_cast5_alloc` | 将调用转交给 av\_mallocz。 | 已注释 | — |
| [0x1ba28](0x1ba28.c) | `av_cast5_crypt` | 实现 av\_cast5\_crypt：处理相关业务逻辑；操作全局量 DAT\_00040e90、DAT\_00041290，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c438](0x1c438.c) | `av_get_channel_layout_nb_channels` | 实现 av\_get\_channel\_layout\_nb\_channels：查询、读取或获取所需数据；使用常量 0x55555555、0x33333333、0xf0f0f0f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c494](0x1c494.c) | `av_bprint_channel_layout` | 实现 av\_bprint\_channel\_layout：处理相关业务逻辑；调用 av\_get\_channel\_layout\_nb\_channels、av\_bprintf，使用字符串 "%d channels"，并访问全局量 DAT\_00057660，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c5b0](0x1c5b0.c) | `av_get_channel_layout_string` | 实现 av\_get\_channel\_layout\_string：查询、读取或获取所需数据；调用 av\_bprint\_init\_for\_buffer、av\_bprint\_channel\_layout。 | 已确认（静态）、重点复核 | — |
| [0x1c5dc](0x1c5dc.c) | `av_get_default_channel_layout` | 实现 av\_get\_default\_channel\_layout：查询、读取或获取所需数据；操作全局量 DAT\_00057674、DAT\_00057668，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c618](0x1c618.c) | `FUN_0001c618` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp、strtol、av\_get\_default\_channel\_layout、av\_log，使用字符串 "mono"，并访问全局量 LAB\_0001c764，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c7f4](0x1c7f4.c) | `av_get_channel_layout` | 将调用转交给 FUN\_0001c618。 | 已注释 | — |
| [0x1c7fc](0x1c7fc.c) | `av_get_channel_layout_channel_index` | 实现 av\_get\_channel\_layout\_channel\_index：查询、读取或获取所需数据；调用 av\_get\_channel\_layout\_nb\_channels，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c834](0x1c834.c) | `av_get_channel_name` | 实现 av\_get\_channel\_name：查询、读取或获取所需数据；调用 av\_get\_channel\_layout\_nb\_channels，操作全局量 DAT\_00057810，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c88c](0x1c88c.c) | `av_get_channel_description` | 实现 av\_get\_channel\_description：查询、读取或获取所需数据；调用 av\_get\_channel\_layout\_nb\_channels，使用字符串 "front left"，并访问全局量 DAT\_00057814，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c8f0](0x1c8f0.c) | `av_channel_layout_extract_channel` | 实现 av\_channel\_layout\_extract\_channel：查询、读取或获取所需数据；调用 av\_get\_channel\_layout\_nb\_channels，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c960](0x1c960.c) | `av_get_standard_channel_layout` | 实现 av\_get\_standard\_channel\_layout：查询、读取或获取所需数据；操作全局量 DAT\_0005766c、DAT\_00057668，根据条件分支处理，读写参数对象字段，使用常量 0xdfb9b0bb。 | 已确认（静态）、重点复核 | — |
| [0x1c9a4](0x1c9a4.c) | `av_force_cpu_flags` | 实现 av\_force\_cpu\_flags：处理相关业务逻辑；调用 av\_log，使用字符串 "MMX implied by specified flags "，并访问全局量 DAT\_0005c3cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c9e4](0x1c9e4.c) | `av_get_cpu_flags` | 实现 av\_get\_cpu\_flags：查询、读取或获取所需数据；操作全局量 DAT\_0005c3d0、DAT\_0005c3cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c9fc](0x1c9fc.c) | `av_set_cpu_flags_mask` | 实现 av\_set\_cpu\_flags\_mask：设置、写入或发送数据；调用 av\_get\_cpu\_flags，操作全局量 DAT\_0005c3d0、DAT\_0005c3cc。 | 已确认（静态）、重点复核 | — |
| [0x1ca1c](0x1ca1c.c) | `av_parse_cpu_flags` | 实现 av\_parse\_cpu\_flags：解析输入并执行相应处理流程；调用 av\_opt\_eval\_flags，操作全局量 PTR\_s\_cpuflags\_00059df8、DAT\_00057930，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ca50](0x1ca50.c) | `av_parse_cpu_caps` | 实现 av\_parse\_cpu\_caps：解析输入并执行相应处理流程；调用 av\_opt\_eval\_flags，操作全局量 PTR\_s\_cpuflags\_00059e24、DAT\_00057990。 | 已确认（静态）、重点复核 | — |
| [0x1ca7c](0x1ca7c.c) | `av_cpu_count` | 实现 av\_cpu\_count：检查条件或比较数据并返回判断结果；调用 sysconf、av\_log，使用字符串 "detected %d logical cores "，并访问全局量 DAT\_0005c3d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cab0](0x1cab0.c) | `av_crc_init` | 实现 av\_crc\_init：初始化、分配或创建对象并建立所需关联；调用 SBORROW4，操作全局量 LAB\_0001cbbe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1cc14](0x1cc14.c) | `av_crc_get_table` | 实现 av\_crc\_get\_table：查询、读取或获取所需数据；调用 av\_crc\_init，操作全局量 DAT\_0005d3d4、DAT\_00042228，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cc60](0x1cc60.c) | `av_crc` | 实现 av\_crc：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0xfffffffc。 | 已确认（静态）、重点复核 | — |
| [0x1cd1c](0x1cd1c.c) | `FUN_0001cd1c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、VectorAdd、SBORROW4，操作全局量 UNK\_00042290、UNK\_000422c7，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ce90](0x1ce90.c) | `FUN_0001ce90` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 DAT\_000422f8、UNK\_00042337，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d06c](0x1d06c.c) | `FUN_0001d06c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 DAT\_000422f8、UNK\_00042337，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d244](0x1d244.c) | `FUN_0001d244` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ce90、FUN\_0001d06c，操作全局量 LAB\_0001d26e、LAB\_0001d2ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d35c](0x1d35c.c) | `av_des_init` | 实现 av\_des\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_0001cd1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d3c8](0x1d3c8.c) | `av_des_crypt` | 将调用转交给 FUN\_0001d244，不传入参数。 | 已注释 | — |
| [0x1d3e0](0x1d3e0.c) | `av_des_mac` | 将调用转交给 FUN\_0001d244，不传入参数。 | 已注释 | — |
| [0x1d404](0x1d404.c) | `av_dict_count` | 实现 av\_dict\_count：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d40c](0x1d40c.c) | `av_dict_get` | 实现 av\_dict\_get：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d4e4](0x1d4e4.c) | `av_dict_set` | 实现 av\_dict\_set：设置、写入或发送数据；调用 av\_dict\_get、av\_mallocz、av\_realloc、av\_free、av\_strdup，操作全局量 LAB\_0001d50c、LAB\_0001d5c6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d66c](0x1d66c.c) | `av_dict_set_int` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x1d69c](0x1d69c.c) | `av_dict_parse_string` | 实现 av\_dict\_parse\_string：解析输入并执行相应处理流程；调用 av\_get\_token、strspn、av\_freep、av\_dict\_set，操作全局量 LAB\_0001d6d6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d75c](0x1d75c.c) | `av_dict_free` | 实现 av\_dict\_free：清理、释放相关资源或注销对象；调用 av\_free、av\_freep，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d798](0x1d798.c) | `av_dict_copy` | 实现 av\_dict\_copy：复制、移动或整理数据；调用 av\_dict\_get、av\_dict\_set，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d7d4](0x1d7d4.c) | `av_dict_get_string` | 实现 av\_dict\_get\_string：查询、读取或获取所需数据；调用 av\_dict\_count、av\_strdup、av\_bprint\_init、av\_dict\_get、av\_bprint\_append\_data，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d8d8](0x1d8d8.c) | `av_display_rotation_get` | 实现 av\_display\_rotation\_get：查询、读取或获取所需数据；调用 VectorSignedToFloat、hypot、atan2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d990](0x1d990.c) | `av_display_rotation_set` | 实现 av\_display\_rotation\_set：设置、写入或发送数据；调用 sincos，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1da20](0x1da20.c) | `av_display_matrix_flip` | 实现 av\_display\_matrix\_flip：处理相关业务逻辑；操作全局量 LAB\_0001da3c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1daa8](0x1daa8.c) | `av_downmix_info_update_side_data` | 实现 av\_downmix\_info\_update\_side\_data：设置、写入或发送数据；调用 av\_frame\_get\_side\_data、av\_frame\_new\_side\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dac8](0x1dac8.c) | `av_strerror` | 实现 av\_strerror：处理相关业务逻辑；调用 av\_strlcpy、\_\_xpg\_strerror\_r、snprintf，使用字符串 "Error number %d occurred"，并访问全局量 DAT\_000579fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1db48](0x1db48.c) | `FUN_0001db48` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffdf。 | 已确认（静态）、重点复核 | — |
| [0x1db90](0x1db90.c) | `FUN_0001db90` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001dc12，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dc70](0x1dc70.c) | `FUN_0001dc70` | 内部函数：作为内部辅助例程执行数据处理；调用 block、exp、NAN、ABS、floor，操作全局量 LAB\_0001e0e8、LAB\_0001ddf2，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e4f4](0x1e4f4.c) | `av_strtod` | 实现 av\_strtod：处理相关业务逻辑；调用 strtoul、VectorUnsignedToFloat、strtod、pow、VectorSignedToFloat，使用字符串 "Invalid chars \\'%s\\' at the end of expression…"，并访问全局量 LAB\_0001e542，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e5f4](0x1e5f4.c) | `av_expr_free` | 实现 av\_expr\_free：清理、释放相关资源或注销对象；调用 av\_freep，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e628](0x1e628.c) | `FUN_0001e628` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001f280、av\_expr\_free、av\_mallocz，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e6d8](0x1e6d8.c) | `FUN_0001e6d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001e628、av\_expr\_free、av\_mallocz，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e7a0](0x1e7a0.c) | `FUN_0001e7a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_mallocz、av\_strtod、strlen、strchr、av\_log，使用字符串 "Undefined constant or missing \\'(\\' in \\'%s\\'…"，并访问全局量 LAB\_0001e83c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f0e8](0x1f0e8.c) | `FUN_0001f0e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strtod、FUN\_0001e7a0、VectorSignedToFloat、av\_expr\_free、av\_mallocz，操作全局量 LAB\_0001f12a、LAB\_0001f13e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f280](0x1f280.c) | `FUN_0001f280` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001f0e8、av\_expr\_free、av\_mallocz，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f33c](0x1f33c.c) | `av_expr_parse` | 实现 av\_expr\_parse：解析输入并执行相应处理流程；调用 strlen、av\_malloc、av\_isspace、FUN\_0001e6d8、FUN\_0001db90，使用字符串 "Invalid chars \\'%s\\' at the end of expression…"，并访问全局量 LAB\_0001f3a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f450](0x1f450.c) | `av_expr_eval` | 实现 av\_expr\_eval：处理相关业务逻辑；调用 block、FUN\_0001dc70、exp、NAN、ABS，操作全局量 LAB\_0001f906、LAB\_0001f5f8，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1fd24](0x1fd24.c) | `av_expr_parse_and_eval` | 实现 av\_expr\_parse\_and\_eval：解析输入并执行相应处理流程；调用 av\_expr\_parse、av\_expr\_eval、av\_expr\_free、NAN，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fd94](0x1fd94.c) | `av_fifo_free` | 实现 av\_fifo\_free：清理、释放相关资源或注销对象；调用 av\_freep、av\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fdac](0x1fdac.c) | `av_fifo_freep` | 实现 av\_fifo\_freep：处理相关业务逻辑；调用 av\_fifo\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fdc0](0x1fdc0.c) | `av_fifo_reset` | 实现 av\_fifo\_reset：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x1fdd0](0x1fdd0.c) | `av_fifo_alloc_array` | 实现 av\_fifo\_alloc\_array：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003e158、av\_malloc、av\_mallocz、av\_free、av\_fifo\_reset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fe18](0x1fe18.c) | `av_fifo_alloc` | 实现 av\_fifo\_alloc：初始化、分配或创建对象并建立所需关联；调用 av\_malloc、av\_mallocz、av\_free、av\_fifo\_reset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fe48](0x1fe48.c) | `av_fifo_size` | 返回表达式 \*(int \*)(param\_1 + 0x14) - \*(int \*)(param\_1 + 0x10) 的值。 | 已注释 | — |
| [0x1fe50](0x1fe50.c) | `av_fifo_space` | 实现 av\_fifo\_space：处理相关业务逻辑；调用 av\_fifo\_size，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fe60](0x1fe60.c) | `av_fifo_generic_write` | 实现 av\_fifo\_generic\_write：设置、写入或发送数据；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fedc](0x1fedc.c) | `av_fifo_drain` | 实现 av\_fifo\_drain：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ff08](0x1ff08.c) | `av_fifo_generic_read` | 实现 av\_fifo\_generic\_read：查询、读取或获取所需数据；调用 memcpy、av\_fifo\_drain，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ff64](0x1ff64.c) | `av_fifo_realloc2` | 实现 av\_fifo\_realloc2：处理相关业务逻辑；调用 av\_fifo\_size、av\_fifo\_alloc、av\_fifo\_generic\_read、av\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ffc4](0x1ffc4.c) | `av_fifo_grow` | 实现 av\_fifo\_grow：处理相关业务逻辑；调用 av\_fifo\_size、CARRY4、av\_fifo\_realloc2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20004](0x20004.c) | `av_file_map` | 实现 av\_file\_map：处理相关业务逻辑；调用 avpriv\_open、\_\_errno\_location、av\_strerror、av\_log、\_\_fxstat64，使用字符串 "Cannot read file \\'%s\\': %s "，并访问全局量 DAT\_00059e7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2011c](0x2011c.c) | `av_file_unmap` | 调用 munmap 并返回其结果。 | 已注释 | — |
| [0x20120](0x20120.c) | `av_tempfile` | 实现 av\_tempfile：处理相关业务逻辑；调用 strlen、av\_malloc、av\_log、snprintf、mkstemp64，使用字符串 "ff\_tempfile: Cannot allocate file name "，并访问全局量 DAT\_00059e7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x201a4](0x201a4.c) | `avpriv_open` | 实现 avpriv\_open：初始化、分配或创建对象并建立所需关联；调用 open64、fcntl64、av\_log，使用字符串 "Failed to set close on exec "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x201f0](0x201f0.c) | `av_fopen_utf8` | 实现 av\_fopen\_utf8：处理相关业务逻辑；调用 \_\_errno\_location、avpriv\_open、fdopen，操作全局量 LAB\_00020208，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20254](0x20254.c) | `FUN_00020254` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x203a0](0x203a0.c) | `FUN_000203a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x40000000。 | 已确认（静态）、重点复核 | — |
| [0x2042c](0x2042c.c) | `avpriv_alloc_fixed_dsp` | 实现 avpriv\_alloc\_fixed\_dsp：初始化、分配或创建对象并建立所需关联；调用 av\_malloc。 | 已确认（静态）、重点复核 | — |
| [0x20588](0x20588.c) | `avpriv_scalarproduct_float_c` | 实现 avpriv\_scalarproduct\_float\_c：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x205ac](0x205ac.c) | `av_frame_get_best_effort_timestamp` | 读取并返回 param\_1 偏移 0x1b0 处的字段。 | 已注释 | — |
| [0x205b4](0x205b4.c) | `av_frame_set_best_effort_timestamp` | 实现 av\_frame\_set\_best\_effort\_timestamp：设置、写入或发送数据；读写参数对象字段，使用常量 0x1b0、0x1b4。 | 已确认（静态）、重点复核 | — |
| [0x205bc](0x205bc.c) | `av_frame_get_pkt_duration` | 读取并返回 param\_1 偏移 0x1c0 处的字段。 | 已注释 | — |
| [0x205c4](0x205c4.c) | `av_frame_set_pkt_duration` | 实现 av\_frame\_set\_pkt\_duration：设置、写入或发送数据；读写参数对象字段，使用常量 0x1c0、0x1c4。 | 已确认（静态）、重点复核 | — |
| [0x205cc](0x205cc.c) | `av_frame_get_pkt_pos` | 读取并返回 param\_1 偏移 0x1b8 处的字段。 | 已注释 | — |
| [0x205d4](0x205d4.c) | `av_frame_set_pkt_pos` | 实现 av\_frame\_set\_pkt\_pos：设置、写入或发送数据；读写参数对象字段，使用常量 0x1b8、0x1bc。 | 已确认（静态）、重点复核 | — |
| [0x205dc](0x205dc.c) | `av_frame_get_channel_layout` | 读取并返回 param\_1 偏移 0x160 处的字段。 | 已注释 | — |
| [0x205e4](0x205e4.c) | `av_frame_set_channel_layout` | 实现 av\_frame\_set\_channel\_layout：设置、写入或发送数据；读写参数对象字段，使用常量 0x160、0x164。 | 已确认（静态）、重点复核 | — |
| [0x205ec](0x205ec.c) | `av_frame_get_channels` | 读取并返回 param\_1 偏移 0x1d0 处的字段。 | 已注释 | — |
| [0x205f4](0x205f4.c) | `av_frame_set_channels` | 将 param\_2 写入 param\_1 偏移 0x1d0 处的字段。 | 已注释 | — |
| [0x205fc](0x205fc.c) | `av_frame_get_sample_rate` | 读取并返回 param\_1 偏移 0x158 处的字段。 | 已注释 | — |
| [0x20604](0x20604.c) | `av_frame_set_sample_rate` | 将 param\_2 写入 param\_1 偏移 0x158 处的字段。 | 已注释 | — |
| [0x2060c](0x2060c.c) | `av_frame_get_metadata` | 读取并返回 param\_1 偏移 0x1c8 处的字段。 | 已注释 | — |
| [0x20614](0x20614.c) | `av_frame_set_metadata` | 将 param\_2 写入 param\_1 偏移 0x1c8 处的字段。 | 已注释 | — |
| [0x2061c](0x2061c.c) | `av_frame_get_decode_error_flags` | 读取并返回 param\_1 偏移 0x1cc 处的字段。 | 已注释 | — |
| [0x20624](0x20624.c) | `av_frame_set_decode_error_flags` | 将 param\_2 写入 param\_1 偏移 0x1cc 处的字段。 | 已注释 | — |
| [0x2062c](0x2062c.c) | `av_frame_get_pkt_size` | 读取并返回 param\_1 偏移 0x1d4 处的字段。 | 已注释 | — |
| [0x20634](0x20634.c) | `av_frame_set_pkt_size` | 将 param\_2 写入 param\_1 偏移 0x1d4 处的字段。 | 已注释 | — |
| [0x2063c](0x2063c.c) | `av_frame_get_colorspace` | 读取并返回 param\_1 偏移 0x1a8 处的字段。 | 已注释 | — |
| [0x20644](0x20644.c) | `av_frame_set_colorspace` | 将 param\_2 写入 param\_1 偏移 0x1a8 处的字段。 | 已注释 | — |
| [0x2064c](0x2064c.c) | `av_frame_get_color_range` | 读取并返回 param\_1 偏移 0x19c 处的字段。 | 已注释 | — |
| [0x20654](0x20654.c) | `av_frame_set_color_range` | 将 param\_2 写入 param\_1 偏移 0x19c 处的字段。 | 已注释 | — |
| [0x2065c](0x2065c.c) | `avpriv_frame_get_metadatap` | 返回表达式 param\_1 + 0x1c8 的值。 | 已注释 | — |
| [0x20664](0x20664.c) | `av_frame_set_qp_table` | 实现 av\_frame\_set\_qp\_table：设置、写入或发送数据；调用 av\_buffer\_unref，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20688](0x20688.c) | `av_frame_get_qp_table` | 实现 av\_frame\_get\_qp\_table：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x1d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x206a8](0x206a8.c) | `av_get_colorspace_name` | 实现 av\_get\_colorspace\_name：查询、读取或获取所需数据；操作全局量 DAT\_00057b80，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x206c0](0x206c0.c) | `av_frame_alloc` | 实现 av\_frame\_alloc：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、av\_freep、memset、av\_frame\_set\_best\_effort\_timestamp、av\_frame\_set\_pkt\_duration，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2074c](0x2074c.c) | `av_frame_unref` | 实现 av\_frame\_unref：处理相关业务逻辑；调用 av\_freep、av\_dict\_free、av\_buffer\_unref、memset、av\_frame\_set\_best\_effort\_timestamp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20858](0x20858.c) | `av_frame_free` | 实现 av\_frame\_free：清理、释放相关资源或注销对象；调用 av\_frame\_unref、av\_freep，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20874](0x20874.c) | `av_frame_get_buffer` | 实现 av\_frame\_get\_buffer：查询、读取或获取所需数据；调用 av\_sample\_fmt\_is\_planar、av\_get\_channel\_layout\_nb\_channels、av\_samples\_get\_buffer\_size、av\_mallocz、av\_freep，操作全局量 LAB\_00020ac8、LAB\_00020a2a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20b38](0x20b38.c) | `av_frame_move_ref` | 实现 av\_frame\_move\_ref：复制、移动或整理数据；调用 memcpy、memset、av\_freep、av\_frame\_set\_best\_effort\_timestamp、av\_frame\_set\_pkt\_duration，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20bd4](0x20bd4.c) | `av_frame_is_writable` | 实现 av\_frame\_is\_writable：检查条件或比较数据并返回判断结果；调用 av\_buffer\_is\_writable，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20c2c](0x20c2c.c) | `av_frame_get_plane_buffer` | 实现 av\_frame\_get\_plane\_buffer：查询、读取或获取所需数据；调用 av\_sample\_fmt\_is\_planar，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20d3c](0x20d3c.c) | `av_frame_new_side_data` | 实现 av\_frame\_new\_side\_data：初始化、分配或创建对象并建立所需关联；调用 av\_realloc、av\_mallocz、av\_malloc、av\_freep，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20da8](0x20da8.c) | `av_frame_copy_props` | 实现 av\_frame\_copy\_props：复制、移动或整理数据；调用 av\_dict\_copy、av\_frame\_new\_side\_data、av\_freep、av\_dict\_free、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20fa0](0x20fa0.c) | `av_frame_get_side_data` | 实现 av\_frame\_get\_side\_data：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x194。 | 已确认（静态）、重点复核 | — |
| [0x20fd0](0x20fd0.c) | `av_frame_copy` | 实现 av\_frame\_copy：复制、移动或整理数据；调用 av\_sample\_fmt\_is\_planar、av\_samples\_copy、av\_pix\_fmt\_count\_planes、av\_image\_copy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21144](0x21144.c) | `av_frame_ref` | 实现 av\_frame\_ref：处理相关业务逻辑；调用 av\_frame\_copy\_props、av\_frame\_get\_buffer、av\_frame\_copy、av\_buffer\_ref、FUN\_0003e158，操作全局量 LAB\_00021296、LAB\_00021292，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x212d4](0x212d4.c) | `av_frame_clone` | 实现 av\_frame\_clone：复制、移动或整理数据；调用 av\_frame\_alloc、av\_frame\_ref、av\_frame\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21300](0x21300.c) | `av_frame_make_writable` | 实现 av\_frame\_make\_writable：处理相关业务逻辑；调用 av\_frame\_is\_writable、memset、av\_frame\_get\_buffer、av\_frame\_copy、av\_frame\_copy\_props，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x213a8](0x213a8.c) | `av_frame_remove_side_data` | 实现 av\_frame\_remove\_side\_data：清理、释放相关资源或注销对象；调用 av\_freep、av\_dict\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21410](0x21410.c) | `av_frame_side_data_name` | 实现 av\_frame\_side\_data\_name：处理相关业务逻辑；使用字符串 "AVPanScan"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21478](0x21478.c) | `av_hash_names` | 实现 av\_hash\_names：处理相关业务逻辑；操作全局量 DAT\_00057ba4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21490](0x21490.c) | `av_hash_get_name` | 返回表达式 \*(undefined4 \*)(&amp;DAT\_00057ba4 + \*(int \*)(param\_1 + 4) \* 8) 的值。 | 已注释 | — |
| [0x214a0](0x214a0.c) | `av_hash_get_size` | 返回表达式 \*(undefined4 \*)(&amp;DAT\_00057ba8 + \*(int \*)(param\_1 + 4) \* 8) 的值。 | 已注释 | — |
| [0x214b4](0x214b4.c) | `av_hash_alloc` | 实现 av\_hash\_alloc：初始化、分配或创建对象并建立所需关联；调用 av\_strcasecmp、av\_mallocz、av\_md5\_alloc、av\_murmur3\_alloc、av\_ripemd\_alloc，操作全局量 DAT\_00043468、DAT\_00057ba4，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21584](0x21584.c) | `av_hash_init` | 实现 av\_hash\_init：初始化、分配或创建对象并建立所需关联；调用 av\_md5\_init、av\_murmur3\_init、av\_ripemd\_init、av\_sha\_init、av\_sha512\_init，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2161c](0x2161c.c) | `av_hash_update` | 实现 av\_hash\_update：设置、写入或发送数据；调用 av\_md5\_update、av\_murmur3\_update、av\_ripemd\_update、av\_sha\_update、av\_sha512\_update，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x21688](0x21688.c) | `av_hash_final` | 实现 av\_hash\_final：处理相关业务逻辑；调用 av\_md5\_final、av\_murmur3\_final、av\_ripemd\_final、av\_sha\_final、av\_sha512\_final，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x216d4](0x216d4.c) | `av_hash_final_bin` | 实现 av\_hash\_final\_bin：处理相关业务逻辑；调用 av\_hash\_get\_size、av\_hash\_final、memcpy、memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2171c](0x2171c.c) | `av_hash_final_hex` | 实现 av\_hash\_final\_hex：处理相关业务逻辑；调用 av\_hash\_get\_size、av\_hash\_final、snprintf，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21774](0x21774.c) | `av_hash_final_b64` | 实现 av\_hash\_final\_b64：处理相关业务逻辑；调用 av\_hash\_get\_size、av\_hash\_final、av\_base64\_encode、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x217d0](0x217d0.c) | `av_hash_freep` | 实现 av\_hash\_freep：处理相关业务逻辑；调用 av\_freep，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x217e8](0x217e8.c) | `av_hmac_alloc` | 实现 av\_hmac\_alloc：初始化、分配或创建对象并建立所需关联；调用 av\_mallocz、av\_md5\_alloc、av\_free、av\_sha512\_alloc、av\_sha\_alloc，操作全局量 LAB\_0001869e\_1、LAB\_00018698\_1，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x218f4](0x218f4.c) | `av_hmac_free` | 实现 av\_hmac\_free：清理、释放相关资源或注销对象；调用 av\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2190c](0x2190c.c) | `av_hmac_init` | 实现 av\_hmac\_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21990](0x21990.c) | `av_hmac_update` | 通过函数指针 param\_1\[4\] 转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00021994） 按原厂 ELF（Thumb）反汇编至警告点：0x21994: 0x11990 ldr r3, \[r0, #0x10\]；0x11994 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x21998](0x21998.c) | `av_hmac_final` | 实现 av\_hmac\_final：处理相关业务逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21a10](0x21a10.c) | `av_hmac_calc` | 实现 av\_hmac\_calc：处理相关业务逻辑；调用 av\_hmac\_init、av\_hmac\_update、av\_hmac\_final。 | 已确认（静态）、重点复核 | — |
| [0x21a40](0x21a40.c) | `av_image_fill_max_pixsteps` | 实现 av\_image\_fill\_max\_pixsteps：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21b34](0x21b34.c) | `av_image_get_linesize` | 实现 av\_image\_get\_linesize：查询、读取或获取所需数据；调用 av\_pix\_fmt\_desc\_get、av\_image\_fill\_max\_pixsteps、FUN\_0003e3d0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21bb0](0x21bb0.c) | `av_image_fill_linesizes` | 实现 av\_image\_fill\_linesizes：处理相关业务逻辑；调用 av\_pix\_fmt\_desc\_get、av\_image\_fill\_max\_pixsteps、FUN\_0003e3d0，操作全局量 LAB\_00021c10、LAB\_00021c52，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21d24](0x21d24.c) | `av_image_fill_pointers` | 实现 av\_image\_fill\_pointers：处理相关业务逻辑；调用 av\_pix\_fmt\_desc\_get、FUN\_0003e3d0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21e84](0x21e84.c) | `avpriv_set_systematic_pal2` | 实现 avpriv\_set\_systematic\_pal2：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x100、0x10000、0x1000000。 | 已确认（静态）、重点复核 | — |
| [0x21f38](0x21f38.c) | `av_image_check_size` | 实现 av\_image\_check\_size：检查条件或比较数据并返回判断结果；调用 av\_log，使用字符串 "Picture size %ux%u is invalid "，并访问全局量 DAT\_00059ea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21f9c](0x21f9c.c) | `av_image_alloc` | 实现 av\_image\_alloc：初始化、分配或创建对象并建立所需关联；调用 av\_pix\_fmt\_desc\_get、av\_image\_check\_size、av\_image\_fill\_linesizes、av\_image\_fill\_pointers、av\_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22078](0x22078.c) | `av_image_check_sar` | 实现 av\_image\_check\_sar：检查条件或比较数据并返回判断结果；调用 av\_rescale\_rnd，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x220ec](0x220ec.c) | `av_image_copy_plane` | 实现 av\_image\_copy\_plane：中止执行流程或报告断言失败；调用 av\_log、abs、abort、memcpy，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x221a0](0x221a0.c) | `av_image_copy` | 实现 av\_image\_copy：复制、移动或整理数据；调用 av\_pix\_fmt\_desc\_get、av\_image\_copy\_plane、memcpy、av\_image\_get\_linesize、av\_log，使用字符串 "av\_image\_get\_linesize failed "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x222c4](0x222c4.c) | `av_image_fill_arrays` | 实现 av\_image\_fill\_arrays：处理相关业务逻辑；调用 av\_image\_check\_size、av\_image\_fill\_linesizes、av\_image\_fill\_pointers，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2234c](0x2234c.c) | `av_image_get_buffer_size` | 实现 av\_image\_get\_buffer\_size：检查条件或比较数据并返回判断结果；调用 av\_pix\_fmt\_desc\_get、av\_image\_check\_size、av\_image\_fill\_arrays，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2239c](0x2239c.c) | `av_image_copy_to_buffer` | 实现 av\_image\_copy\_to\_buffer：复制、移动或整理数据；调用 av\_pix\_fmt\_desc\_get、av\_image\_get\_buffer\_size、av\_image\_fill\_linesizes、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x224e8](0x224e8.c) | `av_log2` | 返回表达式 0x1f - LZCOUNT(param\_1 \| 1) 的值。 | 已注释 | — |
| [0x224f8](0x224f8.c) | `av_log2_16bit` | 返回表达式 0x1f - LZCOUNT(param\_1 \| 1) 的值。 | 已注释 | — |
| [0x224fc](0x224fc.c) | `av_ctz` | 实现 av\_ctz：处理相关业务逻辑；调用 LZCOUNT，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22508](0x22508.c) | `av_bmg_get` | 实现 av\_bmg\_get：查询、读取或获取所需数据；调用 VectorUnsignedToFloat、NAN、log、SQRT，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22654](0x22654.c) | `avpriv_solve_lls` | 实现 avpriv\_solve\_lls：处理相关业务逻辑；调用 SQRT，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22864](0x22864.c) | `FUN_00022864` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、isatty、strstr、fprintf、fputs，使用字符串 "TERM"，并访问全局量 DAT\_0005a1b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x229e4](0x229e4.c) | `av_log_default_callback` | 实现 av\_log\_default\_callback：输出日志或调试信息；调用 pthread\_mutex\_lock、av\_bprint\_init、av\_bprintf、SBORROW4、av\_vbprintf，使用字符串 "\[%s @ %p\]"，并访问全局量 DAT\_0005a1b8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x22fb8](0x22fb8.c) | `av_default_item_name` | 返回表达式 \*(undefined4 \*)\*param\_1 的值。 | 已注释 | — |
| [0x22fc0](0x22fc0.c) | `av_default_get_category` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0x20) 的值。 | 已注释 | — |
| [0x22fc8](0x22fc8.c) | `av_log_format_line` | 实现 av\_log\_format\_line：转换、编码或序列化数据；调用 av\_bprint\_init、av\_bprintf、av\_vbprintf、snprintf、av\_bprint\_finalize，使用字符串 "\[%s @ %p\]"，并访问全局量 DAT\_000693f0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x23204](0x23204.c) | `av_vlog` | 实现 av\_vlog：处理相关业务逻辑；操作全局量 DAT\_0005a1c0，根据条件分支处理，使用常量 0x00023214。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00023214） 按原厂 ELF（Thumb）反汇编至警告点：0x23214: 0x1320a ldr r4, \[r4\]；0x1320e mov ip, r4；0x13214 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23220](0x23220.c) | `av_log` | 实现 av\_log：输出日志或调试信息；调用 SBORROW4、av\_vlog，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23264](0x23264.c) | `av_log_get_level` | 返回全局数据 DAT\_0005a1b8。 | 已注释 | — |
| [0x23270](0x23270.c) | `av_log_set_level` | 将 param\_1 写入 DAT\_0005a1b8。 | 已注释 | — |
| [0x2327c](0x2327c.c) | `av_log_set_flags` | 将 param\_1 写入 DAT\_000693f0。 | 已注释 | — |
| [0x23288](0x23288.c) | `av_log_get_flags` | 返回全局数据 DAT\_000693f0。 | 已注释 | — |
| [0x23294](0x23294.c) | `av_log_set_callback` | 将 param\_1 写入 DAT\_0005a1c0。 | 已注释 | — |
| [0x232a0](0x232a0.c) | `avpriv_request_sample` | 实现 avpriv\_request\_sample：处理相关业务逻辑；调用 av\_vlog、av\_log，使用字符串 "is not implemented. Update your FFmpeg versio…"。 | 已确认（静态）、重点复核 | — |
| [0x232e0](0x232e0.c) | `avpriv_report_missing_feature` | 实现 avpriv\_report\_missing\_feature：处理相关业务逻辑；调用 av\_vlog、av\_log，使用字符串 "is not implemented. Update your FFmpeg versio…"。 | 已确认（静态）、重点复核 | — |
| [0x23310](0x23310.c) | `FUN_00023310` | 内部函数：中止执行流程或报告断言失败；调用 av\_log、abort，使用字符串 "Assertion %s failed at %s:%d "。 | 已确认（静态）、重点复核 | — |
| [0x23340](0x23340.c) | `av_lzo1x_decode` | 实现 av\_lzo1x\_decode：解析输入并执行相应处理流程；调用 memcpy、av\_memcpy\_backptr，操作全局量 LAB\_000235f4、LAB\_00023380，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23674](0x23674.c) | `av_gcd` | 实现 av\_gcd：处理相关业务逻辑；调用 FUN\_0003e9f8，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x236ac](0x236ac.c) | `av_rescale_rnd` | 实现 av\_rescale\_rnd：处理相关业务逻辑；调用 SBORROW4、FUN\_0003e9f8、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x239ec](0x239ec.c) | `av_rescale` | 将调用转交给 av\_rescale\_rnd，不传入参数。 | 已注释 | — |
| [0x23a04](0x23a04.c) | `av_rescale_q_rnd` | 将调用转交给 av\_rescale\_rnd。 | 已注释 | — |
| [0x23a2c](0x23a2c.c) | `av_rescale_q` | 将调用转交给 av\_rescale\_q\_rnd。 | 已注释 | — |
| [0x23a58](0x23a58.c) | `av_compare_ts` | 实现 av\_compare\_ts：检查条件或比较数据并返回判断结果；调用 SBORROW4、av\_rescale\_rnd，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23b80](0x23b80.c) | `av_compare_mod` | 实现 av\_compare\_mod：检查条件或比较数据并返回判断结果；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23bb4](0x23bb4.c) | `av_rescale_delta` | 实现 av\_rescale\_delta：中止执行流程或报告断言失败；调用 av\_log、abort、SBORROW4、CARRY4、av\_rescale\_q\_rnd，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23d80](0x23d80.c) | `av_add_stable` | 实现 av\_add\_stable：设置、写入或发送数据；调用 av\_mul\_q、FUN\_0003e9f8、SBORROW4、av\_rescale\_q，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23e58](0x23e58.c) | `FUN_00023e58` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xd76aa478、0xe8c7b756、0x1000。 | 已确认（静态）、重点复核 | — |
| [0x24650](0x24650.c) | `av_md5_alloc` | 将调用转交给 av\_mallocz。 | 已注释 | — |
| [0x24658](0x24658.c) | `av_md5_init` | 实现 av\_md5\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x10325476、0x98badcfe、0xefcdab89。 | 已确认（静态）、重点复核 | — |
| [0x2468c](0x2468c.c) | `av_md5_update` | 实现 av\_md5\_update：设置、写入或发送数据；调用 CARRY4、memcpy、FUN\_00023e58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24718](0x24718.c) | `av_md5_final` | 实现 av\_md5\_final：处理相关业务逻辑；调用 av\_md5\_update，操作全局量 DAT\_00043b90，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24794](0x24794.c) | `av_md5_sum` | 实现 av\_md5\_sum：处理相关业务逻辑；调用 av\_md5\_init、av\_md5\_update、av\_md5\_final。 | 已确认（静态）、重点复核 | — |
| [0x247bc](0x247bc.c) | `av_max_alloc` | 将 param\_1 写入 DAT\_0005a1c4。 | 已注释 | — |
| [0x247c8](0x247c8.c) | `av_malloc` | 实现 av\_malloc：初始化、分配或创建对象并建立所需关联；调用 posix\_memalign，操作全局量 DAT\_0005a1c4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24804](0x24804.c) | `av_realloc` | 实现 av\_realloc：处理相关业务逻辑；调用 realloc，操作全局量 DAT\_0005a1c4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2482c](0x2482c.c) | `av_realloc_array` | 实现 av\_realloc\_array：处理相关业务逻辑；调用 FUN\_0003e158、av\_realloc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2485c](0x2485c.c) | `av_free` | 释放堆内存（free）。 | 已注释 | — |
| [0x24860](0x24860.c) | `av_realloc_f` | 实现 av\_realloc\_f：处理相关业务逻辑；调用 FUN\_0003e158、av\_realloc、av\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x248a8](0x248a8.c) | `av_reallocp_array` | 实现 av\_reallocp\_array：处理相关业务逻辑；调用 av\_realloc\_f，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x248d0](0x248d0.c) | `av_freep` | 实现 av\_freep：处理相关业务逻辑；调用 av\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x248e0](0x248e0.c) | `av_reallocp` | 实现 av\_reallocp：处理相关业务逻辑；调用 av\_freep、av\_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2490c](0x2490c.c) | `av_mallocz` | 实现 av\_mallocz：处理相关业务逻辑；调用 av\_malloc、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24924](0x24924.c) | `av_calloc` | 实现 av\_calloc：处理相关业务逻辑；调用 FUN\_0003e158、av\_mallocz，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2494c](0x2494c.c) | `av_strdup` | 实现 av\_strdup：处理相关业务逻辑；调用 strlen、av\_realloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24974](0x24974.c) | `av_strndup` | 实现 av\_strndup：处理相关业务逻辑；调用 memchr、av\_realloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x249a8](0x249a8.c) | `av_memdup` | 实现 av\_memdup：处理相关业务逻辑；调用 av\_malloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x249c8](0x249c8.c) | `av_dynarray_add_nofree` | 实现 av\_dynarray\_add\_nofree：设置、写入或发送数据；调用 av\_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24a10](0x24a10.c) | `av_dynarray_add` | 实现 av\_dynarray\_add：设置、写入或发送数据；调用 av\_realloc、av\_freep，操作全局量 LAB\_00024a42，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24a60](0x24a60.c) | `av_dynarray2_add` | 实现 av\_dynarray2\_add：设置、写入或发送数据；调用 FUN\_0003e158、av\_realloc、av\_freep、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24ad4](0x24ad4.c) | `av_memcpy_backptr` | 实现 av\_memcpy\_backptr：处理相关业务逻辑；调用 memset、memcpy，操作全局量 LAB\_00024b7c、LAB\_00017910，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24c7c](0x24c7c.c) | `av_fast_realloc` | 实现 av\_fast\_realloc：处理相关业务逻辑；调用 av\_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24cac](0x24cac.c) | `av_fast_malloc` | 实现 av\_fast\_malloc：初始化、分配或创建对象并建立所需关联；调用 av\_free、av\_malloc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24ce0](0x24ce0.c) | `av_murmur3_alloc` | 将调用转交给 av\_mallocz。 | 已注释 | — |
| [0x24ce8](0x24ce8.c) | `av_murmur3_init_seeded` | 实现 av\_murmur3\_init\_seeded：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24d04](0x24d04.c) | `av_murmur3_init` | 将调用转交给 av\_murmur3\_init\_seeded。 | 已注释 | — |
| [0x24d18](0x24d18.c) | `av_murmur3_update` | 实现 av\_murmur3\_update：设置、写入或发送数据；调用 CARRY4、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x251d8](0x251d8.c) | `av_murmur3_final` | 实现 av\_murmur3\_final：处理相关业务逻辑；调用 memset、CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25368](0x25368.c) | `FUN_00025368` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e99c、VectorSignedToFloat、llrint、av\_log、av\_d2q，使用字符串 "Value %f for parameter \\'%s\\' is not a valid …"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25560](0x25560.c) | `FUN_00025560` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、strtol、av\_log、NAN、VectorSignedToFloat，使用字符串 "none"，并访问全局量 LAB\_0002563c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25670](0x25670.c) | `FUN_00025670` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffea、0x43484c41、0x43484c42。 | 已确认（静态）、重点复核 | — |
| [0x25738](0x25738.c) | `FUN_00025738` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_log，使用字符串 "INT\_MAX"，并访问全局量 DAT\_00043d04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25928](0x25928.c) | `FUN_00025928` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_freep、strlen、av\_malloc、av\_free，操作全局量 LAB\_000259d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x259e4](0x259e4.c) | `av_opt_next` | 实现 av\_opt\_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25a14](0x25a14.c) | `av_next_option` | 实现 av\_next\_option：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25a18](0x25a18.c) | `av_opt_set_defaults2` | 实现 av\_opt\_set\_defaults2：设置、写入或发送数据；调用 av\_opt\_next、FUN\_00025368、av\_freep、av\_strdup、av\_d2q，使用字符串 "Unable to parse option value "%s" as color "，并访问全局量 LAB\_00025b00，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x25c3c](0x25c3c.c) | `av_opt_set_defaults` | 将调用转交给 av\_opt\_set\_defaults2。 | 已注释 | — |
| [0x25c44](0x25c44.c) | `av_opt_get_key_value` | 实现 av\_opt\_get\_key\_value：查询、读取或获取所需数据；调用 strspn、strchr、av\_malloc、memcpy、av\_get\_token，使用字符串 " \\t"，并访问全局量 LAB\_00025cc6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25d0c](0x25d0c.c) | `av_opt_free` | 实现 av\_opt\_free：清理、释放相关资源或注销对象；调用 av\_opt\_next、av\_dict\_free、av\_freep，操作全局量 LAB\_00025d12，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25d50](0x25d50.c) | `av_opt_child_next` | 实现 av\_opt\_child\_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x00025d56，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00025d56） 按原厂 ELF（Thumb）反汇编至警告点：0x25d56: 0x15d52 ldr r3, \[r3, #0x18\]；0x15d56 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x25d5c](0x25d5c.c) | `av_opt_child_class_next` | 实现 av\_opt\_child\_class\_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x00025d62，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00025d62） 按原厂 ELF（Thumb）反汇编至警告点：0x25d62: 0x15d5c ldr r3, \[r0, #0x1c\]；0x15d62 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x25d68](0x25d68.c) | `av_opt_find2` | 实现 av\_opt\_find2：查询、读取或获取所需数据；调用 av\_opt\_next、strcmp、av\_opt\_child\_next、av\_opt\_child\_class\_next，操作全局量 LAB\_00025e5a、LAB\_00025dcc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25e94](0x25e94.c) | `av_opt_set_bin` | 实现 av\_opt\_set\_bin：设置、写入或发送数据；调用 av\_opt\_find2、av\_free、av\_malloc、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25f2c](0x25f2c.c) | `av_opt_set_image_size` | 实现 av\_opt\_set\_image\_size：检查条件或比较数据并返回判断结果；调用 av\_opt\_find2、av\_log，使用字符串 "Invalid negative size value %dx%d for size \\'…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25fb4](0x25fb4.c) | `av_opt_set_video_rate` | 实现 av\_opt\_set\_video\_rate：设置、写入或发送数据；调用 av\_opt\_find2、av\_log、VectorSignedToFloat、llrint，使用字符串 "The value set by option \\'%s\\' is not a video…"，并访问全局量 LAB\_0002617c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x261fc](0x261fc.c) | `av_opt_set_sample_fmt` | 实现 av\_opt\_set\_sample\_fmt：设置、写入或发送数据；调用 av\_opt\_find2、av\_log，使用字符串 "Value %d for parameter \\'%s\\' out of %s forma…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x262dc](0x262dc.c) | `av_opt_set_channel_layout` | 实现 av\_opt\_set\_channel\_layout：设置、写入或发送数据；调用 av\_opt\_find2、av\_log，使用字符串 "The value set by option \\'%s\\' is not a chann…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2633c](0x2633c.c) | `av_opt_set_dict_val` | 实现 av\_opt\_set\_dict\_val：设置、写入或发送数据；调用 av\_opt\_find2、av\_dict\_free、av\_dict\_copy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2638c](0x2638c.c) | `av_opt_get` | 实现 av\_opt\_get：查询、读取或获取所需数据；调用 av\_opt\_find2、snprintf、av\_get\_pix\_fmt\_name、FUN\_0003e9f8、av\_get\_sample\_fmt\_name，使用字符串 "%f"，并访问全局量 LAB\_0002652a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2670c](0x2670c.c) | `av_opt_get_image_size` | 实现 av\_opt\_get\_image\_size：检查条件或比较数据并返回判断结果；调用 av\_opt\_find2、av\_log，使用字符串 "The value for option \\'%s\\' is not an image s…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26774](0x26774.c) | `av_opt_get_pixel_fmt` | 实现 av\_opt\_get\_pixel\_fmt：查询、读取或获取所需数据；调用 av\_opt\_find2、av\_log，使用字符串 "The value for option \\'%s\\' is not a %s forma…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x267d8](0x267d8.c) | `av_opt_get_channel_layout` | 实现 av\_opt\_get\_channel\_layout：查询、读取或获取所需数据；调用 av\_opt\_find2、av\_log，使用字符串 "The value for option \\'%s\\' is not a channel …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26838](0x26838.c) | `av_opt_get_dict_val` | 实现 av\_opt\_get\_dict\_val：查询、读取或获取所需数据；调用 av\_opt\_find2、av\_dict\_copy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2687c](0x2687c.c) | `av_opt_find` | 将调用转交给 av\_opt\_find2，不传入参数。 | 已注释 | — |
| [0x26890](0x26890.c) | `FUN_00026890` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf、FUN\_00025368、av\_opt\_find、av\_opt\_next、strcmp，使用字符串 "%d%\*1\[:/\]%d%c"，并访问全局量 LAB\_00026940，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26c30](0x26c30.c) | `av_opt_eval_flags` | 实现 av\_opt\_eval\_flags：处理相关业务逻辑；调用 FUN\_00026890，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26c58](0x26c58.c) | `av_opt_eval_int` | 实现 av\_opt\_eval\_int：处理相关业务逻辑；调用 FUN\_00026890，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26c84](0x26c84.c) | `av_opt_eval_int64` | 实现 av\_opt\_eval\_int64：处理相关业务逻辑；调用 FUN\_00026890，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26cb0](0x26cb0.c) | `av_opt_eval_float` | 实现 av\_opt\_eval\_float：处理相关业务逻辑；调用 FUN\_00026890，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26cdc](0x26cdc.c) | `av_opt_eval_double` | 实现 av\_opt\_eval\_double：处理相关业务逻辑；调用 FUN\_00026890，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26d08](0x26d08.c) | `av_opt_eval_q` | 实现 av\_opt\_eval\_q：处理相关业务逻辑；调用 FUN\_00026890，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26d34](0x26d34.c) | `av_get_string` | 实现 av\_get\_string：查询、读取或获取所需数据；调用 av\_opt\_find、snprintf，使用字符串 "%d"，并访问全局量 LAB\_00026d64，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x26e90](0x26e90.c) | `av_opt_query_ranges_default` | 实现 av\_opt\_query\_ranges\_default：查询、读取或获取所需数据；调用 av\_mallocz、av\_opt\_find、av\_free，操作全局量 LAB\_00026f2c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27040](0x27040.c) | `av_opt_set` | 实现 av\_opt\_set：设置、写入或发送数据；调用 av\_opt\_find2、av\_parse\_time、av\_log、av\_freep、av\_strdup，使用字符串 "Unable to parse option value "%s" as duration…"，并访问全局量 LAB\_0002715c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x27358](0x27358.c) | `av_set_string3` | 实现 av\_set\_string3：设置、写入或发送数据；调用 av\_opt\_find、av\_opt\_set，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27384](0x27384.c) | `av_set_options_string` | 实现 av\_set\_options\_string：设置、写入或发送数据；调用 av\_get\_token、strspn、av\_freep、av\_log、av\_opt\_set，使用字符串 "Setting entry with key \\'%s\\' to value \\'%s\\'…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x274a0](0x274a0.c) | `av_opt_set_from_string` | 实现 av\_opt\_set\_from\_string：设置、写入或发送数据；调用 av\_opt\_get\_key\_value、av\_log、av\_strerror、av\_opt\_set、av\_free，使用字符串 "No option name near \\'%s\\' "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27610](0x27610.c) | `av_opt_set_dict2` | 实现 av\_opt\_set\_dict2：设置、写入或发送数据；调用 av\_dict\_get、av\_opt\_set、av\_dict\_set、av\_log、av\_dict\_free，使用字符串 "Error setting option %s to value %s. "，并访问全局量 LAB\_0002766a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27698](0x27698.c) | `av_opt_set_dict` | 将调用转交给 av\_opt\_set\_dict2。 | 已注释 | — |
| [0x276a0](0x276a0.c) | `av_get_q` | 实现 av\_get\_q：查询、读取或获取所需数据；调用 av\_opt\_find2、FUN\_0003e99c、av\_d2q，操作全局量 LAB\_00027744、LAB\_00027774，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x277bc](0x277bc.c) | `av_opt_get_sample_fmt` | 实现 av\_opt\_get\_sample\_fmt：查询、读取或获取所需数据；调用 av\_opt\_find2、av\_log，使用字符串 "The value for option \\'%s\\' is not a %s forma…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27820](0x27820.c) | `av_opt_set_pixel_fmt` | 实现 av\_opt\_set\_pixel\_fmt：设置、写入或发送数据；调用 av\_opt\_find2、av\_log，使用字符串 "Value %d for parameter \\'%s\\' out of %s forma…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27910](0x27910.c) | `av_opt_get_video_rate` | 实现 av\_opt\_get\_video\_rate：查询、读取或获取所需数据；调用 av\_opt\_find2、FUN\_0003e99c、av\_d2q，操作全局量 LAB\_000279b4、LAB\_000279ee，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a08](0x27a08.c) | `av_opt_get_double` | 实现 av\_opt\_get\_double：查询、读取或获取所需数据；调用 av\_opt\_find2、FUN\_0003e99c、VectorSignedToFloat，操作全局量 LAB\_00027a74，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ae8](0x27ae8.c) | `av_opt_get_int` | 实现 av\_opt\_get\_int：查询、读取或获取所需数据；调用 av\_opt\_find2、FUN\_0003e99c、VectorSignedToFloat、FUN\_0003eaa4，操作全局量 LAB\_00027b58，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27bd8](0x27bd8.c) | `av_opt_flag_is_set` | 实现 av\_opt\_flag\_is\_set：设置、写入或发送数据；调用 av\_opt\_find、av\_opt\_get\_int，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27c48](0x27c48.c) | `av_get_double` | 实现 av\_get\_double：查询、读取或获取所需数据；调用 av\_opt\_find2、FUN\_0003e99c、VectorSignedToFloat，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27d30](0x27d30.c) | `av_get_int` | 实现 av\_get\_int：查询、读取或获取所需数据；调用 av\_opt\_find2、FUN\_0003e99c、VectorSignedToFloat、FUN\_0003eaa4，操作全局量 LAB\_00027da0，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27e10](0x27e10.c) | `av_opt_get_q` | 实现 av\_opt\_get\_q：查询、读取或获取所需数据；调用 av\_opt\_find2、FUN\_0003e99c、av\_d2q，操作全局量 LAB\_00027eb4、LAB\_00027eee，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27f08](0x27f08.c) | `av_opt_set_double` | 实现 av\_opt\_set\_double：设置、写入或发送数据；调用 av\_opt\_find2、llrint、av\_log、VectorSignedToFloat、av\_d2q，使用字符串 "Value %f for parameter \\'%s\\' is not a valid …"，并访问全局量 LAB\_00027f98，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x280d8](0x280d8.c) | `av_opt_set_int` | 实现 av\_opt\_set\_int：设置、写入或发送数据；调用 av\_opt\_find2、FUN\_0003e99c、FUN\_0003eaa4、av\_log，使用字符串 "Value %f for parameter \\'%s\\' is not a valid …"，并访问全局量 LAB\_0002817e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x282a0](0x282a0.c) | `av_opt_set_q` | 实现 av\_opt\_set\_q：设置、写入或发送数据；调用 av\_opt\_find2、VectorSignedToFloat、llrint、av\_log，使用字符串 "Value %f for parameter \\'%s\\' is not a valid …"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28488](0x28488.c) | `av_set_double` | 实现 av\_set\_double：设置、写入或发送数据；调用 av\_opt\_find、av\_opt\_find2、llrint、av\_log、VectorSignedToFloat，使用字符串 "Value %f for parameter \\'%s\\' is not a valid …"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28658](0x28658.c) | `av_set_int` | 实现 av\_set\_int：设置、写入或发送数据；调用 av\_opt\_find、av\_opt\_find2、FUN\_0003e99c、FUN\_0003eaa4、av\_log，使用字符串 "Value %f for parameter \\'%s\\' is not a valid …"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28820](0x28820.c) | `av_set_q` | 实现 av\_set\_q：设置、写入或发送数据；调用 av\_opt\_find、av\_opt\_find2、VectorSignedToFloat、llrint、av\_log，使用字符串 "Value %f for parameter \\'%s\\' is not a valid …"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28a08](0x28a08.c) | `av_opt_ptr` | 实现 av\_opt\_ptr：处理相关业务逻辑；调用 av\_opt\_find2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28a2c](0x28a2c.c) | `av_opt_copy` | 实现 av\_opt\_copy：复制、移动或整理数据；调用 av\_opt\_next、av\_freep、av\_memdup、av\_dict\_free、av\_dict\_copy，操作全局量 LAB\_00028a8e、LAB\_00028aee，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28bf8](0x28bf8.c) | `av_opt_query_ranges` | 实现 av\_opt\_query\_ranges：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x340b01、0x1000。 | 已确认（静态）、重点复核 | — |
| [0x28c3c](0x28c3c.c) | `av_opt_freep_ranges` | 实现 av\_opt\_freep\_ranges：处理相关业务逻辑；调用 av\_freep，操作全局量 LAB\_00028c8a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28c9c](0x28c9c.c) | `FUN_00028c9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av\_opt\_next、av\_log、strcmp、av\_opt\_query\_ranges、FUN\_00025738，使用字符串 "%s%-17s"，并访问全局量 LAB\_00029122，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x292a8](0x292a8.c) | `av_opt_show2` | 实现 av\_opt\_show2：处理相关业务逻辑；调用 av\_log、FUN\_00028c9c，使用字符串 "%s AVOptions: "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x292e4](0x292e4.c) | `av_opt_is_set_to_default` | 实现 av\_opt\_is\_set\_to\_default：设置、写入或发送数据；调用 FUN\_00025670、strcmp、av\_d2q、strlen、FUN\_00025928，使用字符串 "Not supported option type: %d, option name: %…"，并访问全局量 LAB\_000293f8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x29604](0x29604.c) | `av_opt_is_set_to_default_by_name` | 实现 av\_opt\_is\_set\_to\_default\_by\_name：设置、写入或发送数据；调用 av\_opt\_find2、av\_opt\_is\_set\_to\_default，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29638](0x29638.c) | `av_opt_serialize` | 实现 av\_opt\_serialize：转换、编码或序列化数据；调用 av\_log、separator、av\_bprint\_init、av\_opt\_next、av\_opt\_is\_set\_to\_default，使用字符串 "Invalid separator(s) found."，并访问全局量 LAB\_000296be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x297a8](0x297a8.c) | `av_parse_ratio` | 实现 av\_parse\_ratio：解析输入并执行相应处理流程；调用 \_\_isoc99\_sscanf、av\_reduce、av\_expr\_parse\_and\_eval、av\_d2q，使用字符串 "%d:%d%c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29834](0x29834.c) | `av_parse_video_size` | 实现 av\_parse\_video\_size：解析输入并执行相应处理流程；调用 strcmp、strtol，使用字符串 "ntsc"，并访问全局量 DAT\_00057c28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x298cc](0x298cc.c) | `av_parse_video_rate` | 实现 av\_parse\_video\_rate：解析输入并执行相应处理流程；调用 strcmp、av\_parse\_ratio，使用字符串 "ntsc"，并访问全局量 DAT\_00057e70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x299d0](0x299d0.c) | `av_parse_color` | 实现 av\_parse\_color：解析输入并执行相应处理流程；调用 strlen、av\_strlcpy、strchr、av\_strcasecmp、av\_get\_random\_seed，使用字符串 "random"，并访问全局量 DAT\_00057ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29bec](0x29bec.c) | `av_get_known_color_name` | 实现 av\_get\_known\_color\_name：查询、读取或获取所需数据；操作全局量 UNK\_00057ecc、DAT\_00057ec8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29c1c](0x29c1c.c) | `av_small_strptime` | 实现 av\_small\_strptime：处理相关业务逻辑；调用 av\_isspace、av\_isdigit，操作全局量 LAB\_00029c60，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29ec0](0x29ec0.c) | `av_timegm` | 实现 av\_timegm：处理相关业务逻辑；根据条件分支处理，使用常量 0x76c、0x76b、0xfffffffd，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29f60](0x29f60.c) | `av_parse_time` | 实现 av\_parse\_time：解析输入并执行相应处理流程；调用 time、av\_strcasecmp、av\_small\_strptime、av\_isdigit、gmtime\_r，使用字符串 "%Y-%m-%d"，并访问全局量 DAT\_0004442c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a27c](0x2a27c.c) | `av_find_info_tag` | 实现 av\_find\_info\_tag：查询、读取或获取所需数据；调用 strcmp，操作全局量 LAB\_0002a2d6、LAB\_0002a2ca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a35c](0x2a35c.c) | `av_read_image_line` | 实现 av\_read\_image\_line：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a524](0x2a524.c) | `av_write_image_line` | 实现 av\_write\_image\_line：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。 | 已确认（静态）、重点复核 | — |
| [0x2a644](0x2a644.c) | `av_get_pix_fmt_name` | 实现 av\_get\_pix\_fmt\_name：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x14d，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a668](0x2a668.c) | `av_get_pix_fmt` | 实现 av\_get\_pix\_fmt：查询、读取或获取所需数据；调用 strcmp、av\_match\_name、snprintf，使用字符串 "rgb32"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a74c](0x2a74c.c) | `av_get_bits_per_pixel` | 实现 av\_get\_bits\_per\_pixel：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a7ac](0x2a7ac.c) | `av_get_padded_bits_per_pixel` | 实现 av\_get\_padded\_bits\_per\_pixel：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a854](0x2a854.c) | `av_get_pix_fmt_string` | 实现 av\_get\_pix\_fmt\_string：查询、读取或获取所需数据；调用 snprintf、av\_get\_bits\_per\_pixel，使用字符串 "name nb\_components nb\_bits"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a8b0](0x2a8b0.c) | `av_pix_fmt_desc_get` | 实现 av\_pix\_fmt\_desc\_get：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x14d，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a8d4](0x2a8d4.c) | `FUN_0002a8d4` | 内部函数：作为内部辅助例程执行数据处理；调用 av\_pix\_fmt\_desc\_get、strncmp、FUN\_0003e3d0，使用字符串 "yuvj"，并访问全局量 LAB\_0002a9c2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2ad00](0x2ad00.c) | `av_pix_fmt_desc_next` | 实现 av\_pix\_fmt\_desc\_next：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x14b、0x583e4、0x33333333。 | 已确认（静态）、重点复核 | — |
| [0x2ad38](0x2ad38.c) | `av_pix_fmt_desc_get_id` | 实现 av\_pix\_fmt\_desc\_get\_id：查询、读取或获取所需数据；操作全局量 PTR\_s\_bottom\_000583e0，根据条件分支处理，读写参数对象字段，使用常量 0x1a03、0x583e4、0x33333333。 | 已确认（静态）、重点复核 | — |
| [0x2ad6c](0x2ad6c.c) | `av_pix_fmt_get_chroma_sub_sample` | 实现 av\_pix\_fmt\_get\_chroma\_sub\_sample：查询、读取或获取所需数据；调用 av\_pix\_fmt\_desc\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ad8c](0x2ad8c.c) | `av_pix_fmt_count_planes` | 实现 av\_pix\_fmt\_count\_planes：检查条件或比较数据并返回判断结果；调用 av\_pix\_fmt\_desc\_get，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ae0c](0x2ae0c.c) | `FUN_0002ae0c` | 内部函数：中止执行流程或报告断言失败；调用 memset、av\_log、abort、strncmp、av\_read\_image\_line，使用字符串 "yuv420p"，并访问全局量 LAB\_0002b17e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b3a4](0x2b3a4.c) | `av_pix_fmt_swap_endianness` | 实现 av\_pix\_fmt\_swap\_endianness：复制、移动或整理数据；调用 av\_pix\_fmt\_desc\_get、strlen、av\_strlcpy、strcmp、av\_match\_name，使用字符串 "yuv420p"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b458](0x2b458.c) | `av_get_pix_fmt_loss` | 实现 av\_get\_pix\_fmt\_loss：查询、读取或获取所需数据；调用 FUN\_0002a8d4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b47c](0x2b47c.c) | `av_find_best_pix_fmt_of_2` | 实现 av\_find\_best\_pix\_fmt\_of\_2：查询、读取或获取所需数据；调用 av\_pix\_fmt\_desc\_get、FUN\_0002a8d4、av\_get\_padded\_bits\_per\_pixel、av\_get\_pix\_fmt\_loss，操作全局量 LAB\_0002b4d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b52c](0x2b52c.c) | `av_color_range_name` | 实现 av\_color\_range\_name：处理相关业务逻辑；操作全局量 PTR\_s\_unknown\_00058328，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b544](0x2b544.c) | `av_color_primaries_name` | 实现 av\_color\_primaries\_name：处理相关业务逻辑；操作全局量 PTR\_s\_reserved\_00058334，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b55c](0x2b55c.c) | `av_color_transfer_name` | 实现 av\_color\_transfer\_name：处理相关业务逻辑；操作全局量 PTR\_s\_reserved\_0005835c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b574](0x2b574.c) | `av_color_space_name` | 实现 av\_color\_space\_name：处理相关业务逻辑；操作全局量 PTR\_DAT\_0005839c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b58c](0x2b58c.c) | `av_chroma_location_name` | 实现 av\_chroma\_location\_name：处理相关业务逻辑；操作全局量 DAT\_000583c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b5f0](0x2b5f0.c) | `FUN_0002b5f0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b72c](0x2b72c.c) | `FUN_0002b72c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b7e8](0x2b7e8.c) | `FUN_0002b7e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b948](0x2b948.c) | `av_pixelutils_get_sad_fn` | 实现 av\_pixelutils\_get\_sad\_fn：查询、读取或获取所需数据；操作全局量 LAB\_0002b5a8\_1，根据条件分支处理，使用常量 0x2b7e9、0x2b72d、0x2b5f1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b988](0x2b988.c) | `av_get_random_seed` | 实现 av\_get\_random\_seed：查询、读取或获取所需数据；调用 block、avpriv\_open、read、close、clock，使用字符串 "/dev/urandom"，并访问全局量 DAT\_00069804，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bb80](0x2bb80.c) | `av_reduce` | 实现 av\_reduce：处理相关业务逻辑；调用 av\_gcd、FUN\_0003e9f8、SBORROW4、VectorShiftRight、CARRY4，操作全局量 LAB\_0002be10，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2beac](0x2beac.c) | `av_mul_q` | 实现 av\_mul\_q：处理相关业务逻辑；调用 av\_reduce，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bef8](0x2bef8.c) | `av_div_q` | 实现 av\_div\_q：处理相关业务逻辑；调用 av\_mul\_q。 | 已确认（静态）、重点复核 | — |
| [0x2bf20](0x2bf20.c) | `av_add_q` | 实现 av\_add\_q：设置、写入或发送数据；调用 av\_reduce，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bf70](0x2bf70.c) | `av_sub_q` | 实现 av\_sub\_q：处理相关业务逻辑；调用 av\_add\_q。 | 已确认（静态）、重点复核 | — |
| [0x2bf9c](0x2bf9c.c) | `av_d2q` | 实现 av\_d2q：处理相关业务逻辑；调用 NAN、ABS、log、FUN\_0003e99c、floor，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c0f8](0x2c0f8.c) | `av_nearer_q` | 实现 av\_nearer\_q：处理相关业务逻辑；调用 CARRY4、av\_rescale\_rnd、SBORROW4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c204](0x2c204.c) | `av_find_nearest_q_idx` | 实现 av\_find\_nearest\_q\_idx：查询、读取或获取所需数据；调用 av\_nearer\_q，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c24c](0x2c24c.c) | `av_rc4_init` | 实现 av\_rc4\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x100、0x104。 | 已确认（静态）、重点复核 | — |
| [0x2c2cc](0x2c2cc.c) | `av_rc4_crypt` | 实现 av\_rc4\_crypt：处理相关业务逻辑；操作全局量 LAB\_0002c318，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c340](0x2c340.c) | `FUN_0002c340` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x50a28be6、0x100、0x200。 | 已确认（静态）、重点复核 | — |
| [0x2cfe8](0x2cfe8.c) | `FUN_0002cfe8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x50a28be6、0x100、0x800。 | 已确认（静态）、重点复核 | — |
| [0x2e3f8](0x2e3f8.c) | `av_ripemd_alloc` | 将调用转交给 av\_mallocz。 | 已注释 | — |
| [0x2e400](0x2e400.c) | `av_ripemd_update` | 实现 av\_ripemd\_update：设置、写入或发送数据；调用 CARRY4、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e49c](0x2e49c.c) | `av_ripemd_final` | 实现 av\_ripemd\_final：处理相关业务逻辑；调用 av\_ripemd\_update，操作全局量 DAT\_00043b90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e56c](0x2e56c.c) | `av_get_sample_fmt_name` | 实现 av\_get\_sample\_fmt\_name：查询、读取或获取所需数据；操作全局量 DAT\_00045560，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e584](0x2e584.c) | `av_get_sample_fmt` | 实现 av\_get\_sample\_fmt：查询、读取或获取所需数据；调用 strcmp，使用字符串 "s16"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e648](0x2e648.c) | `av_get_alt_sample_fmt` | 实现 av\_get\_alt\_sample\_fmt：查询、读取或获取所需数据；操作全局量 DAT\_0004556c、DAT\_00045570，根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e66c](0x2e66c.c) | `av_get_packed_sample_fmt` | 实现 av\_get\_packed\_sample\_fmt：查询、读取或获取所需数据；操作全局量 DAT\_0004556c、DAT\_00045570，根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e690](0x2e690.c) | `av_get_planar_sample_fmt` | 实现 av\_get\_planar\_sample\_fmt：查询、读取或获取所需数据；操作全局量 DAT\_0004556c、DAT\_00045570，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x2e6b0](0x2e6b0.c) | `av_get_sample_fmt_string` | 实现 av\_get\_sample\_fmt\_string：查询、读取或获取所需数据；调用 snprintf，使用字符串 "name depth"，并访问全局量 DAT\_00045560，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e70c](0x2e70c.c) | `av_get_bytes_per_sample` | 实现 av\_get\_bytes\_per\_sample：查询、读取或获取所需数据；操作全局量 DAT\_00045568，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e728](0x2e728.c) | `av_sample_fmt_is_planar` | 实现 av\_sample\_fmt\_is\_planar：检查条件或比较数据并返回判断结果；操作全局量 DAT\_0004556c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e744](0x2e744.c) | `av_samples_get_buffer_size` | 实现 av\_samples\_get\_buffer\_size：检查条件或比较数据并返回判断结果；调用 av\_get\_bytes\_per\_sample、av\_sample\_fmt\_is\_planar、FUN\_0003e3d0、SBORROW4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e804](0x2e804.c) | `av_samples_fill_arrays` | 实现 av\_samples\_fill\_arrays：处理相关业务逻辑；调用 av\_sample\_fmt\_is\_planar、av\_samples\_get\_buffer\_size、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e860](0x2e860.c) | `av_samples_copy` | 实现 av\_samples\_copy：复制、移动或整理数据；调用 av\_sample\_fmt\_is\_planar、av\_get\_bytes\_per\_sample、memmove、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e90c](0x2e90c.c) | `av_samples_set_silence` | 实现 av\_samples\_set\_silence：设置、写入或发送数据；调用 av\_sample\_fmt\_is\_planar、av\_get\_bytes\_per\_sample、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e98c](0x2e98c.c) | `av_samples_alloc` | 实现 av\_samples\_alloc：初始化、分配或创建对象并建立所需关联；调用 av\_samples\_get\_buffer\_size、av\_malloc、av\_samples\_fill\_arrays、av\_free、av\_samples\_set\_silence，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ea00](0x2ea00.c) | `av_samples_alloc_array_and_samples` | 实现 av\_samples\_alloc\_array\_and\_samples：初始化、分配或创建对象并建立所需关联；调用 av\_sample\_fmt\_is\_planar、av\_calloc、av\_samples\_alloc、av\_freep，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ea5c](0x2ea5c.c) | `FUN_0002ea5c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x5a827999、0x40000000、0x6ed9eba1。 | 已确认（静态）、重点复核 | — |
| [0x2fa70](0x2fa70.c) | `FUN_0002fa70` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x428a2f98、0x71374491、0x200000。 | 已确认（静态）、重点复核 | — |
| [0x31734](0x31734.c) | `av_sha_alloc` | 将调用转交给 av\_mallocz。 | 已注释 | — |
| [0x3173c](0x3173c.c) | `av_sha_update` | 实现 av\_sha\_update：设置、写入或发送数据；调用 CARRY4、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x317cc](0x317cc.c) | `av_sha_final` | 实现 av\_sha\_final：处理相关业务逻辑；调用 av\_sha\_update，操作全局量 DAT\_00043b90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x318b0](0x318b0.c) | `FUN_000318b0` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、VectorAdd，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c5e8](0x3c5e8.c) | `av_sha512_alloc` | 将调用转交给 av\_mallocz。 | 已注释 | — |
| [0x3c5f0](0x3c5f0.c) | `av_sha512_update` | 实现 av\_sha512\_update：设置、写入或发送数据；调用 CARRY4、memcpy、FUN\_000318b0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c680](0x3c680.c) | `av_sha512_final` | 实现 av\_sha512\_final：处理相关业务逻辑；调用 av\_sha512\_update，操作全局量 DAT\_00043b90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c770](0x3c770.c) | `av_stereo3d_alloc` | 将调用转交给 av\_mallocz。 | 已注释 | — |
| [0x3c778](0x3c778.c) | `av_stereo3d_create_side_data` | 实现 av\_stereo3d\_create\_side\_data：初始化、分配或创建对象并建立所需关联；调用 av\_frame\_new\_side\_data，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c794](0x3c794.c) | `av_thread_message_queue_alloc` | 实现 av\_thread\_message\_queue\_alloc：输出日志或调试信息；调用 FUN\_0003e158、av\_mallocz、pthread\_mutex\_init、av\_free、pthread\_cond\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c834](0x3c834.c) | `av_thread_message_queue_free` | 实现 av\_thread\_message\_queue\_free：输出日志或调试信息；调用 av\_fifo\_freep、pthread\_cond\_destroy、pthread\_mutex\_destroy、av\_freep，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c85c](0x3c85c.c) | `av_thread_message_queue_send` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x3c8d8](0x3c8d8.c) | `av_thread_message_queue_recv` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x3c964](0x3c964.c) | `av_thread_message_queue_set_err_send` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x3c988](0x3c988.c) | `av_thread_message_queue_set_err_recv` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x3c9ac](0x3c9ac.c) | `av_gettime` | 实现 av\_gettime：处理相关业务逻辑；调用 gettimeofday，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c9d0](0x3c9d0.c) | `av_gettime_relative` | 实现 av\_gettime\_relative：处理相关业务逻辑；调用 clock\_gettime，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ca04](0x3ca04.c) | `av_gettime_relative_is_monotonic` | 直接返回常量 1。 | 已注释 | — |
| [0x3ca08](0x3ca08.c) | `av_usleep` | 实现 av\_usleep：处理相关业务逻辑；调用 nanosleep、\_\_errno\_location，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ca54](0x3ca54.c) | `av_timecode_adjust_ntsc_framenum2` | 实现 av\_timecode\_adjust\_ntsc\_framenum2：处理相关业务逻辑；调用 FUN\_0003e664、FUN\_0003e3d0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ca98](0x3ca98.c) | `av_timecode_get_smpte_from_framenum` | 实现 av\_timecode\_get\_smpte\_from\_framenum：查询、读取或获取所需数据；调用 av\_timecode\_adjust\_ntsc\_framenum2、FUN\_0003e3b4、FUN\_0003e158，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cb80](0x3cb80.c) | `av_timecode_make_string` | 实现 av\_timecode\_make\_string：处理相关业务逻辑；调用 av\_timecode\_adjust\_ntsc\_framenum2、FUN\_0003e664、FUN\_0003e3d0、snprintf，使用字符串 "%s%02d:%02d:%02d%c%02d"，并访问全局量 LAB\_0003cc1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ccf0](0x3ccf0.c) | `av_timecode_make_smpte_tc_string` | 实现 av\_timecode\_make\_smpte\_tc\_string：处理相关业务逻辑；调用 snprintf，使用字符串 "%02u:%02u:%02u%c%02u"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cd90](0x3cd90.c) | `av_timecode_make_mpeg_tc_string` | 实现 av\_timecode\_make\_mpeg\_tc\_string：处理相关业务逻辑；调用 snprintf，使用字符串 "%02u:%02u:%02u%c%02u"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cdd0](0x3cdd0.c) | `av_timecode_check_frame_rate` | 实现 av\_timecode\_check\_frame\_rate：检查条件或比较数据并返回判断结果；调用 FUN\_0003e3d0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ce2c](0x3ce2c.c) | `av_timecode_init` | 实现 av\_timecode\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003e3d0、av\_log，使用字符串 "Timecode frame rate must be specified "，并访问全局量 LAB\_0003cebe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cef0](0x3cef0.c) | `av_timecode_init_from_string` | 实现 av\_timecode\_init\_from\_string：初始化、分配或创建对象并建立所需关联；调用 \_\_isoc99\_sscanf、av\_log、FUN\_0003e3d0，使用字符串 "%d:%d:%d%c%d"，并访问全局量 LAB\_0003d008，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d058](0x3d058.c) | `av_tree_node_alloc` | 将调用转交给 av\_mallocz。 | 已注释 | — |
| [0x3d060](0x3d060.c) | `av_tree_find` | 实现 av\_tree\_find：查询、读取或获取所需数据；操作全局量 LAB\_0003d0a4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d0c8](0x3d0c8.c) | `av_tree_insert` | 实现 av\_tree\_insert：设置、写入或发送数据；调用 av\_tree\_find，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d23c](0x3d23c.c) | `av_tree_destroy` | 实现 av\_tree\_destroy：清理、释放相关资源或注销对象；调用 av\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d25c](0x3d25c.c) | `av_tree_enumerate` | 实现 av\_tree\_enumerate：处理相关业务逻辑；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3d2b0](0x3d2b0.c) | `avutil_version` | 实现 avutil\_version：处理相关业务逻辑；操作全局量 DAT\_0006a008，根据条件分支处理，使用常量 0x360f64，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d2cc](0x3d2cc.c) | `avutil_configuration` | 实现 avutil\_configuration：处理相关业务逻辑；使用字符串 "--prefix=/home/l.wang/prebuilt\_1118/prebuilts…"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d2d8](0x3d2d8.c) | `avutil_license` | 实现 avutil\_license：处理相关业务逻辑；使用字符串 "LGPL version 2.1 or later"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d2e4](0x3d2e4.c) | `av_get_media_type_string` | 实现 av\_get\_media\_type\_string：查询、读取或获取所需数据；使用字符串 "video"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d328](0x3d328.c) | `av_get_picture_type_char` | 实现 av\_get\_picture\_type\_char：查询、读取或获取所需数据；操作全局量 DAT\_00045c13，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d340](0x3d340.c) | `av_int_list_length_for_size` | 实现 av\_int\_list\_length\_for\_size：中止执行流程或报告断言失败；调用 av\_log、abort，使用字符串 "Assertion %s failed at %s:%d "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3d408](0x3d408.c) | `av_get_time_base_q` | 实现 av\_get\_time\_base\_q：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d420](0x3d420.c) | `FUN_0003d420` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x9e3779b9、0x3c6ef372、0xdaa66d2b。 | 已确认（静态）、重点复核 | — |
| [0x3e040](0x3e040.c) | `av_xtea_init` | 实现 av\_xtea\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e05c](0x3e05c.c) | `av_xtea_crypt` | 实现 av\_xtea\_crypt：处理相关业务逻辑；调用 FUN\_0003d420，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e158](0x3e158.c) | `FUN_0003e158` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_0003e190，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x0003e188） 按原厂 ELF（Thumb）由 0x3e17e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x3e190+k\*0x10（k=0..31，首 0x3e190、末 0x3e380）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x3e3b4](0x3e3b4.c) | `FUN_0003e3b4` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0003e158，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e3d0](0x3e3d0.c) | `FUN_0003e3d0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_0003e418，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x0003e410） 警告地址 0x3e410 不在本函数范围 \[0x3e3d0, 0x3e3d6) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x3e3d6](0x3e3d6.c) | `FUN_0003e3d6` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_0003e418，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x0003e410） 按原厂 ELF（Thumb）由 0x3e406 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x3e418+k\*0x10（k=0..31，首 0x3e418、末 0x3e608）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x3e664](0x3e664.c) | `FUN_0003e664` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0003e3d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e98c](0x3e98c.c) | `FUN_0003e98c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_0003e798、LAB\_0003e810，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e99c](0x3e99c.c) | `FUN_0003e99c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_0003e798、LAB\_0003e810，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e9f8](0x3e9f8.c) | `FUN_0003e9f8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0003eb20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3eaa4](0x3eaa4.c) | `FUN_0003eaa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ead8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ead8](0x3ead8.c) | `FUN_0003ead8` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3eb20](0x3eb20.c) | `FUN_0003eb20` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_0003ebcc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ec34](0x3ec34.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
