<!-- index_readmes.py -->

# libvideofunction.so · ARM:LE:32:v8 · d0b492935e3f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 184 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 4 · 待运行验证 0

建议从 0x13540 → 0x13548 → 0x13550 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x12ce0–0x15810](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x12ce0](0x12ce0.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x12d00](0x12d00.c) | `<EXTERNAL>::hwmem_deinit` | 通过过程链接表转发对 hwmem\_deinit 的调用。 | 已注释 | — |
| [0x12d0c](0x12d0c.c) | `ZepRender::start` | 通过过程链接表转发对 ZepRender::start 的调用。 | 已注释 | — |
| [0x12d18](0x12d18.c) | `PE_ES_Control` | 通过过程链接表转发对 PE\_ES\_Control 的调用。 | 已注释 | — |
| [0x12d24](0x12d24.c) | `video::VideoUiRender::~VideoUiRender` | 通过过程链接表转发对 video::VideoUiRender::\~VideoUiRender 的调用。 | 已注释 | — |
| [0x12d30](0x12d30.c) | `plt_PE_VPP_DispFbGetAnchor` | 0x13558 的过程链接表入口，通过槽 0x2701c 转发到 PE\_VPP\_DispFbGetAnchor，本件定义在 0x15148。 | 已注释、重点复核 | resolved 0x12d3c 通过 PLT 间接跳转 原入口警告：0x12d3c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 PE\_VPP\_DispFbGetAnchor 定义在同一 ELF 内（索引地址 0x15148，函数 PE\_VPP\_DispFbGetAnchor，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x15148，实际绑定由动态链接器决定 |
| [0x12d40](0x12d40.c) | `PE_ES_GetVersion` | 通过过程链接表转发对 PE\_ES\_GetVersion 的调用。 | 已注释 | — |
| [0x12d44](0x12d44.c) | `PE_ES_GetVersion` | 通过过程链接表转发对 PE\_ES\_GetVersion 的调用。 | 已注释 | — |
| [0x12d54](0x12d54.c) | `PE_ES_GetInitialInfo` | 通过过程链接表转发对 PE\_ES\_GetInitialInfo 的调用。 | 已注释 | — |
| [0x12d60](0x12d60.c) | `EIPC_Init` | 通过过程链接表转发对 EIPC\_Init 的调用。 | 已注释 | — |
| [0x12d6c](0x12d6c.c) | `PE_VPP_Close` | 通过过程链接表转发对 PE\_VPP\_Close 的调用。 | 已注释 | — |
| [0x12d84](0x12d84.c) | `<EXTERNAL>::XOSAL::Mutex::~Mutex` | 通过过程链接表转发对 XOSAL::Mutex::\~Mutex 的调用。 | 已注释 | — |
| [0x12d90](0x12d90.c) | `video::VideoDecoder::close` | 通过过程链接表转发对 video::VideoDecoder::close 的调用。 | 已注释 | — |
| [0x12d9c](0x12d9c.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x12da8](0x12da8.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x12db4](0x12db4.c) | `<EXTERNAL>::sincos` | 通过过程链接表转发对 sincos 的调用。 | 已注释 | — |
| [0x12dc0](0x12dc0.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x12dd0](0x12dd0.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x12ddc](0x12ddc.c) | `<EXTERNAL>::IPC_RegFunc` | 通过过程链接表转发对 IPC\_RegFunc 的调用。 | 已注释 | — |
| [0x12de8](0x12de8.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x12df4](0x12df4.c) | `PE_ES_DeInit` | 通过过程链接表转发对 PE\_ES\_DeInit 的调用。 | 已注释 | — |
| [0x12e00](0x12e00.c) | `<EXTERNAL>::hwmem_cache_clean` | 通过过程链接表转发对 hwmem\_cache\_clean 的调用。 | 已注释 | — |
| [0x12e1c](0x12e1c.c) | `<EXTERNAL>::XOSAL::Mutex::lock` | 通过过程链接表转发对 XOSAL::Mutex::lock 的调用。 | 已注释 | — |
| [0x12e38](0x12e38.c) | `ZepRender::~ZepRender` | 通过过程链接表转发对 ZepRender::\~ZepRender 的调用。 | 已注释 | — |
| [0x12e54](0x12e54.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x12e60](0x12e60.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x12e7c](0x12e7c.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x12e88](0x12e88.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x12e94](0x12e94.c) | `PE_ES_Stop` | 通过过程链接表转发对 PE\_ES\_Stop 的调用。 | 已注释 | — |
| [0x12ea0](0x12ea0.c) | `PE_VPP_AjustChroma` | 通过过程链接表转发对 PE\_VPP\_AjustChroma 的调用。 | 已注释 | — |
| [0x12eac](0x12eac.c) | `ZepRender::getFrameShareBuffer` | 通过过程链接表转发对 ZepRender::getFrameShareBuffer 的调用。 | 已注释 | — |
| [0x12eb8](0x12eb8.c) | `<EXTERNAL>::IPC_Init` | 通过过程链接表转发对 IPC\_Init 的调用。 | 已注释 | — |
| [0x12ec4](0x12ec4.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x12ed0](0x12ed0.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x12eec](0x12eec.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x12ef8](0x12ef8.c) | `ZepRender::writeStreamHeader` | 通过过程链接表转发对 ZepRender::writeStreamHeader 的调用。 | 已注释 | — |
| [0x12f08](0x12f08.c) | `<EXTERNAL>::IPC_FunctionCall` | 通过过程链接表转发对 IPC\_FunctionCall 的调用。 | 已注释 | — |
| [0x12f14](0x12f14.c) | `plt_PE_VPP_GetFrame` | 0x13548 的过程链接表入口，通过槽 0x270b0 转发到 PE\_VPP\_GetFrame，本件定义在 0x1508c。 | 已注释、重点复核 | resolved 0x12f20 通过 PLT 间接跳转 原入口警告：0x12f20 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 PE\_VPP\_GetFrame 定义在同一 ELF 内（索引地址 0x1508c，函数 PE\_VPP\_GetFrame，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x1508c，实际绑定由动态链接器决定 |
| [0x12f24](0x12f24.c) | `PE_ES_Feed` | 通过过程链接表转发对 PE\_ES\_Feed 的调用。 | 已注释 | — |
| [0x12f30](0x12f30.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x12f3c](0x12f3c.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x12f48](0x12f48.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x12f54](0x12f54.c) | `PE_ES_Start` | 通过过程链接表转发对 PE\_ES\_Start 的调用。 | 已注释 | — |
| [0x12f60](0x12f60.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x12f6c](0x12f6c.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x12f78](0x12f78.c) | `ZepRender::writeFrame` | 通过过程链接表转发对 ZepRender::writeFrame 的调用。 | 已注释 | — |
| [0x12f84](0x12f84.c) | `PE_VPP_Open` | 通过过程链接表转发对 PE\_VPP\_Open 的调用。 | 已注释 | — |
| [0x12f90](0x12f90.c) | `PE_ES_Open` | 通过过程链接表转发对 PE\_ES\_Open 的调用。 | 已注释 | — |
| [0x12f9c](0x12f9c.c) | `PE_ES_Init` | 通过过程链接表转发对 PE\_ES\_Init 的调用。 | 已注释 | — |
| [0x12fa8](0x12fa8.c) | `<EXTERNAL>::XOSAL::Mutex::Mutex` | 通过过程链接表转发对 XOSAL::Mutex::Mutex 的调用。 | 已注释 | — |
| [0x12fb4](0x12fb4.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x12fc0](0x12fc0.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x12fdc](0x12fdc.c) | `ZepRender::control` | 通过过程链接表转发对 ZepRender::control 的调用。 | 已注释 | — |
| [0x12fe8](0x12fe8.c) | `<EXTERNAL>::IPC_UnregFunc` | 通过过程链接表转发对 IPC\_UnregFunc 的调用。 | 已注释 | — |
| [0x12ff4](0x12ff4.c) | `EIPC_FunctionCall` | 通过过程链接表转发对 EIPC\_FunctionCall 的调用。 | 已注释 | — |
| [0x13000](0x13000.c) | `<EXTERNAL>::hwmem_alloc` | 通过过程链接表转发对 hwmem\_alloc 的调用。 | 已注释 | — |
| [0x1300c](0x1300c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x13018](0x13018.c) | `<EXTERNAL>::mmap64` | 通过过程链接表转发对 mmap64 的调用。 | 已注释 | — |
| [0x13024](0x13024.c) | `plt_PE_VPP_DispFbGetNum` | 0x13550 的过程链接表入口，通过槽 0x27108 转发到 PE\_VPP\_DispFbGetNum，本件定义在 0x150e4。 | 已注释、重点复核 | resolved 0x13030 通过 PLT 间接跳转 原入口警告：0x13030 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 PE\_VPP\_DispFbGetNum 定义在同一 ELF 内（索引地址 0x150e4，函数 PE\_VPP\_DispFbGetNum，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x150e4，实际绑定由动态链接器决定 |
| [0x13034](0x13034.c) | `ZepRender::ZepRender` | 通过过程链接表转发对 ZepRender::ZepRender 的调用。 | 已注释 | — |
| [0x13040](0x13040.c) | `PE_VPP_GetVersion` | 通过过程链接表转发对 PE\_VPP\_GetVersion 的调用。 | 已注释 | — |
| [0x13044](0x13044.c) | `PE_VPP_GetVersion` | 通过过程链接表转发对 PE\_VPP\_GetVersion 的调用。 | 已注释 | — |
| [0x13050](0x13050.c) | `<EXTERNAL>::XOSAL::Mutex::unlock` | 通过过程链接表转发对 XOSAL::Mutex::unlock 的调用。 | 已注释 | — |
| [0x1305c](0x1305c.c) | `<EXTERNAL>::IPC_Finalize` | 通过过程链接表转发对 IPC\_Finalize 的调用。 | 已注释 | — |
| [0x13068](0x13068.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_hook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 已注释 | — |
| [0x13088](0x13088.c) | `PE_VPP_AjustLuma` | 通过过程链接表转发对 PE\_VPP\_AjustLuma 的调用。 | 已注释 | — |
| [0x13094](0x13094.c) | `video::VideoDecoder::open` | 通过过程链接表转发对 video::VideoDecoder::open 的调用。 | 已注释 | — |
| [0x130a0](0x130a0.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x130ac](0x130ac.c) | `PE_ES_Update_PCR` | 通过过程链接表转发对 PE\_ES\_Update\_PCR 的调用。 | 已注释 | — |
| [0x130b8](0x130b8.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x130c4](0x130c4.c) | `video::VideoRender::~VideoRender` | 通过过程链接表转发对 video::VideoRender::\~VideoRender 的调用。 | 已注释 | — |
| [0x130d0](0x130d0.c) | `<EXTERNAL>::LogPrint` | 通过过程链接表转发对 LogPrint 的调用。 | 已注释 | — |
| [0x130dc](0x130dc.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x130e8](0x130e8.c) | `plt_PE_VPP_PutFrame` | 0x13540 的过程链接表入口，通过槽 0x27144 转发到 PE\_VPP\_PutFrame，本件定义在 0x15034。 | 已注释、重点复核 | resolved 0x130f4 通过 PLT 间接跳转 原入口警告：0x130f4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 PE\_VPP\_PutFrame 定义在同一 ELF 内（索引地址 0x15034，函数 PE\_VPP\_PutFrame，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x15034，实际绑定由动态链接器决定 |
| [0x130f8](0x130f8.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x13104](0x13104.c) | `<EXTERNAL>::hwmem_init` | 通过过程链接表转发对 hwmem\_init 的调用。 | 已注释 | — |
| [0x13110](0x13110.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x1311c](0x1311c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x13128](0x13128.c) | `<EXTERNAL>::hwmem_free` | 通过过程链接表转发对 hwmem\_free 的调用。 | 已注释 | — |
| [0x13134](0x13134.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x13140](0x13140.c) | `video::VideoDecoder::~VideoDecoder` | 通过过程链接表转发对 video::VideoDecoder::\~VideoDecoder 的调用。 | 已注释 | — |
| [0x1314c](0x1314c.c) | `<EXTERNAL>::getpagesize` | 通过过程链接表转发对 getpagesize 的调用。 | 已注释 | — |
| [0x13158](0x13158.c) | `PE_ES_Close` | 通过过程链接表转发对 PE\_ES\_Close 的调用。 | 已注释 | — |
| [0x13168](0x13168.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1318c](0x1318c.c) | `FUN_0001318c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x131b8](0x131b8.c) | `FUN_000131b8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x131ec](0x131ec.c) | `_FINI_0` | ELF 退出清理，0x2718c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13134 调用 \_\_cxa\_finalize，再调用 0x1318c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1322c](0x1322c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13230](0x13230.c) | `video::VideoRender::getBrightness` | VideoRender：读取 亮度。 | 已注释 | — |
| [0x13238](0x13238.c) | `video::VideoRender::getContrast` | VideoRender：读取 Contrast。 | 已注释 | — |
| [0x13240](0x13240.c) | `video::VideoRender::getHue` | VideoRender：读取 Hue。 | 已注释 | — |
| [0x13248](0x13248.c) | `video::VideoRender::getSaturation` | VideoRender：读取 Saturation。 | 已注释 | — |
| [0x13250](0x13250.c) | `video::VideoRender::setBrightness` | VideoRender：设置 亮度。 | 已注释 | — |
| [0x1325c](0x1325c.c) | `video::VideoRender::setContrast` | VideoRender：设置 Contrast。 | 已注释 | — |
| [0x13268](0x13268.c) | `video::VideoRender::setHue` | VideoRender：设置 Hue。 | 已注释 | — |
| [0x13308](0x13308.c) | `video::VideoRender::setSaturation` | VideoRender：设置 Saturation。 | 已注释 | — |
| [0x133a8](0x133a8.c) | `video::VideoRender::~VideoRender` | 析构 VideoRender 对象。 | 已注释 | — |
| [0x13518](0x13518.c) | `video::VideoRender::~VideoRender` | 析构 VideoRender 对象。 | 已注释 | — |
| [0x1352c](0x1352c.c) | `video::VideoRender::getVersion` | 将调用转交给 PE\_VPP\_GetVersion，不传入参数。 | 已注释 | — |
| [0x13530](0x13530.c) | `video::VideoRender::setDispWin` | VideoRender：设置 DispWin。 | 已注释 | — |
| [0x13538](0x13538.c) | `video::VideoRender::setSrcWin` | VideoRender：设置 SrcWin。 | 已注释 | — |
| [0x13540](0x13540.c) | `video::VideoRender::putFrame` | 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x130e8 尾跳到 PE\_VPP\_PutFrame，本件目标 0x15034。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x13548](0x13548.c) | `video::VideoRender::getFrame` | 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x12f14 尾跳到 PE\_VPP\_GetFrame，本件目标 0x1508c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x13550](0x13550.c) | `video::VideoRender::getDispFbNum` | 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x13024 尾跳到 PE\_VPP\_DispFbGetNum，本件目标 0x150e4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x13558](0x13558.c) | `video::VideoRender::getDispFbAnchor` | 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x12d30 尾跳到 PE\_VPP\_DispFbGetAnchor，本件目标 0x15148。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x13560](0x13560.c) | `video::VideoRender::anchor2VirtAddr` | 实现 anchor2VirtAddr：处理相关业务逻辑；调用 video::VideoRender::anchor2VirtAddr、open64、LogPrint、getpagesize、mmap64，使用字符串 "/dev/sp\_ipc"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x136bc](0x136bc.c) | `video::VideoRender::VideoRender` | 构造 VideoRender 对象。 | 已注释 | — |
| [0x137c8](0x137c8.c) | `video::VideoRender::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 video::VideoRender::init、LogPrint、PE\_ES\_Init，使用字符串 "&lt;1&gt;\[video\]\[%s %s %s %d\] INF:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13838](0x13838.c) | `video::VideoRender::deInit` | 实现 deInit：清理、释放相关资源或注销对象；调用 video::VideoRender::deInit、LogPrint、PE\_ES\_DeInit，使用字符串 "&lt;1&gt;\[video\]\[%s %s %s %d\] INF:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138a4](0x138a4.c) | `video::VideoRender::initCheck` | VideoRender：初始化 Check。 | 已注释 | — |
| [0x138ac](0x138ac.c) | `video::VideoUiRender::~VideoUiRender` | 析构 VideoUiRender 对象。 | 已注释 | — |
| [0x139c8](0x139c8.c) | `video::VideoUiRender::~VideoUiRender` | 析构 VideoUiRender 对象。 | 已注释 | — |
| [0x139dc](0x139dc.c) | `video::VideoUiRender::getFrameShareBuffer` | VideoUiRender：读取 FrameShareBuffer。 | 已注释 | — |
| [0x13b6c](0x13b6c.c) | `video::VideoUiRender::writeFrame` | VideoUiRender：写入 Frame。 | 已注释 | — |
| [0x13d6c](0x13d6c.c) | `video::VideoUiRender::control` | 实现 control：处理相关业务逻辑；调用 video::VideoUiRender::control、XOSAL::Mutex::lock、LogPrint、XOSAL::Mutex::unlock、ZepRender::control，使用字符串 "&lt;3&gt;\[video\]\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13e44](0x13e44.c) | `video::VideoUiRender::VideoUiRender` | 构造 VideoUiRender 对象。 | 已注释 | — |
| [0x14044](0x14044.c) | `video::VideoUiRender::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 video::VideoUiRender::init、LogPrint、PE\_ES\_Init、hwmem\_init，使用字符串 "&lt;1&gt;\[video\]\[%s %s %s %d\] INF:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x140ec](0x140ec.c) | `video::VideoUiRender::deInit` | 实现 deInit：清理、释放相关资源或注销对象；调用 video::VideoUiRender::deInit、LogPrint、PE\_ES\_DeInit、hwmem\_deinit，使用字符串 "&lt;1&gt;\[video\]\[%s %s %s %d\] INF:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1419c](0x1419c.c) | `video::VideoUiRender::initCheck` | VideoUiRender：初始化 Check。 | 已注释 | — |
| [0x141a0](0x141a0.c) | `ZepRender::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 ZepRender::init、hwmem\_init、PE\_ES\_Init，操作全局量 DAT\_00027190，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x141c0](0x141c0.c) | `ZepRender::ZepRender` | 构造 ZepRender 对象。 | 已注释 | — |
| [0x141ec](0x141ec.c) | `ZepRender::ZepRender` | 构造 ZepRender 对象。 | 已注释 | — |
| [0x14214](0x14214.c) | `ZepRender::~ZepRender` | 析构 ZepRender 对象。 | 已注释 | — |
| [0x1423c](0x1423c.c) | `ZepRender::writeStreamHeader` | ZepRender：写入 StreamHeader。 | 已注释 | — |
| [0x14530](0x14530.c) | `ZepRender::writePCR` | ZepRender：写入 PCR。 | 已注释 | — |
| [0x1455c](0x1455c.c) | `ZepRender::getFrameShareBuffer` | ZepRender：读取 FrameShareBuffer。 | 已注释 | — |
| [0x145a4](0x145a4.c) | `ZepRender::writeFrame` | ZepRender：写入 Frame。 | 已注释 | — |
| [0x14714](0x14714.c) | `ZepRender::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 ZepRender::start、puts、PE\_ES\_Start，使用字符串 "es\_handle is null"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14740](0x14740.c) | `ZepRender::stop` | 实现 stop：清理、释放相关资源或注销对象；调用 ZepRender::stop、puts、PE\_ES\_Stop，使用字符串 "es\_handle is null"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1476c](0x1476c.c) | `ZepRender::control` | 实现 control：处理相关业务逻辑；调用 ZepRender::control、puts、printf、PE\_ES\_Control，使用字符串 "es\_handle is null"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x147cc](0x147cc.c) | `ZepRender::sleep` | 实现 sleep：执行同步、等待或加解锁操作；调用 ZepRender::sleep、usleep，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14808](0x14808.c) | `ZepRender::getNow` | ZepRender：读取 Now。 | 已注释 | — |
| [0x14864](0x14864.c) | `video::VideoDecoder::configFrameBuffer` | 直接返回常量 0。 | 已注释 | — |
| [0x14868](0x14868.c) | `video::VideoDecoder::getVersion` | 将调用转交给 PE\_ES\_GetVersion，不传入参数。 | 已注释 | — |
| [0x1486c](0x1486c.c) | `video::VideoDecoder::getInitialInfo` | 实现 getInitialInfo：查询、读取或获取所需数据；调用 video::VideoDecoder::getInitialInfo、hwmem\_cache\_clean、PE\_ES\_GetInitialInfo，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14898](0x14898.c) | `video::VideoDecoder::decodeFrame` | 实现 decodeFrame：解析输入并执行相应处理流程；调用 video::VideoDecoder::decodeFrame、hwmem\_cache\_clean、EIPC\_FunctionCall、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x148c4](0x148c4.c) | `video::VideoDecoder::clearOutFrame` | VideoDecoder：清除 OutFrame。 | 已注释 | — |
| [0x148cc](0x148cc.c) | `video::VideoDecoder::clearDecFrame` | VideoDecoder：清除 DecFrame。 | 已注释 | — |
| [0x148d4](0x148d4.c) | `video::VideoDecoder::setEndOfStream` | VideoDecoder：设置 EndOfStream。 | 已注释 | — |
| [0x148dc](0x148dc.c) | `video::VideoDecoder::getInputBuffer` | VideoDecoder：读取 InputBuffer。 | 已注释 | — |
| [0x14910](0x14910.c) | `video::VideoDecoder::open` | 实现 open：初始化、分配或创建对象并建立所需关联；调用 video::VideoDecoder::open、PE\_ES\_Open，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14944](0x14944.c) | `video::VideoDecoder::VideoDecoder` | 构造 VideoDecoder 对象。 | 已注释 | — |
| [0x14a00](0x14a00.c) | `video::VideoDecoder::initCheck` | VideoDecoder：初始化 Check。 | 已注释 | — |
| [0x14a04](0x14a04.c) | `video::VideoDecoder::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 video::VideoDecoder::init、LogPrint、PE\_ES\_Init、hwmem\_init，使用字符串 "&lt;1&gt;\[video\]\[%s %s %s %d\] INF:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14aac](0x14aac.c) | `video::VideoDecoder::deInit` | 实现 deInit：清理、释放相关资源或注销对象；调用 video::VideoDecoder::deInit、LogPrint、PE\_ES\_DeInit、hwmem\_deinit，使用字符串 "&lt;1&gt;\[video\]\[%s %s %s %d\] INF:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14b5c](0x14b5c.c) | `video::VideoDecoder::close` | 实现 close：清理、释放相关资源或注销对象；调用 video::VideoDecoder::close、LogPrint、PE\_ES\_Close、hwmem\_free，使用字符串 "&lt;1&gt;\[video\]\[%s %s %s %d\] INF:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14bb4](0x14bb4.c) | `video::VideoDecoder::~VideoDecoder` | 析构 VideoDecoder 对象。 | 已注释 | — |
| [0x14c18](0x14c18.c) | `video::VideoDecoder::~VideoDecoder` | 析构 VideoDecoder 对象。 | 已注释 | — |
| [0x14c2c](0x14c2c.c) | `FUN_00014c2c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 pthread\_mutex\_lock、printf、memcpy、pthread\_mutex\_unlock、sem\_post，使用字符串 "eipc or ds is null "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14cec](0x14cec.c) | `EIPC_Init` | 实现 EIPC\_Init：初始化、分配或创建对象并建立所需关联；调用 pthread\_mutex\_init、sem\_init、pthread\_create、IPC\_RegFunc、printf，使用字符串 "\[ES\]\[ERR\]:%s-%d:%s"，并访问全局量 DAT\_0002719c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14d80](0x14d80.c) | `EIPC_FunctionCall` | 实现 EIPC\_FunctionCall：处理相关业务逻辑；调用 IPC\_FunctionCall、pthread\_mutex\_lock、memcpy、pthread\_mutex\_unlock、printf，使用字符串 "plz call EIPC\_Init first. "，并访问全局量 DAT\_0002719c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14e80](0x14e80.c) | `EIPC_Finalize` | 实现 EIPC\_Finalize：清理、释放相关资源或注销对象；调用 IPC\_UnregFunc、IPC\_Finalize、sem\_destroy、pthread\_mutex\_destroy、memset，操作全局量 DAT\_00027198、DAT\_000271bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14ec8](0x14ec8.c) | `PE_VPP_Init` | 实现 PE\_VPP\_Init：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14ef4](0x14ef4.c) | `PE_VPP_GetVersion` | 返回表达式 &amp;DAT\_00016017 的值。 | 已注释 | — |
| [0x14f00](0x14f00.c) | `PE_VPP_Open` | 实现 PE\_VPP\_Open：初始化、分配或创建对象并建立所需关联；调用 printf、IPC\_FunctionCall，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14f7c](0x14f7c.c) | `PE_VPP_SetWin` | 实现 PE\_VPP\_SetWin：设置、写入或发送数据；调用 IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14fd8](0x14fd8.c) | `PE_VPP_SetSrcWin` | 实现 PE\_VPP\_SetSrcWin：设置、写入或发送数据；调用 IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15034](0x15034.c) | `PE_VPP_PutFrame` | 实现 PE\_VPP\_PutFrame：设置、写入或发送数据；调用 memcpy、IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1508c](0x1508c.c) | `PE_VPP_GetFrame` | 实现 PE\_VPP\_GetFrame：查询、读取或获取所需数据；调用 IPC\_FunctionCall、printf、memcpy，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150e4](0x150e4.c) | `PE_VPP_DispFbGetNum` | 实现 PE\_VPP\_DispFbGetNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15148](0x15148.c) | `PE_VPP_DispFbGetAnchor` | 实现 PE\_VPP\_DispFbGetAnchor：查询、读取或获取所需数据；调用 IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x151b8](0x151b8.c) | `PE_VPP_Close` | 实现 PE\_VPP\_Close：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15204](0x15204.c) | `PE_VPP_DeInit` | 实现 PE\_VPP\_DeInit：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15250](0x15250.c) | `PE_VPP_AjustLuma` | 实现 PE\_VPP\_AjustLuma：处理相关业务逻辑；调用 IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152ac](0x152ac.c) | `PE_VPP_AjustChroma` | 实现 PE\_VPP\_AjustChroma：处理相关业务逻辑；调用 IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15314](0x15314.c) | `PE_VPP_GetLuma` | 实现 PE\_VPP\_GetLuma：查询、读取或获取所需数据；调用 IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15374](0x15374.c) | `PE_VPP_GetChroma` | 实现 PE\_VPP\_GetChroma：查询、读取或获取所需数据；调用 IPC\_FunctionCall、printf，使用字符串 "\[VPP\]\[ERR\]\[%s:%d\]%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153e4](0x153e4.c) | `PE_ES_Init` | 实现 PE\_ES\_Init：初始化、分配或创建对象并建立所需关联；调用 printf、EIPC\_Init、puts、IPC\_FunctionCall，使用字符串 "\[fn\_name\]:\[\\x1b\[33m%s\\x1b\[0m\], \[line\]: \\x1b\[3…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15440](0x15440.c) | `PE_ES_GetVersion` | 返回表达式 &amp;DAT\_00016017 的值。 | 已注释 | — |
| [0x1544c](0x1544c.c) | `PE_ES_Open` | 实现 PE\_ES\_Open：初始化、分配或创建对象并建立所需关联；调用 malloc、memcpy、printf、IPC\_FunctionCall、free，使用字符串 "instid:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x154e0](0x154e0.c) | `PE_ES_GetInitialInfo` | 实现 PE\_ES\_GetInitialInfo：查询、读取或获取所需数据；调用 memset、IPC\_FunctionCall、printf、memcpy，使用字符串 "\[ES\]\[Err\]\[%s:%d\]%s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15564](0x15564.c) | `PE_ES_Update_PCR` | 实现 PE\_ES\_Update\_PCR：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15598](0x15598.c) | `PE_ES_Start` | 实现 PE\_ES\_Start：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x155c4](0x155c4.c) | `PE_ES_Stop` | 实现 PE\_ES\_Stop：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x155f0](0x155f0.c) | `PE_ES_Control` | 实现 PE\_ES\_Control：处理相关业务逻辑；调用 memcpy、IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15632](0x15632.c) | `PE_ES_Feed` | 实现 PE\_ES\_Feed：处理相关业务逻辑；调用 EIPC\_FunctionCall，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1569c](0x1569c.c) | `PE_ES_ConfigFrameBuffer` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x156c4](0x156c4.c) | `PE_ES_DecodeFrame` | 实现 PE\_ES\_DecodeFrame：解析输入并执行相应处理流程；调用 EIPC\_FunctionCall、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15722](0x15722.c) | `PE_ES_ClearOutFrame` | 实现 PE\_ES\_ClearOutFrame：清理、释放相关资源或注销对象；调用 EIPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15752](0x15752.c) | `PE_ES_ClearDecFrame` | 实现 PE\_ES\_ClearDecFrame：清理、释放相关资源或注销对象；调用 EIPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1577e](0x1577e.c) | `PE_ES_SetEndOfStream` | 实现 PE\_ES\_SetEndOfStream：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x157ae](0x157ae.c) | `PE_ES_Close` | 实现 PE\_ES\_Close：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x157e2](0x157e2.c) | `PE_ES_DeInit` | 实现 PE\_ES\_DeInit：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15810](0x15810.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
