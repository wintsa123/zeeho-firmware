<!-- index_readmes.py -->

# libdirectfb_fbdev.so · ARM:LE:32:v8 · f6e1bcf33e48 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 178 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 3 · 待运行验证 0

建议从 0x12598 → 0x1286c → 0x12dfc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11fa0–0x17c5c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11fa0](0x11fa0.c) | `_DT_INIT` | 将调用转交给 FUN\_000125c8，不传入参数。 | 已注释 | — |
| [0x11fc0](0x11fc0.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x11fcc](0x11fcc.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x11fd8](0x11fd8.c) | `<EXTERNAL>::dfb_layers_register` | 通过过程链接表转发对 dfb\_layers\_register 的调用。 | 已注释 | — |
| [0x11fe4](0x11fe4.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x11ff0](0x11ff0.c) | `<EXTERNAL>::direct_messages_once` | 通过过程链接表转发对 direct\_messages\_once 的调用。 | 已注释 | — |
| [0x11ffc](0x11ffc.c) | `fbdev_bg_release_lock` | 通过过程链接表转发对 fbdev\_bg\_release\_lock 的调用。 | 已注释 | — |
| [0x12008](0x12008.c) | `<EXTERNAL>::dfb_surface_pool_leave` | 通过过程链接表转发对 dfb\_surface\_pool\_leave 的调用。 | 已注释 | — |
| [0x12014](0x12014.c) | `<EXTERNAL>::direct_thread_destroy` | 通过过程链接表转发对 direct\_thread\_destroy 的调用。 | 已注释 | — |
| [0x12020](0x12020.c) | `dfb_surfacemanager_adjust_heap_offset` | 通过过程链接表转发对 dfb\_surfacemanager\_adjust\_heap\_offset 的调用。 | 已注释 | — |
| [0x1202c](0x1202c.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x12038](0x12038.c) | `<EXTERNAL>::core_arena_add_shared_field` | 通过过程链接表转发对 core\_arena\_add\_shared\_field 的调用。 | 已注释 | — |
| [0x12044](0x12044.c) | `dfb_agp_initialize` | 通过过程链接表转发对 dfb\_agp\_initialize 的调用。 | 已注释 | — |
| [0x12050](0x12050.c) | `<EXTERNAL>::dfb_gfxcard_lock` | 通过过程链接表转发对 dfb\_gfxcard\_lock 的调用。 | 已注释 | — |
| [0x1205c](0x1205c.c) | `fbdev_bg_lock` | 通过过程链接表转发对 fbdev\_bg\_lock 的调用。 | 已注释 | — |
| [0x12074](0x12074.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x12080](0x12080.c) | `<EXTERNAL>::dfb_surface_pool_destroy` | 通过过程链接表转发对 dfb\_surface\_pool\_destroy 的调用。 | 已注释 | — |
| [0x1208c](0x1208c.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x12098](0x12098.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x120a4](0x120a4.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x120b0](0x120b0.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x120bc](0x120bc.c) | `<EXTERNAL>::fusion_ref_stat` | 通过过程链接表转发对 fusion\_ref\_stat 的调用。 | 已注释 | — |
| [0x120c8](0x120c8.c) | `<EXTERNAL>::direct_thread_cancel` | 通过过程链接表转发对 direct\_thread\_cancel 的调用。 | 已注释 | — |
| [0x120d4](0x120d4.c) | `dfb_agp_join` | 通过过程链接表转发对 dfb\_agp\_join 的调用。 | 已注释 | — |
| [0x120e0](0x120e0.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x120ec](0x120ec.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x120f8](0x120f8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x12104](0x12104.c) | `<EXTERNAL>::dfb_surface_notify_display2` | 通过过程链接表转发对 dfb\_surface\_notify\_display2 的调用。 | 已注释 | — |
| [0x12110](0x12110.c) | `<EXTERNAL>::dfb_screens_at` | 通过过程链接表转发对 dfb\_screens\_at 的调用。 | 已注释 | — |
| [0x1211c](0x1211c.c) | `<EXTERNAL>::direct_thread_join` | 通过过程链接表转发对 direct\_thread\_join 的调用。 | 已注释 | — |
| [0x12128](0x12128.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x12134](0x12134.c) | `<EXTERNAL>::setsid` | 通过过程链接表转发对 setsid 的调用。 | 已注释 | — |
| [0x12140](0x12140.c) | `<EXTERNAL>::dfb_core_shmpool` | 通过过程链接表转发对 dfb\_core\_shmpool 的调用。 | 已注释 | — |
| [0x1214c](0x1214c.c) | `<EXTERNAL>::fusion_is_shared` | 通过过程链接表转发对 fusion\_is\_shared 的调用。 | 已注释 | — |
| [0x12158](0x12158.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x12164](0x12164.c) | `<EXTERNAL>::dfb_screen_wait_vsync` | 通过过程链接表转发对 dfb\_screen\_wait\_vsync 的调用。 | 已注释 | — |
| [0x12170](0x12170.c) | `<EXTERNAL>::fusion_shcalloc` | 通过过程链接表转发对 fusion\_shcalloc 的调用。 | 已注释 | — |
| [0x1217c](0x1217c.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x12188](0x12188.c) | `dfb_vt_detach` | 通过过程链接表转发对 dfb\_vt\_detach 的调用。 | 已注释 | — |
| [0x12194](0x12194.c) | `<EXTERNAL>::dfb_core_resume` | 通过过程链接表转发对 dfb\_core\_resume 的调用。 | 已注释 | — |
| [0x121a0](0x121a0.c) | `<EXTERNAL>::dfb_pixelformat_for_depth` | 通过过程链接表转发对 dfb\_pixelformat\_for\_depth 的调用。 | 已注释 | — |
| [0x121ac](0x121ac.c) | `<EXTERNAL>::direct_try_open` | 通过过程链接表转发对 direct\_try\_open 的调用。 | 已注释 | — |
| [0x121b8](0x121b8.c) | `<EXTERNAL>::direct_util_recursive_pthread_mutex_init` | 通过过程链接表转发对 direct\_util\_recursive\_pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x121c4](0x121c4.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x121e0](0x121e0.c) | `<EXTERNAL>::direct_thread_create` | 通过过程链接表转发对 direct\_thread\_create 的调用。 | 已注释 | — |
| [0x121ec](0x121ec.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x12208](0x12208.c) | `<EXTERNAL>::tcflush` | 通过过程链接表转发对 tcflush 的调用。 | 已注释 | — |
| [0x12224](0x12224.c) | `<EXTERNAL>::dfb_gfxcard_memory_length` | 通过过程链接表转发对 dfb\_gfxcard\_memory\_length 的调用。 | 已注释 | — |
| [0x12230](0x12230.c) | `<EXTERNAL>::dfb_screens_register` | 通过过程链接表转发对 dfb\_screens\_register 的调用。 | 已注释 | — |
| [0x1223c](0x1223c.c) | `<EXTERNAL>::dfb_pixelformat_name` | 通过过程链接表转发对 dfb\_pixelformat\_name 的调用。 | 已注释 | — |
| [0x12248](0x12248.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x12254](0x12254.c) | `dfb_vt_shutdown` | 通过过程链接表转发对 dfb\_vt\_shutdown 的调用。 | 已注释 | — |
| [0x12260](0x12260.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x1226c](0x1226c.c) | `<EXTERNAL>::dfb_gfxcard_unlock` | 通过过程链接表转发对 dfb\_gfxcard\_unlock 的调用。 | 已注释 | — |
| [0x12278](0x12278.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x12284](0x12284.c) | `<EXTERNAL>::direct_signals_block_all` | 通过过程链接表转发对 direct\_signals\_block\_all 的调用。 | 已注释 | — |
| [0x12290](0x12290.c) | `<EXTERNAL>::dfb_core_get_part` | 通过过程链接表转发对 dfb\_core\_get\_part 的调用。 | 已注释 | — |
| [0x1229c](0x1229c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x122a8](0x122a8.c) | `<EXTERNAL>::dfb_core_is_master` | 通过过程链接表转发对 dfb\_core\_is\_master 的调用。 | 已注释 | — |
| [0x122b4](0x122b4.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x122c0](0x122c0.c) | `<EXTERNAL>::dfb_surface_pool_join` | 通过过程链接表转发对 dfb\_surface\_pool\_join 的调用。 | 已注释 | — |
| [0x122d0](0x122d0.c) | `<EXTERNAL>::direct_messages_perror` | 通过过程链接表转发对 direct\_messages\_perror 的调用。 | 已注释 | — |
| [0x122dc](0x122dc.c) | `<EXTERNAL>::direct_pagesize` | 通过过程链接表转发对 direct\_pagesize 的调用。 | 已注释 | — |
| [0x122f8](0x122f8.c) | `dfb_agp_leave` | 通过过程链接表转发对 dfb\_agp\_leave 的调用。 | 已注释 | — |
| [0x12304](0x12304.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x12310](0x12310.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x1231c](0x1231c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x12328](0x12328.c) | `dfb_vt_initialize` | 通过过程链接表转发对 dfb\_vt\_initialize 的调用。 | 已注释 | — |
| [0x12334](0x12334.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x12340](0x12340.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x1234c](0x1234c.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x12358](0x12358.c) | `dfb_vt_leave` | 通过过程链接表转发对 dfb\_vt\_leave 的调用。 | 已注释 | — |
| [0x12364](0x12364.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x12370](0x12370.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x1237c](0x1237c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x12388](0x12388.c) | `dfb_surfacemanager_destroy` | 通过过程链接表转发对 dfb\_surfacemanager\_destroy 的调用。 | 已注释 | — |
| [0x12394](0x12394.c) | `<EXTERNAL>::dfb_core_suspend` | 通过过程链接表转发对 dfb\_core\_suspend 的调用。 | 已注释 | — |
| [0x123a4](0x123a4.c) | `<EXTERNAL>::errno2result` | 通过过程链接表转发对 errno2result 的调用。 | 已注释 | — |
| [0x123b0](0x123b0.c) | `<EXTERNAL>::dfb_core_world` | 通过过程链接表转发对 dfb\_core\_world 的调用。 | 已注释 | — |
| [0x123bc](0x123bc.c) | `<EXTERNAL>::direct_messages_bug` | 通过过程链接表转发对 direct\_messages\_bug 的调用。 | 已注释 | — |
| [0x123c8](0x123c8.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x123d4](0x123d4.c) | `<EXTERNAL>::dfb_gfxcard_after_set_var` | 通过过程链接表转发对 dfb\_gfxcard\_after\_set\_var 的调用。 | 已注释 | — |
| [0x123e0](0x123e0.c) | `dfb_agp_shutdown` | 通过过程链接表转发对 dfb\_agp\_shutdown 的调用。 | 已注释 | — |
| [0x123ec](0x123ec.c) | `<EXTERNAL>::sigfillset` | 通过过程链接表转发对 sigfillset 的调用。 | 已注释 | — |
| [0x123f8](0x123f8.c) | `<EXTERNAL>::dfb_core_shmpool_data` | 通过过程链接表转发对 dfb\_core\_shmpool\_data 的调用。 | 已注释 | — |
| [0x12404](0x12404.c) | `<EXTERNAL>::core_arena_get_shared_field` | 通过过程链接表转发对 core\_arena\_get\_shared\_field 的调用。 | 已注释 | — |
| [0x12410](0x12410.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x1241c](0x1241c.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x12428](0x12428.c) | `<EXTERNAL>::fusion_call_execute` | 通过过程链接表转发对 fusion\_call\_execute 的调用。 | 已注释 | — |
| [0x12438](0x12438.c) | `dfb_surfacemanager_allocate` | 通过过程链接表转发对 dfb\_surfacemanager\_allocate 的调用。 | 已注释 | — |
| [0x12444](0x12444.c) | `dfb_vt_join` | 通过过程链接表转发对 dfb\_vt\_join 的调用。 | 已注释 | — |
| [0x12450](0x12450.c) | `<EXTERNAL>::readlink` | 通过过程链接表转发对 readlink 的调用。 | 已注释 | — |
| [0x1245c](0x1245c.c) | `dfb_surfacemanager_create` | 通过过程链接表转发对 dfb\_surfacemanager\_create 的调用。 | 已注释 | — |
| [0x12468](0x12468.c) | `<EXTERNAL>::dfb_surface_pool_initialize` | 通过过程链接表转发对 dfb\_surface\_pool\_initialize 的调用。 | 已注释 | — |
| [0x12474](0x12474.c) | `fbdev_bg_get_lock` | 通过过程链接表转发对 fbdev\_bg\_get\_lock 的调用。 | 已注释 | — |
| [0x12480](0x12480.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x1248c](0x1248c.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x12498](0x12498.c) | `<EXTERNAL>::fusion_call_init` | 通过过程链接表转发对 fusion\_call\_init 的调用。 | 已注释 | — |
| [0x124a4](0x124a4.c) | `<EXTERNAL>::pread` | 通过过程链接表转发对 pread 的调用。 | 已注释 | — |
| [0x124b0](0x124b0.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x124bc](0x124bc.c) | `<EXTERNAL>::dfb_gfxcard_calc_buffer_size` | 通过过程链接表转发对 dfb\_gfxcard\_calc\_buffer\_size 的调用。 | 已注释 | — |
| [0x124c8](0x124c8.c) | `<EXTERNAL>::direct_thread_testcancel` | 通过过程链接表转发对 direct\_thread\_testcancel 的调用。 | 已注释 | — |
| [0x124d4](0x124d4.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x124e0](0x124e0.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x124ec](0x124ec.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x124fc](0x124fc.c) | `<EXTERNAL>::fusion_shfree` | 通过过程链接表转发对 fusion\_shfree 的调用。 | 已注释 | — |
| [0x12508](0x12508.c) | `<EXTERNAL>::dfb_surface_flip` | 通过过程链接表转发对 dfb\_surface\_flip 的调用。 | 已注释 | — |
| [0x12514](0x12514.c) | `<EXTERNAL>::fusion_shmalloc` | 通过过程链接表转发对 fusion\_shmalloc 的调用。 | 已注释 | — |
| [0x12520](0x12520.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1252c](0x1252c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x12538](0x12538.c) | `<EXTERNAL>::fusion_call_destroy` | 通过过程链接表转发对 fusion\_call\_destroy 的调用。 | 已注释 | — |
| [0x12544](0x12544.c) | `<EXTERNAL>::basename` | 通过过程链接表转发对 basename 的调用。 | 已注释 | — |
| [0x12550](0x12550.c) | `<EXTERNAL>::direct_messages_info` | 通过过程链接表转发对 direct\_messages\_info 的调用。 | 已注释 | — |
| [0x1255c](0x1255c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x12568](0x12568.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x12574](0x12574.c) | `<EXTERNAL>::direct_page_align` | 通过过程链接表转发对 direct\_page\_align 的调用。 | 已注释 | — |
| [0x12580](0x12580.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x1258c](0x1258c.c) | `dfb_surfacemanager_deallocate` | 通过过程链接表转发对 dfb\_surfacemanager\_deallocate 的调用。 | 已注释 | — |
| [0x12598](0x12598.c) | `directfb_fbdev` | 实现 directfb\_fbdev：处理相关业务逻辑；使用字符串 "fbdev"，并访问全局量 LAB\_000121d4。 | 已确认（静态）、重点复核 | — |
| [0x125c8](0x125c8.c) | `FUN_000125c8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x125ec](0x125ec.c) | `FUN_000125ec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12618](0x12618.c) | `FUN_00012618` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1264c](0x1264c.c) | `_FINI_0` | ELF 退出清理，0x2a328 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1255c 调用 \_\_cxa\_finalize，再调用 0x125ec 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1268c](0x1268c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x126a0](0x126a0.c) | `FUN_000126a0` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、direct\_messages\_perror、errno2result，使用字符串 "DirectFB/FBDev/agp: Acquire failed! "，并访问全局量 DAT\_0002a32c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x126f4](0x126f4.c) | `FUN_000126f4` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、direct\_messages\_perror、errno2result，使用字符串 "DirectFB/FBDev/agp: Could not get AGP info! "，并访问全局量 DAT\_0002a32c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1274c](0x1274c.c) | `FUN_0001274c` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、direct\_messages\_perror、failed、errno2result，使用字符串 "DirectFB/FBDev/agp: Unbind failed (key = %d)!…"，并访问全局量 DAT\_0002a32c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x127bc](0x127bc.c) | `FUN_000127bc` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、direct\_messages\_perror、failed、errno2result，使用字符串 "DirectFB/FBDev/agp: Deallocate failed (key = …"，并访问全局量 DAT\_0002a32c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12818](0x12818.c) | `FUN_00012818` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、direct\_messages\_perror、errno2result，使用字符串 "DirectFB/FBDev/agp: Release failed! "，并访问全局量 DAT\_0002a32c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1286c](0x1286c.c) | `dfb_agp_initialize` | 实现 dfb\_agp\_initialize：初始化、分配或创建对象并建立所需关联；调用 snprintf、open、pread、close、direct\_calloc，使用字符串 "/proc/bus/pci/%02x/%02x.%01x"，并访问全局量 DAT\_0002a32c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12dfc](0x12dfc.c) | `dfb_agp_join` | 实现 dfb\_agp\_join：处理相关业务逻辑；调用 direct\_calloc、direct\_messages\_warn、direct\_try\_open、\_\_errno\_location、errno2result，使用字符串 "dfb\_agp\_join"，并访问全局量 DAT\_0002a32c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12f90](0x12f90.c) | `dfb_agp_shutdown` | 实现 dfb\_agp\_shutdown：清理、释放相关资源或注销对象；调用 FUN\_000126a0、munmap、FUN\_0001274c、FUN\_000127bc、FUN\_00012818，操作全局量 DAT\_0002a32c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13010](0x13010.c) | `dfb_agp_leave` | 实现 dfb\_agp\_leave：处理相关业务逻辑；调用 FUN\_000126a0、munmap、FUN\_00012818、close、direct\_free，操作全局量 DAT\_0002a32c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x131e0](0x131e0.c) | `FUN_000131e0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13244](0x13244.c) | `FUN_00013244` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_00017984，操作全局量 LAB\_000133a6、LAB\_0001357a，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x136e8](0x136e8.c) | `FUN_000136e8` | 内部函数：作为内部辅助例程执行数据处理；调用 munmap、\_\_errno\_location、direct\_messages\_perror、p，使用字符串 "DirectFB/FBDev: Could not unmap MMIO region a…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1375c](0x1375c.c) | `FUN_0001375c` | 内部函数：作为内部辅助例程执行数据处理；调用 mmap、\_\_errno\_location、direct\_messages\_perror、region，使用字符串 "DirectFB/FBDev: Could not mmap MMIO region (o…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13818](0x13818.c) | `FUN_00013818` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_agp\_leave、dfb\_surface\_pool\_leave、munmap、dfb\_vt\_leave、close，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13878](0x13878.c) | `FUN_00013878` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_error、direct\_messages\_bug、FUN\_00017c34、ioctl、\_\_errno\_location，使用字符串 "DirectFB/FBDev: xres %d, vxres %d, xoffset %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13a38](0x13a38.c) | `FUN_00013a38` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、dfb\_screens\_at、dfb\_screen\_wait\_vsync、FUN\_00017728、FUN\_00013878，使用字符串 "primaryFlipRegion pollvsync\_after = %d flags …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13b8c](0x13b8c.c) | `FUN_00013b8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin\_strncpy、ioctl、\_\_errno\_location、strlen、write，使用字符串 "\\x1b\[?1;0;0c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13ca0](0x13ca0.c) | `FUN_00013ca0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_core\_is\_master、FUN\_00013b8c、\_\_errno\_location、dfb\_core\_world、fusion\_is\_shared，操作全局量 LAB\_00013cee，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14028](0x14028.c) | `FUN_00014028` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv、direct\_try\_open、direct\_messages\_error、fcntl、\_\_errno\_location，使用字符串 "FRAMEBUFFER"，并访问全局量 LAB\_00014050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x141a8](0x141a8.c) | `FUN_000141a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_vt\_join、direct\_calloc、direct\_messages\_warn、core\_arena\_get\_shared\_field、FUN\_00014028，使用字符串 "system\_join"，并访问全局量 DAT\_0002a230，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x143e4](0x143e4.c) | `FUN_000143e4` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_once，使用字符串 "dfb\_fbdev\_find\_mode"，并访问全局量 LAB\_000143fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14484](0x14484.c) | `FUN_00014484` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000143e4、memcpy、FUN\_00013244、dfb\_gfxcard\_lock、FUN\_00013ca0，操作全局量 LAB\_000144be、LAB\_00014562，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x145d4](0x145d4.c) | `FUN_000145d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00017728、FUN\_00013878、FUN\_000143e4、dfb\_pixelformat\_name、direct\_messages\_info，使用字符串 "FBDev/Mode: Setting %dx%d %s "，并访问全局量 LAB\_00014840，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14f5c](0x14f5c.c) | `FUN_00014f5c` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_pixelformat\_for\_depth、FUN\_00013244、FUN\_00013ca0、\_\_errno\_location、errno2result，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14fb0](0x14fb0.c) | `FUN_00014fb0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen、\_\_errno\_location、errno2result、fusion\_shcalloc、direct\_messages\_warn，使用字符串 "/etc/fb.modes"，并访问全局量 LAB\_0001501c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15438](0x15438.c) | `FUN_00015438` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 builtin\_strncpy、getenv、strncmp、snprintf、readlink，使用字符串 "fb0"，并访问全局量 LAB\_000155f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x156c8](0x156c8.c) | `fbdev_bg_lock` | 实现 fbdev\_bg\_lock：执行同步、等待或加解锁操作；调用 getpid、printf、d、fcntl，使用字符串 "%s %d (%d) locktype = %d"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x157d4](0x157d4.c) | `fbdev_bg_get_lock` | 实现 fbdev\_bg\_get\_lock：执行同步、等待或加解锁操作；调用 printf、open、fbdev\_bg\_lock、close，使用字符串 "%s %d get lock"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15834](0x15834.c) | `FUN_00015834` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_core\_shmpool、dfb\_core\_shmpool\_data、direct\_calloc、direct\_messages\_warn、fusion\_shcalloc，使用字符串 "system\_initialize"，并访问全局量 LAB\_00015ae8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15cf8](0x15cf8.c) | `fbdev_bg_release_lock` | 实现 fbdev\_bg\_release\_lock：清理、释放相关资源或注销对象；调用 printf、fbdev\_bg\_lock、close，使用字符串 "%s %d release lock"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15d40](0x15d40.c) | `FUN_00015d40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion\_shfree、fbdev\_bg\_release\_lock、ioctl、\_\_errno\_location、direct\_messages\_perror，使用字符串 "DirectFB/FBDev: Could not restore variable sc…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15f34](0x15f34.c) | `FUN_00015f34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_surfacemanager\_create、builtin\_strncpy，使用字符串 "Fram"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1605c](0x1605c.c) | `dfb_surfacemanager_create` | 实现 dfb\_surfacemanager\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_shmpool、fusion\_shcalloc、direct\_messages\_warn、fusion\_shfree，使用字符串 "dfb\_surfacemanager\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x160f0](0x160f0.c) | `dfb_surfacemanager_destroy` | 实现 dfb\_surfacemanager\_destroy：清理、释放相关资源或注销对象；调用 fusion\_shfree，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16114](0x16114.c) | `dfb_surfacemanager_adjust_heap_offset` | 实现 dfb\_surfacemanager\_adjust\_heap\_offset：处理相关业务逻辑；调用 direct\_messages\_warn，使用字符串 "dfb\_surfacemanager\_adjust\_heap\_offset"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x161ac](0x161ac.c) | `dfb_surfacemanager_allocate` | 实现 dfb\_surfacemanager\_allocate：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_get\_part、dfb\_gfxcard\_calc\_buffer\_size、dfb\_gfxcard\_memory\_length、direct\_messages\_warn、fusion\_shcalloc，使用字符串 "dfb\_surfacemanager\_allocate"，并访问全局量 LAB\_00016212，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16334](0x16334.c) | `dfb_surfacemanager_displace` | 实现 dfb\_surfacemanager\_displace：处理相关业务逻辑；调用 dfb\_core\_get\_part、dfb\_gfxcard\_calc\_buffer\_size、SBORROW4、FUN\_000179a0、fusion\_ref\_stat，操作全局量 LAB\_00016448、LAB\_0001643c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1654c](0x1654c.c) | `dfb_surfacemanager_deallocate` | 实现 dfb\_surfacemanager\_deallocate：处理相关业务逻辑；调用 direct\_messages\_bug、fusion\_shfree，使用字符串 "free\_chunk"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x165f8](0x165f8.c) | `FUN_000165f8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_fxstat、ioctl、\_\_errno\_location、direct\_messages\_perror，使用字符串 "DirectFB/FBDev/vt: FBIOPUT\_CON2FBMAP failed! "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16860](0x16860.c) | `FUN_00016860` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、open、\_\_errno\_location、direct\_messages\_perror、errno2result，使用字符串 "/dev/tty%d"，并访问全局量 DAT\_0002a334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16d9c](0x16d9c.c) | `FUN_00016d9c` | 内部函数：作为内部辅助例程执行数据处理；调用 select、\_\_errno\_location、tcflush，操作全局量 DAT\_0002a334，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16e5c](0x16e5c.c) | `FUN_00016e5c` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、direct\_messages\_perror，使用字符串 "DirectFB/FBDev/vt: FBIOGET\_CON2FBMAP failed! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16eb8](0x16eb8.c) | `dfb_vt_initialize` | 实现 dfb\_vt\_initialize：初始化、分配或创建对象并建立所需关联；调用 direct\_calloc、direct\_messages\_warn、setsid、open、\_\_errno\_location，使用字符串 "dfb\_vt\_initialize"，并访问全局量 DAT\_0002a334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17240](0x17240.c) | `dfb_vt_shutdown` | 实现 dfb\_vt\_shutdown：清理、释放相关资源或注销对象；调用 direct\_thread\_cancel、direct\_thread\_join、direct\_thread\_destroy、write、ioctl，使用字符串 "DirectFB/fbdev/vt: Unable to restore VT mode!…"，并访问全局量 DAT\_0002a334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x175e8](0x175e8.c) | `dfb_vt_leave` | 直接返回常量 0。 | 已注释 | — |
| [0x175ec](0x175ec.c) | `dfb_vt_detach` | 实现 dfb\_vt\_detach：清理、释放相关资源或注销对象；调用 open、\_\_errno\_location、direct\_messages\_perror、errno2result、ioctl，使用字符串 "/dev/tty"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x176c0](0x176c0.c) | `dfb_vt_join` | 实现 dfb\_vt\_join：处理相关业务逻辑；调用 dfb\_vt\_detach，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x176cc](0x176cc.c) | `dfb_vt_switch` | 实现 dfb\_vt\_switch：处理相关业务逻辑；调用 ioctl、\_\_errno\_location、direct\_messages\_perror，使用字符串 "DirectFB/fbdev/vt: VT\_ACTIVATE failed "，并访问全局量 DAT\_0002a334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17728](0x17728.c) | `FUN_00017728` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00017760，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00017758） 按原厂 ELF（Thumb）由 0x1774e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x17760+k\*0x10（k=0..31，首 0x17760、末 0x17950）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x17984](0x17984.c) | `FUN_00017984` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00017728，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x179a0](0x179a0.c) | `FUN_000179a0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000179e8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000179e0） 警告地址 0x179e0 不在本函数范围 \[0x179a0, 0x179a6) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x179a6](0x179a6.c) | `FUN_000179a6` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_000179e8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000179e0） 按原厂 ELF（Thumb）由 0x179d6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x179e8+k\*0x10（k=0..31，首 0x179e8、末 0x17bd8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x17c34](0x17c34.c) | `FUN_00017c34` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000179a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17c5c](0x17c5c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
