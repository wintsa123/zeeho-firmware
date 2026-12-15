<!-- index_readmes.py -->

# libdirectfb-1.6.so.0.3.0 · ARM:LE:32:v8 · 089ff2486cc6 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,680 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 113 · 已判定 49 · 待运行验证 64

建议从 0x36190 → 0x3620c → 0x36288 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x2fc90–0x331f8](#range-0) · [0x33204–0x51d54](#range-1000) · [0x51dac–0x98850](#range-2000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2fc90](0x2fc90.c) | `_DT_INIT` | 将调用转交给 FUN\_00033c80，不传入参数。 | 已注释 | — |
| [0x2fcb0](0x2fcb0.c) | `plt_dfb_window_set_colorkey` | 0x441fc 的过程链接表入口，通过槽 0xbe00c 转发到 dfb\_window\_set\_colorkey，本件定义在 0x5dd38。 | 已注释、重点复核 | resolved 0x2fcbc 通过 PLT 间接跳转 原入口警告：0x2fcbc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_set\_colorkey 定义在同一 ELF 内（索引地址 0x5dd38，函数 dfb\_window\_set\_colorkey，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5dd38，实际绑定由动态链接器决定 |
| [0x2fcc0](0x2fcc0.c) | `DirectFB::IWindow_Requestor::SetBounds` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetBounds 的调用。 | 已注释 | — |
| [0x2fccc](0x2fccc.c) | `DirectFB::ISurface_Requestor::GetPalette` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::GetPalette 的调用。 | 已注释 | — |
| [0x2fcd8](0x2fcd8.c) | `CoreLayerContext_FindWindow` | 通过过程链接表转发对 CoreLayerContext\_FindWindow 的调用。 | 已注释 | — |
| [0x2fce4](0x2fce4.c) | `DirectFB::IDataBuffer_Real::GetData` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::GetData 的调用。 | 已注释 | — |
| [0x2fcf0](0x2fcf0.c) | `<EXTERNAL>::fusion_object_set_lock` | 通过过程链接表转发对 fusion\_object\_set\_lock 的调用。 | 已注释 | — |
| [0x2fd0c](0x2fd0c.c) | `<EXTERNAL>::fusion_skirmish_init2` | 通过过程链接表转发对 fusion\_skirmish\_init2 的调用。 | 已注释 | — |
| [0x2fd18](0x2fd18.c) | `dfb_state_set_source_mask` | 通过过程链接表转发对 dfb\_state\_set\_source\_mask 的调用。 | 已注释 | — |
| [0x2fd24](0x2fd24.c) | `DirectFB::CorePaletteDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CorePaletteDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x2fd30](0x2fd30.c) | `dfb_core_memory_permissions_check` | 通过过程链接表转发对 dfb\_core\_memory\_permissions\_check 的调用。 | 已注释 | — |
| [0x2fd3c](0x2fd3c.c) | `dfb_rectangle_intersect` | 通过过程链接表转发对 dfb\_rectangle\_intersect 的调用。 | 已注释 | — |
| [0x2fd48](0x2fd48.c) | `CoreGraphicsState_SetDstColorKey` | 通过过程链接表转发对 CoreGraphicsState\_SetDstColorKey 的调用。 | 已注释 | — |
| [0x2fd54](0x2fd54.c) | `dfb_layer_at_translated` | 通过过程链接表转发对 dfb\_layer\_at\_translated 的调用。 | 已注释 | — |
| [0x2fd60](0x2fd60.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x2fd6c](0x2fd6c.c) | `DirectFB::IDataBuffer_Real::WaitForDataWithTimeout` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::WaitForDataWithTimeout 的调用。 | 已注释 | — |
| [0x2fd78](0x2fd78.c) | `dfb_gfx_copy_regions_stereo` | 通过过程链接表转发对 dfb\_gfx\_copy\_regions\_stereo 的调用。 | 已注释 | — |
| [0x2fd84](0x2fd84.c) | `DirectFB::ILayerContext_Real::SetSrcColorKey` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetSrcColorKey 的调用。 | 已注释 | — |
| [0x2fd90](0x2fd90.c) | `<EXTERNAL>::direct_realloc` | 通过过程链接表转发对 direct\_realloc 的调用。 | 已注释 | — |
| [0x2fd9c](0x2fd9c.c) | `dfb_gfxcard_batchblit2` | 通过过程链接表转发对 dfb\_gfxcard\_batchblit2 的调用。 | 已注释 | — |
| [0x2fda8](0x2fda8.c) | `CoreWindow_SetBounds` | 通过过程链接表转发对 CoreWindow\_SetBounds 的调用。 | 已注释 | — |
| [0x2fdb4](0x2fdb4.c) | `IDirectFB_InitLayers` | 通过过程链接表转发对 IDirectFB\_InitLayers 的调用。 | 已注释 | — |
| [0x2fdc0](0x2fdc0.c) | `DirectFB::ILayerRegion_Requestor::FlipUpdate` | 通过过程链接表转发对 DirectFB::ILayerRegion\_Requestor::FlipUpdate 的调用。 | 已注释 | — |
| [0x2fdcc](0x2fdcc.c) | `DirectFB::IWindow_Real::BeginUpdates` | 通过过程链接表转发对 DirectFB::IWindow\_Real::BeginUpdates 的调用。 | 已注释 | — |
| [0x2fddc](0x2fddc.c) | `IDirectFBImageProvider_CreateFromBuffer` | 通过过程链接表转发对 IDirectFBImageProvider\_CreateFromBuffer 的调用。 | 已注释 | — |
| [0x2fdf8](0x2fdf8.c) | `DirectFB::ICore_Requestor::WaitIdle` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::WaitIdle 的调用。 | 已注释 | — |
| [0x2fe04](0x2fe04.c) | `DirectFB::IWindowStack_Requestor::CursorSetOpacity` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::CursorSetOpacity 的调用。 | 已注释 | — |
| [0x2fe10](0x2fe10.c) | `DirectFB::IGraphicsState_Requestor::SetDestination` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetDestination 的调用。 | 已注释 | — |
| [0x2fe1c](0x2fe1c.c) | `dfb_layer_id` | 通过过程链接表转发对 dfb\_layer\_id 的调用。 | 已注释 | — |
| [0x2fe28](0x2fe28.c) | `DirectFB::ILayer_Real::ActivateContext` | 通过过程链接表转发对 DirectFB::ILayer\_Real::ActivateContext 的调用。 | 已注释 | — |
| [0x2fe38](0x2fe38.c) | `Core_PopIdentity` | 通过过程链接表转发对 Core\_PopIdentity 的调用。 | 已注释 | — |
| [0x2fe44](0x2fe44.c) | `dfb_layer_context_allocate_surface` | 通过过程链接表转发对 dfb\_layer\_context\_allocate\_surface 的调用。 | 已注释 | — |
| [0x2fe50](0x2fe50.c) | `<EXTERNAL>::direct_signal_handler_add` | 通过过程链接表转发对 direct\_signal\_handler\_add 的调用。 | 已注释 | — |
| [0x2fe5c](0x2fe5c.c) | `dfb_surface_buffer_lock` | 通过过程链接表转发对 dfb\_surface\_buffer\_lock 的调用。 | 已注释 | — |
| [0x2fe68](0x2fe68.c) | `CoreGraphicsState_SetColorKey` | 通过过程链接表转发对 CoreGraphicsState\_SetColorKey 的调用。 | 已注释 | — |
| [0x2fe74](0x2fe74.c) | `DirectFB::ICore_Requestor::CreatePalette` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::CreatePalette 的调用。 | 已注释 | — |
| [0x2fe80](0x2fe80.c) | `plt_dfb_windowstack_set_background_mode` | 0x44e94 的过程链接表入口，通过槽 0xbe0a0 转发到 dfb\_windowstack\_set\_background\_mode，本件定义在 0x5ee24。 | 已注释、重点复核 | resolved 0x2fe8c 通过 PLT 间接跳转 原入口警告：0x2fe8c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_windowstack\_set\_background\_mode 定义在同一 ELF 内（索引地址 0x5ee24，函数 dfb\_windowstack\_set\_background\_mode，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5ee24，实际绑定由动态链接器决定 |
| [0x2fe90](0x2fe90.c) | `<EXTERNAL>::fusion_object_has_access` | 通过过程链接表转发对 fusion\_object\_has\_access 的调用。 | 已注释 | — |
| [0x2fe9c](0x2fe9c.c) | `gGetDeviceInfo` | 通过过程链接表转发对 gGetDeviceInfo 的调用。 | 已注释 | — |
| [0x2fea8](0x2fea8.c) | `DirectFB::IWindow_Requestor::GetInsets` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::GetInsets 的调用。 | 已注释 | — |
| [0x2feb4](0x2feb4.c) | `<EXTERNAL>::direct_map_insert` | 通过过程链接表转发对 direct\_map\_insert 的调用。 | 已注释 | — |
| [0x2fec0](0x2fec0.c) | `DataBuffer_GetPosition` | 通过过程链接表转发对 DataBuffer\_GetPosition 的调用。 | 已注释 | — |
| [0x2fecc](0x2fecc.c) | `DirectFB::IGraphicsState_Requestor::SetSrcBlend` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetSrcBlend 的调用。 | 已注释 | — |
| [0x2fed8](0x2fed8.c) | `plt_dfb_windowstack_cursor_set_acceleration` | 0x44e78 的过程链接表入口，通过槽 0xbe0bc 转发到 dfb\_windowstack\_cursor\_set\_acceleration，本件定义在 0x5f34c。 | 已注释、重点复核 | resolved 0x2fee4 通过 PLT 间接跳转 原入口警告：0x2fee4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_windowstack\_cursor\_set\_acceleration 定义在同一 ELF 内（索引地址 0x5f34c，函数 dfb\_windowstack\_cursor\_set\_acceleration，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5f34c，实际绑定由动态链接器决定 |
| [0x2fee8](0x2fee8.c) | `DirectFB::ISurface_Real::SetPalette` | 通过过程链接表转发对 DirectFB::ISurface\_Real::SetPalette 的调用。 | 已注释 | — |
| [0x2fef4](0x2fef4.c) | `CoreGraphicsState_StretchBlit` | 通过过程链接表转发对 CoreGraphicsState\_StretchBlit 的调用。 | 已注释 | — |
| [0x2ff00](0x2ff00.c) | `DirectFB::IGraphicsState_Real::Blit2` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::Blit2 的调用。 | 已注释 | — |
| [0x2ff0c](0x2ff0c.c) | `CoreWindowStack_CursorWarp` | 通过过程链接表转发对 CoreWindowStack\_CursorWarp 的调用。 | 已注释 | — |
| [0x2ff18](0x2ff18.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x2ff24](0x2ff24.c) | `<EXTERNAL>::fusion_skirmish_destroy` | 通过过程链接表转发对 fusion\_skirmish\_destroy 的调用。 | 已注释 | — |
| [0x2ff30](0x2ff30.c) | `<EXTERNAL>::direct_module_unref` | 通过过程链接表转发对 direct\_module\_unref 的调用。 | 已注释 | — |
| [0x2ff3c](0x2ff3c.c) | `dfb_core_memory_permissions_add` | 通过过程链接表转发对 dfb\_core\_memory\_permissions\_add 的调用。 | 已注释 | — |
| [0x2ff48](0x2ff48.c) | `DirectFB::ILayerContext_Real::SetScreenRectangle` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetScreenRectangle 的调用。 | 已注释 | — |
| [0x2ff54](0x2ff54.c) | `stack_containers_detach_device` | 通过过程链接表转发对 stack\_containers\_detach\_device 的调用。 | 已注释 | — |
| [0x2ff60](0x2ff60.c) | `Genefx_ABacc_flush` | 通过过程链接表转发对 Genefx\_ABacc\_flush 的调用。 | 已注释 | — |
| [0x2ff6c](0x2ff6c.c) | `dfb_core_create_layer_context` | 通过过程链接表转发对 dfb\_core\_create\_layer\_context 的调用。 | 已注释 | — |
| [0x2ff78](0x2ff78.c) | `dfb_surface_buffer_deallocate` | 通过过程链接表转发对 dfb\_surface\_buffer\_deallocate 的调用。 | 已注释 | — |
| [0x2ff84](0x2ff84.c) | `dfb_surface_pool_deallocate` | 通过过程链接表转发对 dfb\_surface\_pool\_deallocate 的调用。 | 已注释 | — |
| [0x2ff90](0x2ff90.c) | `DirectFB::ILayer_Requestor::WaitVSync` | 通过过程链接表转发对 DirectFB::ILayer\_Requestor::WaitVSync 的调用。 | 已注释 | — |
| [0x2ff9c](0x2ff9c.c) | `plt_dfb_surface_set_field` | 0x416d4 的过程链接表入口，通过槽 0xbe0fc 转发到 dfb\_surface\_set\_field，本件定义在 0x58e50。 | 已注释、重点复核 | resolved 0x2ffa8 通过 PLT 间接跳转 原入口警告：0x2ffa8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_surface\_set\_field 定义在同一 ELF 内（索引地址 0x58e50，函数 dfb\_surface\_set\_field，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x58e50，实际绑定由动态链接器决定 |
| [0x2ffac](0x2ffac.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x2ffb8](0x2ffb8.c) | `plt_dfb_layer_context_set_opacity` | 0x3eb8c 的过程链接表入口，通过槽 0xbe104 转发到 dfb\_layer\_context\_set\_opacity，本件定义在 0x51ae4。 | 已注释、重点复核 | resolved 0x2ffc4 通过 PLT 间接跳转 原入口警告：0x2ffc4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_context\_set\_opacity 定义在同一 ELF 内（索引地址 0x51ae4，函数 dfb\_layer\_context\_set\_opacity，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x51ae4，实际绑定由动态链接器决定 |
| [0x2ffc8](0x2ffc8.c) | `containers_attach_device` | 通过过程链接表转发对 containers\_attach\_device 的调用。 | 已注释 | — |
| [0x2ffd4](0x2ffd4.c) | `dfb_surface_write_buffer` | 通过过程链接表转发对 dfb\_surface\_write\_buffer 的调用。 | 已注释 | — |
| [0x2fff0](0x2fff0.c) | `DirectFB::IDataBuffer_Requestor::GetData` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::GetData 的调用。 | 已注释 | — |
| [0x2fffc](0x2fffc.c) | `Genefx_ABacc_prepare` | 通过过程链接表转发对 Genefx\_ABacc\_prepare 的调用。 | 已注释 | — |
| [0x30008](0x30008.c) | `<EXTERNAL>::direct_messages_once` | 通过过程链接表转发对 direct\_messages\_once 的调用。 | 已注释 | — |
| [0x30018](0x30018.c) | `<EXTERNAL>::fusion_reactor_attach_global` | 通过过程链接表转发对 fusion\_reactor\_attach\_global 的调用。 | 已注释 | — |
| [0x30024](0x30024.c) | `ImageProvider_Deinit_Dispatch` | 通过过程链接表转发对 ImageProvider\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x30030](0x30030.c) | `DirectFB::IGraphicsState_Requestor::SetMatrix` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetMatrix 的调用。 | 已注释 | — |
| [0x3003c](0x3003c.c) | `gDrawLine` | 通过过程链接表转发对 gDrawLine 的调用。 | 已注释 | — |
| [0x30048](0x30048.c) | `DirectFB::IWindow_Requestor::MoveTo` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::MoveTo 的调用。 | 已注释 | — |
| [0x30054](0x30054.c) | `dfb_surface_lock_buffer` | 通过过程链接表转发对 dfb\_surface\_lock\_buffer 的调用。 | 已注释 | — |
| [0x30060](0x30060.c) | `DirectFB::IWindowStack_Real::BackgroundSetImage` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::BackgroundSetImage 的调用。 | 已注释 | — |
| [0x3006c](0x3006c.c) | `<EXTERNAL>::direct_thread_add_init_handler` | 通过过程链接表转发对 direct\_thread\_add\_init\_handler 的调用。 | 已注释 | — |
| [0x30078](0x30078.c) | `CoreDFB_CreateState` | 通过过程链接表转发对 CoreDFB\_CreateState 的调用。 | 已注释 | — |
| [0x30084](0x30084.c) | `DirectFB::ILayer_Real::CreateContext` | 通过过程链接表转发对 DirectFB::ILayer\_Real::CreateContext 的调用。 | 已注释 | — |
| [0x300a0](0x300a0.c) | `DirectFB::ILayerContext_Requestor::GetPrimaryRegion` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::GetPrimaryRegion 的调用。 | 已注释 | — |
| [0x300ac](0x300ac.c) | `dfb_layer_context_deallocate_surface` | 通过过程链接表转发对 dfb\_layer\_context\_deallocate\_surface 的调用。 | 已注释 | — |
| [0x300b8](0x300b8.c) | `<EXTERNAL>::fusion_call_set_quota` | 通过过程链接表转发对 fusion\_call\_set\_quota 的调用。 | 已注释 | — |
| [0x300c4](0x300c4.c) | `plt_CoreGraphicsState_ReleaseSource` | 0x3c408 的过程链接表入口，通过槽 0xbe158 转发到 CoreGraphicsState\_ReleaseSource，本件定义在 0x3aad8。 | 已注释、重点复核 | resolved 0x300d0 通过 PLT 间接跳转 原入口警告：0x300d0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 CoreGraphicsState\_ReleaseSource 定义在同一 ELF 内（索引地址 0x3aad8，函数 CoreGraphicsState\_ReleaseSource，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3aad8，实际绑定由动态链接器决定 |
| [0x300d4](0x300d4.c) | `dfb_surface_pool_leave` | 通过过程链接表转发对 dfb\_surface\_pool\_leave 的调用。 | 已注释 | — |
| [0x300e0](0x300e0.c) | `DirectFB::IGraphicsState_Requestor::TextureTriangles` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::TextureTriangles 的调用。 | 已注释 | — |
| [0x300ec](0x300ec.c) | `dfb_surface_pool_bridge_join` | 通过过程链接表转发对 dfb\_surface\_pool\_bridge\_join 的调用。 | 已注释 | — |
| [0x300f8](0x300f8.c) | `DirectFB::IGraphicsState_Real::TextureTriangles` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::TextureTriangles 的调用。 | 已注释 | — |
| [0x30104](0x30104.c) | `DirectFB::IGraphicsState_Requestor::SetSourceMask` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetSourceMask 的调用。 | 已注释 | — |
| [0x30120](0x30120.c) | `CoreScreen_GetVSyncCount` | 通过过程链接表转发对 CoreScreen\_GetVSyncCount 的调用。 | 已注释 | — |
| [0x3012c](0x3012c.c) | `CoreSurface_SetAlphaRamp` | 通过过程链接表转发对 CoreSurface\_SetAlphaRamp 的调用。 | 已注释 | — |
| [0x30138](0x30138.c) | `dfb_layer_screen` | 通过过程链接表转发对 dfb\_layer\_screen 的调用。 | 已注释 | — |
| [0x30144](0x30144.c) | `CoreLayerContext_SetScreenLocation` | 通过过程链接表转发对 CoreLayerContext\_SetScreenLocation 的调用。 | 已注释 | — |
| [0x30150](0x30150.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x3015c](0x3015c.c) | `<EXTERNAL>::direct_strcasecmp` | 通过过程链接表转发对 direct\_strcasecmp 的调用。 | 已注释 | — |
| [0x30168](0x30168.c) | `<EXTERNAL>::fusion_shm_pool_destroy` | 通过过程链接表转发对 fusion\_shm\_pool\_destroy 的调用。 | 已注释 | — |
| [0x30174](0x30174.c) | `dfb_clip_edges` | 通过过程链接表转发对 dfb\_clip\_edges 的调用。 | 已注释 | — |
| [0x30180](0x30180.c) | `DirectFB::IGraphicsState_Requestor::SetSrcConvolution` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetSrcConvolution 的调用。 | 已注释 | — |
| [0x3018c](0x3018c.c) | `DirectFB::IGraphicsState_Requestor::SetSource2` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetSource2 的调用。 | 已注释 | — |
| [0x30198](0x30198.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x301a8](0x301a8.c) | `dfb_layer_region_flip_update_stereo` | 通过过程链接表转发对 dfb\_layer\_region\_flip\_update\_stereo 的调用。 | 已注释 | — |
| [0x301c4](0x301c4.c) | `dfb_colorspace_name` | 通过过程链接表转发对 dfb\_colorspace\_name 的调用。 | 已注释 | — |
| [0x301d0](0x301d0.c) | `<EXTERNAL>::fusion_enter` | 通过过程链接表转发对 fusion\_enter 的调用。 | 已注释 | — |
| [0x301dc](0x301dc.c) | `DirectFB::IGraphicsState_Requestor::ReleaseSource` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::ReleaseSource 的调用。 | 已注释 | — |
| [0x301e8](0x301e8.c) | `DirectFB::IGraphicsState_Requestor::SetSource` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetSource 的调用。 | 已注释 | — |
| [0x301f4](0x301f4.c) | `DirectFB::IGraphicsState_Real::SetMatrix` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetMatrix 的调用。 | 已注释 | — |
| [0x30200](0x30200.c) | `<EXTERNAL>::direct_thread_destroy` | 通过过程链接表转发对 direct\_thread\_destroy 的调用。 | 已注释 | — |
| [0x3020c](0x3020c.c) | `DirectFB::IDataBuffer_Real::SeekTo` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::SeekTo 的调用。 | 已注释 | — |
| [0x30218](0x30218.c) | `DirectFB::IWindow_Requestor::SetCursorShape` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetCursorShape 的调用。 | 已注释 | — |
| [0x30238](0x30238.c) | `dfb_surface_pool_join2` | 通过过程链接表转发对 dfb\_surface\_pool\_join2 的调用。 | 已注释 | — |
| [0x30244](0x30244.c) | `dfb_window_create` | 通过过程链接表转发对 dfb\_window\_create 的调用。 | 已注释 | — |
| [0x30250](0x30250.c) | `DirectFB::ILayerRegion_Real::FlipUpdate` | 通过过程链接表转发对 DirectFB::ILayerRegion\_Real::FlipUpdate 的调用。 | 已注释 | — |
| [0x3025c](0x3025c.c) | `<EXTERNAL>::direct_access` | 通过过程链接表转发对 direct\_access 的调用。 | 已注释 | — |
| [0x30268](0x30268.c) | `dfb_surface_client_pool_create` | 通过过程链接表转发对 dfb\_surface\_client\_pool\_create 的调用。 | 已注释 | — |
| [0x30274](0x30274.c) | `DirectFB::IGraphicsState_Requestor::SetBlittingFlags` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetBlittingFlags 的调用。 | 已注释 | — |
| [0x30290](0x30290.c) | `<EXTERNAL>::direct_stream_offset` | 通过过程链接表转发对 direct\_stream\_offset 的调用。 | 已注释 | — |
| [0x3029c](0x3029c.c) | `dfb_layer_num` | 通过过程链接表转发对 dfb\_layer\_num 的调用。 | 已注释 | — |
| [0x302a8](0x302a8.c) | `dfb_surface_pools_lookup` | 通过过程链接表转发对 dfb\_surface\_pools\_lookup 的调用。 | 已注释 | — |
| [0x302b4](0x302b4.c) | `DirectFB::ILayerContext_Requestor::SetColorAdjustment` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetColorAdjustment 的调用。 | 已注释 | — |
| [0x302c0](0x302c0.c) | `dfb_windowstack_detach_devices` | 通过过程链接表转发对 dfb\_windowstack\_detach\_devices 的调用。 | 已注释 | — |
| [0x302cc](0x302cc.c) | `DirectFB::IImageProvider_Requestor::Dispose` | 通过过程链接表转发对 DirectFB::IImageProvider\_Requestor::Dispose 的调用。 | 已注释 | — |
| [0x302d8](0x302d8.c) | `DirectFB::IGraphicsState_Real::SetColor` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetColor 的调用。 | 已注释 | — |
| [0x302e4](0x302e4.c) | `DirectFB::IGraphicsState_Real::ReleaseSource` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::ReleaseSource 的调用。 | 已注释 | — |
| [0x302f0](0x302f0.c) | `<EXTERNAL>::__aeabi_ldivmod` | 通过过程链接表转发对 \_\_aeabi\_ldivmod 的调用。 | 已注释 | — |
| [0x3030c](0x3030c.c) | `DirectFB::ILayerContext_Real::FindWindowByResourceID` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::FindWindowByResourceID 的调用。 | 已注释 | — |
| [0x30318](0x30318.c) | `dfb_wm_resize_stack` | 通过过程链接表转发对 dfb\_wm\_resize\_stack 的调用。 | 已注释 | — |
| [0x30328](0x30328.c) | `dfb_windowstack_cursor_set_shape` | 通过过程链接表转发对 dfb\_windowstack\_cursor\_set\_shape 的调用。 | 已注释 | — |
| [0x30338](0x30338.c) | `dfb_screen_get_layer_dimension` | 通过过程链接表转发对 dfb\_screen\_get\_layer\_dimension 的调用。 | 已注释 | — |
| [0x30344](0x30344.c) | `DirectFB::IGraphicsState_Real::FillRectangles` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::FillRectangles 的调用。 | 已注释 | — |
| [0x30350](0x30350.c) | `DirectFB::IWindow_Requestor::SetOpacity` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetOpacity 的调用。 | 已注释 | — |
| [0x3035c](0x3035c.c) | `DirectFB::ILayerContext_Real::SetScreenLocation` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetScreenLocation 的调用。 | 已注释 | — |
| [0x30368](0x30368.c) | `core_arena_add_shared_field` | 通过过程链接表转发对 core\_arena\_add\_shared\_field 的调用。 | 已注释 | — |
| [0x30374](0x30374.c) | `CoreLayerContext_FindWindowByResourceID` | 通过过程链接表转发对 CoreLayerContext\_FindWindowByResourceID 的调用。 | 已注释 | — |
| [0x30380](0x30380.c) | `dfb_surface_destroy_buffers` | 通过过程链接表转发对 dfb\_surface\_destroy\_buffers 的调用。 | 已注释 | — |
| [0x3038c](0x3038c.c) | `DirectFB::IGraphicsState_Requestor::DrawLines` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::DrawLines 的调用。 | 已注释 | — |
| [0x30398](0x30398.c) | `DirectFB::IWindowStack_Requestor::BackgroundSetColorIndex` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::BackgroundSetColorIndex 的调用。 | 已注释 | — |
| [0x303a4](0x303a4.c) | `dfb_clip_blit_flipped_rotated` | 通过过程链接表转发对 dfb\_clip\_blit\_flipped\_rotated 的调用。 | 已注释 | — |
| [0x303b0](0x303b0.c) | `dfb_font_manager_unlock` | 通过过程链接表转发对 dfb\_font\_manager\_unlock 的调用。 | 已注释 | — |
| [0x303bc](0x303bc.c) | `dfb_gfxcard_get_capabilities` | 通过过程链接表转发对 dfb\_gfxcard\_get\_capabilities 的调用。 | 已注释 | — |
| [0x303c8](0x303c8.c) | `dfb_screen_get_vsync_count` | 通过过程链接表转发对 dfb\_screen\_get\_vsync\_count 的调用。 | 已注释 | — |
| [0x303d4](0x303d4.c) | `<EXTERNAL>::fusion_reactor_set_lock` | 通过过程链接表转发对 fusion\_reactor\_set\_lock 的调用。 | 已注释 | — |
| [0x303e0](0x303e0.c) | `IDirectFBEventBuffer_Construct` | 通过过程链接表转发对 IDirectFBEventBuffer\_Construct 的调用。 | 已注释 | — |
| [0x303ec](0x303ec.c) | `CoreGraphicsState_SetDrawingFlags` | 通过过程链接表转发对 CoreGraphicsState\_SetDrawingFlags 的调用。 | 已注释 | — |
| [0x303f8](0x303f8.c) | `<EXTERNAL>::fusion_ref_throw` | 通过过程链接表转发对 fusion\_ref\_throw 的调用。 | 已注释 | — |
| [0x30404](0x30404.c) | `dfb_surface_dump_buffer` | 通过过程链接表转发对 dfb\_surface\_dump\_buffer 的调用。 | 已注释 | — |
| [0x30410](0x30410.c) | `DirectFB::IWindowStack_Real::CursorSetAcceleration` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::CursorSetAcceleration 的调用。 | 已注释 | — |
| [0x3041c](0x3041c.c) | `dfb_layers_enumerate` | 通过过程链接表转发对 dfb\_layers\_enumerate 的调用。 | 已注释 | — |
| [0x30428](0x30428.c) | `DirectFB::DataBufferDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::DataBufferDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x30434](0x30434.c) | `CoreGraphicsStateClient_TextureTriangles` | 通过过程链接表转发对 CoreGraphicsStateClient\_TextureTriangles 的调用。 | 已注释 | — |
| [0x30440](0x30440.c) | `DirectFB::ISurface_Requestor::BackToFrontCopy` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::BackToFrontCopy 的调用。 | 已注释 | — |
| [0x3044c](0x3044c.c) | `dfb_system_surface_data_size` | 通过过程链接表转发对 dfb\_system\_surface\_data\_size 的调用。 | 已注释 | — |
| [0x30458](0x30458.c) | `DirectFB::ISurface_Requestor::PreReadBuffer` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::PreReadBuffer 的调用。 | 已注释 | — |
| [0x30464](0x30464.c) | `<EXTERNAL>::direct_map_create` | 通过过程链接表转发对 direct\_map\_create 的调用。 | 已注释 | — |
| [0x30470](0x30470.c) | `DirectFB::ILayerContext_Real::SetConfiguration` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetConfiguration 的调用。 | 已注释 | — |
| [0x3047c](0x3047c.c) | `CoreGraphicsState_SetDstBlend` | 通过过程链接表转发对 CoreGraphicsState\_SetDstBlend 的调用。 | 已注释 | — |
| [0x30488](0x30488.c) | `plt_dfb_layer_context_set_clip_regions` | 0x3ebb4 的过程链接表入口，通过槽 0xbe28c 转发到 dfb\_layer\_context\_set\_clip\_regions，本件定义在 0x51be0。 | 已注释、重点复核 | resolved 0x30494 通过 PLT 间接跳转 原入口警告：0x30494 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_context\_set\_clip\_regions 定义在同一 ELF 内（索引地址 0x51be0，函数 dfb\_layer\_context\_set\_clip\_regions，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x51be0，实际绑定由动态链接器决定 |
| [0x30498](0x30498.c) | `plt_dfb_screen_set_mixer_config` | 0x403e8 的过程链接表入口，通过槽 0xbe290 转发到 dfb\_screen\_set\_mixer\_config，本件定义在 0x55414。 | 已注释、重点复核 | resolved 0x304a4 通过 PLT 间接跳转 原入口警告：0x304a4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_screen\_set\_mixer\_config 定义在同一 ELF 内（索引地址 0x55414，函数 dfb\_screen\_set\_mixer\_config，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x55414，实际绑定由动态链接器决定 |
| [0x304a8](0x304a8.c) | `dfb_gfxcard_lock` | 通过过程链接表转发对 dfb\_gfxcard\_lock 的调用。 | 已注释 | — |
| [0x304b4](0x304b4.c) | `dfb_config_usage` | 通过过程链接表转发对 dfb\_config\_usage 的调用。 | 已注释 | — |
| [0x304b8](0x304b8.c) | `dfb_config_usage` | 通过过程链接表转发对 dfb\_config\_usage 的调用。 | 已注释 | — |
| [0x304c4](0x304c4.c) | `<EXTERNAL>::direct_snputs` | 通过过程链接表转发对 direct\_snputs 的调用。 | 已注释 | — |
| [0x304d0](0x304d0.c) | `DirectFB::ICore_Requestor::CreateSurface` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::CreateSurface 的调用。 | 已注释 | — |
| [0x304e8](0x304e8.c) | `DirectFB::IImageProvider_Requestor::RenderTo` | 通过过程链接表转发对 DirectFB::IImageProvider\_Requestor::RenderTo 的调用。 | 已注释 | — |
| [0x304f4](0x304f4.c) | `CoreGraphicsState_SetFrom` | 通过过程链接表转发对 CoreGraphicsState\_SetFrom 的调用。 | 已注释 | — |
| [0x30504](0x30504.c) | `CoreWindow_ChangeOptions` | 通过过程链接表转发对 CoreWindow\_ChangeOptions 的调用。 | 已注释 | — |
| [0x30510](0x30510.c) | `<EXTERNAL>::direct_hash_create` | 通过过程链接表转发对 direct\_hash\_create 的调用。 | 已注释 | — |
| [0x3052c](0x3052c.c) | `<EXTERNAL>::fusion_get_fusionee_path` | 通过过程链接表转发对 fusion\_get\_fusionee\_path 的调用。 | 已注释 | — |
| [0x30538](0x30538.c) | `DirectFB::IScreen_Requestor::SetPowerMode` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::SetPowerMode 的调用。 | 已注释 | — |
| [0x30544](0x30544.c) | `CoreGraphicsState_Init_Dispatch` | 通过过程链接表转发对 CoreGraphicsState\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x30550](0x30550.c) | `DirectFB::IScreen_Requestor::GetVSyncCount` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::GetVSyncCount 的调用。 | 已注释 | — |
| [0x3056c](0x3056c.c) | `DataBuffer_PeekData` | 通过过程链接表转发对 DataBuffer\_PeekData 的调用。 | 已注释 | — |
| [0x30578](0x30578.c) | `CoreLayerRegion_Deinit_Dispatch` | 通过过程链接表转发对 CoreLayerRegion\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x30584](0x30584.c) | `DirectFB::IScreen_Requestor::TestEncoderConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::TestEncoderConfig 的调用。 | 已注释 | — |
| [0x30590](0x30590.c) | `dfb_wm_get_window_property` | 通过过程链接表转发对 dfb\_wm\_get\_window\_property 的调用。 | 已注释 | — |
| [0x3059c](0x3059c.c) | `<EXTERNAL>::direct_stream_destroy` | 通过过程链接表转发对 direct\_stream\_destroy 的调用。 | 已注释 | — |
| [0x305a8](0x305a8.c) | `gAcquire` | 通过过程链接表转发对 gAcquire 的调用。 | 已注释 | — |
| [0x305c4](0x305c4.c) | `DirectFB::ISurfaceClient_Requestor::FrameAck` | 通过过程链接表转发对 DirectFB::ISurfaceClient\_Requestor::FrameAck 的调用。 | 已注释 | — |
| [0x305d0](0x305d0.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x305dc](0x305dc.c) | `dfb_surface_pool_destroy` | 通过过程链接表转发对 dfb\_surface\_pool\_destroy 的调用。 | 已注释 | — |
| [0x305e8](0x305e8.c) | `<EXTERNAL>::fusion_call_execute2` | 通过过程链接表转发对 fusion\_call\_execute2 的调用。 | 已注释 | — |
| [0x305f4](0x305f4.c) | `DataBuffer_Init_Dispatch` | 通过过程链接表转发对 DataBuffer\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x30600](0x30600.c) | `dfb_system_surface_data_init` | 通过过程链接表转发对 dfb\_system\_surface\_data\_init 的调用。 | 已注释 | — |
| [0x3060c](0x3060c.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_unhook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 已注释 | — |
| [0x30618](0x30618.c) | `DirectFB::ImageProviderDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::ImageProviderDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x30624](0x30624.c) | `DirectFB::ISurface_Real::GetPalette` | 通过过程链接表转发对 DirectFB::ISurface\_Real::GetPalette 的调用。 | 已注释 | — |
| [0x30630](0x30630.c) | `dfb_core_create_surface_allocation` | 通过过程链接表转发对 dfb\_core\_create\_surface\_allocation 的调用。 | 已注释 | — |
| [0x3063c](0x3063c.c) | `dfb_state_set_src_colormatrix` | 通过过程链接表转发对 dfb\_state\_set\_src\_colormatrix 的调用。 | 已注释 | — |
| [0x30668](0x30668.c) | `dfb_sort_triangle` | 通过过程链接表转发对 dfb\_sort\_triangle 的调用。 | 已注释 | — |
| [0x30674](0x30674.c) | `dfb_surface_allocation_create` | 通过过程链接表转发对 dfb\_surface\_allocation\_create 的调用。 | 已注释 | — |
| [0x30680](0x30680.c) | `dfb_palette_search` | 通过过程链接表转发对 dfb\_palette\_search 的调用。 | 已注释 | — |
| [0x3068c](0x3068c.c) | `dfb_surface_allocation_update` | 通过过程链接表转发对 dfb\_surface\_allocation\_update 的调用。 | 已注释 | — |
| [0x30698](0x30698.c) | `DirectFB::ILayerRegion_Real::FlipUpdateStereo` | 通过过程链接表转发对 DirectFB::ILayerRegion\_Real::FlipUpdateStereo 的调用。 | 已注释 | — |
| [0x306a4](0x306a4.c) | `dfb_wm_set_active` | 通过过程链接表转发对 dfb\_wm\_set\_active 的调用。 | 已注释 | — |
| [0x306b0](0x306b0.c) | `dfb_layer_context_init` | 通过过程链接表转发对 dfb\_layer\_context\_init 的调用。 | 已注释 | — |
| [0x306bc](0x306bc.c) | `DirectFB::IWindow_Real::MoveTo` | 通过过程链接表转发对 DirectFB::IWindow\_Real::MoveTo 的调用。 | 已注释 | — |
| [0x306cc](0x306cc.c) | `CoreDFB_WaitIdle` | 通过过程链接表转发对 CoreDFB\_WaitIdle 的调用。 | 已注释 | — |
| [0x306d8](0x306d8.c) | `<EXTERNAL>::direct_trace_lookup_symbol` | 通过过程链接表转发对 direct\_trace\_lookup\_symbol 的调用。 | 已注释 | — |
| [0x306e4](0x306e4.c) | `DirectFB::IWindow_Real::Move` | 通过过程链接表转发对 DirectFB::IWindow\_Real::Move 的调用。 | 已注释 | — |
| [0x306f0](0x306f0.c) | `dfb_colorhash_lookup` | 通过过程链接表转发对 dfb\_colorhash\_lookup 的调用。 | 已注释 | — |
| [0x306fc](0x306fc.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x30708](0x30708.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x30714](0x30714.c) | `DirectFB::IGraphicsState_Requestor::SetColorAndIndex` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetColorAndIndex 的调用。 | 已注释 | — |
| [0x30720](0x30720.c) | `dfb_font_cache_deinit` | 通过过程链接表转发对 dfb\_font\_cache\_deinit 的调用。 | 已注释 | — |
| [0x3072c](0x3072c.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x30738](0x30738.c) | `DirectFB::IGraphicsState_Real::FillTriangles` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::FillTriangles 的调用。 | 已注释 | — |
| [0x30744](0x30744.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x30750](0x30750.c) | `CoreGraphicsState_SetRenderOptions` | 通过过程链接表转发对 CoreGraphicsState\_SetRenderOptions 的调用。 | 已注释 | — |
| [0x3075c](0x3075c.c) | `IDirectFBInputDevice_Construct` | 通过过程链接表转发对 IDirectFBInputDevice\_Construct 的调用。 | 已注释 | — |
| [0x30768](0x30768.c) | `<EXTERNAL>::direct_map_destroy` | 通过过程链接表转发对 direct\_map\_destroy 的调用。 | 已注释 | — |
| [0x30774](0x30774.c) | `DirectFB::IScreen_Real::SetPowerMode` | 通过过程链接表转发对 DirectFB::IScreen\_Real::SetPowerMode 的调用。 | 已注释 | — |
| [0x30780](0x30780.c) | `dfb_screen_resume` | 通过过程链接表转发对 dfb\_screen\_resume 的调用。 | 已注释 | — |
| [0x3078c](0x3078c.c) | `<EXTERNAL>::direct_map_lookup` | 通过过程链接表转发对 direct\_map\_lookup 的调用。 | 已注释 | — |
| [0x30798](0x30798.c) | `DirectFB::IScreen_Requestor::WaitVSync` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::WaitVSync 的调用。 | 已注释 | — |
| [0x307a4](0x307a4.c) | `dfb_layer_region_lock` | 通过过程链接表转发对 dfb\_layer\_region\_lock 的调用。 | 已注释 | — |
| [0x307b0](0x307b0.c) | `DirectFB::IGraphicsState_Requestor::StretchBlit` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::StretchBlit 的调用。 | 已注释 | — |
| [0x307bc](0x307bc.c) | `dfb_wm_set_cursor_position` | 通过过程链接表转发对 dfb\_wm\_set\_cursor\_position 的调用。 | 已注释 | — |
| [0x307c8](0x307c8.c) | `DirectFB::IScreen_Requestor::TestMixerConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::TestMixerConfig 的调用。 | 已注释 | — |
| [0x307d4](0x307d4.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x307e0](0x307e0.c) | `dfb_convert_to_a8` | 通过过程链接表转发对 dfb\_convert\_to\_a8 的调用。 | 已注释 | — |
| [0x307ec](0x307ec.c) | `Core_Resource_AddCleanup` | 通过过程链接表转发对 Core\_Resource\_AddCleanup 的调用。 | 已注释 | — |
| [0x307f8](0x307f8.c) | `<EXTERNAL>::fusion_hash_lookup` | 通过过程链接表转发对 fusion\_hash\_lookup 的调用。 | 已注释 | — |
| [0x30804](0x30804.c) | `CoreLayerRegion_Init_Dispatch` | 通过过程链接表转发对 CoreLayerRegion\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x30810](0x30810.c) | `dfb_gfxcard_wait_serial` | 通过过程链接表转发对 dfb\_gfxcard\_wait\_serial 的调用。 | 已注释 | — |
| [0x3081c](0x3081c.c) | `CoreLayerContext_SetSrcColorKey` | 通过过程链接表转发对 CoreLayerContext\_SetSrcColorKey 的调用。 | 已注释 | — |
| [0x30828](0x30828.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x30834](0x30834.c) | `dfb_gfxcard_tileblit` | 通过过程链接表转发对 dfb\_gfxcard\_tileblit 的调用。 | 已注释 | — |
| [0x30840](0x30840.c) | `DirectFB::ICore_Real::CreateImageProvider` | 通过过程链接表转发对 DirectFB::ICore\_Real::CreateImageProvider 的调用。 | 已注释 | — |
| [0x3084c](0x3084c.c) | `DirectFB::ILayer_Requestor::GetCurrentOutputField` | 通过过程链接表转发对 DirectFB::ILayer\_Requestor::GetCurrentOutputField 的调用。 | 已注释 | — |
| [0x30858](0x30858.c) | `CoreLayerContext_SetSourceRectangle` | 通过过程链接表转发对 CoreLayerContext\_SetSourceRectangle 的调用。 | 已注释 | — |
| [0x30864](0x30864.c) | `CoreSurface_PreReadBuffer` | 通过过程链接表转发对 CoreSurface\_PreReadBuffer 的调用。 | 已注释 | — |
| [0x30880](0x30880.c) | `CoreDFB_CreatePalette` | 通过过程链接表转发对 CoreDFB\_CreatePalette 的调用。 | 已注释 | — |
| [0x3088c](0x3088c.c) | `<EXTERNAL>::direct_cleanup_handler_remove` | 通过过程链接表转发对 direct\_cleanup\_handler\_remove 的调用。 | 已注释 | — |
| [0x30898](0x30898.c) | `dfb_gfxcard_stop_drawing` | 通过过程链接表转发对 dfb\_gfxcard\_stop\_drawing 的调用。 | 已注释 | — |
| [0x308a4](0x308a4.c) | `<EXTERNAL>::fusion_reactor_direct` | 通过过程链接表转发对 fusion\_reactor\_direct 的调用。 | 已注释 | — |
| [0x308b0](0x308b0.c) | `CorePalette_Deinit_Dispatch` | 通过过程链接表转发对 CorePalette\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x308bc](0x308bc.c) | `DirectFB::IDataBuffer_Requestor::WaitForDataWithTimeout` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::WaitForDataWithTimeout 的调用。 | 已注释 | — |
| [0x308c8](0x308c8.c) | `plt_dfb_window_repaint` | 0x43fe0 的过程链接表入口，通过槽 0xbe3e8 转发到 dfb\_window\_repaint，本件定义在 0x5e110。 | 已注释、重点复核 | resolved 0x308d4 通过 PLT 间接跳转 原入口警告：0x308d4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_repaint 定义在同一 ELF 内（索引地址 0x5e110，函数 dfb\_window\_repaint，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5e110，实际绑定由动态链接器决定 |
| [0x308e8](0x308e8.c) | `<EXTERNAL>::fusion_ref_stat` | 通过过程链接表转发对 fusion\_ref\_stat 的调用。 | 已注释 | — |
| [0x30904](0x30904.c) | `dfb_clear_depth` | 通过过程链接表转发对 dfb\_clear\_depth 的调用。 | 已注释 | — |
| [0x30910](0x30910.c) | `gStretchBlit` | 通过过程链接表转发对 gStretchBlit 的调用。 | 已注释 | — |
| [0x3091c](0x3091c.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x30928](0x30928.c) | `DirectFB::IWindow_Requestor::UngrabKey` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::UngrabKey 的调用。 | 已注释 | — |
| [0x30934](0x30934.c) | `DirectFB::IGraphicsState_Real::SetSrcColorKey` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetSrcColorKey 的调用。 | 已注释 | — |
| [0x30940](0x30940.c) | `dfb_surface_pool_bridges_transfer` | 通过过程链接表转发对 dfb\_surface\_pool\_bridges\_transfer 的调用。 | 已注释 | — |
| [0x3094c](0x3094c.c) | `CoreDFB_CreateImageProvider` | 通过过程链接表转发对 CoreDFB\_CreateImageProvider 的调用。 | 已注释 | — |
| [0x30958](0x30958.c) | `<EXTERNAL>::direct_thread_cancel` | 通过过程链接表转发对 direct\_thread\_cancel 的调用。 | 已注释 | — |
| [0x30964](0x30964.c) | `CorePalette_Init_Dispatch` | 通过过程链接表转发对 CorePalette\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x30970](0x30970.c) | `DirectFB::ILayerContext_Real::TestConfiguration` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::TestConfiguration 的调用。 | 已注释 | — |
| [0x3097c](0x3097c.c) | `CoreWindow_Init_Dispatch` | 通过过程链接表转发对 CoreWindow\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x30988](0x30988.c) | `dfb_gfxcard_drawlines` | 通过过程链接表转发对 dfb\_gfxcard\_drawlines 的调用。 | 已注释 | — |
| [0x30994](0x30994.c) | `DirectFB::ISurface_Requestor::SetPalette` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::SetPalette 的调用。 | 已注释 | — |
| [0x309a0](0x309a0.c) | `dfb_wm_enum_windows` | 通过过程链接表转发对 dfb\_wm\_enum\_windows 的调用。 | 已注释 | — |
| [0x309ac](0x309ac.c) | `CoreSurface_PreWriteBuffer` | 通过过程链接表转发对 CoreSurface\_PreWriteBuffer 的调用。 | 已注释 | — |
| [0x309b8](0x309b8.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x309c4](0x309c4.c) | `DirectFB::ILayerContext_Real::SetFieldParity` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetFieldParity 的调用。 | 已注释 | — |
| [0x309d0](0x309d0.c) | `dfb_font_manager_remove_lru_row` | 通过过程链接表转发对 dfb\_font\_manager\_remove\_lru\_row 的调用。 | 已注释 | — |
| [0x309dc](0x309dc.c) | `gRelease` | 通过过程链接表转发对 gRelease 的调用。 | 已注释 | — |
| [0x309e8](0x309e8.c) | `dfb_layer_region_set_configuration` | 通过过程链接表转发对 dfb\_layer\_region\_set\_configuration 的调用。 | 已注释 | — |
| [0x309f4](0x309f4.c) | `<EXTERNAL>::fusion_reactor_dispatch_channel` | 通过过程链接表转发对 fusion\_reactor\_dispatch\_channel 的调用。 | 已注释 | — |
| [0x30a10](0x30a10.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x30a1c](0x30a1c.c) | `dfb_font_cache_init` | 通过过程链接表转发对 dfb\_font\_cache\_init 的调用。 | 已注释 | — |
| [0x30a28](0x30a28.c) | `CoreDFB_Init_Dispatch` | 通过过程链接表转发对 CoreDFB\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x30a34](0x30a34.c) | `CoreGraphicsStateClient_FillRectangles` | 通过过程链接表转发对 CoreGraphicsStateClient\_FillRectangles 的调用。 | 已注释 | — |
| [0x30a40](0x30a40.c) | `DirectFB::IGraphicsState_Real::FillSpans` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::FillSpans 的调用。 | 已注释 | — |
| [0x30a4c](0x30a4c.c) | `DirectFB::ILayer_Requestor::CreateContext` | 通过过程链接表转发对 DirectFB::ILayer\_Requestor::CreateContext 的调用。 | 已注释 | — |
| [0x30a58](0x30a58.c) | `DirectFB::IImageProvider_Real::Dispose` | 通过过程链接表转发对 DirectFB::IImageProvider\_Real::Dispose 的调用。 | 已注释 | — |
| [0x30a64](0x30a64.c) | `dfb_state_set_source2` | 通过过程链接表转发对 dfb\_state\_set\_source2 的调用。 | 已注释 | — |
| [0x30a90](0x30a90.c) | `plt_dfb_layer_context_set_coloradjustment` | 0x3eb9c 的过程链接表入口，通过槽 0xbe478 转发到 dfb\_layer\_context\_set\_coloradjustment，本件定义在 0x51240。 | 已注释、重点复核 | resolved 0x30a9c 通过 PLT 间接跳转 原入口警告：0x30a9c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_context\_set\_coloradjustment 定义在同一 ELF 内（索引地址 0x51240，函数 dfb\_layer\_context\_set\_coloradjustment，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x51240，实际绑定由动态链接器决定 |
| [0x30aa4](0x30aa4.c) | `dfb_layer_context_get_configuration` | 通过过程链接表转发对 dfb\_layer\_context\_get\_configuration 的调用。 | 已注释 | — |
| [0x30ab0](0x30ab0.c) | `plt_dfb_input_device_set_configuration` | 0x3cf6c 的过程链接表入口，通过槽 0xbe480 转发到 dfb\_input\_device\_set\_configuration，本件定义在 0x50588。 | 已注释、重点复核 | resolved 0x30abc 通过 PLT 间接跳转 原入口警告：0x30abc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_input\_device\_set\_configuration 定义在同一 ELF 内（索引地址 0x50588，函数 dfb\_input\_device\_set\_configuration，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x50588，实际绑定由动态链接器决定 |
| [0x30ac0](0x30ac0.c) | `DirectFB::ISurface_Requestor::PreWriteBuffer` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::PreWriteBuffer 的调用。 | 已注释 | — |
| [0x30adc](0x30adc.c) | `plt_dfb_layer_context_test_configuration` | 0x3eb28 的过程链接表入口，通过槽 0xbe48c 转发到 dfb\_layer\_context\_test\_configuration，本件定义在 0x5171c。 | 已注释、重点复核 | resolved 0x30ae8 通过 PLT 间接跳转 原入口警告：0x30ae8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_context\_test\_configuration 定义在同一 ELF 内（索引地址 0x5171c，函数 dfb\_layer\_context\_test\_configuration，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5171c，实际绑定由动态链接器决定 |
| [0x30aec](0x30aec.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x30af8](0x30af8.c) | `DirectFB::IScreen_Real::GetVSyncCount` | 通过过程链接表转发对 DirectFB::IScreen\_Real::GetVSyncCount 的调用。 | 已注释 | — |
| [0x30b08](0x30b08.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x30b14](0x30b14.c) | `dfb_state_set_matrix` | 通过过程链接表转发对 dfb\_state\_set\_matrix 的调用。 | 已注释 | — |
| [0x30b30](0x30b30.c) | `dfb_surface_pool_create` | 通过过程链接表转发对 dfb\_surface\_pool\_create 的调用。 | 已注释 | — |
| [0x30b3c](0x30b3c.c) | `gAcquire2` | 通过过程链接表转发对 gAcquire2 的调用。 | 已注释 | — |
| [0x30b48](0x30b48.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x30b54](0x30b54.c) | `DirectFB::IGraphicsState_Real::SetFrom` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetFrom 的调用。 | 已注释 | — |
| [0x30b60](0x30b60.c) | `dfb_wm_close_all_stacks` | 通过过程链接表转发对 dfb\_wm\_close\_all\_stacks 的调用。 | 已注释 | — |
| [0x30b6c](0x30b6c.c) | `plt_dfb_window_grab_key` | 0x440e0 的过程链接表入口，通过槽 0xbe4b8 转发到 dfb\_window\_grab\_key，本件定义在 0x5e050。 | 已注释、重点复核 | resolved 0x30b78 通过 PLT 间接跳转 原入口警告：0x30b78 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_grab\_key 定义在同一 ELF 内（索引地址 0x5e050，函数 dfb\_window\_grab\_key，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5e050，实际绑定由动态链接器决定 |
| [0x30b8c](0x30b8c.c) | `CoreWindow_SetConfig` | 通过过程链接表转发对 CoreWindow\_SetConfig 的调用。 | 已注释 | — |
| [0x30b98](0x30b98.c) | `dfb_window_pool_create` | 通过过程链接表转发对 dfb\_window\_pool\_create 的调用。 | 已注释 | — |
| [0x30ba4](0x30ba4.c) | `<EXTERNAL>::fusion_reactor_destroy` | 通过过程链接表转发对 fusion\_reactor\_destroy 的调用。 | 已注释 | — |
| [0x30bb0](0x30bb0.c) | `dfb_window_id` | 通过过程链接表转发对 dfb\_window\_id 的调用。 | 已注释 | — |
| [0x30bbc](0x30bbc.c) | `DirectFB::IDataBuffer_Real::HasData` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::HasData 的调用。 | 已注释 | — |
| [0x30bc8](0x30bc8.c) | `CoreLayer_ActivateContext` | 通过过程链接表转发对 CoreLayer\_ActivateContext 的调用。 | 已注释 | — |
| [0x30be4](0x30be4.c) | `dfb_convert_to_rgb24` | 通过过程链接表转发对 dfb\_convert\_to\_rgb24 的调用。 | 已注释 | — |
| [0x30bf0](0x30bf0.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x30bfc](0x30bfc.c) | `<EXTERNAL>::direct_thread_join` | 通过过程链接表转发对 direct\_thread\_join 的调用。 | 已注释 | — |
| [0x30c08](0x30c08.c) | `IDirectFBEventBuffer_AttachWindow` | 通过过程链接表转发对 IDirectFBEventBuffer\_AttachWindow 的调用。 | 已注释 | — |
| [0x30c14](0x30c14.c) | `dfb_layer_get_level` | 通过过程链接表转发对 dfb\_layer\_get\_level 的调用。 | 已注释 | — |
| [0x30c20](0x30c20.c) | `dfb_layer_context_set_dst_colorkey` | 通过过程链接表转发对 dfb\_layer\_context\_set\_dst\_colorkey 的调用。 | 已注释 | — |
| [0x30c2c](0x30c2c.c) | `CoreScreen_GetScreenSize` | 通过过程链接表转发对 CoreScreen\_GetScreenSize 的调用。 | 已注释 | — |
| [0x30c38](0x30c38.c) | `dfb_layer_context_add_region` | 通过过程链接表转发对 dfb\_layer\_context\_add\_region 的调用。 | 已注释 | — |
| [0x30c44](0x30c44.c) | `dfb_state_set_destination` | 通过过程链接表转发对 dfb\_state\_set\_destination 的调用。 | 已注释 | — |
| [0x30c54](0x30c54.c) | `dfb_palette_create` | 通过过程链接表转发对 dfb\_palette\_create 的调用。 | 已注释 | — |
| [0x30c60](0x30c60.c) | `DirectFB::ISurface_Real::SetConfig` | 通过过程链接表转发对 DirectFB::ISurface\_Real::SetConfig 的调用。 | 已注释 | — |
| [0x30c6c](0x30c6c.c) | `CoreGraphicsStateClient_DrawRectangles` | 通过过程链接表转发对 CoreGraphicsStateClient\_DrawRectangles 的调用。 | 已注释 | — |
| [0x30c78](0x30c78.c) | `dfb_core_activate` | 通过过程链接表转发对 dfb\_core\_activate 的调用。 | 已注释 | — |
| [0x30c84](0x30c84.c) | `dfb_system_caps` | 通过过程链接表转发对 dfb\_system\_caps 的调用。 | 已注释 | — |
| [0x30c90](0x30c90.c) | `DirectFB::IGraphicsState_Real::SetSourceMask` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetSourceMask 的调用。 | 已注释 | — |
| [0x30c9c](0x30c9c.c) | `DirectFB::IDataBuffer_Requestor::Finish` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::Finish 的调用。 | 已注释 | — |
| [0x30ca8](0x30ca8.c) | `CoreGraphicsStateClient_FillTrapezoids` | 通过过程链接表转发对 CoreGraphicsStateClient\_FillTrapezoids 的调用。 | 已注释 | — |
| [0x30cb4](0x30cb4.c) | `Core_Resource_GetSlave` | 通过过程链接表转发对 Core\_Resource\_GetSlave 的调用。 | 已注释 | — |
| [0x30cc0](0x30cc0.c) | `dfb_font_cache_row_deinit` | 通过过程链接表转发对 dfb\_font\_cache\_row\_deinit 的调用。 | 已注释 | — |
| [0x30ccc](0x30ccc.c) | `<EXTERNAL>::direct_stream_length` | 通过过程链接表转发对 direct\_stream\_length 的调用。 | 已注释 | — |
| [0x30cd8](0x30cd8.c) | `dfb_surface_buffer_decouple` | 通过过程链接表转发对 dfb\_surface\_buffer\_decouple 的调用。 | 已注释 | — |
| [0x30ce4](0x30ce4.c) | `DirectFB::IGraphicsState_Requestor::SetDstColorKey` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetDstColorKey 的调用。 | 已注释 | — |
| [0x30cf0](0x30cf0.c) | `DirectFB::ILayerContext_Requestor::SetStereoDepth` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetStereoDepth 的调用。 | 已注释 | — |
| [0x30cfc](0x30cfc.c) | `dfb_surface_pool_prelock` | 通过过程链接表转发对 dfb\_surface\_pool\_prelock 的调用。 | 已注释 | — |
| [0x30d08](0x30d08.c) | `<EXTERNAL>::fusion_id` | 通过过程链接表转发对 fusion\_id 的调用。 | 已注释 | — |
| [0x30d14](0x30d14.c) | `DirectFB::ILayerContext_Real::SetDstColorKey` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetDstColorKey 的调用。 | 已注释 | — |
| [0x30d24](0x30d24.c) | `dfb_layer_context_unlock` | 通过过程链接表转发对 dfb\_layer\_context\_unlock 的调用。 | 已注释 | — |
| [0x30d30](0x30d30.c) | `DirectFB::ISurface_Real::PreLockBuffer` | 通过过程链接表转发对 DirectFB::ISurface\_Real::PreLockBuffer 的调用。 | 已注释 | — |
| [0x30d3c](0x30d3c.c) | `dfb_clipboard_get_timestamp` | 通过过程链接表转发对 dfb\_clipboard\_get\_timestamp 的调用。 | 已注释 | — |
| [0x30d48](0x30d48.c) | `dfb_wm_add_window` | 通过过程链接表转发对 dfb\_wm\_add\_window 的调用。 | 已注释 | — |
| [0x30d54](0x30d54.c) | `DirectFB::CoreInputDeviceDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreInputDeviceDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x30d60](0x30d60.c) | `CoreWindow_AllowFocus` | 通过过程链接表转发对 CoreWindow\_AllowFocus 的调用。 | 已注释 | — |
| [0x30d6c](0x30d6c.c) | `<EXTERNAL>::direct_log_unlock` | 通过过程链接表转发对 direct\_log\_unlock 的调用。 | 已注释 | — |
| [0x30d78](0x30d78.c) | `dfb_wm_process_input` | 通过过程链接表转发对 dfb\_wm\_process\_input 的调用。 | 已注释 | — |
| [0x30d84](0x30d84.c) | `CoreSlave_PutData` | 通过过程链接表转发对 CoreSlave\_PutData 的调用。 | 已注释 | — |
| [0x30d90](0x30d90.c) | `CoreGraphicsStateClient_StretchBlit` | 通过过程链接表转发对 CoreGraphicsStateClient\_StretchBlit 的调用。 | 已注释 | — |
| [0x30d9c](0x30d9c.c) | `DirectFB::IGraphicsState_Requestor::FillTrapezoids` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::FillTrapezoids 的调用。 | 已注释 | — |
| [0x30da8](0x30da8.c) | `DirectFB::IGraphicsState_Real::SetClip` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetClip 的调用。 | 已注释 | — |
| [0x30db4](0x30db4.c) | `<EXTERNAL>::fusion_exit` | 通过过程链接表转发对 fusion\_exit 的调用。 | 已注释 | — |
| [0x30dc0](0x30dc0.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x30dcc](0x30dcc.c) | `dfb_wm_restack_window` | 通过过程链接表转发对 dfb\_wm\_restack\_window 的调用。 | 已注释 | — |
| [0x30ddc](0x30ddc.c) | `CoreWindowStack_BackgroundSetMode` | 通过过程链接表转发对 CoreWindowStack\_BackgroundSetMode 的调用。 | 已注释 | — |
| [0x30de8](0x30de8.c) | `<EXTERNAL>::fusion_shm_pool_create` | 通过过程链接表转发对 fusion\_shm\_pool\_create 的调用。 | 已注释 | — |
| [0x30df4](0x30df4.c) | `DirectFB::IScreen_Real::GetScreenSize` | 通过过程链接表转发对 DirectFB::IScreen\_Real::GetScreenSize 的调用。 | 已注释 | — |
| [0x30e00](0x30e00.c) | `<EXTERNAL>::direct_socketpair` | 通过过程链接表转发对 direct\_socketpair 的调用。 | 已注释 | — |
| [0x30e0c](0x30e0c.c) | `dfb_gfxcard_state_init` | 通过过程链接表转发对 dfb\_gfxcard\_state\_init 的调用。 | 已注释 | — |
| [0x30e18](0x30e18.c) | `DirectFB::IGraphicsState_Requestor::FillTriangles` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::FillTriangles 的调用。 | 已注释 | — |
| [0x30e24](0x30e24.c) | `dfb_surface_unlock_buffer` | 通过过程链接表转发对 dfb\_surface\_unlock\_buffer 的调用。 | 已注释 | — |
| [0x30e30](0x30e30.c) | `dfb_core_shmpool` | 通过过程链接表转发对 dfb\_core\_shmpool 的调用。 | 已注释 | — |
| [0x30e3c](0x30e3c.c) | `dfb_state_destroy` | 通过过程链接表转发对 dfb\_state\_destroy 的调用。 | 已注释 | — |
| [0x30e48](0x30e48.c) | `<EXTERNAL>::pthread_cond_broadcast` | 通过过程链接表转发对 pthread\_cond\_broadcast 的调用。 | 已注释 | — |
| [0x30e58](0x30e58.c) | `dfb_layer_region_get_surface` | 通过过程链接表转发对 dfb\_layer\_region\_get\_surface 的调用。 | 已注释 | — |
| [0x30e68](0x30e68.c) | `<EXTERNAL>::fusion_reactor_attach` | 通过过程链接表转发对 fusion\_reactor\_attach 的调用。 | 已注释 | — |
| [0x30e74](0x30e74.c) | `DirectFB::ISurface_Real::CreateClient` | 通过过程链接表转发对 DirectFB::ISurface\_Real::CreateClient 的调用。 | 已注释 | — |
| [0x30e80](0x30e80.c) | `dfb_rectangle_union` | 通过过程链接表转发对 dfb\_rectangle\_union 的调用。 | 已注释 | — |
| [0x30e8c](0x30e8c.c) | `ImageProvider_Init_Dispatch` | 通过过程链接表转发对 ImageProvider\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x30e98](0x30e98.c) | `dfb_layer_id_translated` | 通过过程链接表转发对 dfb\_layer\_id\_translated 的调用。 | 已注释 | — |
| [0x30ea4](0x30ea4.c) | `Core_GetIdentity` | 通过过程链接表转发对 Core\_GetIdentity 的调用。 | 已注释 | — |
| [0x30eb0](0x30eb0.c) | `DirectFB::ILayerContext_Requestor::SetRotation` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetRotation 的调用。 | 已注释 | — |
| [0x30ebc](0x30ebc.c) | `dfb_wm_set_window_config` | 通过过程链接表转发对 dfb\_wm\_set\_window\_config 的调用。 | 已注释 | — |
| [0x30ec8](0x30ec8.c) | `<EXTERNAL>::fusion_kill` | 通过过程链接表转发对 fusion\_kill 的调用。 | 已注释 | — |
| [0x30ed4](0x30ed4.c) | `dfb_sort_trapezoid` | 通过过程链接表转发对 dfb\_sort\_trapezoid 的调用。 | 已注释 | — |
| [0x30ef0](0x30ef0.c) | `CoreWindowStack_Deinit_Dispatch` | 通过过程链接表转发对 CoreWindowStack\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x30efc](0x30efc.c) | `dfb_surface_buffer_create` | 通过过程链接表转发对 dfb\_surface\_buffer\_create 的调用。 | 已注释 | — |
| [0x30f08](0x30f08.c) | `dfb_palette_update` | 通过过程链接表转发对 dfb\_palette\_update 的调用。 | 已注释 | — |
| [0x30f14](0x30f14.c) | `DataBuffer_GetData` | 通过过程链接表转发对 DataBuffer\_GetData 的调用。 | 已注释 | — |
| [0x30f24](0x30f24.c) | `ImageProviderDispatch_Destroy` | 通过过程链接表转发对 ImageProviderDispatch\_Destroy 的调用。 | 已注释 | — |
| [0x30f30](0x30f30.c) | `CoreGraphicsState_SetBlittingFlags` | 通过过程链接表转发对 CoreGraphicsState\_SetBlittingFlags 的调用。 | 已注释 | — |
| [0x30f3c](0x30f3c.c) | `IDirectFBDataBuffer_Memory_Construct` | 通过过程链接表转发对 IDirectFBDataBuffer\_Memory\_Construct 的调用。 | 已注释 | — |
| [0x30f78](0x30f78.c) | `DirectFB::IWindow_Real::SetRotation` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetRotation 的调用。 | 已注释 | — |
| [0x30f84](0x30f84.c) | `DirectFB::ICore_Real::CreateSurface` | 通过过程链接表转发对 DirectFB::ICore\_Real::CreateSurface 的调用。 | 已注释 | — |
| [0x30f90](0x30f90.c) | `dfb_windowstack_lock` | 通过过程链接表转发对 dfb\_windowstack\_lock 的调用。 | 已注释 | — |
| [0x30fac](0x30fac.c) | `dfb_core_part_join` | 通过过程链接表转发对 dfb\_core\_part\_join 的调用。 | 已注释 | — |
| [0x30fc8](0x30fc8.c) | `DirectFB::IScreen_Requestor::SetEncoderConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::SetEncoderConfig 的调用。 | 已注释 | — |
| [0x30fe4](0x30fe4.c) | `dfb_clipboard_set` | 通过过程链接表转发对 dfb\_clipboard\_set 的调用。 | 已注释 | — |
| [0x30ff0](0x30ff0.c) | `plt_dfb_screen_wait_vsync` | 0x403bc 的过程链接表入口，通过槽 0xbe624 转发到 dfb\_screen\_wait\_vsync，本件定义在 0x55364。 | 已注释、重点复核 | resolved 0x30ffc 通过 PLT 间接跳转 原入口警告：0x30ffc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_screen\_wait\_vsync 定义在同一 ELF 内（索引地址 0x55364，函数 dfb\_screen\_wait\_vsync，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x55364，实际绑定由动态链接器决定 |
| [0x31000](0x31000.c) | `DirectFB::ILayer_Real::SetLevel` | 通过过程链接表转发对 DirectFB::ILayer\_Real::SetLevel 的调用。 | 已注释 | — |
| [0x3100c](0x3100c.c) | `<EXTERNAL>::fusion_shcalloc` | 通过过程链接表转发对 fusion\_shcalloc 的调用。 | 已注释 | — |
| [0x3101c](0x3101c.c) | `dfb_layer_activate_context` | 通过过程链接表转发对 dfb\_layer\_activate\_context 的调用。 | 已注释 | — |
| [0x31028](0x31028.c) | `dfb_config_init` | 通过过程链接表转发对 dfb\_config\_init 的调用。 | 已注释 | — |
| [0x3102c](0x3102c.c) | `dfb_config_init` | 通过过程链接表转发对 dfb\_config\_init 的调用。 | 已注释 | — |
| [0x31038](0x31038.c) | `DirectFB::IGraphicsState_Requestor::SetDrawingFlags` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetDrawingFlags 的调用。 | 已注释 | — |
| [0x31058](0x31058.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x31064](0x31064.c) | `dfb_clip_line` | 通过过程链接表转发对 dfb\_clip\_line 的调用。 | 已注释 | — |
| [0x31074](0x31074.c) | `dfb_surface_pool_initialize2` | 通过过程链接表转发对 dfb\_surface\_pool\_initialize2 的调用。 | 已注释 | — |
| [0x31080](0x31080.c) | `CoreGraphicsState_SetSource2` | 通过过程链接表转发对 CoreGraphicsState\_SetSource2 的调用。 | 已注释 | — |
| [0x3109c](0x3109c.c) | `DirectFB::IWindowStack_Requestor::BackgroundSetColor` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::BackgroundSetColor 的调用。 | 已注释 | — |
| [0x310a8](0x310a8.c) | `DirectFB::IGraphicsState_Requestor::SetRenderOptions` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetRenderOptions 的调用。 | 已注释 | — |
| [0x310b4](0x310b4.c) | `dfb_window_set_config` | 通过过程链接表转发对 dfb\_window\_set\_config 的调用。 | 已注释 | — |
| [0x310c0](0x310c0.c) | `plt_dfb_layer_set_level` | 0x3d724 的过程链接表入口，通过槽 0xbe660 转发到 dfb\_layer\_set\_level，本件定义在 0x52cc0。 | 已注释、重点复核 | resolved 0x310cc 通过 PLT 间接跳转 原入口警告：0x310cc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_set\_level 定义在同一 ELF 内（索引地址 0x52cc0，函数 dfb\_layer\_set\_level，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x52cc0，实际绑定由动态链接器决定 |
| [0x310d0](0x310d0.c) | `CoreLayerContext_GetPrimaryRegion` | 通过过程链接表转发对 CoreLayerContext\_GetPrimaryRegion 的调用。 | 已注释 | — |
| [0x310ec](0x310ec.c) | `DirectFB::CoreSurfaceClientDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreSurfaceClientDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x310f8](0x310f8.c) | `plt_dfb_layer_context_set_sourcerectangle` | 0x3eb68 的过程链接表入口，通过槽 0xbe670 转发到 dfb\_layer\_context\_set\_sourcerectangle，本件定义在 0x518b8。 | 已注释、重点复核 | resolved 0x31104 通过 PLT 间接跳转 原入口警告：0x31104 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_context\_set\_sourcerectangle 定义在同一 ELF 内（索引地址 0x518b8，函数 dfb\_layer\_context\_set\_sourcerectangle，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x518b8，实际绑定由动态链接器决定 |
| [0x31108](0x31108.c) | `CoreDFB_ClipboardGetTimestamp` | 通过过程链接表转发对 CoreDFB\_ClipboardGetTimestamp 的调用。 | 已注释 | — |
| [0x31114](0x31114.c) | `DirectFB::ISurface_Requestor::CreateClient` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::CreateClient 的调用。 | 已注释 | — |
| [0x31120](0x31120.c) | `dfb_surface_pool_write` | 通过过程链接表转发对 dfb\_surface\_pool\_write 的调用。 | 已注释 | — |
| [0x31150](0x31150.c) | `dfb_surface_set_palette` | 通过过程链接表转发对 dfb\_surface\_set\_palette 的调用。 | 已注释 | — |
| [0x3115c](0x3115c.c) | `DirectFB::CoreLayerRegionDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreLayerRegionDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x31168](0x31168.c) | `dfb_pixelformat_for_depth` | 通过过程链接表转发对 dfb\_pixelformat\_for\_depth 的调用。 | 已注释 | — |
| [0x31174](0x31174.c) | `dfb_layer_region_enable` | 通过过程链接表转发对 dfb\_layer\_region\_enable 的调用。 | 已注释 | — |
| [0x31180](0x31180.c) | `<EXTERNAL>::direct_geteuid` | 通过过程链接表转发对 direct\_geteuid 的调用。 | 已注释 | — |
| [0x3118c](0x3118c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x31198](0x31198.c) | `CoreSurface_BackToFrontCopy` | 通过过程链接表转发对 CoreSurface\_BackToFrontCopy 的调用。 | 已注释 | — |
| [0x311a4](0x311a4.c) | `dfb_state_set_rop_pattern` | 通过过程链接表转发对 dfb\_state\_set\_rop\_pattern 的调用。 | 已注释 | — |
| [0x311b0](0x311b0.c) | `dfb_palette_generate_rgb332_map` | 通过过程链接表转发对 dfb\_palette\_generate\_rgb332\_map 的调用。 | 已注释 | — |
| [0x311bc](0x311bc.c) | `<EXTERNAL>::fusion_reactor_free` | 通过过程链接表转发对 fusion\_reactor\_free 的调用。 | 已注释 | — |
| [0x311c8](0x311c8.c) | `dfb_gfxcard_fillrectangles` | 通过过程链接表转发对 dfb\_gfxcard\_fillrectangles 的调用。 | 已注释 | — |
| [0x311d4](0x311d4.c) | `DirectFB::IWindowStack_Real::CursorWarp` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::CursorWarp 的调用。 | 已注释 | — |
| [0x311e0](0x311e0.c) | `<EXTERNAL>::direct_util_recursive_pthread_mutex_init` | 通过过程链接表转发对 direct\_util\_recursive\_pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x311ec](0x311ec.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x311f8](0x311f8.c) | `DirectFB::CoreDFBDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreDFBDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x31208](0x31208.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x31214](0x31214.c) | `plt_dfb_window_change_stacking` | 0x44214 的过程链接表入口，通过槽 0xbe6c8 转发到 dfb\_window\_change\_stacking，本件定义在 0x5d598。 | 已注释、重点复核 | resolved 0x31220 通过 PLT 间接跳转 原入口警告：0x31220 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_change\_stacking 定义在同一 ELF 内（索引地址 0x5d598，函数 dfb\_window\_change\_stacking，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5d598，实际绑定由动态链接器决定 |
| [0x31224](0x31224.c) | `CoreWindowStack_CursorGetPosition` | 通过过程链接表转发对 CoreWindowStack\_CursorGetPosition 的调用。 | 已注释 | — |
| [0x31230](0x31230.c) | `DirectFB::IWindow_Real::SetColorKey` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetColorKey 的调用。 | 已注释 | — |
| [0x3123c](0x3123c.c) | `dfb_config_parse_pixelformat` | 通过过程链接表转发对 dfb\_config\_parse\_pixelformat 的调用。 | 已注释 | — |
| [0x31248](0x31248.c) | `CoreGraphicsState_SetSrcBlend` | 通过过程链接表转发对 CoreGraphicsState\_SetSrcBlend 的调用。 | 已注释 | — |
| [0x31254](0x31254.c) | `dfb_core_create_window` | 通过过程链接表转发对 dfb\_core\_create\_window 的调用。 | 已注释 | — |
| [0x31260](0x31260.c) | `CoreSurface_SetPalette` | 通过过程链接表转发对 CoreSurface\_SetPalette 的调用。 | 已注释 | — |
| [0x3126c](0x3126c.c) | `DirectFB::ILayerContext_Real::CreateWindow` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::CreateWindow 的调用。 | 已注释 | — |
| [0x31278](0x31278.c) | `DirectFB::ISurface_Requestor::PreLockBuffer3` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::PreLockBuffer3 的调用。 | 已注释 | — |
| [0x31284](0x31284.c) | `dfb_wm_close_stack` | 通过过程链接表转发对 dfb\_wm\_close\_stack 的调用。 | 已注释 | — |
| [0x31290](0x31290.c) | `<EXTERNAL>::pthread_getspecific` | 通过过程链接表转发对 pthread\_getspecific 的调用。 | 已注释 | — |
| [0x3129c](0x3129c.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x312b8](0x312b8.c) | `dfb_font_cache_destroy` | 通过过程链接表转发对 dfb\_font\_cache\_destroy 的调用。 | 已注释 | — |
| [0x312c4](0x312c4.c) | `<EXTERNAL>::fusion_call_get_owner` | 通过过程链接表转发对 fusion\_call\_get\_owner 的调用。 | 已注释 | — |
| [0x312d0](0x312d0.c) | `DirectFB::IWindow_Requestor::BeginUpdates` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::BeginUpdates 的调用。 | 已注释 | — |
| [0x312dc](0x312dc.c) | `DirectFB::ILayerContext_Requestor::SetSrcColorKey` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetSrcColorKey 的调用。 | 已注释 | — |
| [0x312e8](0x312e8.c) | `DirectFB::ICore_Real::GetSurface` | 通过过程链接表转发对 DirectFB::ICore\_Real::GetSurface 的调用。 | 已注释 | — |
| [0x312f4](0x312f4.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x31300](0x31300.c) | `DirectFB::IWindow_Requestor::ChangeOptions` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::ChangeOptions 的调用。 | 已注释 | — |
| [0x3130c](0x3130c.c) | `<EXTERNAL>::fusion_vector_destroy` | 通过过程链接表转发对 fusion\_vector\_destroy 的调用。 | 已注释 | — |
| [0x3131c](0x3131c.c) | `dfb_layer_wait_vsync` | 通过过程链接表转发对 dfb\_layer\_wait\_vsync 的调用。 | 已注释 | — |
| [0x31328](0x31328.c) | `IDirectFBSurface_Construct` | 通过过程链接表转发对 IDirectFBSurface\_Construct 的调用。 | 已注释 | — |
| [0x31334](0x31334.c) | `DirectFB::IInputDevice_Real::ReloadKeymap` | 通过过程链接表转发对 DirectFB::IInputDevice\_Real::ReloadKeymap 的调用。 | 已注释 | — |
| [0x31340](0x31340.c) | `dfb_layer_region_activate` | 通过过程链接表转发对 dfb\_layer\_region\_activate 的调用。 | 已注释 | — |
| [0x3134c](0x3134c.c) | `CoreScreen_TestEncoderConfig` | 通过过程链接表转发对 CoreScreen\_TestEncoderConfig 的调用。 | 已注释 | — |
| [0x31358](0x31358.c) | `<EXTERNAL>::fusion_dispatch_cleanup_add` | 通过过程链接表转发对 fusion\_dispatch\_cleanup\_add 的调用。 | 已注释 | — |
| [0x31364](0x31364.c) | `<EXTERNAL>::readdir_r` | 通过过程链接表转发对 readdir\_r 的调用。 | 已注释 | — |
| [0x31370](0x31370.c) | `<EXTERNAL>::direct_thread_create` | 通过过程链接表转发对 direct\_thread\_create 的调用。 | 已注释 | — |
| [0x3137c](0x3137c.c) | `CoreSurface_Init_Dispatch` | 通过过程链接表转发对 CoreSurface\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x31388](0x31388.c) | `DirectFB::IWindow_Real::SetOpacity` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetOpacity 的调用。 | 已注释 | — |
| [0x31394](0x31394.c) | `dfb_input_device_get_state` | 通过过程链接表转发对 dfb\_input\_device\_get\_state 的调用。 | 已注释 | — |
| [0x313a0](0x313a0.c) | `CoreScreen_Deinit_Dispatch` | 通过过程链接表转发对 CoreScreen\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x313ac](0x313ac.c) | `dfb_gfxcard_texture_triangles` | 通过过程链接表转发对 dfb\_gfxcard\_texture\_triangles 的调用。 | 已注释 | — |
| [0x313b8](0x313b8.c) | `DirectFB::IGraphicsState_Requestor::SetDstBlend` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetDstBlend 的调用。 | 已注释 | — |
| [0x313c4](0x313c4.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x313d0](0x313d0.c) | `IDirectFBFont_Destruct` | 通过过程链接表转发对 IDirectFBFont\_Destruct 的调用。 | 已注释 | — |
| [0x313e0](0x313e0.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x313ec](0x313ec.c) | `DirectFB::ILayerContext_Requestor::SetConfiguration` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetConfiguration 的调用。 | 已注释 | — |
| [0x313f8](0x313f8.c) | `dfb_layer_context_reallocate_surface` | 通过过程链接表转发对 dfb\_layer\_context\_reallocate\_surface 的调用。 | 已注释 | — |
| [0x31404](0x31404.c) | `gBlit` | 通过过程链接表转发对 gBlit 的调用。 | 已注释 | — |
| [0x31410](0x31410.c) | `dfb_layer_context_find_window` | 通过过程链接表转发对 dfb\_layer\_context\_find\_window 的调用。 | 已注释 | — |
| [0x3141c](0x3141c.c) | `CoreGraphicsStateClient_ReleaseSource` | 通过过程链接表转发对 CoreGraphicsStateClient\_ReleaseSource 的调用。 | 已注释 | — |
| [0x3142c](0x3142c.c) | `<EXTERNAL>::fusion_reactor_detach` | 通过过程链接表转发对 fusion\_reactor\_detach 的调用。 | 已注释 | — |
| [0x3144c](0x3144c.c) | `dfb_state_set_index_translation` | 通过过程链接表转发对 dfb\_state\_set\_index\_translation 的调用。 | 已注释 | — |
| [0x31458](0x31458.c) | `CoreGraphicsStateClient_Blit` | 通过过程链接表转发对 CoreGraphicsStateClient\_Blit 的调用。 | 已注释 | — |
| [0x31464](0x31464.c) | `DirectFB::IDataBuffer_Requestor::PutData` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::PutData 的调用。 | 已注释 | — |
| [0x31470](0x31470.c) | `plt_dfb_layer_context_set_rotation` | 0x3eb94 的过程链接表入口，通过槽 0xbe788 转发到 dfb\_layer\_context\_set\_rotation，本件定义在 0x51b4c。 | 已注释、重点复核 | resolved 0x3147c 通过 PLT 间接跳转 原入口警告：0x3147c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_context\_set\_rotation 定义在同一 ELF 内（索引地址 0x51b4c，函数 dfb\_layer\_context\_set\_rotation，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x51b4c，实际绑定由动态链接器决定 |
| [0x31484](0x31484.c) | `dfb_gfxcard_batchstretchblit` | 通过过程链接表转发对 dfb\_gfxcard\_batchstretchblit 的调用。 | 已注释 | — |
| [0x31490](0x31490.c) | `dfb_gfx_copy_stereo` | 通过过程链接表转发对 dfb\_gfx\_copy\_stereo 的调用。 | 已注释 | — |
| [0x3149c](0x3149c.c) | `plt_dfb_window_change_events` | 0x441e4 的过程链接表入口，通过槽 0xbe794 转发到 dfb\_window\_change\_events，本件定义在 0x5df10。 | 已注释、重点复核 | resolved 0x314a8 通过 PLT 间接跳转 原入口警告：0x314a8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_change\_events 定义在同一 ELF 内（索引地址 0x5df10，函数 dfb\_window\_change\_events，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5df10，实际绑定由动态链接器决定 |
| [0x314ac](0x314ac.c) | `dfb_core_get_window` | 通过过程链接表转发对 dfb\_core\_get\_window 的调用。 | 已注释 | — |
| [0x314b8](0x314b8.c) | `<EXTERNAL>::direct_file_get_info` | 通过过程链接表转发对 direct\_file\_get\_info 的调用。 | 已注释 | — |
| [0x314c4](0x314c4.c) | `dfb_layer_region_deactivate` | 通过过程链接表转发对 dfb\_layer\_region\_deactivate 的调用。 | 已注释 | — |
| [0x314d0](0x314d0.c) | `plt_dfb_window_bind` | 0x440c0 的过程链接表入口，通过槽 0xbe7a4 转发到 dfb\_window\_bind，本件定义在 0x5dbc8。 | 已注释、重点复核 | resolved 0x314dc 通过 PLT 间接跳转 原入口警告：0x314dc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_bind 定义在同一 ELF 内（索引地址 0x5dbc8，函数 dfb\_window\_bind，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5dbc8，实际绑定由动态链接器决定 |
| [0x314e0](0x314e0.c) | `CoreSurface_Flip` | 通过过程链接表转发对 CoreSurface\_Flip 的调用。 | 已注释 | — |
| [0x314ec](0x314ec.c) | `<EXTERNAL>::direct_stream_seekable` | 通过过程链接表转发对 direct\_stream\_seekable 的调用。 | 已注释 | — |
| [0x314f8](0x314f8.c) | `CoreLayerContext_Init_Dispatch` | 通过过程链接表转发对 CoreLayerContext\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x31504](0x31504.c) | `dfb_gfxcard_memory_length` | 通过过程链接表转发对 dfb\_gfxcard\_memory\_length 的调用。 | 已注释 | — |
| [0x31510](0x31510.c) | `DirectFB::ILayerRegion_Real::GetSurface` | 通过过程链接表转发对 DirectFB::ILayerRegion\_Real::GetSurface 的调用。 | 已注释 | — |
| [0x3151c](0x3151c.c) | `DirectFB::CoreLayerDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreLayerDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x31528](0x31528.c) | `DirectFB::ICore_Real::ClipboardGet` | 通过过程链接表转发对 DirectFB::ICore\_Real::ClipboardGet 的调用。 | 已注释 | — |
| [0x31534](0x31534.c) | `DirectFB::IGraphicsState_Real::SetSrcConvolution` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetSrcConvolution 的调用。 | 已注释 | — |
| [0x31540](0x31540.c) | `dfb_core_get_surface_buffer` | 通过过程链接表转发对 dfb\_core\_get\_surface\_buffer 的调用。 | 已注释 | — |
| [0x3155c](0x3155c.c) | `DirectFB::IDataBuffer_Real::Finish` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::Finish 的调用。 | 已注释 | — |
| [0x31578](0x31578.c) | `Genefx_TextureTriangleAffine` | 通过过程链接表转发对 Genefx\_TextureTriangleAffine 的调用。 | 已注释 | — |
| [0x31584](0x31584.c) | `dfb_core_create_palette` | 通过过程链接表转发对 dfb\_core\_create\_palette 的调用。 | 已注释 | — |
| [0x31590](0x31590.c) | `dfb_input_device_id` | 通过过程链接表转发对 dfb\_input\_device\_id 的调用。 | 已注释 | — |
| [0x315ac](0x315ac.c) | `DirectFB::IWindowStack_Real::CursorSetShape` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::CursorSetShape 的调用。 | 已注释 | — |
| [0x315b8](0x315b8.c) | `<EXTERNAL>::fusion_skirmish_swoop` | 通过过程链接表转发对 fusion\_skirmish\_swoop 的调用。 | 已注释 | — |
| [0x315c4](0x315c4.c) | `dfb_input_device_description` | 通过过程链接表转发对 dfb\_input\_device\_description 的调用。 | 已注释 | — |
| [0x315d0](0x315d0.c) | `DirectFB::IInputDevice_Requestor::SetConfiguration` | 通过过程链接表转发对 DirectFB::IInputDevice\_Requestor::SetConfiguration 的调用。 | 已注释 | — |
| [0x315dc](0x315dc.c) | `dfb_window_post_event` | 通过过程链接表转发对 dfb\_window\_post\_event 的调用。 | 已注释 | — |
| [0x315e8](0x315e8.c) | `CoreGraphicsState_SetSourceMask` | 通过过程链接表转发对 CoreGraphicsState\_SetSourceMask 的调用。 | 已注释 | — |
| [0x315f4](0x315f4.c) | `DirectFB::IInputDevice_Real::SetKeymapEntry` | 通过过程链接表转发对 DirectFB::IInputDevice\_Real::SetKeymapEntry 的调用。 | 已注释 | — |
| [0x31600](0x31600.c) | `dfb_pixelformat_name` | 通过过程链接表转发对 dfb\_pixelformat\_name 的调用。 | 已注释 | — |
| [0x3160c](0x3160c.c) | `plt_dfb_windowstack_cursor_set_opacity` | 0x44e70 的过程链接表入口，通过槽 0xbe808 转发到 dfb\_windowstack\_cursor\_set\_opacity，本件定义在 0x5f18c。 | 已注释、重点复核 | resolved 0x31618 通过 PLT 间接跳转 原入口警告：0x31618 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_windowstack\_cursor\_set\_opacity 定义在同一 ELF 内（索引地址 0x5f18c，函数 dfb\_windowstack\_cursor\_set\_opacity，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5f18c，实际绑定由动态链接器决定 |
| [0x3161c](0x3161c.c) | `DirectFBError` | 通过过程链接表转发对 DirectFBError 的调用。 | 已注释 | — |
| [0x3162c](0x3162c.c) | `<EXTERNAL>::fusion_ref_down` | 通过过程链接表转发对 fusion\_ref\_down 的调用。 | 已注释 | — |
| [0x31638](0x31638.c) | `<EXTERNAL>::pthread_key_delete` | 通过过程链接表转发对 pthread\_key\_delete 的调用。 | 已注释 | — |
| [0x31648](0x31648.c) | `dfb_core_destroy` | 通过过程链接表转发对 dfb\_core\_destroy 的调用。 | 已注释 | — |
| [0x31654](0x31654.c) | `CoreWindowStack_BackgroundSetColorIndex` | 通过过程链接表转发对 CoreWindowStack\_BackgroundSetColorIndex 的调用。 | 已注释 | — |
| [0x31660](0x31660.c) | `<EXTERNAL>::direct_sync` | 通过过程链接表转发对 direct\_sync 的调用。 | 已注释 | — |
| [0x3166c](0x3166c.c) | `dfb_input_dispatch` | 通过过程链接表转发对 dfb\_input\_dispatch 的调用。 | 已注释 | — |
| [0x31678](0x31678.c) | `dfb_surface_deallocate_buffers` | 通过过程链接表转发对 dfb\_surface\_deallocate\_buffers 的调用。 | 已注释 | — |
| [0x31688](0x31688.c) | `dfb_windowstack_repaint_all` | 通过过程链接表转发对 dfb\_windowstack\_repaint\_all 的调用。 | 已注释 | — |
| [0x31694](0x31694.c) | `<EXTERNAL>::posix_memalign` | 通过过程链接表转发对 posix\_memalign 的调用。 | 已注释 | — |
| [0x316a0](0x316a0.c) | `DirectFB::IWindow_Requestor::Destroy` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::Destroy 的调用。 | 已注释 | — |
| [0x316ac](0x316ac.c) | `DirectFB::ICore_Real::WaitIdle` | 通过过程链接表转发对 DirectFB::ICore\_Real::WaitIdle 的调用。 | 已注释 | — |
| [0x316b8](0x316b8.c) | `DirectFB::ICoreSlave_Requestor::PutData` | 通过过程链接表转发对 DirectFB::ICoreSlave\_Requestor::PutData 的调用。 | 已注释 | — |
| [0x316c4](0x316c4.c) | `DirectFB::IScreen_Real::SetEncoderConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Real::SetEncoderConfig 的调用。 | 已注释 | — |
| [0x316d0](0x316d0.c) | `CoreInputDevice_Call` | 通过过程链接表转发对 CoreInputDevice\_Call 的调用。 | 已注释 | — |
| [0x316dc](0x316dc.c) | `<EXTERNAL>::direct_mutex_trylock` | 通过过程链接表转发对 direct\_mutex\_trylock 的调用。 | 已注释 | — |
| [0x316e8](0x316e8.c) | `dfb_state_set_source` | 通过过程链接表转发对 dfb\_state\_set\_source 的调用。 | 已注释 | — |
| [0x316f4](0x316f4.c) | `<EXTERNAL>::direct_config_set` | 通过过程链接表转发对 direct\_config\_set 的调用。 | 已注释 | — |
| [0x31700](0x31700.c) | `DirectFB::IScreen_Real::SetMixerConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Real::SetMixerConfig 的调用。 | 已注释 | — |
| [0x3172c](0x3172c.c) | `dfb_layer_region_unlock` | 通过过程链接表转发对 dfb\_layer\_region\_unlock 的调用。 | 已注释 | — |
| [0x31738](0x31738.c) | `CoreSurface_Deinit_Dispatch` | 通过过程链接表转发对 CoreSurface\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x31744](0x31744.c) | `DirectFB::ILayerContext_Requestor::SetScreenRectangle` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetScreenRectangle 的调用。 | 已注释 | — |
| [0x31750](0x31750.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x3175c](0x3175c.c) | `dfb_gfxcard_unlock` | 通过过程链接表转发对 dfb\_gfxcard\_unlock 的调用。 | 已注释 | — |
| [0x31768](0x31768.c) | `<EXTERNAL>::direct_cleanup_handler_add` | 通过过程链接表转发对 direct\_cleanup\_handler\_add 的调用。 | 已注释 | — |
| [0x31774](0x31774.c) | `dfb_font_get_glyph_data` | 通过过程链接表转发对 dfb\_font\_get\_glyph\_data 的调用。 | 已注释 | — |
| [0x31780](0x31780.c) | `DirectFB::IWindowStack_Real::CursorEnable` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::CursorEnable 的调用。 | 已注释 | — |
| [0x31790](0x31790.c) | `<EXTERNAL>::fusion_skirmish_dismiss` | 通过过程链接表转发对 fusion\_skirmish\_dismiss 的调用。 | 已注释 | — |
| [0x3179c](0x3179c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x317a8](0x317a8.c) | `dfb_input_attach` | 通过过程链接表转发对 dfb\_input\_attach 的调用。 | 已注释 | — |
| [0x317b4](0x317b4.c) | `dfb_font_cache_row_destroy` | 通过过程链接表转发对 dfb\_font\_cache\_row\_destroy 的调用。 | 已注释 | — |
| [0x317d0](0x317d0.c) | `<EXTERNAL>::DirectResultString` | 通过过程链接表转发对 DirectResultString 的调用。 | 已注释 | — |
| [0x317d4](0x317d4.c) | `<EXTERNAL>::DirectResultString` | 通过过程链接表转发对 DirectResultString 的调用。 | 已注释 | — |
| [0x317e0](0x317e0.c) | `CoreWindow_GetInsets` | 通过过程链接表转发对 CoreWindow\_GetInsets 的调用。 | 已注释 | — |
| [0x317ec](0x317ec.c) | `dfb_surface_buffer_find_allocation` | 通过过程链接表转发对 dfb\_surface\_buffer\_find\_allocation 的调用。 | 已注释 | — |
| [0x317f8](0x317f8.c) | `DirectFB::ILayer_Real::GetCurrentOutputField` | 通过过程链接表转发对 DirectFB::ILayer\_Real::GetCurrentOutputField 的调用。 | 已注释 | — |
| [0x31804](0x31804.c) | `dfb_core_memory_permissions_remove` | 通过过程链接表转发对 dfb\_core\_memory\_permissions\_remove 的调用。 | 已注释 | — |
| [0x31810](0x31810.c) | `DirectFB::ISurface_Real::SetAlphaRamp` | 通过过程链接表转发对 DirectFB::ISurface\_Real::SetAlphaRamp 的调用。 | 已注释 | — |
| [0x3181c](0x3181c.c) | `DirectFB::ILayerContext_Requestor::CreateWindow` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::CreateWindow 的调用。 | 已注释 | — |
| [0x31828](0x31828.c) | `<EXTERNAL>::fusion_ref_up` | 通过过程链接表转发对 fusion\_ref\_up 的调用。 | 已注释 | — |
| [0x31834](0x31834.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x31840](0x31840.c) | `dfb_surface_lock_buffer2` | 通过过程链接表转发对 dfb\_surface\_lock\_buffer2 的调用。 | 已注释 | — |
| [0x3184c](0x3184c.c) | `CoreSurface_PreLockBuffer2` | 通过过程链接表转发对 CoreSurface\_PreLockBuffer2 的调用。 | 已注释 | — |
| [0x3185c](0x3185c.c) | `dfb_screen_get_mixer_config` | 通过过程链接表转发对 dfb\_screen\_get\_mixer\_config 的调用。 | 已注释 | — |
| [0x31868](0x31868.c) | `DirectFB::ICoreSlave_Real::GetData` | 通过过程链接表转发对 DirectFB::ICoreSlave\_Real::GetData 的调用。 | 已注释 | — |
| [0x31874](0x31874.c) | `dfb_core_create_surface_buffer` | 通过过程链接表转发对 dfb\_core\_create\_surface\_buffer 的调用。 | 已注释 | — |
| [0x31880](0x31880.c) | `dfb_wm_remove_window_property` | 通过过程链接表转发对 dfb\_wm\_remove\_window\_property 的调用。 | 已注释 | — |
| [0x3188c](0x3188c.c) | `<EXTERNAL>::direct_signals_block_all` | 通过过程链接表转发对 direct\_signals\_block\_all 的调用。 | 已注释 | — |
| [0x31898](0x31898.c) | `dfb_font_decode_text` | 通过过程链接表转发对 dfb\_font\_decode\_text 的调用。 | 已注释 | — |
| [0x318a4](0x318a4.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x318b0](0x318b0.c) | `DirectFB::CoreWindowDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreWindowDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x318bc](0x318bc.c) | `DirectFB::IWindow_Requestor::SetRotation` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetRotation 的调用。 | 已注释 | — |
| [0x318c8](0x318c8.c) | `dfb_system_modes` | 通过过程链接表转发对 dfb\_system\_modes 的调用。 | 已注释 | — |
| [0x318d4](0x318d4.c) | `DirectFB::ICore_Requestor::Register` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::Register 的调用。 | 已注释 | — |
| [0x318e0](0x318e0.c) | `DirectFB::IGraphicsState_Requestor::SetColorKey` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetColorKey 的调用。 | 已注释 | — |
| [0x318fc](0x318fc.c) | `dfb_wm_begin_updates` | 通过过程链接表转发对 dfb\_wm\_begin\_updates 的调用。 | 已注释 | — |
| [0x31908](0x31908.c) | `DirectFB::IGraphicsState_Real::SetDstColorKey` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetDstColorKey 的调用。 | 已注释 | — |
| [0x31914](0x31914.c) | `dfb_core_get_part` | 通过过程链接表转发对 dfb\_core\_get\_part 的调用。 | 已注释 | — |
| [0x31920](0x31920.c) | `<EXTERNAL>::direct_modules_explore_directory` | 通过过程链接表转发对 direct\_modules\_explore\_directory 的调用。 | 已注释 | — |
| [0x3192c](0x3192c.c) | `dfb_wm_post_init` | 通过过程链接表转发对 dfb\_wm\_post\_init 的调用。 | 已注释 | — |
| [0x31938](0x31938.c) | `IDirectFB_SetAppFocus` | 通过过程链接表转发对 IDirectFB\_SetAppFocus 的调用。 | 已注释 | — |
| [0x31944](0x31944.c) | `DirectFB::IDataBuffer_Requestor::GetPosition` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::GetPosition 的调用。 | 已注释 | — |
| [0x31950](0x31950.c) | `CoreWindowStack_BackgroundSetColor` | 通过过程链接表转发对 CoreWindowStack\_BackgroundSetColor 的调用。 | 已注释 | — |
| [0x3195c](0x3195c.c) | `DirectFB::IGraphicsState_Real::DrawLines` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::DrawLines 的调用。 | 已注释 | — |
| [0x31968](0x31968.c) | `<EXTERNAL>::fusion_reactor_attach_channel` | 通过过程链接表转发对 fusion\_reactor\_attach\_channel 的调用。 | 已注释 | — |
| [0x31974](0x31974.c) | `CoreScreen_TestMixerConfig` | 通过过程链接表转发对 CoreScreen\_TestMixerConfig 的调用。 | 已注释 | — |
| [0x31980](0x31980.c) | `plt_dfb_window_set_rotation` | 0x4423c 的过程链接表入口，通过槽 0xbe920 转发到 dfb\_window\_set\_rotation，本件定义在 0x5e578。 | 已注释、重点复核 | resolved 0x3198c 通过 PLT 间接跳转 原入口警告：0x3198c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_set\_rotation 定义在同一 ELF 内（索引地址 0x5e578，函数 dfb\_window\_set\_rotation，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5e578，实际绑定由动态链接器决定 |
| [0x31990](0x31990.c) | `CoreScreen_SetOutputConfig` | 通过过程链接表转发对 CoreScreen\_SetOutputConfig 的调用。 | 已注释 | — |
| [0x3199c](0x3199c.c) | `DirectFBErrorString` | 通过过程链接表转发对 DirectFBErrorString 的调用。 | 已注释 | — |
| [0x319a8](0x319a8.c) | `DirectFB::IWindow_Real::SetCursorShape` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetCursorShape 的调用。 | 已注释 | — |
| [0x319b4](0x319b4.c) | `DirectFB::ILayerContext_Requestor::FindWindowByResourceID` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::FindWindowByResourceID 的调用。 | 已注释 | — |
| [0x319c0](0x319c0.c) | `CoreDFB_GetSurface` | 通过过程链接表转发对 CoreDFB\_GetSurface 的调用。 | 已注释 | — |
| [0x319d0](0x319d0.c) | `IDirectFBEventBuffer_DetachInputDevice` | 通过过程链接表转发对 IDirectFBEventBuffer\_DetachInputDevice 的调用。 | 已注释 | — |
| [0x319dc](0x319dc.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x319e8](0x319e8.c) | `CoreWindowStack_RepaintAll` | 通过过程链接表转发对 CoreWindowStack\_RepaintAll 的调用。 | 已注释 | — |
| [0x319f4](0x319f4.c) | `dfb_back_to_front_copy_stereo` | 通过过程链接表转发对 dfb\_back\_to\_front\_copy\_stereo 的调用。 | 已注释 | — |
| [0x31a00](0x31a00.c) | `CoreGraphicsState_SetSource` | 通过过程链接表转发对 CoreGraphicsState\_SetSource 的调用。 | 已注释 | — |
| [0x31a0c](0x31a0c.c) | `<EXTERNAL>::direct_sscanf` | 通过过程链接表转发对 direct\_sscanf 的调用。 | 已注释 | — |
| [0x31a18](0x31a18.c) | `<EXTERNAL>::direct_mutex_init` | 通过过程链接表转发对 direct\_mutex\_init 的调用。 | 已注释 | — |
| [0x31a34](0x31a34.c) | `dfb_surface_create` | 通过过程链接表转发对 dfb\_surface\_create 的调用。 | 已注释 | — |
| [0x31a40](0x31a40.c) | `CoreGraphicsState_SetSrcColorKey` | 通过过程链接表转发对 CoreGraphicsState\_SetSrcColorKey 的调用。 | 已注释 | — |
| [0x31a4c](0x31a4c.c) | `DirectFB::ILayerContext_Requestor::SetScreenLocation` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetScreenLocation 的调用。 | 已注释 | — |
| [0x31a58](0x31a58.c) | `plt_dfb_input_device_set_keymap_entry` | 0x3cf5c 的过程链接表入口，通过槽 0xbe964 转发到 dfb\_input\_device\_set\_keymap\_entry，本件定义在 0x5047c。 | 已注释、重点复核 | resolved 0x31a64 通过 PLT 间接跳转 原入口警告：0x31a64 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_input\_device\_set\_keymap\_entry 定义在同一 ELF 内（索引地址 0x5047c，函数 dfb\_input\_device\_set\_keymap\_entry，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5047c，实际绑定由动态链接器决定 |
| [0x31a78](0x31a78.c) | `dfb_surface_pool_bridge_destroy` | 通过过程链接表转发对 dfb\_surface\_pool\_bridge\_destroy 的调用。 | 已注释 | — |
| [0x31a84](0x31a84.c) | `dfb_windowstack_destroy` | 通过过程链接表转发对 dfb\_windowstack\_destroy 的调用。 | 已注释 | — |
| [0x31a90](0x31a90.c) | `dfb_core_is_master` | 通过过程链接表转发对 dfb\_core\_is\_master 的调用。 | 已注释 | — |
| [0x31aa0](0x31aa0.c) | `CoreWindowStack_BackgroundSetImage` | 通过过程链接表转发对 CoreWindowStack\_BackgroundSetImage 的调用。 | 已注释 | — |
| [0x31aac](0x31aac.c) | `dfb_input_detach` | 通过过程链接表转发对 dfb\_input\_detach 的调用。 | 已注释 | — |
| [0x31ab8](0x31ab8.c) | `CoreGraphicsState_SetColor` | 通过过程链接表转发对 CoreGraphicsState\_SetColor 的调用。 | 已注释 | — |
| [0x31ad4](0x31ad4.c) | `plt_dfb_screen_test_mixer_config` | 0x403e0 的过程链接表入口，通过槽 0xbe988 转发到 dfb\_screen\_test\_mixer\_config，本件定义在 0x553ec。 | 已注释、重点复核 | resolved 0x31ae0 通过 PLT 间接跳转 原入口警告：0x31ae0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_screen\_test\_mixer\_config 定义在同一 ELF 内（索引地址 0x553ec，函数 dfb\_screen\_test\_mixer\_config，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x553ec，实际绑定由动态链接器决定 |
| [0x31ae4](0x31ae4.c) | `dfb_rectangle_intersect_by_region` | 通过过程链接表转发对 dfb\_rectangle\_intersect\_by\_region 的调用。 | 已注释 | — |
| [0x31af0](0x31af0.c) | `DirectFB::IWindow_Requestor::GrabKey` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::GrabKey 的调用。 | 已注释 | — |
| [0x31b00](0x31b00.c) | `CoreInputDevice_SetKeymapEntry` | 通过过程链接表转发对 CoreInputDevice\_SetKeymapEntry 的调用。 | 已注释 | — |
| [0x31b0c](0x31b0c.c) | `dfb_gfxcard_batchblit` | 通过过程链接表转发对 dfb\_gfxcard\_batchblit 的调用。 | 已注释 | — |
| [0x31b18](0x31b18.c) | `dfb_wm_ungrab` | 通过过程链接表转发对 dfb\_wm\_ungrab 的调用。 | 已注释 | — |
| [0x31b24](0x31b24.c) | `<EXTERNAL>::direct_initialize` | 通过过程链接表转发对 direct\_initialize 的调用。 | 已注释 | — |
| [0x31b30](0x31b30.c) | `<EXTERNAL>::direct_stream_read` | 通过过程链接表转发对 direct\_stream\_read 的调用。 | 已注释 | — |
| [0x31b3c](0x31b3c.c) | `IDirectFBImageProvider_Client_Construct` | 通过过程链接表转发对 IDirectFBImageProvider\_Client\_Construct 的调用。 | 已注释 | — |
| [0x31b48](0x31b48.c) | `DirectFB::ICore_Requestor::CreateState` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::CreateState 的调用。 | 已注释 | — |
| [0x31b54](0x31b54.c) | `dfb_back_to_front_copy_rotation` | 通过过程链接表转发对 dfb\_back\_to\_front\_copy\_rotation 的调用。 | 已注释 | — |
| [0x31b60](0x31b60.c) | `DirectFB::IDataBuffer_Requestor::WaitForData` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::WaitForData 的调用。 | 已注释 | — |
| [0x31b6c](0x31b6c.c) | `ImageProviderDispatch_Create` | 通过过程链接表转发对 ImageProviderDispatch\_Create 的调用。 | 已注释 | — |
| [0x31b78](0x31b78.c) | `DirectFB::IWindow_Requestor::RequestFocus` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::RequestFocus 的调用。 | 已注释 | — |
| [0x31b84](0x31b84.c) | `DirectFB::IWindowStack_Requestor::CursorWarp` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::CursorWarp 的调用。 | 已注释 | — |
| [0x31b90](0x31b90.c) | `dfb_screen_get_mixer_info` | 通过过程链接表转发对 dfb\_screen\_get\_mixer\_info 的调用。 | 已注释 | — |
| [0x31b9c](0x31b9c.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x31ba8](0x31ba8.c) | `DirectFB::IGraphicsState_Real::SetIndexTranslation` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetIndexTranslation 的调用。 | 已注释 | — |
| [0x31bb4](0x31bb4.c) | `IDirectFBEventBuffer_AttachSurface` | 通过过程链接表转发对 IDirectFBEventBuffer\_AttachSurface 的调用。 | 已注释 | — |
| [0x31bc0](0x31bc0.c) | `CoreDFB_ClipboardSet` | 通过过程链接表转发对 CoreDFB\_ClipboardSet 的调用。 | 已注释 | — |
| [0x31bcc](0x31bcc.c) | `CoreGraphicsStateClient_Init` | 通过过程链接表转发对 CoreGraphicsStateClient\_Init 的调用。 | 已注释 | — |
| [0x31bd8](0x31bd8.c) | `<EXTERNAL>::direct_messages_perror` | 通过过程链接表转发对 direct\_messages\_perror 的调用。 | 已注释 | — |
| [0x31be4](0x31be4.c) | `dfb_font_cache_get_row` | 通过过程链接表转发对 dfb\_font\_cache\_get\_row 的调用。 | 已注释 | — |
| [0x31bf0](0x31bf0.c) | `<EXTERNAL>::fusion_object_activate` | 通过过程链接表转发对 fusion\_object\_activate 的调用。 | 已注释 | — |
| [0x31bfc](0x31bfc.c) | `CoreDFB_Register` | 通过过程链接表转发对 CoreDFB\_Register 的调用。 | 已注释 | — |
| [0x31c08](0x31c08.c) | `plt_dfb_layer_region_flip_update` | 0x3f178 的过程链接表入口，通过槽 0xbe9ec 转发到 dfb\_layer\_region\_flip\_update，本件定义在 0x53a78。 | 已注释、重点复核 | resolved 0x31c14 通过 PLT 间接跳转 原入口警告：0x31c14 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_region\_flip\_update 定义在同一 ELF 内（索引地址 0x53a78，函数 dfb\_layer\_region\_flip\_update，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x53a78，实际绑定由动态链接器决定 |
| [0x31c1c](0x31c1c.c) | `IDirectFBVideoProvider_CreateFromBuffer` | 通过过程链接表转发对 IDirectFBVideoProvider\_CreateFromBuffer 的调用。 | 已注释 | — |
| [0x31c28](0x31c28.c) | `<EXTERNAL>::direct_thread_sleep` | 通过过程链接表转发对 direct\_thread\_sleep 的调用。 | 已注释 | — |
| [0x31c54](0x31c54.c) | `dfb_font_cache_create` | 通过过程链接表转发对 dfb\_font\_cache\_create 的调用。 | 已注释 | — |
| [0x31c60](0x31c60.c) | `DirectFB::IScreen_Real::SetOutputConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Real::SetOutputConfig 的调用。 | 已注释 | — |
| [0x31c6c](0x31c6c.c) | `DirectFB::ICore_Real::ClipboardGetTimestamp` | 通过过程链接表转发对 DirectFB::ICore\_Real::ClipboardGetTimestamp 的调用。 | 已注释 | — |
| [0x31c78](0x31c78.c) | `dfb_wm_update_cursor` | 通过过程链接表转发对 dfb\_wm\_update\_cursor 的调用。 | 已注释 | — |
| [0x31c84](0x31c84.c) | `dfb_state_update` | 通过过程链接表转发对 dfb\_state\_update 的调用。 | 已注释 | — |
| [0x31c90](0x31c90.c) | `DirectFB::IGraphicsState_Requestor::SetSourceMaskVals` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetSourceMaskVals 的调用。 | 已注释 | — |
| [0x31ca0](0x31ca0.c) | `dfb_layer_create_context` | 通过过程链接表转发对 dfb\_layer\_create\_context 的调用。 | 已注释 | — |
| [0x31cac](0x31cac.c) | `DirectFB::IGraphicsState_Requestor::Blit` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::Blit 的调用。 | 已注释 | — |
| [0x31cb8](0x31cb8.c) | `dfb_wm_remove_window` | 通过过程链接表转发对 dfb\_wm\_remove\_window 的调用。 | 已注释 | — |
| [0x31cc4](0x31cc4.c) | `dfb_surface_notify` | 通过过程链接表转发对 dfb\_surface\_notify 的调用。 | 已注释 | — |
| [0x31cd0](0x31cd0.c) | `DirectFB::ILayerContext_Real::FindWindow` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::FindWindow 的调用。 | 已注释 | — |
| [0x31cdc](0x31cdc.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x31ce8](0x31ce8.c) | `plt_dfb_window_ungrab_key` | 0x440e8 的过程链接表入口，通过槽 0xbea30 转发到 dfb\_window\_ungrab\_key，本件定义在 0x5e0b0。 | 已注释、重点复核 | resolved 0x31cf4 通过 PLT 间接跳转 原入口警告：0x31cf4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_ungrab\_key 定义在同一 ELF 内（索引地址 0x5e0b0，函数 dfb\_window\_ungrab\_key，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5e0b0，实际绑定由动态链接器决定 |
| [0x31cf8](0x31cf8.c) | `dfb_config_read` | 通过过程链接表转发对 dfb\_config\_read 的调用。 | 已注释 | — |
| [0x31d04](0x31d04.c) | `DirectFB::ICore_Real::CreateState` | 通过过程链接表转发对 DirectFB::ICore\_Real::CreateState 的调用。 | 已注释 | — |
| [0x31d10](0x31d10.c) | `Genefx_Aop_xy` | 通过过程链接表转发对 Genefx\_Aop\_xy 的调用。 | 已注释 | — |
| [0x31d1c](0x31d1c.c) | `CoreDFB_ClipboardGet` | 通过过程链接表转发对 CoreDFB\_ClipboardGet 的调用。 | 已注释 | — |
| [0x31d28](0x31d28.c) | `dfb_font_manager_init` | 通过过程链接表转发对 dfb\_font\_manager\_init 的调用。 | 已注释 | — |
| [0x31d34](0x31d34.c) | `dfb_core_get_surface` | 通过过程链接表转发对 dfb\_core\_get\_surface 的调用。 | 已注释 | — |
| [0x31d40](0x31d40.c) | `DirectFB::IDataBuffer_Requestor::Flush` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::Flush 的调用。 | 已注释 | — |
| [0x31d4c](0x31d4c.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x31d58](0x31d58.c) | `dfb_font_destroy` | 通过过程链接表转发对 dfb\_font\_destroy 的调用。 | 已注释 | — |
| [0x31d74](0x31d74.c) | `CoreGraphicsStateClient_SetState` | 通过过程链接表转发对 CoreGraphicsStateClient\_SetState 的调用。 | 已注释 | — |
| [0x31d80](0x31d80.c) | `dfb_gfxcard_drawstring` | 通过过程链接表转发对 dfb\_gfxcard\_drawstring 的调用。 | 已注释 | — |
| [0x31d8c](0x31d8c.c) | `DirectFB::IGraphicsState_Real::SetColorKey` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetColorKey 的调用。 | 已注释 | — |
| [0x31d9c](0x31d9c.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x31da8](0x31da8.c) | `CoreLayerContext_Deinit_Dispatch` | 通过过程链接表转发对 CoreLayerContext\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x31db4](0x31db4.c) | `<EXTERNAL>::fusion_object_get` | 通过过程链接表转发对 fusion\_object\_get 的调用。 | 已注释 | — |
| [0x31dc0](0x31dc0.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x31dcc](0x31dcc.c) | `plt_dfb_screen_set_encoder_config` | 0x403f8 的过程链接表入口，通过槽 0xbea78 转发到 dfb\_screen\_set\_encoder\_config，本件定义在 0x554e8。 | 已注释、重点复核 | resolved 0x31dd8 通过 PLT 间接跳转 原入口警告：0x31dd8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_screen\_set\_encoder\_config 定义在同一 ELF 内（索引地址 0x554e8，函数 dfb\_screen\_set\_encoder\_config，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x554e8，实际绑定由动态链接器决定 |
| [0x31ddc](0x31ddc.c) | `<EXTERNAL>::direct_trace_lookup_file` | 通过过程链接表转发对 direct\_trace\_lookup\_file 的调用。 | 已注释 | — |
| [0x31de8](0x31de8.c) | `<EXTERNAL>::direct_log_domain_check` | 通过过程链接表转发对 direct\_log\_domain\_check 的调用。 | 已注释 | — |
| [0x31df4](0x31df4.c) | `dfb_core_create_layer_region` | 通过过程链接表转发对 dfb\_core\_create\_layer\_region 的调用。 | 已注释 | — |
| [0x31e00](0x31e00.c) | `dfb_gfxcard_sync` | 通过过程链接表转发对 dfb\_gfxcard\_sync 的调用。 | 已注释 | — |
| [0x31e04](0x31e04.c) | `dfb_gfxcard_sync` | 通过过程链接表转发对 dfb\_gfxcard\_sync 的调用。 | 已注释 | — |
| [0x31e10](0x31e10.c) | `dfb_screen_get_output_info` | 通过过程链接表转发对 dfb\_screen\_get\_output\_info 的调用。 | 已注释 | — |
| [0x31e1c](0x31e1c.c) | `<EXTERNAL>::fusion_get_tmpfs` | 通过过程链接表转发对 fusion\_get\_tmpfs 的调用。 | 已注释 | — |
| [0x31e28](0x31e28.c) | `dfb_layer_resume` | 通过过程链接表转发对 dfb\_layer\_resume 的调用。 | 已注释 | — |
| [0x31e34](0x31e34.c) | `DirectFB::IGraphicsState_Requestor::FillRectangles` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::FillRectangles 的调用。 | 已注释 | — |
| [0x31e40](0x31e40.c) | `DirectFB::IImageProvider_Real::GetImageDescription` | 通过过程链接表转发对 DirectFB::IImageProvider\_Real::GetImageDescription 的调用。 | 已注释 | — |
| [0x31e4c](0x31e4c.c) | `<EXTERNAL>::direct_hash_destroy` | 通过过程链接表转发对 direct\_hash\_destroy 的调用。 | 已注释 | — |
| [0x31e58](0x31e58.c) | `DirectFB::ILayerContext_Requestor::SetDstColorKey` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetDstColorKey 的调用。 | 已注释 | — |
| [0x31e64](0x31e64.c) | `CoreSlave_Deinit_Dispatch` | 通过过程链接表转发对 CoreSlave\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x31e70](0x31e70.c) | `CoreLayerRegion_FlipUpdate` | 通过过程链接表转发对 CoreLayerRegion\_FlipUpdate 的调用。 | 已注释 | — |
| [0x31e7c](0x31e7c.c) | `CoreLayer_Deinit_Dispatch` | 通过过程链接表转发对 CoreLayer\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x31e8c](0x31e8c.c) | `<EXTERNAL>::fusion_skirmish_prevail` | 通过过程链接表转发对 fusion\_skirmish\_prevail 的调用。 | 已注释 | — |
| [0x31e98](0x31e98.c) | `dfb_core_get_palette` | 通过过程链接表转发对 dfb\_core\_get\_palette 的调用。 | 已注释 | — |
| [0x31ea4](0x31ea4.c) | `dfb_core_font_manager` | 通过过程链接表转发对 dfb\_core\_font\_manager 的调用。 | 已注释 | — |
| [0x31eb0](0x31eb0.c) | `DirectFB::IGraphicsState_Requestor::SetTo` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetTo 的调用。 | 已注释 | — |
| [0x31ebc](0x31ebc.c) | `dfb_layer_region_pool_create` | 通过过程链接表转发对 dfb\_layer\_region\_pool\_create 的调用。 | 已注释 | — |
| [0x31ec8](0x31ec8.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x31ed4](0x31ed4.c) | `dfb_system_data` | 通过过程链接表转发对 dfb\_system\_data 的调用。 | 已注释 | — |
| [0x31ee0](0x31ee0.c) | `IDirectFBPalette_Construct` | 通过过程链接表转发对 IDirectFBPalette\_Construct 的调用。 | 已注释 | — |
| [0x31eec](0x31eec.c) | `dfb_window_destroy` | 通过过程链接表转发对 dfb\_window\_destroy 的调用。 | 已注释 | — |
| [0x31ef8](0x31ef8.c) | `DirectFB::IInputDevice_Requestor::SetKeymapEntry` | 通过过程链接表转发对 DirectFB::IInputDevice\_Requestor::SetKeymapEntry 的调用。 | 已注释 | — |
| [0x31f08](0x31f08.c) | `<EXTERNAL>::fusion_vector_init` | 通过过程链接表转发对 fusion\_vector\_init 的调用。 | 已注释 | — |
| [0x31f14](0x31f14.c) | `DirectFB::ILayerContext_Real::SetClipRegions` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetClipRegions 的调用。 | 已注释 | — |
| [0x31f24](0x31f24.c) | `IDirectFBEventBuffer_AttachInputDevice` | 通过过程链接表转发对 IDirectFBEventBuffer\_AttachInputDevice 的调用。 | 已注释 | — |
| [0x31f44](0x31f44.c) | `dfb_layer_context_get_primary_region` | 通过过程链接表转发对 dfb\_layer\_context\_get\_primary\_region 的调用。 | 已注释 | — |
| [0x31f50](0x31f50.c) | `Core_Resource_CheckSurface` | 通过过程链接表转发对 Core\_Resource\_CheckSurface 的调用。 | 已注释 | — |
| [0x31f5c](0x31f5c.c) | `dfb_window_send_configuration` | 通过过程链接表转发对 dfb\_window\_send\_configuration 的调用。 | 已注释 | — |
| [0x31f68](0x31f68.c) | `dfb_clip_blit` | 通过过程链接表转发对 dfb\_clip\_blit 的调用。 | 已注释 | — |
| [0x31f74](0x31f74.c) | `dfb_surface_pool_allocate` | 通过过程链接表转发对 dfb\_surface\_pool\_allocate 的调用。 | 已注释 | — |
| [0x31f80](0x31f80.c) | `dfb_surface_read_buffer` | 通过过程链接表转发对 dfb\_surface\_read\_buffer 的调用。 | 已注释 | — |
| [0x31f9c](0x31f9c.c) | `DirectFB::IWindow_Real::SetOpaque` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetOpaque 的调用。 | 已注释 | — |
| [0x31fb8](0x31fb8.c) | `DirectFB::ISurface_Requestor::Flip` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::Flip 的调用。 | 已注释 | — |
| [0x31fc4](0x31fc4.c) | `dfb_gfxcard_drawstring_check_state` | 通过过程链接表转发对 dfb\_gfxcard\_drawstring\_check\_state 的调用。 | 已注释 | — |
| [0x31fd0](0x31fd0.c) | `DirectFB::ISurface_Real::PreLockBuffer2` | 通过过程链接表转发对 DirectFB::ISurface\_Real::PreLockBuffer2 的调用。 | 已注释 | — |
| [0x31fdc](0x31fdc.c) | `DirectFB::ILayerContext_Real::SetRotation` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetRotation 的调用。 | 已注释 | — |
| [0x31ff8](0x31ff8.c) | `DirectFB::ISurface_Real::PreLockBuffer3` | 通过过程链接表转发对 DirectFB::ISurface\_Real::PreLockBuffer3 的调用。 | 已注释 | — |
| [0x32004](0x32004.c) | `DirectFB::ILayerContext_Requestor::SetScreenPosition` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetScreenPosition 的调用。 | 已注释 | — |
| [0x32010](0x32010.c) | `CoreLayer_CreateContext` | 通过过程链接表转发对 CoreLayer\_CreateContext 的调用。 | 已注释 | — |
| [0x3201c](0x3201c.c) | `DirectFB::ISurface_Real::Flip` | 通过过程链接表转发对 DirectFB::ISurface\_Real::Flip 的调用。 | 已注释 | — |
| [0x32028](0x32028.c) | `<EXTERNAL>::direct_hash_iterate` | 通过过程链接表转发对 direct\_hash\_iterate 的调用。 | 已注释 | — |
| [0x32034](0x32034.c) | `Core_TLS__deinit` | 通过过程链接表转发对 Core\_TLS\_\_deinit 的调用。 | 已注释 | — |
| [0x32040](0x32040.c) | `CoreSurfaceClient_FrameAck` | 通过过程链接表转发对 CoreSurfaceClient\_FrameAck 的调用。 | 已注释 | — |
| [0x3204c](0x3204c.c) | `CoreSlave_GetData` | 通过过程链接表转发对 CoreSlave\_GetData 的调用。 | 已注释 | — |
| [0x32058](0x32058.c) | `DirectFB::CoreGraphicsStateDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreGraphicsStateDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x32064](0x32064.c) | `DirectFB::IWindowStack_Real::CursorSetOpacity` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::CursorSetOpacity 的调用。 | 已注释 | — |
| [0x32070](0x32070.c) | `dfb_wm_get_insets` | 通过过程链接表转发对 dfb\_wm\_get\_insets 的调用。 | 已注释 | — |
| [0x3208c](0x3208c.c) | `IDirectFBDataBuffer_File_Construct` | 通过过程链接表转发对 IDirectFBDataBuffer\_File\_Construct 的调用。 | 已注释 | — |
| [0x3209c](0x3209c.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x320a8](0x320a8.c) | `DirectFB::ICore_Real::AllowSurface` | 通过过程链接表转发对 DirectFB::ICore\_Real::AllowSurface 的调用。 | 已注释 | — |
| [0x320b4](0x320b4.c) | `DirectFB::ILayerRegion_Requestor::GetSurface` | 通过过程链接表转发对 DirectFB::ILayerRegion\_Requestor::GetSurface 的调用。 | 已注释 | — |
| [0x320c0](0x320c0.c) | `<EXTERNAL>::direct_getenv` | 通过过程链接表转发对 direct\_getenv 的调用。 | 已注释 | — |
| [0x320cc](0x320cc.c) | `dfb_input_device_caps` | 通过过程链接表转发对 dfb\_input\_device\_caps 的调用。 | 已注释 | — |
| [0x320d8](0x320d8.c) | `DirectFB::IGraphicsState_Requestor::SetColor` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetColor 的调用。 | 已注释 | — |
| [0x320e4](0x320e4.c) | `Core_Resource_GetClient` | 通过过程链接表转发对 Core\_Resource\_GetClient 的调用。 | 已注释 | — |
| [0x320f0](0x320f0.c) | `DirectFB::IWindow_Requestor::Bind` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::Bind 的调用。 | 已注释 | — |
| [0x320fc](0x320fc.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x32108](0x32108.c) | `<EXTERNAL>::fusion_reactor_new` | 通过过程链接表转发对 fusion\_reactor\_new 的调用。 | 已注释 | — |
| [0x32114](0x32114.c) | `DirectFB::IImageProvider_Real::RenderTo` | 通过过程链接表转发对 DirectFB::IImageProvider\_Real::RenderTo 的调用。 | 已注释 | — |
| [0x32120](0x32120.c) | `dfb_surface_allocation_pool_create` | 通过过程链接表转发对 dfb\_surface\_allocation\_pool\_create 的调用。 | 已注释 | — |
| [0x3212c](0x3212c.c) | `dfb_core_part_shutdown` | 通过过程链接表转发对 dfb\_core\_part\_shutdown 的调用。 | 已注释 | — |
| [0x32138](0x32138.c) | `CoreWindowStack_CursorSetShape` | 通过过程链接表转发对 CoreWindowStack\_CursorSetShape 的调用。 | 已注释 | — |
| [0x32144](0x32144.c) | `dfb_surface_dispatch_update` | 通过过程链接表转发对 dfb\_surface\_dispatch\_update 的调用。 | 已注释 | — |
| [0x32150](0x32150.c) | `DirectFB::IWindow_Requestor::SetOpaque` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetOpaque 的调用。 | 已注释 | — |
| [0x3215c](0x3215c.c) | `dfb_core_create_graphics_state` | 通过过程链接表转发对 dfb\_core\_create\_graphics\_state 的调用。 | 已注释 | — |
| [0x32178](0x32178.c) | `DirectFB::IWindow_Real::Repaint` | 通过过程链接表转发对 DirectFB::IWindow\_Real::Repaint 的调用。 | 已注释 | — |
| [0x32184](0x32184.c) | `DirectFB::IGraphicsState_Requestor::FillSpans` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::FillSpans 的调用。 | 已注释 | — |
| [0x32190](0x32190.c) | `<EXTERNAL>::direct_log_printf` | 通过过程链接表转发对 direct\_log\_printf 的调用。 | 已注释 | — |
| [0x321ac](0x321ac.c) | `dfb_surface_buffer_dump` | 通过过程链接表转发对 dfb\_surface\_buffer\_dump 的调用。 | 已注释 | — |
| [0x321b8](0x321b8.c) | `<EXTERNAL>::direct_log_domain_log` | 通过过程链接表转发对 direct\_log\_domain\_log 的调用。 | 已注释 | — |
| [0x321c4](0x321c4.c) | `IDirectFBSurface_Window_Construct` | 通过过程链接表转发对 IDirectFBSurface\_Window\_Construct 的调用。 | 已注释 | — |
| [0x321d0](0x321d0.c) | `dfb_layer_context_pool_create` | 通过过程链接表转发对 dfb\_layer\_context\_pool\_create 的调用。 | 已注释 | — |
| [0x321dc](0x321dc.c) | `CoreGraphicsState_Blit` | 通过过程链接表转发对 CoreGraphicsState\_Blit 的调用。 | 已注释 | — |
| [0x321e8](0x321e8.c) | `DirectFB::IScreen_Real::TestOutputConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Real::TestOutputConfig 的调用。 | 已注释 | — |
| [0x321f4](0x321f4.c) | `<EXTERNAL>::pthread_setspecific` | 通过过程链接表转发对 pthread\_setspecific 的调用。 | 已注释 | — |
| [0x32200](0x32200.c) | `dfb_surface_pools_allocate` | 通过过程链接表转发对 dfb\_surface\_pools\_allocate 的调用。 | 已注释 | — |
| [0x3220c](0x3220c.c) | `plt_CoreGraphicsState_SetColorAndIndex` | 0x3c410 的过程链接表入口，通过槽 0xbebd0 转发到 CoreGraphicsState\_SetColorAndIndex，本件定义在 0x3a0b8。 | 已注释、重点复核 | resolved 0x32218 通过 PLT 间接跳转 原入口警告：0x32218 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 CoreGraphicsState\_SetColorAndIndex 定义在同一 ELF 内（索引地址 0x3a0b8，函数 CoreGraphicsState\_SetColorAndIndex，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3a0b8，实际绑定由动态链接器决定 |
| [0x3221c](0x3221c.c) | `CoreLayerContext_SetScreenRectangle` | 通过过程链接表转发对 CoreLayerContext\_SetScreenRectangle 的调用。 | 已注释 | — |
| [0x32228](0x32228.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x32234](0x32234.c) | `CoreSurface_SetConfig` | 通过过程链接表转发对 CoreSurface\_SetConfig 的调用。 | 已注释 | — |
| [0x32240](0x32240.c) | `<EXTERNAL>::fusion_call_add_permissions` | 通过过程链接表转发对 fusion\_call\_add\_permissions 的调用。 | 已注释 | — |
| [0x3224c](0x3224c.c) | `dfb_system_lookup` | 通过过程链接表转发对 dfb\_system\_lookup 的调用。 | 已注释 | — |
| [0x32258](0x32258.c) | `CoreInputHub_Destroy` | 通过过程链接表转发对 CoreInputHub\_Destroy 的调用。 | 已注释 | — |
| [0x32264](0x32264.c) | `plt_dfb_window_set_opaque` | 0x44204 的过程链接表入口，通过槽 0xbebec 转发到 dfb\_window\_set\_opaque，本件定义在 0x5de6c。 | 已注释、重点复核 | resolved 0x32270 通过 PLT 间接跳转 原入口警告：0x32270 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_set\_opaque 定义在同一 ELF 内（索引地址 0x5de6c，函数 dfb\_window\_set\_opaque，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5de6c，实际绑定由动态链接器决定 |
| [0x32274](0x32274.c) | `DirectFB::ILayerContext_Requestor::TestConfiguration` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::TestConfiguration 的调用。 | 已注释 | — |
| [0x32280](0x32280.c) | `DirectFB::IWindow_Requestor::SetKeySelection` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetKeySelection 的调用。 | 已注释 | — |
| [0x3228c](0x3228c.c) | `dfb_wm_set_window_property` | 通过过程链接表转发对 dfb\_wm\_set\_window\_property 的调用。 | 已注释 | — |
| [0x32298](0x32298.c) | `dfb_layer_context_create_window` | 通过过程链接表转发对 dfb\_layer\_context\_create\_window 的调用。 | 已注释 | — |
| [0x322a4](0x322a4.c) | `DirectFB::IGraphicsState_Real::TileBlit` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::TileBlit 的调用。 | 已注释 | — |
| [0x322c0](0x322c0.c) | `DirectFB::CoreScreenDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreScreenDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x322d0](0x322d0.c) | `dfb_windowstack_cursor_enable` | 通过过程链接表转发对 dfb\_windowstack\_cursor\_enable 的调用。 | 已注释 | — |
| [0x322dc](0x322dc.c) | `DirectFB::IWindow_Requestor::ChangeGrab` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::ChangeGrab 的调用。 | 已注释 | — |
| [0x322e8](0x322e8.c) | `<EXTERNAL>::direct_print_memcpy_routines` | 通过过程链接表转发对 direct\_print\_memcpy\_routines 的调用。 | 已注释 | — |
| [0x322f4](0x322f4.c) | `dfb_surface_dump_buffer2` | 通过过程链接表转发对 dfb\_surface\_dump\_buffer2 的调用。 | 已注释 | — |
| [0x32300](0x32300.c) | `<EXTERNAL>::direct_strdup` | 通过过程链接表转发对 direct\_strdup 的调用。 | 已注释 | — |
| [0x3230c](0x3230c.c) | `dfb_wm_window_lookup` | 通过过程链接表转发对 dfb\_wm\_window\_lookup 的调用。 | 已注释 | — |
| [0x32318](0x32318.c) | `<EXTERNAL>::direct_mutex_deinit` | 通过过程链接表转发对 direct\_mutex\_deinit 的调用。 | 已注释 | — |
| [0x32324](0x32324.c) | `DirectFB::ISurfaceClient_Real::FrameAck` | 通过过程链接表转发对 DirectFB::ISurfaceClient\_Real::FrameAck 的调用。 | 已注释 | — |
| [0x32330](0x32330.c) | `DirectFB::ISurface_Requestor::SetAlphaRamp` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::SetAlphaRamp 的调用。 | 已注释 | — |
| [0x3233c](0x3233c.c) | `dfb_surface_allocation_decouple` | 通过过程链接表转发对 dfb\_surface\_allocation\_decouple 的调用。 | 已注释 | — |
| [0x32348](0x32348.c) | `DirectFB::IWindow_Requestor::SetCursorPosition` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetCursorPosition 的调用。 | 已注释 | — |
| [0x32354](0x32354.c) | `DirectFB::IGraphicsState_Requestor::SetFrom` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetFrom 的调用。 | 已注释 | — |
| [0x32360](0x32360.c) | `<EXTERNAL>::fusion_world_get_root` | 通过过程链接表转发对 fusion\_world\_get\_root 的调用。 | 已注释 | — |
| [0x3236c](0x3236c.c) | `DirectFB::ICore_Real::Initialize` | 通过过程链接表转发对 DirectFB::ICore\_Real::Initialize 的调用。 | 已注释 | — |
| [0x32378](0x32378.c) | `DirectFB::IWindow_Real::ChangeEvents` | 通过过程链接表转发对 DirectFB::IWindow\_Real::ChangeEvents 的调用。 | 已注释 | — |
| [0x32394](0x32394.c) | `plt_dfb_screen_set_powermode` | 0x403b4 的过程链接表入口，通过槽 0xbec4c 转发到 dfb\_screen\_set\_powermode，本件定义在 0x55344。 | 已注释、重点复核 | resolved 0x323a0 通过 PLT 间接跳转 原入口警告：0x323a0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_screen\_set\_powermode 定义在同一 ELF 内（索引地址 0x55344，函数 dfb\_screen\_set\_powermode，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x55344，实际绑定由动态链接器决定 |
| [0x323a4](0x323a4.c) | `dfb_font_manager_lock` | 通过过程链接表转发对 dfb\_font\_manager\_lock 的调用。 | 已注释 | — |
| [0x323b0](0x323b0.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x323bc](0x323bc.c) | `IDirectFBScreen_Construct` | 通过过程链接表转发对 IDirectFBScreen\_Construct 的调用。 | 已注释 | — |
| [0x323c8](0x323c8.c) | `dfb_surface_pool_bridge_leave` | 通过过程链接表转发对 dfb\_surface\_pool\_bridge\_leave 的调用。 | 已注释 | — |
| [0x323d4](0x323d4.c) | `dfb_windowstack_create` | 通过过程链接表转发对 dfb\_windowstack\_create 的调用。 | 已注释 | — |
| [0x323e0](0x323e0.c) | `<EXTERNAL>::direct_stream_seek` | 通过过程链接表转发对 direct\_stream\_seek 的调用。 | 已注释 | — |
| [0x323ec](0x323ec.c) | `DataBuffer_GetLength` | 通过过程链接表转发对 DataBuffer\_GetLength 的调用。 | 已注释 | — |
| [0x323f8](0x323f8.c) | `DirectFB::IDataBuffer_Requestor::SeekTo` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::SeekTo 的调用。 | 已注释 | — |
| [0x32404](0x32404.c) | `DirectFB::IWindow_Requestor::Unbind` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::Unbind 的调用。 | 已注释 | — |
| [0x32410](0x32410.c) | `dfb_core_create_surface_client` | 通过过程链接表转发对 dfb\_core\_create\_surface\_client 的调用。 | 已注释 | — |
| [0x3241c](0x3241c.c) | `plt_dfb_layer_context_set_field_parity` | 0x3ebac 的过程链接表入口，通过槽 0xbec78 转发到 dfb\_layer\_context\_set\_field\_parity，本件定义在 0x51b90。 | 已注释、重点复核 | resolved 0x32428 通过 PLT 间接跳转 原入口警告：0x32428 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_context\_set\_field\_parity 定义在同一 ELF 内（索引地址 0x51b90，函数 dfb\_layer\_context\_set\_field\_parity，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x51b90，实际绑定由动态链接器决定 |
| [0x3242c](0x3242c.c) | `<EXTERNAL>::direct_hash_lookup` | 通过过程链接表转发对 direct\_hash\_lookup 的调用。 | 已注释 | — |
| [0x32438](0x32438.c) | `<EXTERNAL>::__aeabi_uidivmod` | 通过过程链接表转发对 \_\_aeabi\_uidivmod 的调用。 | 已注释 | — |
| [0x32444](0x32444.c) | `DirectFB::IWindow_Requestor::Restack` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::Restack 的调用。 | 已注释 | — |
| [0x32450](0x32450.c) | `DirectFB::ICore_Requestor::Initialize` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::Initialize 的调用。 | 已注释 | — |
| [0x3245c](0x3245c.c) | `<EXTERNAL>::direct_file_close` | 通过过程链接表转发对 direct\_file\_close 的调用。 | 已注释 | — |
| [0x32468](0x32468.c) | `DirectFB::IGraphicsState_Real::Flush` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::Flush 的调用。 | 已注释 | — |
| [0x32474](0x32474.c) | `dfb_surface_pool_bridge_initialize` | 通过过程链接表转发对 dfb\_surface\_pool\_bridge\_initialize 的调用。 | 已注释 | — |
| [0x32480](0x32480.c) | `DirectFB::ILayerContext_Real::SetOpacity` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetOpacity 的调用。 | 已注释 | — |
| [0x3248c](0x3248c.c) | `plt_dfb_window_change_grab` | 0x440d8 的过程链接表入口，通过槽 0xbec9c 转发到 dfb\_window\_change\_grab，本件定义在 0x5dff0。 | 已注释、重点复核 | resolved 0x32498 通过 PLT 间接跳转 原入口警告：0x32498 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_change\_grab 定义在同一 ELF 内（索引地址 0x5dff0，函数 dfb\_window\_change\_grab，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5dff0，实际绑定由动态链接器决定 |
| [0x3249c](0x3249c.c) | `DirectFB::IWindow_Real::GetInsets` | 通过过程链接表转发对 DirectFB::IWindow\_Real::GetInsets 的调用。 | 已注释 | — |
| [0x324b8](0x324b8.c) | `plt_dfb_window_set_key_selection` | 0x44234 的过程链接表入口，通过槽 0xbeca8 转发到 dfb\_window\_set\_key\_selection，本件定义在 0x5df84。 | 已注释、重点复核 | resolved 0x324c4 通过 PLT 间接跳转 原入口警告：0x324c4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_set\_key\_selection 定义在同一 ELF 内（索引地址 0x5df84，函数 dfb\_window\_set\_key\_selection，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5df84，实际绑定由动态链接器决定 |
| [0x324cc](0x324cc.c) | `CorePalette_SetEntries` | 通过过程链接表转发对 CorePalette\_SetEntries 的调用。 | 已注释 | — |
| [0x324d8](0x324d8.c) | `CoreGraphicsState_SetClip` | 通过过程链接表转发对 CoreGraphicsState\_SetClip 的调用。 | 已注释 | — |
| [0x324e4](0x324e4.c) | `DirectFB::ISurface_Real::PreReadBuffer` | 通过过程链接表转发对 DirectFB::ISurface\_Real::PreReadBuffer 的调用。 | 已注释 | — |
| [0x324f0](0x324f0.c) | `<EXTERNAL>::direct_strncasecmp` | 通过过程链接表转发对 direct\_strncasecmp 的调用。 | 已注释 | — |
| [0x3250c](0x3250c.c) | `<EXTERNAL>::direct_find_best_memcpy` | 通过过程链接表转发对 direct\_find\_best\_memcpy 的调用。 | 已注释 | — |
| [0x3251c](0x3251c.c) | `<EXTERNAL>::errno2result` | 通过过程链接表转发对 errno2result 的调用。 | 已注释 | — |
| [0x32528](0x32528.c) | `dfb_wm_preconfigure_window` | 通过过程链接表转发对 dfb\_wm\_preconfigure\_window 的调用。 | 已注释 | — |
| [0x32534](0x32534.c) | `Core_Resource_CheckSurfaceUpdate` | 通过过程链接表转发对 Core\_Resource\_CheckSurfaceUpdate 的调用。 | 已注释 | — |
| [0x32540](0x32540.c) | `<EXTERNAL>::direct_stream_wait` | 通过过程链接表转发对 direct\_stream\_wait 的调用。 | 已注释 | — |
| [0x3254c](0x3254c.c) | `CoreGraphicsStateClient_FlushAllDst` | 通过过程链接表转发对 CoreGraphicsStateClient\_FlushAllDst 的调用。 | 已注释 | — |
| [0x32558](0x32558.c) | `DirectFB::IPalette_Real::SetEntries` | 通过过程链接表转发对 DirectFB::IPalette\_Real::SetEntries 的调用。 | 已注释 | — |
| [0x32564](0x32564.c) | `CoreGraphicsState_SetMatrix` | 通过过程链接表转发对 CoreGraphicsState\_SetMatrix 的调用。 | 已注释 | — |
| [0x32580](0x32580.c) | `<EXTERNAL>::fusion_ref_add_permissions` | 通过过程链接表转发对 fusion\_ref\_add\_permissions 的调用。 | 已注释 | — |
| [0x3258c](0x3258c.c) | `DirectFB::IWindow_Real::AllowFocus` | 通过过程链接表转发对 DirectFB::IWindow\_Real::AllowFocus 的调用。 | 已注释 | — |
| [0x32598](0x32598.c) | `IDirectFBDataBuffer_Construct` | 通过过程链接表转发对 IDirectFBDataBuffer\_Construct 的调用。 | 已注释 | — |
| [0x325a4](0x325a4.c) | `dfb_surface_dispatch_event` | 通过过程链接表转发对 dfb\_surface\_dispatch\_event 的调用。 | 已注释 | — |
| [0x325b0](0x325b0.c) | `dfb_font_cache_row_init` | 通过过程链接表转发对 dfb\_font\_cache\_row\_init 的调用。 | 已注释 | — |
| [0x325bc](0x325bc.c) | `IDirectFB_WaitInitialised` | 通过过程链接表转发对 IDirectFB\_WaitInitialised 的调用。 | 已注释 | — |
| [0x325c8](0x325c8.c) | `CoreLayer_GetPrimaryContext` | 通过过程链接表转发对 CoreLayer\_GetPrimaryContext 的调用。 | 已注释 | — |
| [0x325d4](0x325d4.c) | `DirectFB::ILayerContext_Real::SetScreenPosition` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetScreenPosition 的调用。 | 已注释 | — |
| [0x325e4](0x325e4.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x32600](0x32600.c) | `DirectFB::IInputDevice_Real::SetConfiguration` | 通过过程链接表转发对 DirectFB::IInputDevice\_Real::SetConfiguration 的调用。 | 已注释 | — |
| [0x3260c](0x3260c.c) | `dfb_layer_region_create` | 通过过程链接表转发对 dfb\_layer\_region\_create 的调用。 | 已注释 | — |
| [0x32618](0x32618.c) | `CoreScreen_Init_Dispatch` | 通过过程链接表转发对 CoreScreen\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x32624](0x32624.c) | `Genefx_TextureTriangles` | 通过过程链接表转发对 Genefx\_TextureTriangles 的调用。 | 已注释 | — |
| [0x32630](0x32630.c) | `IDirectFBSurface_Layer_Construct` | 通过过程链接表转发对 IDirectFBSurface\_Layer\_Construct 的调用。 | 已注释 | — |
| [0x3264c](0x3264c.c) | `dfb_layer_context_deactivate` | 通过过程链接表转发对 dfb\_layer\_context\_deactivate 的调用。 | 已注释 | — |
| [0x32658](0x32658.c) | `dfb_core_world` | 通过过程链接表转发对 dfb\_core\_world 的调用。 | 已注释 | — |
| [0x32674](0x32674.c) | `CoreGraphicsStateClient_SetColorAndIndex` | 通过过程链接表转发对 CoreGraphicsStateClient\_SetColorAndIndex 的调用。 | 已注释 | — |
| [0x32680](0x32680.c) | `plt_dfb_layer_get_primary_context` | 0x3d70c 的过程链接表入口，通过槽 0xbed34 转发到 dfb\_layer\_get\_primary\_context，本件定义在 0x52a90。 | 已注释、重点复核 | resolved 0x3268c 通过 PLT 间接跳转 原入口警告：0x3268c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_get\_primary\_context 定义在同一 ELF 内（索引地址 0x52a90，函数 dfb\_layer\_get\_primary\_context，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x52a90，实际绑定由动态链接器决定 |
| [0x32694](0x32694.c) | `<EXTERNAL>::fusion_reactor_dispatch` | 通过过程链接表转发对 fusion\_reactor\_dispatch 的调用。 | 已注释 | — |
| [0x326a0](0x326a0.c) | `dfb_surface_pool_notify` | 通过过程链接表转发对 dfb\_surface\_pool\_notify 的调用。 | 已注释 | — |
| [0x326ac](0x326ac.c) | `DirectFB::IDataBuffer_Real::PutData` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::PutData 的调用。 | 已注释 | — |
| [0x326b8](0x326b8.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x326c8](0x326c8.c) | `dfb_surface_reconfig` | 通过过程链接表转发对 dfb\_surface\_reconfig 的调用。 | 已注释 | — |
| [0x326d4](0x326d4.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x326e0](0x326e0.c) | `CoreScreen_TestOutputConfig` | 通过过程链接表转发对 CoreScreen\_TestOutputConfig 的调用。 | 已注释 | — |
| [0x326ec](0x326ec.c) | `CoreSurface_GetPalette` | 通过过程链接表转发对 CoreSurface\_GetPalette 的调用。 | 已注释 | — |
| [0x326fc](0x326fc.c) | `dfb_window_set_opacity` | 通过过程链接表转发对 dfb\_window\_set\_opacity 的调用。 | 已注释 | — |
| [0x32708](0x32708.c) | `<EXTERNAL>::fusion_call_init_from` | 通过过程链接表转发对 fusion\_call\_init\_from 的调用。 | 已注释 | — |
| [0x32714](0x32714.c) | `dfb_surface_notify_frame` | 通过过程链接表转发对 dfb\_surface\_notify\_frame 的调用。 | 已注释 | — |
| [0x32720](0x32720.c) | `dfb_font_manager_create` | 通过过程链接表转发对 dfb\_font\_manager\_create 的调用。 | 已注释 | — |
| [0x3272c](0x3272c.c) | `DirectFB::IGraphicsState_Real::SetColorAndIndex` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetColorAndIndex 的调用。 | 已注释 | — |
| [0x32738](0x32738.c) | `DirectFB::ILayer_Requestor::ActivateContext` | 通过过程链接表转发对 DirectFB::ILayer\_Requestor::ActivateContext 的调用。 | 已注释 | — |
| [0x32744](0x32744.c) | `DirectFB::IScreen_Real::TestMixerConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Real::TestMixerConfig 的调用。 | 已注释 | — |
| [0x32750](0x32750.c) | `DirectFB::IWindow_Real::ChangeOptions` | 通过过程链接表转发对 DirectFB::IWindow\_Real::ChangeOptions 的调用。 | 已注释 | — |
| [0x3275c](0x3275c.c) | `DirectFB::CoreWindowStackDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreWindowStackDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x32768](0x32768.c) | `CoreWindow_Destroy` | 通过过程链接表转发对 CoreWindow\_Destroy 的调用。 | 已注释 | — |
| [0x32788](0x32788.c) | `<EXTERNAL>::direct_messages_bug` | 通过过程链接表转发对 direct\_messages\_bug 的调用。 | 已注释 | — |
| [0x32794](0x32794.c) | `dfb_state_init` | 通过过程链接表转发对 dfb\_state\_init 的调用。 | 已注释 | — |
| [0x327a0](0x327a0.c) | `dfb_system_videoram_length` | 通过过程链接表转发对 dfb\_system\_videoram\_length 的调用。 | 已注释 | — |
| [0x327ac](0x327ac.c) | `CoreGraphicsStateClient_DrawLines` | 通过过程链接表转发对 CoreGraphicsStateClient\_DrawLines 的调用。 | 已注释 | — |
| [0x327b8](0x327b8.c) | `DirectFB::IGraphicsState_Requestor::TileBlit` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::TileBlit 的调用。 | 已注释 | — |
| [0x327c4](0x327c4.c) | `plt_dfb_screen_set_output_config` | 0x40408 的过程链接表入口，通过槽 0xbed98 转发到 dfb\_screen\_set\_output\_config，本件定义在 0x555b8。 | 已注释、重点复核 | resolved 0x327d0 通过 PLT 间接跳转 原入口警告：0x327d0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_screen\_set\_output\_config 定义在同一 ELF 内（索引地址 0x555b8，函数 dfb\_screen\_set\_output\_config，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x555b8，实际绑定由动态链接器决定 |
| [0x327d4](0x327d4.c) | `<EXTERNAL>::chdir` | 通过过程链接表转发对 chdir 的调用。 | 已注释 | — |
| [0x327e0](0x327e0.c) | `DirectFB::IWindow_Requestor::Repaint` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::Repaint 的调用。 | 已注释 | — |
| [0x327ec](0x327ec.c) | `DirectFB::ICoreSlave_Real::PutData` | 通过过程链接表转发对 DirectFB::ICoreSlave\_Real::PutData 的调用。 | 已注释 | — |
| [0x327f8](0x327f8.c) | `DirectFB::IScreen_Requestor::TestOutputConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::TestOutputConfig 的调用。 | 已注释 | — |
| [0x32804](0x32804.c) | `dfb_surface_pool_read` | 通过过程链接表转发对 dfb\_surface\_pool\_read 的调用。 | 已注释 | — |
| [0x32810](0x32810.c) | `CoreDFB_Deinit_Dispatch` | 通过过程链接表转发对 CoreDFB\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x3281c](0x3281c.c) | `dfb_gfxcard_drawglyph` | 通过过程链接表转发对 dfb\_gfxcard\_drawglyph 的调用。 | 已注释 | — |
| [0x32828](0x32828.c) | `DirectFB::IGraphicsState_Requestor::SetIndexTranslation` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetIndexTranslation 的调用。 | 已注释 | — |
| [0x32834](0x32834.c) | `DirectFB::IDataBuffer_Real::Flush` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::Flush 的调用。 | 已注释 | — |
| [0x32840](0x32840.c) | `DirectFB::IDataBuffer_Real::GetPosition` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::GetPosition 的调用。 | 已注释 | — |
| [0x3284c](0x3284c.c) | `DirectFB::IGraphicsState_Real::DrawRectangles` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::DrawRectangles 的调用。 | 已注释 | — |
| [0x32858](0x32858.c) | `<EXTERNAL>::fusion_config_set` | 通过过程链接表转发对 fusion\_config\_set 的调用。 | 已注释 | — |
| [0x32864](0x32864.c) | `DirectFB::ISurface_Real::PreWriteBuffer` | 通过过程链接表转发对 DirectFB::ISurface\_Real::PreWriteBuffer 的调用。 | 已注释 | — |
| [0x32870](0x32870.c) | `dfb_pixel_from_color` | 通过过程链接表转发对 dfb\_pixel\_from\_color 的调用。 | 已注释 | — |
| [0x3287c](0x3287c.c) | `<EXTERNAL>::direct_clock_get_time` | 通过过程链接表转发对 direct\_clock\_get\_time 的调用。 | 已注释 | — |
| [0x32888](0x32888.c) | `CoreSurfaceClient_Deinit_Dispatch` | 通过过程链接表转发对 CoreSurfaceClient\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x32894](0x32894.c) | `DirectFB::IWindow_Real::Bind` | 通过过程链接表转发对 DirectFB::IWindow\_Real::Bind 的调用。 | 已注释 | — |
| [0x328a0](0x328a0.c) | `CoreWindowStack_Init_Dispatch` | 通过过程链接表转发对 CoreWindowStack\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x328ac](0x328ac.c) | `plt_dfb_window_change_options` | 0x441ec 的过程链接表入口，通过槽 0xbede4 转发到 dfb\_window\_change\_options，本件定义在 0x5ddf8。 | 已注释、重点复核 | resolved 0x328b8 通过 PLT 间接跳转 原入口警告：0x328b8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_change\_options 定义在同一 ELF 内（索引地址 0x5ddf8，函数 dfb\_window\_change\_options，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5ddf8，实际绑定由动态链接器决定 |
| [0x328bc](0x328bc.c) | `CoreLayerRegion_FlipUpdateStereo` | 通过过程链接表转发对 CoreLayerRegion\_FlipUpdateStereo 的调用。 | 已注释 | — |
| [0x328c8](0x328c8.c) | `DataBuffer_WaitForDataWithTimeout` | 通过过程链接表转发对 DataBuffer\_WaitForDataWithTimeout 的调用。 | 已注释 | — |
| [0x328d4](0x328d4.c) | `DirectFB::IGraphicsState_Requestor::SetSrcColorKey` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetSrcColorKey 的调用。 | 已注释 | — |
| [0x328e0](0x328e0.c) | `DirectFB::ICore_Requestor::GetSurface` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::GetSurface 的调用。 | 已注释 | — |
| [0x328ec](0x328ec.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_hook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 已注释 | — |
| [0x328f8](0x328f8.c) | `plt_dfb_layer_context_set_screenrectangle` | 0x3eb78 的过程链接表入口，通过槽 0xbedfc 转发到 dfb\_layer\_context\_set\_screenrectangle，本件定义在 0x51a00。 | 已注释、重点复核 | resolved 0x32904 通过 PLT 间接跳转 原入口警告：0x32904 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_context\_set\_screenrectangle 定义在同一 ELF 内（索引地址 0x51a00，函数 dfb\_layer\_context\_set\_screenrectangle，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x51a00，实际绑定由动态链接器决定 |
| [0x32908](0x32908.c) | `CoreSurface_PreLockBuffer3` | 通过过程链接表转发对 CoreSurface\_PreLockBuffer3 的调用。 | 已注释 | — |
| [0x32914](0x32914.c) | `CoreWindow_SetOpaque` | 通过过程链接表转发对 CoreWindow\_SetOpaque 的调用。 | 已注释 | — |
| [0x32920](0x32920.c) | `<EXTERNAL>::direct_kill` | 通过过程链接表转发对 direct\_kill 的调用。 | 已注释 | — |
| [0x32930](0x32930.c) | `IDirectFBFont_CreateFromBuffer` | 通过过程链接表转发对 IDirectFBFont\_CreateFromBuffer 的调用。 | 已注释 | — |
| [0x3293c](0x3293c.c) | `CoreSlave_Init_Dispatch` | 通过过程链接表转发对 CoreSlave\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x32948](0x32948.c) | `DirectFB::IPalette_Real::SetEntriesYUV` | 通过过程链接表转发对 DirectFB::IPalette\_Real::SetEntriesYUV 的调用。 | 已注释 | — |
| [0x32954](0x32954.c) | `CoreLayerContext_CreateWindow` | 通过过程链接表转发对 CoreLayerContext\_CreateWindow 的调用。 | 已注释 | — |
| [0x32960](0x32960.c) | `<EXTERNAL>::__aeabi_uldivmod` | 通过过程链接表转发对 \_\_aeabi\_uldivmod 的调用。 | 已注释 | — |
| [0x3296c](0x3296c.c) | `DirectFB::IGraphicsState_Real::SetBlittingFlags` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetBlittingFlags 的调用。 | 已注释 | — |
| [0x32978](0x32978.c) | `DirectFB::IImageProvider_Real::GetSurfaceDescription` | 通过过程链接表转发对 DirectFB::IImageProvider\_Real::GetSurfaceDescription 的调用。 | 已注释 | — |
| [0x32984](0x32984.c) | `dfb_gfxcard_filltriangles` | 通过过程链接表转发对 dfb\_gfxcard\_filltriangles 的调用。 | 已注释 | — |
| [0x32990](0x32990.c) | `DirectFB::IGraphicsState_Requestor::SetClip` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::SetClip 的调用。 | 已注释 | — |
| [0x3299c](0x3299c.c) | `DirectFB::IScreen_Requestor::GetLayerDimension` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::GetLayerDimension 的调用。 | 已注释 | — |
| [0x329a8](0x329a8.c) | `Genefx_Bop_xy` | 通过过程链接表转发对 Genefx\_Bop\_xy 的调用。 | 已注释 | — |
| [0x329b4](0x329b4.c) | `dfb_gfxcard_filltrapezoids` | 通过过程链接表转发对 dfb\_gfxcard\_filltrapezoids 的调用。 | 已注释 | — |
| [0x329c0](0x329c0.c) | `DirectFB::IWindowStack_Real::BackgroundSetColor` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::BackgroundSetColor 的调用。 | 已注释 | — |
| [0x329cc](0x329cc.c) | `<EXTERNAL>::fusion_ref_set_name` | 通过过程链接表转发对 fusion\_ref\_set\_name 的调用。 | 已注释 | — |
| [0x329d8](0x329d8.c) | `<EXTERNAL>::getcwd` | 通过过程链接表转发对 getcwd 的调用。 | 已注释 | — |
| [0x329e4](0x329e4.c) | `dfb_state_set_src_convolution` | 通过过程链接表转发对 dfb\_state\_set\_src\_convolution 的调用。 | 已注释 | — |
| [0x329f0](0x329f0.c) | `CoreLayerContext_SetDstColorKey` | 通过过程链接表转发对 CoreLayerContext\_SetDstColorKey 的调用。 | 已注释 | — |
| [0x329fc](0x329fc.c) | `<EXTERNAL>::rmdir` | 通过过程链接表转发对 rmdir 的调用。 | 已注释 | — |
| [0x32a08](0x32a08.c) | `dfb_layer_region_set_surface` | 通过过程链接表转发对 dfb\_layer\_region\_set\_surface 的调用。 | 已注释 | — |
| [0x32a14](0x32a14.c) | `IDirectFBSurface_StopAll` | 通过过程链接表转发对 IDirectFBSurface\_StopAll 的调用。 | 已注释 | — |
| [0x32a20](0x32a20.c) | `DirectFB::IScreen_Real::GetLayerDimension` | 通过过程链接表转发对 DirectFB::IScreen\_Real::GetLayerDimension 的调用。 | 已注释 | — |
| [0x32a2c](0x32a2c.c) | `dfb_wm_request_focus` | 通过过程链接表转发对 dfb\_wm\_request\_focus 的调用。 | 已注释 | — |
| [0x32a38](0x32a38.c) | `dfb_surface_pools_prealloc` | 通过过程链接表转发对 dfb\_surface\_pools\_prealloc 的调用。 | 已注释 | — |
| [0x32a44](0x32a44.c) | `DirectFB::IGraphicsState_Real::SetSrcBlend` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetSrcBlend 的调用。 | 已注释 | — |
| [0x32a50](0x32a50.c) | `DirectFB::IWindow_Real::Destroy` | 通过过程链接表转发对 DirectFB::IWindow\_Real::Destroy 的调用。 | 已注释 | — |
| [0x32a6c](0x32a6c.c) | `dfb_layer_remove_context` | 通过过程链接表转发对 dfb\_layer\_remove\_context 的调用。 | 已注释 | — |
| [0x32a78](0x32a78.c) | `dfb_layer_context_windowstack` | 通过过程链接表转发对 dfb\_layer\_context\_windowstack 的调用。 | 已注释 | — |
| [0x32a84](0x32a84.c) | `dfb_palette_pool_create` | 通过过程链接表转发对 dfb\_palette\_pool\_create 的调用。 | 已注释 | — |
| [0x32a94](0x32a94.c) | `CoreWindow_Resize` | 通过过程链接表转发对 CoreWindow\_Resize 的调用。 | 已注释 | — |
| [0x32aa0](0x32aa0.c) | `<EXTERNAL>::direct_stream_peek` | 通过过程链接表转发对 direct\_stream\_peek 的调用。 | 已注释 | — |
| [0x32aac](0x32aac.c) | `dfb_gfxcard_get_device_info` | 通过过程链接表转发对 dfb\_gfxcard\_get\_device\_info 的调用。 | 已注释 | — |
| [0x32abc](0x32abc.c) | `CoreWindowStack_CursorEnable` | 通过过程链接表转发对 CoreWindowStack\_CursorEnable 的调用。 | 已注释 | — |
| [0x32ac8](0x32ac8.c) | `<EXTERNAL>::ftruncate` | 通过过程链接表转发对 ftruncate 的调用。 | 已注释 | — |
| [0x32ad4](0x32ad4.c) | `<EXTERNAL>::fusion_hash_replace` | 通过过程链接表转发对 fusion\_hash\_replace 的调用。 | 已注释 | — |
| [0x32ae0](0x32ae0.c) | `DirectFB::IPalette_Requestor::SetEntriesYUV` | 通过过程链接表转发对 DirectFB::IPalette\_Requestor::SetEntriesYUV 的调用。 | 已注释 | — |
| [0x32af0](0x32af0.c) | `<EXTERNAL>::fusion_reactor_detach_global` | 通过过程链接表转发对 fusion\_reactor\_detach\_global 的调用。 | 已注释 | — |
| [0x32afc](0x32afc.c) | `DirectFB::IImageProvider_Requestor::GetImageDescription` | 通过过程链接表转发对 DirectFB::IImageProvider\_Requestor::GetImageDescription 的调用。 | 已注释 | — |
| [0x32b08](0x32b08.c) | `dfb_graphics_state_pool_create` | 通过过程链接表转发对 dfb\_graphics\_state\_pool\_create 的调用。 | 已注释 | — |
| [0x32b14](0x32b14.c) | `dfb_system_auxram_length` | 通过过程链接表转发对 dfb\_system\_auxram\_length 的调用。 | 已注释 | — |
| [0x32b30](0x32b30.c) | `dfb_clipboard_get` | 通过过程链接表转发对 dfb\_clipboard\_get 的调用。 | 已注释 | — |
| [0x32b3c](0x32b3c.c) | `<EXTERNAL>::direct_file_unmap` | 通过过程链接表转发对 direct\_file\_unmap 的调用。 | 已注释 | — |
| [0x32b48](0x32b48.c) | `DirectFB::IGraphicsState_Real::SetSourceMaskVals` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetSourceMaskVals 的调用。 | 已注释 | — |
| [0x32b54](0x32b54.c) | `<EXTERNAL>::direct_thread_remove_init_handler` | 通过过程链接表转发对 direct\_thread\_remove\_init\_handler 的调用。 | 已注释 | — |
| [0x32b60](0x32b60.c) | `dfb_screens_enumerate` | 通过过程链接表转发对 dfb\_screens\_enumerate 的调用。 | 已注释 | — |
| [0x32b6c](0x32b6c.c) | `dfb_layer_context_set_src_colorkey` | 通过过程链接表转发对 dfb\_layer\_context\_set\_src\_colorkey 的调用。 | 已注释 | — |
| [0x32b78](0x32b78.c) | `DirectFB::IWindowStack_Requestor::BackgroundSetMode` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::BackgroundSetMode 的调用。 | 已注释 | — |
| [0x32b88](0x32b88.c) | `dfb_layer_context_set_configuration` | 通过过程链接表转发对 dfb\_layer\_context\_set\_configuration 的调用。 | 已注释 | — |
| [0x32b94](0x32b94.c) | `<EXTERNAL>::fusion_world_set_leave_callback` | 通过过程链接表转发对 fusion\_world\_set\_leave\_callback 的调用。 | 已注释 | — |
| [0x32ba4](0x32ba4.c) | `dfb_layer_at` | 通过过程链接表转发对 dfb\_layer\_at 的调用。 | 已注释 | — |
| [0x32bb0](0x32bb0.c) | `dfb_gfx_stretch_stereo` | 通过过程链接表转发对 dfb\_gfx\_stretch\_stereo 的调用。 | 已注释 | — |
| [0x32bcc](0x32bcc.c) | `CoreDFB_Initialize` | 通过过程链接表转发对 CoreDFB\_Initialize 的调用。 | 已注释 | — |
| [0x32bd8](0x32bd8.c) | `Core_Resource_DisposeCleanup` | 通过过程链接表转发对 Core\_Resource\_DisposeCleanup 的调用。 | 已注释 | — |
| [0x32be4](0x32be4.c) | `DirectFB::ISurface_Requestor::SetField` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::SetField 的调用。 | 已注释 | — |
| [0x32bf0](0x32bf0.c) | `<EXTERNAL>::direct_strcmp` | 通过过程链接表转发对 direct\_strcmp 的调用。 | 已注释 | — |
| [0x32bfc](0x32bfc.c) | `dfb_system_surface_data_destroy` | 通过过程链接表转发对 dfb\_system\_surface\_data\_destroy 的调用。 | 已注释 | — |
| [0x32c08](0x32c08.c) | `DirectFB::IWindow_Real::UngrabKey` | 通过过程链接表转发对 DirectFB::IWindow\_Real::UngrabKey 的调用。 | 已注释 | — |
| [0x32c14](0x32c14.c) | `dfb_layer_context_activate` | 通过过程链接表转发对 dfb\_layer\_context\_activate 的调用。 | 已注释 | — |
| [0x32c20](0x32c20.c) | `plt_dfb_windowstack_set_background_image` | 0x44e9c 的过程链接表入口，通过槽 0xbeefc 转发到 dfb\_windowstack\_set\_background\_image，本件定义在 0x5ee78。 | 已注释、重点复核 | resolved 0x32c2c 通过 PLT 间接跳转 原入口警告：0x32c2c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_windowstack\_set\_background\_image 定义在同一 ELF 内（索引地址 0x5ee78，函数 dfb\_windowstack\_set\_background\_image，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5ee78，实际绑定由动态链接器决定 |
| [0x32c30](0x32c30.c) | `<EXTERNAL>::fusion_vector_remove` | 通过过程链接表转发对 fusion\_vector\_remove 的调用。 | 已注释 | — |
| [0x32c3c](0x32c3c.c) | `Core_Resource_UpdateSurface` | 通过过程链接表转发对 Core\_Resource\_UpdateSurface 的调用。 | 已注释 | — |
| [0x32c4c](0x32c4c.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x32c68](0x32c68.c) | `DirectFB::IWindow_Real::GetSurface` | 通过过程链接表转发对 DirectFB::IWindow\_Real::GetSurface 的调用。 | 已注释 | — |
| [0x32c74](0x32c74.c) | `DirectFB::IWindow_Real::SetColor` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetColor 的调用。 | 已注释 | — |
| [0x32c80](0x32c80.c) | `dfb_gfxcard_blit` | 通过过程链接表转发对 dfb\_gfxcard\_blit 的调用。 | 已注释 | — |
| [0x32c8c](0x32c8c.c) | `DirectFB::ILayerContext_Requestor::SetClipRegions` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetClipRegions 的调用。 | 已注释 | — |
| [0x32c98](0x32c98.c) | `CoreGraphicsStateClient_Update` | 通过过程链接表转发对 CoreGraphicsStateClient\_Update 的调用。 | 已注释 | — |
| [0x32ca4](0x32ca4.c) | `DirectFB::IInputDevice_Requestor::ReloadKeymap` | 通过过程链接表转发对 DirectFB::IInputDevice\_Requestor::ReloadKeymap 的调用。 | 已注释 | — |
| [0x32cb4](0x32cb4.c) | `dfb_window_move` | 通过过程链接表转发对 dfb\_window\_move 的调用。 | 已注释 | — |
| [0x32cc0](0x32cc0.c) | `DirectFB::ICore_Requestor::CreateImageProvider` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::CreateImageProvider 的调用。 | 已注释 | — |
| [0x32ccc](0x32ccc.c) | `DirectFB::IWindowStack_Requestor::CursorSetShape` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::CursorSetShape 的调用。 | 已注释 | — |
| [0x32cd8](0x32cd8.c) | `CoreGraphicsState_Deinit_Dispatch` | 通过过程链接表转发对 CoreGraphicsState\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x32ce4](0x32ce4.c) | `DirectFB::IWindow_Real::SetConfig` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetConfig 的调用。 | 已注释 | — |
| [0x32cf0](0x32cf0.c) | `CoreGraphicsStateClient_FillSpans` | 通过过程链接表转发对 CoreGraphicsStateClient\_FillSpans 的调用。 | 已注释 | — |
| [0x32d0c](0x32d0c.c) | `dfb_clip_rectangle` | 通过过程链接表转发对 dfb\_clip\_rectangle 的调用。 | 已注释 | — |
| [0x32d18](0x32d18.c) | `DirectFB::IGraphicsState_Real::SetSource2` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetSource2 的调用。 | 已注释 | — |
| [0x32d34](0x32d34.c) | `CoreGraphicsState_SetSourceMaskVals` | 通过过程链接表转发对 CoreGraphicsState\_SetSourceMaskVals 的调用。 | 已注释 | — |
| [0x32d40](0x32d40.c) | `DirectFB::IWindow_Real::RequestFocus` | 通过过程链接表转发对 DirectFB::IWindow\_Real::RequestFocus 的调用。 | 已注释 | — |
| [0x32d4c](0x32d4c.c) | `CoreWindow_SetColor` | 通过过程链接表转发对 CoreWindow\_SetColor 的调用。 | 已注释 | — |
| [0x32d58](0x32d58.c) | `dfb_core_part_leave` | 通过过程链接表转发对 dfb\_core\_part\_leave 的调用。 | 已注释 | — |
| [0x32d64](0x32d64.c) | `dfb_layer_get_source_info` | 通过过程链接表转发对 dfb\_layer\_get\_source\_info 的调用。 | 已注释 | — |
| [0x32d70](0x32d70.c) | `DirectFB::IGraphicsState_Real::Blit` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::Blit 的调用。 | 已注释 | — |
| [0x32d7c](0x32d7c.c) | `dfb_clip_stretchblit` | 通过过程链接表转发对 dfb\_clip\_stretchblit 的调用。 | 已注释 | — |
| [0x32d88](0x32d88.c) | `dfb_font_cache_row_create` | 通过过程链接表转发对 dfb\_font\_cache\_row\_create 的调用。 | 已注释 | — |
| [0x32d94](0x32d94.c) | `DirectFB::ISurface_Requestor::SetConfig` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::SetConfig 的调用。 | 已注释 | — |
| [0x32da0](0x32da0.c) | `dfb_layer_get_active_context` | 通过过程链接表转发对 dfb\_layer\_get\_active\_context 的调用。 | 已注释 | — |
| [0x32dac](0x32dac.c) | `DirectFB::IWindowStack_Real::CursorGetPosition` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::CursorGetPosition 的调用。 | 已注释 | — |
| [0x32db8](0x32db8.c) | `<EXTERNAL>::fusion_vector_add` | 通过过程链接表转发对 fusion\_vector\_add 的调用。 | 已注释 | — |
| [0x32dc4](0x32dc4.c) | `dfb_screen_get_info` | 通过过程链接表转发对 dfb\_screen\_get\_info 的调用。 | 已注释 | — |
| [0x32dd0](0x32dd0.c) | `DirectFB::IPalette_Requestor::SetEntries` | 通过过程链接表转发对 DirectFB::IPalette\_Requestor::SetEntries 的调用。 | 已注释 | — |
| [0x32ddc](0x32ddc.c) | `dfb_font_decode_character` | 通过过程链接表转发对 dfb\_font\_decode\_character 的调用。 | 已注释 | — |
| [0x32de8](0x32de8.c) | `DirectFB::ICore_Real::CreatePalette` | 通过过程链接表转发对 DirectFB::ICore\_Real::CreatePalette 的调用。 | 已注释 | — |
| [0x32df4](0x32df4.c) | `CoreGraphicsStateClient_TileBlit` | 通过过程链接表转发对 CoreGraphicsStateClient\_TileBlit 的调用。 | 已注释 | — |
| [0x32e00](0x32e00.c) | `DirectFB::IGraphicsState_Real::SetRenderOptions` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetRenderOptions 的调用。 | 已注释 | — |
| [0x32e0c](0x32e0c.c) | `<EXTERNAL>::fusion_world_index` | 通过过程链接表转发对 fusion\_world\_index 的调用。 | 已注释 | — |
| [0x32e18](0x32e18.c) | `DirectFB::ILayerContext_Real::GetPrimaryRegion` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::GetPrimaryRegion 的调用。 | 已注释 | — |
| [0x32e24](0x32e24.c) | `IDirectFB_Destruct` | 通过过程链接表转发对 IDirectFB\_Destruct 的调用。 | 已注释 | — |
| [0x32e40](0x32e40.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x32e4c](0x32e4c.c) | `DirectFB::ICore_Requestor::ClipboardGetTimestamp` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::ClipboardGetTimestamp 的调用。 | 已注释 | — |
| [0x32e58](0x32e58.c) | `core_arena_get_shared_field` | 通过过程链接表转发对 core\_arena\_get\_shared\_field 的调用。 | 已注释 | — |
| [0x32e64](0x32e64.c) | `DFBResult__init` | 通过过程链接表转发对 DFBResult\_\_init 的调用。 | 已注释 | — |
| [0x32e70](0x32e70.c) | `DirectFB::IWindowStack_Real::BackgroundSetColorIndex` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::BackgroundSetColorIndex 的调用。 | 已注释 | — |
| [0x32e7c](0x32e7c.c) | `CoreScreen_SetEncoderConfig` | 通过过程链接表转发对 CoreScreen\_SetEncoderConfig 的调用。 | 已注释 | — |
| [0x32e88](0x32e88.c) | `DirectFB::IWindowStack_Requestor::RepaintAll` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::RepaintAll 的调用。 | 已注释 | — |
| [0x32e94](0x32e94.c) | `<EXTERNAL>::direct_file_map` | 通过过程链接表转发对 direct\_file\_map 的调用。 | 已注释 | — |
| [0x32ea0](0x32ea0.c) | `Core_GetTLS` | 通过过程链接表转发对 Core\_GetTLS 的调用。 | 已注释 | — |
| [0x32eac](0x32eac.c) | `DirectFB::IImageProvider_Requestor::GetSurfaceDescription` | 通过过程链接表转发对 DirectFB::IImageProvider\_Requestor::GetSurfaceDescription 的调用。 | 已注释 | — |
| [0x32eb8](0x32eb8.c) | `DirectFB::ISurface_Real::BackToFrontCopy` | 通过过程链接表转发对 DirectFB::ISurface\_Real::BackToFrontCopy 的调用。 | 已注释 | — |
| [0x32ec4](0x32ec4.c) | `dfb_surface_pool_unlock` | 通过过程链接表转发对 dfb\_surface\_pool\_unlock 的调用。 | 已注释 | — |
| [0x32ed4](0x32ed4.c) | `dfb_window_unbind` | 通过过程链接表转发对 dfb\_window\_unbind 的调用。 | 已注释 | — |
| [0x32ee0](0x32ee0.c) | `CoreLayerContext_SetScreenPosition` | 通过过程链接表转发对 CoreLayerContext\_SetScreenPosition 的调用。 | 已注释 | — |
| [0x32eec](0x32eec.c) | `dfb_surface_pool_lock` | 通过过程链接表转发对 dfb\_surface\_pool\_lock 的调用。 | 已注释 | — |
| [0x32ef8](0x32ef8.c) | `CoreSurfaceClient_Init_Dispatch` | 通过过程链接表转发对 CoreSurfaceClient\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x32f04](0x32f04.c) | `dfb_screen_get_encoder_info` | 通过过程链接表转发对 dfb\_screen\_get\_encoder\_info 的调用。 | 已注释 | — |
| [0x32f10](0x32f10.c) | `Core_Resource_RemoveSurface` | 通过过程链接表转发对 Core\_Resource\_RemoveSurface 的调用。 | 已注释 | — |
| [0x32f1c](0x32f1c.c) | `DirectFB::IScreen_Real::WaitVSync` | 通过过程链接表转发对 DirectFB::IScreen\_Real::WaitVSync 的调用。 | 已注释 | — |
| [0x32f28](0x32f28.c) | `<EXTERNAL>::fusion_object_pool_create` | 通过过程链接表转发对 fusion\_object\_pool\_create 的调用。 | 已注释 | — |
| [0x32f34](0x32f34.c) | `DataBuffer_Deinit_Dispatch` | 通过过程链接表转发对 DataBuffer\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x32f40](0x32f40.c) | `dfb_surface_buffer_pool_create` | 通过过程链接表转发对 dfb\_surface\_buffer\_pool\_create 的调用。 | 已注释 | — |
| [0x32f4c](0x32f4c.c) | `DirectFB::IWindow_Requestor::Move` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::Move 的调用。 | 已注释 | — |
| [0x32f58](0x32f58.c) | `dfb_surface_init_palette` | 通过过程链接表转发对 dfb\_surface\_init\_palette 的调用。 | 已注释 | — |
| [0x32f64](0x32f64.c) | `<EXTERNAL>::fusion_world_set_root` | 通过过程链接表转发对 fusion\_world\_set\_root 的调用。 | 已注释 | — |
| [0x32f70](0x32f70.c) | `CoreInputHub_DispatchEvent` | 通过过程链接表转发对 CoreInputHub\_DispatchEvent 的调用。 | 已注释 | — |
| [0x32f7c](0x32f7c.c) | `CoreInputDevice_Init_Dispatch` | 通过过程链接表转发对 CoreInputDevice\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x32f88](0x32f88.c) | `DirectFB::CoreLayerContextDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreLayerContextDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x32f98](0x32f98.c) | `<EXTERNAL>::direct_mutex_unlock` | 通过过程链接表转发对 direct\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x32fa4](0x32fa4.c) | `dfb_input_enumerate_devices` | 通过过程链接表转发对 dfb\_input\_enumerate\_devices 的调用。 | 已注释 | — |
| [0x32fb0](0x32fb0.c) | `gFillRectangle` | 通过过程链接表转发对 gFillRectangle 的调用。 | 已注释 | — |
| [0x32fbc](0x32fbc.c) | `Core_Resource_AddSurface` | 通过过程链接表转发对 Core\_Resource\_AddSurface 的调用。 | 已注释 | — |
| [0x32fc8](0x32fc8.c) | `dfb_gfxcard_flush_read_cache` | 通过过程链接表转发对 dfb\_gfxcard\_flush\_read\_cache 的调用。 | 已注释 | — |
| [0x32fd4](0x32fd4.c) | `dfb_screen_suspend` | 通过过程链接表转发对 dfb\_screen\_suspend 的调用。 | 已注释 | — |
| [0x32ff0](0x32ff0.c) | `DirectFB::ILayerContext_Real::SetStereoDepth` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetStereoDepth 的调用。 | 已注释 | — |
| [0x32ffc](0x32ffc.c) | `DirectFB::IWindow_Requestor::GetSurface` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::GetSurface 的调用。 | 已注释 | — |
| [0x33008](0x33008.c) | `plt_dfb_layer_context_set_screenlocation` | 0x3eb70 的过程链接表入口，通过槽 0xbf03c 转发到 dfb\_layer\_context\_set\_screenlocation，本件定义在 0x5198c。 | 已注释、重点复核 | resolved 0x33014 通过 PLT 间接跳转 原入口警告：0x33014 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_context\_set\_screenlocation 定义在同一 ELF 内（索引地址 0x5198c，函数 dfb\_layer\_context\_set\_screenlocation，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5198c，实际绑定由动态链接器决定 |
| [0x33018](0x33018.c) | `DirectFB::IWindow_Real::Unbind` | 通过过程链接表转发对 DirectFB::IWindow\_Real::Unbind 的调用。 | 已注释 | — |
| [0x33024](0x33024.c) | `dfb_clip_triangle` | 通过过程链接表转发对 dfb\_clip\_triangle 的调用。 | 已注释 | — |
| [0x33044](0x33044.c) | `dfb_screen_get_encoder_config` | 通过过程链接表转发对 dfb\_screen\_get\_encoder\_config 的调用。 | 已注释 | — |
| [0x33054](0x33054.c) | `dfb_region_rectangle_intersect` | 通过过程链接表转发对 dfb\_region\_rectangle\_intersect 的调用。 | 已注释 | — |
| [0x33060](0x33060.c) | `<EXTERNAL>::direct_signal_handler_remove` | 通过过程链接表转发对 direct\_signal\_handler\_remove 的调用。 | 已注释 | — |
| [0x3306c](0x3306c.c) | `dfb_copy_buffer_32` | 通过过程链接表转发对 dfb\_copy\_buffer\_32 的调用。 | 已注释 | — |
| [0x33078](0x33078.c) | `DirectFB::IWindow_Real::Resize` | 通过过程链接表转发对 DirectFB::IWindow\_Real::Resize 的调用。 | 已注释 | — |
| [0x33084](0x33084.c) | `DirectFB::IDataBuffer_Real::GetLength` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::GetLength 的调用。 | 已注释 | — |
| [0x33090](0x33090.c) | `dfb_core_part_initialize` | 通过过程链接表转发对 dfb\_core\_part\_initialize 的调用。 | 已注释 | — |
| [0x3309c](0x3309c.c) | `<EXTERNAL>::fusion_hash_destroy` | 通过过程链接表转发对 fusion\_hash\_destroy 的调用。 | 已注释 | — |
| [0x330a8](0x330a8.c) | `CoreWindow_Deinit_Dispatch` | 通过过程链接表转发对 CoreWindow\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x330b4](0x330b4.c) | `DirectFB::IGraphicsState_Real::SetTo` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetTo 的调用。 | 已注释 | — |
| [0x330c0](0x330c0.c) | `DirectFB::ILayerRegion_Requestor::FlipUpdateStereo` | 通过过程链接表转发对 DirectFB::ILayerRegion\_Requestor::FlipUpdateStereo 的调用。 | 已注释 | — |
| [0x330cc](0x330cc.c) | `<EXTERNAL>::__aeabi_idiv` | 通过过程链接表转发对 \_\_aeabi\_idiv 的调用。 | 已注释 | — |
| [0x330e8](0x330e8.c) | `dfb_layer_region_disable` | 通过过程链接表转发对 dfb\_layer\_region\_disable 的调用。 | 已注释 | — |
| [0x330f4](0x330f4.c) | `<EXTERNAL>::direct_module_ref` | 通过过程链接表转发对 direct\_module\_ref 的调用。 | 已注释 | — |
| [0x33100](0x33100.c) | `DirectFB::IWindowStack_Requestor::CursorEnable` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::CursorEnable 的调用。 | 已注释 | — |
| [0x3310c](0x3310c.c) | `dfb_core_create_surface` | 通过过程链接表转发对 dfb\_core\_create\_surface 的调用。 | 已注释 | — |
| [0x33118](0x33118.c) | `dfb_core_get_layer_context` | 通过过程链接表转发对 dfb\_core\_get\_layer\_context 的调用。 | 已注释 | — |
| [0x33124](0x33124.c) | `IDirectFBDataBuffer_Client_Construct` | 通过过程链接表转发对 IDirectFBDataBuffer\_Client\_Construct 的调用。 | 已注释 | — |
| [0x33130](0x33130.c) | `CoreInputDevice_Deinit_Dispatch` | 通过过程链接表转发对 CoreInputDevice\_Deinit\_Dispatch 的调用。 | 已注释 | — |
| [0x3314c](0x3314c.c) | `DirectFB::IWindow_Requestor::SetColorKey` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetColorKey 的调用。 | 已注释 | — |
| [0x3315c](0x3315c.c) | `dfb_layer_context_lock` | 通过过程链接表转发对 dfb\_layer\_context\_lock 的调用。 | 已注释 | — |
| [0x33168](0x33168.c) | `plt_dfb_windowstack_set_background_color` | 0x44ea4 的过程链接表入口，通过槽 0xbf0a8 转发到 dfb\_windowstack\_set\_background\_color，本件定义在 0x5ef08。 | 已注释、重点复核 | resolved 0x33174 通过 PLT 间接跳转 原入口警告：0x33174 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_windowstack\_set\_background\_color 定义在同一 ELF 内（索引地址 0x5ef08，函数 dfb\_windowstack\_set\_background\_color，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5ef08，实际绑定由动态链接器决定 |
| [0x33178](0x33178.c) | `CoreInputHub_Create` | 通过过程链接表转发对 CoreInputHub\_Create 的调用。 | 已注释 | — |
| [0x33184](0x33184.c) | `gGetDriverInfo` | 通过过程链接表转发对 gGetDriverInfo 的调用。 | 已注释 | — |
| [0x33194](0x33194.c) | `dfb_surface_buffer_unlock` | 通过过程链接表转发对 dfb\_surface\_buffer\_unlock 的调用。 | 已注释 | — |
| [0x331a0](0x331a0.c) | `<EXTERNAL>::__aeabi_idivmod` | 通过过程链接表转发对 \_\_aeabi\_idivmod 的调用。 | 已注释 | — |
| [0x331bc](0x331bc.c) | `DirectFB::ISurface_Requestor::PreLockBuffer2` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::PreLockBuffer2 的调用。 | 已注释 | — |
| [0x331c8](0x331c8.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x331d4](0x331d4.c) | `DirectFB::IGraphicsState_Requestor::DrawRectangles` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::DrawRectangles 的调用。 | 已注释 | — |
| [0x331e0](0x331e0.c) | `DirectFB::ILayer_Real::GetPrimaryContext` | 通过过程链接表转发对 DirectFB::ILayer\_Real::GetPrimaryContext 的调用。 | 已注释 | — |
| [0x331ec](0x331ec.c) | `stack_containers_attach_device` | 通过过程链接表转发对 stack\_containers\_attach\_device 的调用。 | 已注释 | — |
| [0x331f8](0x331f8.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x33204](0x33204.c) | `dfb_gfxcard_state_check` | 通过过程链接表转发对 dfb\_gfxcard\_state\_check 的调用。 | 已注释 | — |
| [0x33210](0x33210.c) | `dfb_font_manager_destroy` | 通过过程链接表转发对 dfb\_font\_manager\_destroy 的调用。 | 已注释 | — |
| [0x3321c](0x3321c.c) | `DirectFB::IDataBuffer_Real::WaitForData` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::WaitForData 的调用。 | 已注释 | — |
| [0x33228](0x33228.c) | `DirectFB::IWindow_Real::SetCursorPosition` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetCursorPosition 的调用。 | 已注释 | — |
| [0x33234](0x33234.c) | `CoreGraphicsStateClient_FillTriangles` | 通过过程链接表转发对 CoreGraphicsStateClient\_FillTriangles 的调用。 | 已注释 | — |
| [0x33240](0x33240.c) | `CoreGraphicsStateClient_Flush` | 通过过程链接表转发对 CoreGraphicsStateClient\_Flush 的调用。 | 已注释 | — |
| [0x3324c](0x3324c.c) | `DirectFB::IWindow_Requestor::SetConfig` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetConfig 的调用。 | 已注释 | — |
| [0x3325c](0x3325c.c) | `dfb_screen_get_output_config` | 通过过程链接表转发对 dfb\_screen\_get\_output\_config 的调用。 | 已注释 | — |
| [0x33268](0x33268.c) | `<EXTERNAL>::fusion_call_init` | 通过过程链接表转发对 fusion\_call\_init 的调用。 | 已注释 | — |
| [0x33274](0x33274.c) | `containers_remove_input_eventbuffer` | 通过过程链接表转发对 containers\_remove\_input\_eventbuffer 的调用。 | 已注释 | — |
| [0x33280](0x33280.c) | `dfb_gfx_copy` | 通过过程链接表转发对 dfb\_gfx\_copy 的调用。 | 已注释 | — |
| [0x3328c](0x3328c.c) | `CoreGraphicsState_SetDestination` | 通过过程链接表转发对 CoreGraphicsState\_SetDestination 的调用。 | 已注释 | — |
| [0x33298](0x33298.c) | `dfb_input_device_at` | 通过过程链接表转发对 dfb\_input\_device\_at 的调用。 | 已注释 | — |
| [0x332a4](0x332a4.c) | `DirectFB::IWindowStack_Requestor::CursorSetAcceleration` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::CursorSetAcceleration 的调用。 | 已注释 | — |
| [0x332b0](0x332b0.c) | `plt_dfb_input_device_reload_keymap` | 0x3cf64 的过程链接表入口，通过槽 0xbf110 转发到 dfb\_input\_device\_reload\_keymap，本件定义在 0x504c0。 | 已注释、重点复核 | resolved 0x332bc 通过 PLT 间接跳转 原入口警告：0x332bc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_input\_device\_reload\_keymap 定义在同一 ELF 内（索引地址 0x504c0，函数 dfb\_input\_device\_reload\_keymap，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x504c0，实际绑定由动态链接器决定 |
| [0x332c0](0x332c0.c) | `<EXTERNAL>::fusion_object_pool_destroy` | 通过过程链接表转发对 fusion\_object\_pool\_destroy 的调用。 | 已注释 | — |
| [0x332cc](0x332cc.c) | `CoreGraphicsStateClient_Deinit` | 通过过程链接表转发对 CoreGraphicsStateClient\_Deinit 的调用。 | 已注释 | — |
| [0x332d8](0x332d8.c) | `dfb_layer_context_remove_region` | 通过过程链接表转发对 dfb\_layer\_context\_remove\_region 的调用。 | 已注释 | — |
| [0x332f4](0x332f4.c) | `plt_dfb_window_request_focus` | 0x440d0 的过程链接表入口，通过槽 0xbf124 转发到 dfb\_window\_request\_focus，本件定义在 0x5e520。 | 已注释、重点复核 | resolved 0x33300 通过 PLT 间接跳转 原入口警告：0x33300 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_window\_request\_focus 定义在同一 ELF 内（索引地址 0x5e520，函数 dfb\_window\_request\_focus，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5e520，实际绑定由动态链接器决定 |
| [0x33304](0x33304.c) | `dfb_window_set_bounds` | 通过过程链接表转发对 dfb\_window\_set\_bounds 的调用。 | 已注释 | — |
| [0x33310](0x33310.c) | `DirectFB::ILayerContext_Requestor::SetOpacity` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetOpacity 的调用。 | 已注释 | — |
| [0x3331c](0x3331c.c) | `dfb_wm_grab` | 通过过程链接表转发对 dfb\_wm\_grab 的调用。 | 已注释 | — |
| [0x33328](0x33328.c) | `dfb_gfx_clear` | 通过过程链接表转发对 dfb\_gfx\_clear 的调用。 | 已注释 | — |
| [0x33334](0x33334.c) | `DirectFB::IScreen_Requestor::SetOutputConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::SetOutputConfig 的调用。 | 已注释 | — |
| [0x33340](0x33340.c) | `CoreScreen_SetMixerConfig` | 通过过程链接表转发对 CoreScreen\_SetMixerConfig 的调用。 | 已注释 | — |
| [0x3334c](0x3334c.c) | `DirectFB::IWindowStack_Requestor::BackgroundSetImage` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::BackgroundSetImage 的调用。 | 已注释 | — |
| [0x33358](0x33358.c) | `IDirectFBSurface_Destruct` | 通过过程链接表转发对 IDirectFBSurface\_Destruct 的调用。 | 已注释 | — |
| [0x33364](0x33364.c) | `plt_dfb_screen_test_output_config` | 0x40400 的过程链接表入口，通过槽 0xbf148 转发到 dfb\_screen\_test\_output\_config，本件定义在 0x55590。 | 已注释、重点复核 | resolved 0x33370 通过 PLT 间接跳转 原入口警告：0x33370 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_screen\_test\_output\_config 定义在同一 ELF 内（索引地址 0x55590，函数 dfb\_screen\_test\_output\_config，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x55590，实际绑定由动态链接器决定 |
| [0x33374](0x33374.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x33380](0x33380.c) | `DirectFB::IWindow_Requestor::SetColor` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetColor 的调用。 | 已注释 | — |
| [0x3338c](0x3338c.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x33398](0x33398.c) | `dfb_updates_stat` | 通过过程链接表转发对 dfb\_updates\_stat 的调用。 | 已注释 | — |
| [0x333a4](0x333a4.c) | `DirectFB::ILayerContext_Requestor::SetFieldParity` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetFieldParity 的调用。 | 已注释 | — |
| [0x333b0](0x333b0.c) | `<EXTERNAL>::direct_messages_unimplemented` | 通过过程链接表转发对 direct\_messages\_unimplemented 的调用。 | 已注释 | — |
| [0x333bc](0x333bc.c) | `CoreWindow_GetSurface` | 通过过程链接表转发对 CoreWindow\_GetSurface 的调用。 | 已注释 | — |
| [0x333c8](0x333c8.c) | `<EXTERNAL>::fusion_reactor_add_permissions` | 通过过程链接表转发对 fusion\_reactor\_add\_permissions 的调用。 | 已注释 | — |
| [0x333d4](0x333d4.c) | `dfb_screen_id_translated` | 通过过程链接表转发对 dfb\_screen\_id\_translated 的调用。 | 已注释 | — |
| [0x333e0](0x333e0.c) | `DirectFB::ILayerContext_Requestor::SetSourceRectangle` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::SetSourceRectangle 的调用。 | 已注释 | — |
| [0x333f0](0x333f0.c) | `<EXTERNAL>::fusion_call_execute3` | 通过过程链接表转发对 fusion\_call\_execute3 的调用。 | 已注释 | — |
| [0x333fc](0x333fc.c) | `DirectFB::IGraphicsState_Real::FillTrapezoids` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::FillTrapezoids 的调用。 | 已注释 | — |
| [0x33418](0x33418.c) | `<EXTERNAL>::direct_thread_testcancel` | 通过过程链接表转发对 direct\_thread\_testcancel 的调用。 | 已注释 | — |
| [0x33424](0x33424.c) | `DirectFB::ICoreSlave_Requestor::GetData` | 通过过程链接表转发对 DirectFB::ICoreSlave\_Requestor::GetData 的调用。 | 已注释 | — |
| [0x33430](0x33430.c) | `DirectFB::IGraphicsState_Real::SetDrawingFlags` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetDrawingFlags 的调用。 | 已注释 | — |
| [0x3343c](0x3343c.c) | `IDirectFBDisplayLayer_Construct` | 通过过程链接表转发对 IDirectFBDisplayLayer\_Construct 的调用。 | 已注释 | — |
| [0x33448](0x33448.c) | `dfb_wm_update_stack` | 通过过程链接表转发对 dfb\_wm\_update\_stack 的调用。 | 已注释 | — |
| [0x33454](0x33454.c) | `<EXTERNAL>::direct_mutex_lock` | 通过过程链接表转发对 direct\_mutex\_lock 的调用。 | 已注释 | — |
| [0x33460](0x33460.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x3346c](0x3346c.c) | `DirectFB::ICore_Real::ClipboardSet` | 通过过程链接表转发对 DirectFB::ICore\_Real::ClipboardSet 的调用。 | 已注释 | — |
| [0x33478](0x33478.c) | `<EXTERNAL>::fusion_skirmish_lock_count` | 通过过程链接表转发对 fusion\_skirmish\_lock\_count 的调用。 | 已注释 | — |
| [0x33494](0x33494.c) | `DirectFB::IWindow_Real::SetBounds` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetBounds 的调用。 | 已注释 | — |
| [0x334a0](0x334a0.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x334ac](0x334ac.c) | `DirectFB::IWindowStack_Real::BackgroundSetMode` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::BackgroundSetMode 的调用。 | 已注释 | — |
| [0x334b8](0x334b8.c) | `dfb_wm_dispatch` | 通过过程链接表转发对 dfb\_wm\_dispatch 的调用。 | 已注释 | — |
| [0x334c4](0x334c4.c) | `dfb_gfxcard_drawrectangle` | 通过过程链接表转发对 dfb\_gfxcard\_drawrectangle 的调用。 | 已注释 | — |
| [0x334d0](0x334d0.c) | `dfb_palette_equal` | 通过过程链接表转发对 dfb\_palette\_equal 的调用。 | 已注释 | — |
| [0x334dc](0x334dc.c) | `DirectFB::IWindow_Requestor::SetStacking` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::SetStacking 的调用。 | 已注释 | — |
| [0x334e8](0x334e8.c) | `plt_dfb_layer_get_current_output_field` | 0x3d71c 的过程链接表入口，通过槽 0xbf1c4 转发到 dfb\_layer\_get\_current\_output\_field，本件定义在 0x52c80。 | 已注释、重点复核 | resolved 0x334f4 通过 PLT 间接跳转 原入口警告：0x334f4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_get\_current\_output\_field 定义在同一 ELF 内（索引地址 0x52c80，函数 dfb\_layer\_get\_current\_output\_field，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x52c80，实际绑定由动态链接器决定 |
| [0x334f8](0x334f8.c) | `<EXTERNAL>::direct_snprintf` | 通过过程链接表转发对 direct\_snprintf 的调用。 | 已注释 | — |
| [0x33504](0x33504.c) | `<EXTERNAL>::direct_hash_insert` | 通过过程链接表转发对 direct\_hash\_insert 的调用。 | 已注释 | — |
| [0x33510](0x33510.c) | `DirectFB::IGraphicsState_Requestor::Flush` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::Flush 的调用。 | 已注释 | — |
| [0x3351c](0x3351c.c) | `<EXTERNAL>::fusion_get_fusionee_pid` | 通过过程链接表转发对 fusion\_get\_fusionee\_pid 的调用。 | 已注释 | — |
| [0x33528](0x33528.c) | `CoreSurface_SetField` | 通过过程链接表转发对 CoreSurface\_SetField 的调用。 | 已注释 | — |
| [0x33534](0x33534.c) | `CoreInputHub_RemoveDevice` | 通过过程链接表转发对 CoreInputHub\_RemoveDevice 的调用。 | 已注释 | — |
| [0x33540](0x33540.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x3354c](0x3354c.c) | `dfb_layer_get_description` | 通过过程链接表转发对 dfb\_layer\_get\_description 的调用。 | 已注释 | — |
| [0x33558](0x33558.c) | `dfb_font_manager_deinit` | 通过过程链接表转发对 dfb\_font\_manager\_deinit 的调用。 | 已注释 | — |
| [0x33568](0x33568.c) | `<EXTERNAL>::fusion_shfree` | 通过过程链接表转发对 fusion\_shfree 的调用。 | 已注释 | — |
| [0x33574](0x33574.c) | `IDirectFB_Construct` | 通过过程链接表转发对 IDirectFB\_Construct 的调用。 | 已注释 | — |
| [0x33580](0x33580.c) | `<EXTERNAL>::fusion_shstrdup` | 通过过程链接表转发对 fusion\_shstrdup 的调用。 | 已注释 | — |
| [0x3359c](0x3359c.c) | `dfb_gfxcard_flush_texture_cache` | 通过过程链接表转发对 dfb\_gfxcard\_flush\_texture\_cache 的调用。 | 已注释 | — |
| [0x335a8](0x335a8.c) | `dfb_gfxcard_get_driver_info` | 通过过程链接表转发对 dfb\_gfxcard\_get\_driver\_info 的调用。 | 已注释 | — |
| [0x335b4](0x335b4.c) | `dfb_gfxcard_start_drawing` | 通过过程链接表转发对 dfb\_gfxcard\_start\_drawing 的调用。 | 已注释 | — |
| [0x335c0](0x335c0.c) | `plt_dfb_layer_context_set_stereo_depth` | 0x3eba4 的过程链接表入口，通过槽 0xbf208 转发到 dfb\_layer\_context\_set\_stereo\_depth，本件定义在 0x512e8。 | 已注释、重点复核 | resolved 0x335cc 通过 PLT 间接跳转 原入口警告：0x335cc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_layer\_context\_set\_stereo\_depth 定义在同一 ELF 内（索引地址 0x512e8，函数 dfb\_layer\_context\_set\_stereo\_depth，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x512e8，实际绑定由动态链接器决定 |
| [0x335d0](0x335d0.c) | `CoreGraphicsState_SetIndexTranslation` | 通过过程链接表转发对 CoreGraphicsState\_SetIndexTranslation 的调用。 | 已注释 | — |
| [0x335dc](0x335dc.c) | `dfb_palette_generate_rgb121_map` | 通过过程链接表转发对 dfb\_palette\_generate\_rgb121\_map 的调用。 | 已注释 | — |
| [0x335e8](0x335e8.c) | `DirectFB::IWindow_Real::Restack` | 通过过程链接表转发对 DirectFB::IWindow\_Real::Restack 的调用。 | 已注释 | — |
| [0x335f4](0x335f4.c) | `containers_detach_device` | 通过过程链接表转发对 containers\_detach\_device 的调用。 | 已注释 | — |
| [0x33600](0x33600.c) | `CoreSurface_PreLockBuffer` | 通过过程链接表转发对 CoreSurface\_PreLockBuffer 的调用。 | 已注释 | — |
| [0x3360c](0x3360c.c) | `DirectFB::IWindow_Real::SetStacking` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetStacking 的调用。 | 已注释 | — |
| [0x33618](0x33618.c) | `IDirectFBDataBuffer_Destruct` | 通过过程链接表转发对 IDirectFBDataBuffer\_Destruct 的调用。 | 已注释 | — |
| [0x33628](0x33628.c) | `CoreLayerContext_TestConfiguration` | 通过过程链接表转发对 CoreLayerContext\_TestConfiguration 的调用。 | 已注释 | — |
| [0x33634](0x33634.c) | `DirectFB::IWindow_Real::SetKeySelection` | 通过过程链接表转发对 DirectFB::IWindow\_Real::SetKeySelection 的调用。 | 已注释 | — |
| [0x33640](0x33640.c) | `CoreGraphicsState_SetTo` | 通过过程链接表转发对 CoreGraphicsState\_SetTo 的调用。 | 已注释 | — |
| [0x3364c](0x3364c.c) | `DirectFB::ISurface_Real::SetField` | 通过过程链接表转发对 DirectFB::ISurface\_Real::SetField 的调用。 | 已注释 | — |
| [0x33658](0x33658.c) | `DirectFB::ISurface_Requestor::PreLockBuffer` | 通过过程链接表转发对 DirectFB::ISurface\_Requestor::PreLockBuffer 的调用。 | 已注释 | — |
| [0x33668](0x33668.c) | `dfb_config_set` | 通过过程链接表转发对 dfb\_config\_set 的调用。 | 已注释 | — |
| [0x33674](0x33674.c) | `plt_dfb_graphics_state_create` | 0x3825c 的过程链接表入口，通过槽 0xbf240 转发到 dfb\_graphics\_state\_create，本件定义在 0x4e840。 | 已注释、重点复核 | resolved 0x33680 通过 PLT 间接跳转 原入口警告：0x33680 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_graphics\_state\_create 定义在同一 ELF 内（索引地址 0x4e840，函数 dfb\_graphics\_state\_create，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x4e840，实际绑定由动态链接器决定 |
| [0x33684](0x33684.c) | `DirectFB::IDataBuffer_Requestor::PeekData` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::PeekData 的调用。 | 已注释 | — |
| [0x33690](0x33690.c) | `DirectFB::IWindow_Requestor::AllowFocus` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::AllowFocus 的调用。 | 已注释 | — |
| [0x3369c](0x3369c.c) | `dfb_state_set_source_2` | 通过过程链接表转发对 dfb\_state\_set\_source\_2 的调用。 | 已注释 | — |
| [0x336a8](0x336a8.c) | `dfb_system_input_filter` | 通过过程链接表转发对 dfb\_system\_input\_filter 的调用。 | 已注释 | — |
| [0x336b4](0x336b4.c) | `DirectFB::ICore_Requestor::ClipboardGet` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::ClipboardGet 的调用。 | 已注释 | — |
| [0x336c0](0x336c0.c) | `<EXTERNAL>::fusion_object_catch` | 通过过程链接表转发对 fusion\_object\_catch 的调用。 | 已注释 | — |
| [0x336cc](0x336cc.c) | `<EXTERNAL>::direct_shutdown` | 通过过程链接表转发对 direct\_shutdown 的调用。 | 已注释 | — |
| [0x336d8](0x336d8.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x336e4](0x336e4.c) | `Genefx_Aop_next` | 通过过程链接表转发对 Genefx\_Aop\_next 的调用。 | 已注释 | — |
| [0x336f0](0x336f0.c) | `CoreGraphicsStateClient_Blit2` | 通过过程链接表转发对 CoreGraphicsStateClient\_Blit2 的调用。 | 已注释 | — |
| [0x336fc](0x336fc.c) | `CoreDFB_CreateSurface` | 通过过程链接表转发对 CoreDFB\_CreateSurface 的调用。 | 已注释 | — |
| [0x33708](0x33708.c) | `dfb_gfxcard_state_destroy` | 通过过程链接表转发对 dfb\_gfxcard\_state\_destroy 的调用。 | 已注释 | — |
| [0x33714](0x33714.c) | `DirectFB::IWindow_Requestor::ChangeEvents` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::ChangeEvents 的调用。 | 已注释 | — |
| [0x33720](0x33720.c) | `dfb_surface_flip` | 通过过程链接表转发对 dfb\_surface\_flip 的调用。 | 已注释 | — |
| [0x3372c](0x3372c.c) | `DirectFB::ILayerContext_Real::SetSourceRectangle` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetSourceRectangle 的调用。 | 已注释 | — |
| [0x33738](0x33738.c) | `Genefx_TextureTrianglesAffine` | 通过过程链接表转发对 Genefx\_TextureTrianglesAffine 的调用。 | 已注释 | — |
| [0x33744](0x33744.c) | `DirectFB::IDataBuffer_Requestor::HasData` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::HasData 的调用。 | 已注释 | — |
| [0x33754](0x33754.c) | `CoreWindow_SetColorKey` | 通过过程链接表转发对 CoreWindow\_SetColorKey 的调用。 | 已注释 | — |
| [0x33760](0x33760.c) | `<EXTERNAL>::direct_map_iterate` | 通过过程链接表转发对 direct\_map\_iterate 的调用。 | 已注释 | — |
| [0x3376c](0x3376c.c) | `<EXTERNAL>::fusion_shmalloc` | 通过过程链接表转发对 fusion\_shmalloc 的调用。 | 已注释 | — |
| [0x33778](0x33778.c) | `dfb_window_resize` | 通过过程链接表转发对 dfb\_window\_resize 的调用。 | 已注释 | — |
| [0x33784](0x33784.c) | `DirectFB::IWindow_Real::ChangeGrab` | 通过过程链接表转发对 DirectFB::IWindow\_Real::ChangeGrab 的调用。 | 已注释 | — |
| [0x33790](0x33790.c) | `<EXTERNAL>::direct_log_lock` | 通过过程链接表转发对 direct\_log\_lock 的调用。 | 已注释 | — |
| [0x3379c](0x3379c.c) | `dfb_wm_update_window` | 通过过程链接表转发对 dfb\_wm\_update\_window 的调用。 | 已注释 | — |
| [0x337a8](0x337a8.c) | `<EXTERNAL>::fchmod` | 通过过程链接表转发对 fchmod 的调用。 | 已注释 | — |
| [0x337b4](0x337b4.c) | `dfb_system_get_accelerator` | 通过过程链接表转发对 dfb\_system\_get\_accelerator 的调用。 | 已注释 | — |
| [0x337b8](0x337b8.c) | `dfb_system_get_accelerator` | 通过过程链接表转发对 dfb\_system\_get\_accelerator 的调用。 | 已注释 | — |
| [0x337c4](0x337c4.c) | `dfb_unsafe_region_rectangle_intersect` | 通过过程链接表转发对 dfb\_unsafe\_region\_rectangle\_intersect 的调用。 | 已注释 | — |
| [0x337d0](0x337d0.c) | `DirectFB::ILayer_Requestor::GetPrimaryContext` | 通过过程链接表转发对 DirectFB::ILayer\_Requestor::GetPrimaryContext 的调用。 | 已注释 | — |
| [0x337dc](0x337dc.c) | `CoreLayerRegion_GetSurface` | 通过过程链接表转发对 CoreLayerRegion\_GetSurface 的调用。 | 已注释 | — |
| [0x337f8](0x337f8.c) | `CoreWindow_Repaint` | 通过过程链接表转发对 CoreWindow\_Repaint 的调用。 | 已注释 | — |
| [0x33804](0x33804.c) | `dfb_colorhash_invalidate` | 通过过程链接表转发对 dfb\_colorhash\_invalidate 的调用。 | 已注释 | — |
| [0x33810](0x33810.c) | `DirectFB::CoreSlaveDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreSlaveDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x3381c](0x3381c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x33838](0x33838.c) | `dfb_surface_pools_negotiate` | 通过过程链接表转发对 dfb\_surface\_pools\_negotiate 的调用。 | 已注释 | — |
| [0x33848](0x33848.c) | `CoreLayerContext_SetConfiguration` | 通过过程链接表转发对 CoreLayerContext\_SetConfiguration 的调用。 | 已注释 | — |
| [0x33854](0x33854.c) | `<EXTERNAL>::direct_malloc` | 通过过程链接表转发对 direct\_malloc 的调用。 | 已注释 | — |
| [0x33860](0x33860.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x3386c](0x3386c.c) | `<EXTERNAL>::fusion_stop_dispatcher` | 通过过程链接表转发对 fusion\_stop\_dispatcher 的调用。 | 已注释 | — |
| [0x33878](0x33878.c) | `DirectFB::CoreSurfaceDispatch__Dispatch` | 通过过程链接表转发对 DirectFB::CoreSurfaceDispatch\_\_Dispatch 的调用。 | 已注释 | — |
| [0x33884](0x33884.c) | `DirectFB::ILayerContext_Real::SetColorAdjustment` | 通过过程链接表转发对 DirectFB::ILayerContext\_Real::SetColorAdjustment 的调用。 | 已注释 | — |
| [0x33890](0x33890.c) | `plt_dfb_windowstack_set_background_color_index` | 0x44eac 的过程链接表入口，通过槽 0xbf2ec 转发到 dfb\_windowstack\_set\_background\_color\_index，本件定义在 0x5ef6c。 | 已注释、重点复核 | resolved 0x3389c 通过 PLT 间接跳转 原入口警告：0x3389c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_windowstack\_set\_background\_color\_index 定义在同一 ELF 内（索引地址 0x5ef6c，函数 dfb\_windowstack\_set\_background\_color\_index，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x5ef6c，实际绑定由动态链接器决定 |
| [0x338a4](0x338a4.c) | `<EXTERNAL>::fusion_object_destroy` | 通过过程链接表转发对 fusion\_object\_destroy 的调用。 | 已注释 | — |
| [0x338b0](0x338b0.c) | `DirectFB::IScreen_Requestor::GetScreenSize` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::GetScreenSize 的调用。 | 已注释 | — |
| [0x338bc](0x338bc.c) | `DirectFB::IScreen_Real::TestEncoderConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Real::TestEncoderConfig 的调用。 | 已注释 | — |
| [0x338c8](0x338c8.c) | `dfb_surface_clear_buffers` | 通过过程链接表转发对 dfb\_surface\_clear\_buffers 的调用。 | 已注释 | — |
| [0x338d4](0x338d4.c) | `DirectFB::IGraphicsState_Real::SetSource` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetSource 的调用。 | 已注释 | — |
| [0x338e0](0x338e0.c) | `plt_CoreGraphicsState_Flush` | 0x3c37c 的过程链接表入口，通过槽 0xbf304 转发到 CoreGraphicsState\_Flush，本件定义在 0x3aa7c。 | 已注释、重点复核 | resolved 0x338ec 通过 PLT 间接跳转 原入口警告：0x338ec 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 CoreGraphicsState\_Flush 定义在同一 ELF 内（索引地址 0x3aa7c，函数 CoreGraphicsState\_Flush，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3aa7c，实际绑定由动态链接器决定 |
| [0x33900](0x33900.c) | `IDirectFBWindow_Construct` | 通过过程链接表转发对 IDirectFBWindow\_Construct 的调用。 | 已注释 | — |
| [0x3390c](0x3390c.c) | `DirectFB::IGraphicsState_Real::StretchBlit` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::StretchBlit 的调用。 | 已注释 | — |
| [0x33928](0x33928.c) | `DirectFB::IGraphicsState_Real::SetDestination` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetDestination 的调用。 | 已注释 | — |
| [0x33934](0x33934.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x33940](0x33940.c) | `DirectFB::ICore_Real::Register` | 通过过程链接表转发对 DirectFB::ICore\_Real::Register 的调用。 | 已注释 | — |
| [0x3394c](0x3394c.c) | `DirectFB::ILayerContext_Requestor::FindWindow` | 通过过程链接表转发对 DirectFB::ILayerContext\_Requestor::FindWindow 的调用。 | 已注释 | — |
| [0x33958](0x33958.c) | `DirectFB::IWindowStack_Real::RepaintAll` | 通过过程链接表转发对 DirectFB::IWindowStack\_Real::RepaintAll 的调用。 | 已注释 | — |
| [0x33964](0x33964.c) | `plt_dfb_screen_test_encoder_config` | 0x403f0 的过程链接表入口，通过槽 0xbf32c 转发到 dfb\_screen\_test\_encoder\_config，本件定义在 0x554c0。 | 已注释、重点复核 | resolved 0x33970 通过 PLT 间接跳转 原入口警告：0x33970 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 dfb\_screen\_test\_encoder\_config 定义在同一 ELF 内（索引地址 0x554c0，函数 dfb\_screen\_test\_encoder\_config，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x554c0，实际绑定由动态链接器决定 |
| [0x33974](0x33974.c) | `DirectFB::ICore_Requestor::ClipboardSet` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::ClipboardSet 的调用。 | 已注释 | — |
| [0x33980](0x33980.c) | `IDirectFBDataBuffer_Streamed_Construct` | 通过过程链接表转发对 IDirectFBDataBuffer\_Streamed\_Construct 的调用。 | 已注释 | — |
| [0x3398c](0x3398c.c) | `<EXTERNAL>::direct_trace_print_stacks` | 通过过程链接表转发对 direct\_trace\_print\_stacks 的调用。 | 已注释 | — |
| [0x33998](0x33998.c) | `<EXTERNAL>::direct_hash_remove` | 通过过程链接表转发对 direct\_hash\_remove 的调用。 | 已注释 | — |
| [0x339a4](0x339a4.c) | `DirectFB::ICore_Requestor::AllowSurface` | 通过过程链接表转发对 DirectFB::ICore\_Requestor::AllowSurface 的调用。 | 已注释 | — |
| [0x339b0](0x339b0.c) | `Core_PushIdentity` | 通过过程链接表转发对 Core\_PushIdentity 的调用。 | 已注释 | — |
| [0x339bc](0x339bc.c) | `DirectFB::IWindow_Requestor::Resize` | 通过过程链接表转发对 DirectFB::IWindow\_Requestor::Resize 的调用。 | 已注释 | — |
| [0x339c8](0x339c8.c) | `<EXTERNAL>::fusion_call_destroy` | 通过过程链接表转发对 fusion\_call\_destroy 的调用。 | 已注释 | — |
| [0x339cc](0x339cc.c) | `<EXTERNAL>::fusion_call_destroy` | 通过过程链接表转发对 fusion\_call\_destroy 的调用。 | 已注释 | — |
| [0x339d8](0x339d8.c) | `DirectFB::IGraphicsState_Requestor::Blit2` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Requestor::Blit2 的调用。 | 已注释 | — |
| [0x339e4](0x339e4.c) | `ImageProvider_Dispose` | 通过过程链接表转发对 ImageProvider\_Dispose 的调用。 | 已注释 | — |
| [0x339f0](0x339f0.c) | `IDirectFBSurface_WaitForBackBuffer` | 通过过程链接表转发对 IDirectFBSurface\_WaitForBackBuffer 的调用。 | 已注释 | — |
| [0x339fc](0x339fc.c) | `<EXTERNAL>::DirectGetInterface` | 通过过程链接表转发对 DirectGetInterface 的调用。 | 已注释 | — |
| [0x33a18](0x33a18.c) | `DirectFB::IWindow_Real::GrabKey` | 通过过程链接表转发对 DirectFB::IWindow\_Real::GrabKey 的调用。 | 已注释 | — |
| [0x33a24](0x33a24.c) | `<EXTERNAL>::direct_file_open` | 通过过程链接表转发对 direct\_file\_open 的调用。 | 已注释 | — |
| [0x33a30](0x33a30.c) | `<EXTERNAL>::direct_messages_info` | 通过过程链接表转发对 direct\_messages\_info 的调用。 | 已注释 | — |
| [0x33a3c](0x33a3c.c) | `<EXTERNAL>::direct_strtok_r` | 通过过程链接表转发对 direct\_strtok\_r 的调用。 | 已注释 | — |
| [0x33a48](0x33a48.c) | `DirectFB::ILayer_Real::WaitVSync` | 通过过程链接表转发对 DirectFB::ILayer\_Real::WaitVSync 的调用。 | 已注释 | — |
| [0x33a58](0x33a58.c) | `dfb_windowstack_unlock` | 通过过程链接表转发对 dfb\_windowstack\_unlock 的调用。 | 已注释 | — |
| [0x33a64](0x33a64.c) | `dfb_layer_context_active` | 通过过程链接表转发对 dfb\_layer\_context\_active 的调用。 | 已注释 | — |
| [0x33a70](0x33a70.c) | `DirectFB::IGraphicsState_Real::SetDstBlend` | 通过过程链接表转发对 DirectFB::IGraphicsState\_Real::SetDstBlend 的调用。 | 已注释 | — |
| [0x33a7c](0x33a7c.c) | `<EXTERNAL>::direct_trim` | 通过过程链接表转发对 direct\_trim 的调用。 | 已注释 | — |
| [0x33a88](0x33a88.c) | `DirectFB::IDataBuffer_Real::PeekData` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Real::PeekData 的调用。 | 已注释 | — |
| [0x33a94](0x33a94.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x33aa0](0x33aa0.c) | `<EXTERNAL>::direct_gettid` | 通过过程链接表转发对 direct\_gettid 的调用。 | 已注释 | — |
| [0x33aac](0x33aac.c) | `DirectFB::IWindowStack_Requestor::CursorGetPosition` | 通过过程链接表转发对 DirectFB::IWindowStack\_Requestor::CursorGetPosition 的调用。 | 已注释 | — |
| [0x33ab8](0x33ab8.c) | `dfb_core_create` | 通过过程链接表转发对 dfb\_core\_create 的调用。 | 已注释 | — |
| [0x33ac4](0x33ac4.c) | `DirectFB::IDataBuffer_Requestor::GetLength` | 通过过程链接表转发对 DirectFB::IDataBuffer\_Requestor::GetLength 的调用。 | 已注释 | — |
| [0x33ad0](0x33ad0.c) | `dfb_surface_create_simple` | 通过过程链接表转发对 dfb\_surface\_create\_simple 的调用。 | 已注释 | — |
| [0x33adc](0x33adc.c) | `dfb_gfxcard_flush` | 通过过程链接表转发对 dfb\_gfxcard\_flush 的调用。 | 已注释 | — |
| [0x33ae8](0x33ae8.c) | `<EXTERNAL>::pthread_key_create` | 通过过程链接表转发对 pthread\_key\_create 的调用。 | 已注释 | — |
| [0x33af4](0x33af4.c) | `DirectFB::IScreen_Requestor::SetMixerConfig` | 通过过程链接表转发对 DirectFB::IScreen\_Requestor::SetMixerConfig 的调用。 | 已注释 | — |
| [0x33b00](0x33b00.c) | `dfb_layer_suspend` | 通过过程链接表转发对 dfb\_layer\_suspend 的调用。 | 已注释 | — |
| [0x33b0c](0x33b0c.c) | `CoreLayer_Init_Dispatch` | 通过过程链接表转发对 CoreLayer\_Init\_Dispatch 的调用。 | 已注释 | — |
| [0x33b18](0x33b18.c) | `dfb_font_manager_get_cache` | 通过过程链接表转发对 dfb\_font\_manager\_get\_cache 的调用。 | 已注释 | — |
| [0x33b24](0x33b24.c) | `<EXTERNAL>::direct_stream_create` | 通过过程链接表转发对 direct\_stream\_create 的调用。 | 已注释 | — |
| [0x33b40](0x33b40.c) | `Genefx_Bop_next` | 通过过程链接表转发对 Genefx\_Bop\_next 的调用。 | 已注释 | — |
| [0x33b4c](0x33b4c.c) | `CoreWindow_SetCursorShape` | 通过过程链接表转发对 CoreWindow\_SetCursorShape 的调用。 | 已注释 | — |
| [0x33b58](0x33b58.c) | `dfb_wm_init_stack` | 通过过程链接表转发对 dfb\_wm\_init\_stack 的调用。 | 已注释 | — |
| [0x33b64](0x33b64.c) | `DirectFB::ILayer_Requestor::SetLevel` | 通过过程链接表转发对 DirectFB::ILayer\_Requestor::SetLevel 的调用。 | 已注释 | — |
| [0x33b70](0x33b70.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x33b7c](0x33b7c.c) | `dfb_surface_pool_displace` | 通过过程链接表转发对 dfb\_surface\_pool\_displace 的调用。 | 已注释 | — |
| [0x33b98](0x33b98.c) | `dfb_gfxcard_draw_mono_glyphs` | 通过过程链接表转发对 dfb\_gfxcard\_draw\_mono\_glyphs 的调用。 | 已注释 | — |
| [0x33ba8](0x33ba8.c) | `dfb_font_dispose` | 通过过程链接表转发对 dfb\_font\_dispose 的调用。 | 已注释 | — |
| [0x33bb8](0x33bb8.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x33bc8](0x33bc8.c) | `CoreLayer_WaitVSync` | 通过过程链接表转发对 CoreLayer\_WaitVSync 的调用。 | 已注释 | — |
| [0x33bd4](0x33bd4.c) | `dfb_gfxcard_fillspans` | 通过过程链接表转发对 dfb\_gfxcard\_fillspans 的调用。 | 已注释 | — |
| [0x33bf0](0x33bf0.c) | `<EXTERNAL>::fusion_hash_create` | 通过过程链接表转发对 fusion\_hash\_create 的调用。 | 已注释 | — |
| [0x33c00](0x33c00.c) | `__DFB_deinit_all` | 实现 \_\_DFB\_deinit\_all：清理、释放相关资源或注销对象；调用 Core\_TLS\_\_deinit、DirectResultTypeUnregister。 | 已确认（静态）、重点复核 | — |
| [0x33c10](0x33c10.c) | `__DFB_init_all` | 实现 \_\_DFB\_init\_all：初始化、分配或创建对象并建立所需关联；调用 DFBResult\_\_init、pthread\_key\_create、\_\_errno\_location、errno2result，操作全局量 DAT\_000c0c44、DAT\_00045349，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33c20](0x33c20.c) | `_INIT_2` | 实现 \_INIT\_2：初始化全局对象并登记析构回调；调用 direct\_mutex\_init、\_\_aeabi\_atexit，操作全局量 DAT\_000c0c1c、DAT\_000c0c18。 | 已确认（静态）、重点复核 | — |
| [0x33c80](0x33c80.c) | `FUN_00033c80` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x33ca4](0x33ca4.c) | `FUN_00033ca4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x33cd0](0x33cd0.c) | `FUN_00033cd0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x33d04](0x33d04.c) | `_FINI_0` | ELF 退出清理，0xc0ba8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x33a94 调用 \_\_cxa\_finalize，再调用 0x33ca4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x33d44](0x33d44.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x33d6c](0x33d6c.c) | `FUN_00033d6c` | 内部函数：作为内部辅助例程执行数据处理；调用 fusion\_reactor\_detach、fusion\_ref\_down、CoreWindowStack\_CursorEnable，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33dbc](0x33dbc.c) | `FUN_00033dbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreDFB\_GetSurface、direct\_calloc、direct\_messages\_warn、IDirectFBSurface\_Construct、fusion\_ref\_down，使用字符串 "IDirectFB\_GetSurface"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33e70](0x33e70.c) | `FUN_00033e70` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectGetInterface，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33f70](0x33f70.c) | `FUN_00033f70` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreDFB\_ClipboardGetTimestamp、\_\_aeabi\_uldivmod，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33fe4](0x33fe4.c) | `FUN_00033fe4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreDFB\_ClipboardGet、strdup、direct\_messages\_warn、malloc、free，使用字符串 "IDirectFB\_GetClipboardData"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x342a0](0x342a0.c) | `FUN_000342a0` | 内部函数：作为内部辅助例程执行数据处理；调用 access、\_\_errno\_location、errno2result、IDirectFBFont\_CreateFromBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3435c](0x3435c.c) | `FUN_0003435c` | 内部函数：作为内部辅助例程执行数据处理；调用 IDirectFBVideoProvider\_CreateFromBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x343d0](0x343d0.c) | `FUN_000343d0` | 内部函数：作为内部辅助例程执行数据处理；调用 IDirectFBImageProvider\_CreateFromBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3444c](0x3444c.c) | `FUN_0003444c` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_input\_device\_description、IDirectFBEventBuffer\_AttachInputDevice，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3446c](0x3446c.c) | `FUN_0003446c` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x344a0](0x344a0.c) | `FUN_000344a0` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_layers\_enumerate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34534](0x34534.c) | `FUN_00034534` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_layer\_id\_translated、dfb\_layer\_get\_description，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x345a8](0x345a8.c) | `FUN_000345a8` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_screen\_id\_translated、dfb\_screen\_get\_info，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34618](0x34618.c) | `FUN_00034618` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreDFB\_CreatePalette、CorePalette\_SetEntries、dfb\_palette\_generate\_rgb332\_map、direct\_calloc、direct\_messages\_warn，使用字符串 "IDirectFB\_CreatePalette"，并访问全局量 LAB\_0003465c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34708](0x34708.c) | `FUN_00034708` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_pixelformat\_for\_depth、dfb\_window\_resize、CoreLayerContext\_SetConfiguration，操作全局量 LAB\_0003475a、LAB\_00034866，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x348ec](0x348ec.c) | `FUN_000348ec` | 内部函数：作为内部辅助例程执行数据处理；调用 fusion\_ref\_down、CoreLayer\_CreateContext、CoreLayer\_ActivateContext、FUN\_00033d6c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34a94](0x34a94.c) | `FUN_00034a94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、direct\_messages\_warn、IDirectFBEventBuffer\_Construct、pthread\_mutex\_lock、direct\_messages\_error，使用字符串 "IDirectFB\_CreateInputEventBuffer"，并访问全局量 LAB\_000349e0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34d18](0x34d18.c) | `FUN_00034d18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_input\_device\_id、direct\_calloc、direct\_messages\_warn、IDirectFBInputDevice\_Construct，使用字符串 "GetInputDevice\_Callback"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34dc0](0x34dc0.c) | `FUN_00034dc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_layer\_id\_translated、direct\_calloc、direct\_messages\_warn、IDirectFBDisplayLayer\_Construct，使用字符串 "GetDisplayLayer\_Callback"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34e24](0x34e24.c) | `FUN_00034e24` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_screens\_enumerate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34ef8](0x34ef8.c) | `FUN_00034ef8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_screen\_id\_translated、direct\_calloc、direct\_messages\_warn、IDirectFBScreen\_Construct，使用字符串 "GetScreen\_Callback"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34f58](0x34f58.c) | `FUN_00034f58` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreSurface\_GetPalette、CorePalette\_SetEntries、fusion\_ref\_down，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34f94](0x34f94.c) | `FUN_00034f94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_layer\_context\_get\_configuration、dfb\_surface\_pools\_prealloc、direct\_messages\_derror、CoreDFB\_CreateSurface、CoreDFB\_GetSurface，使用字符串 "IDirectFB::CreateSurface: Preallocation faile…"，并访问全局量 LAB\_000358b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x360fc](0x360fc.c) | `FUN_000360fc` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_gfxcard\_get\_device\_info、dfb\_gfxcard\_get\_driver\_info、dfb\_gfxcard\_memory\_length、direct\_snputs，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36190](0x36190.c) | `containers_attach_device` | 实现 containers\_attach\_device：处理相关业务逻辑；调用 dfb\_input\_device\_caps、pthread\_mutex\_lock、IDirectFBEventBuffer\_AttachInputDevice、pthread\_mutex\_unlock，操作全局量 DAT\_000c0bac、DAT\_000c0bc4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x361d8](0x361d8.c) | `containers_detach_device` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x3620c](0x3620c.c) | `containers_remove_input_eventbuffer` | 实现 containers\_remove\_input\_eventbuffer：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、direct\_free、pthread\_mutex\_unlock，操作全局量 DAT\_000c0bac、DAT\_000c0bc4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x36288](0x36288.c) | `IDirectFB_Destruct` | 实现 IDirectFB\_Destruct：处理相关业务逻辑；调用 FUN\_00033d6c、fusion\_ref\_down、dfb\_core\_destroy、direct\_free、direct\_shutdown，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3635c](0x3635c.c) | `IDirectFB_InitLayers` | 实现 IDirectFB\_InitLayers：初始化、分配或创建对象并建立所需关联；调用 dfb\_layer\_num、dfb\_layer\_at\_translated、CoreLayer\_GetPrimaryContext、direct\_messages\_derror、dfb\_layer\_context\_windowstack，使用字符串 "InitLayers: Could not get context of layer %d…"，并访问全局量 LAB\_000367de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36904](0x36904.c) | `FUN_00036904` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 CoreLayer\_GetPrimaryContext、direct\_messages\_error、dfb\_layer\_context\_windowstack、dfb\_core\_is\_master、IDirectFB\_InitLayers，使用字符串 "%s: Could not get default context of primary …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x369c4](0x369c4.c) | `IDirectFB_Construct` | 实现 IDirectFB\_Construct：处理相关业务逻辑；调用 direct\_calloc、dfb\_layer\_num、direct\_messages\_error、dfb\_layer\_at\_translated、direct\_mutex\_init，使用字符串 "%s: No layers available! Missing driver? "，并访问全局量 LAB\_00033d48\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36bf8](0x36bf8.c) | `IDirectFB_WaitInitialised` | 实现 IDirectFB\_WaitInitialised：执行同步、等待或加解锁操作；调用 direct\_mutex\_lock、pthread\_cond\_wait、\_\_errno\_location、errno2result、direct\_mutex\_unlock，操作全局量 LAB\_00036c36，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x36c54](0x36c54.c) | `IDirectFB_SetAppFocus` | 实现 IDirectFB\_SetAppFocus：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3bb、0x192fa3ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36c80](0x36c80.c) | `DirectFBCheckVersion` | 实现 DirectFBCheckVersion：检查条件或比较数据并返回判断结果；调用 old、new，使用字符串 "DirectFB version too old (major mismatch)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36cc8](0x36cc8.c) | `DirectFBUsageString` | 将调用转交给 dfb\_config\_usage，不传入参数。 | 已注释 | — |
| [0x36ccc](0x36ccc.c) | `DirectFBInit` | 将调用转交给 dfb\_config\_init，不传入参数。 | 已注释 | — |
| [0x36cd0](0x36cd0.c) | `DirectFBSetOption` | 实现 DirectFBSetOption：设置、写入或发送数据；调用 direct\_messages\_error、dfb\_config\_set，使用字符串 "DirectFBSetOption: DirectFBInit has to be cal…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36d2c](0x36d2c.c) | `DirectFBCreate` | 实现 DirectFBCreate：初始化、分配或创建对象并建立所需关联；调用 direct\_log\_printf、direct\_initialize、n、Convergence、direct\_mutex\_lock，使用字符串 "(!) DirectFBCreate: DirectFBInit has to be ca…"，并访问全局量 DAT\_000c0bc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36f08](0x36f08.c) | `DirectFBErrorString` | 将调用转交给 DirectResultString，不传入参数。 | 已注释 | — |
| [0x36f0c](0x36f0c.c) | `DirectFBError` | 实现 DirectFBError：输出日志或调试信息；调用 DirectFBErrorString、direct\_log\_printf，使用字符串 "(#) DirectFBError: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36f4c](0x36f4c.c) | `DirectFBErrorFatal` | 实现 DirectFBErrorFatal：处理异常、断言或终止执行流程；调用 DirectFBError、exit。 | 已确认（静态）、重点复核 | — |
| [0x36f5c](0x36f5c.c) | `DFBResult__init` | 实现 DFBResult\_\_init：初始化、分配或创建对象并建立所需关联；使用字符串 "DFBResult"，并访问全局量 DAT\_000c0be4。 | 已确认（静态）、重点复核 | — |
| [0x36fa8](0x36fa8.c) | `DFBResult__deinit` | 实现 DFBResult\_\_deinit：清理、释放相关资源或注销对象；操作全局量 LAB\_00033be4，使用常量 0xbf52c。 | 已确认（静态）、重点复核 | — |
| [0x36fb4](0x36fb4.c) | `DirectFB::ICore_Requestor::Initialize` | 实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Requestor::Initialize、fusion\_call\_execute3、direct\_messages\_derror、CoreDFB\_Call，使用字符串 "%s: CoreDFB\_Call( CoreDFB\_Initialize ) failed…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37028](0x37028.c) | `DirectFB::ICore_Requestor::Register` | 实现 Register：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Requestor::Register、fusion\_call\_execute3、direct\_messages\_derror、CoreDFB\_Call，使用字符串 "%s: CoreDFB\_Call( CoreDFB\_Register ) failed! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x370a0](0x370a0.c) | `DirectFB::ICore_Requestor::WaitIdle` | 实现 WaitIdle：执行同步、等待或加解锁操作；调用 DirectFB::ICore\_Requestor::WaitIdle、fusion\_call\_execute3、direct\_messages\_derror、CoreDFB\_Call，使用字符串 "%s: CoreDFB\_Call( CoreDFB\_WaitIdle ) failed! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37118](0x37118.c) | `DirectFB::ICore_Requestor::CreateImageProvider` | 实现 CreateImageProvider：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Requestor::CreateImageProvider、fusion\_call\_execute3、direct\_messages\_derror、CoreDFB\_Call，使用字符串 "%s: CoreDFB\_Call( CoreDFB\_CreateImageProvider…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3719c](0x3719c.c) | `DirectFB::ICore_Requestor::ClipboardGetTimestamp` | 实现 ClipboardGetTimestamp：查询、读取或获取所需数据；调用 DirectFB::ICore\_Requestor::ClipboardGetTimestamp、fusion\_call\_execute3、direct\_messages\_derror、CoreDFB\_Call，使用字符串 "%s: CoreDFB\_Call( CoreDFB\_ClipboardGetTimesta…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37224](0x37224.c) | `DirectFB::ICore_Requestor::CreateSurface` | 实现 CreateSurface：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Requestor::CreateSurface、memcpy、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror，使用字符串 "%s: Catching surface by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3731c](0x3731c.c) | `DirectFB::ICore_Requestor::GetSurface` | 实现 GetSurface：查询、读取或获取所需数据；调用 DirectFB::ICore\_Requestor::GetSurface、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreDFB\_Call，使用字符串 "%s: Catching surface by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x373e4](0x373e4.c) | `DirectFB::ICore_Requestor::CreatePalette` | 实现 CreatePalette：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Requestor::CreatePalette、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreDFB\_Call，使用字符串 "%s: Catching palette by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x374ac](0x374ac.c) | `DirectFB::ICore_Requestor::CreateState` | 实现 CreateState：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Requestor::CreateState、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreDFB\_Call，使用字符串 "%s: Catching state by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37570](0x37570.c) | `DirectFB::ICore_Requestor::ClipboardSet` | 实现 ClipboardSet：设置、写入或发送数据；调用 block、DirectFB::ICore\_Requestor::ClipboardSet、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "ClipboardSet"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37698](0x37698.c) | `DirectFB::ICore_Requestor::ClipboardGet` | 实现 ClipboardGet：查询、读取或获取所需数据；调用 block、DirectFB::ICore\_Requestor::ClipboardGet、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "ClipboardGet"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37794](0x37794.c) | `DirectFB::ICore_Requestor::AllowSurface` | 实现 AllowSurface：处理相关业务逻辑；调用 block、DirectFB::ICore\_Requestor::AllowSurface、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "AllowSurface"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3789c](0x3789c.c) | `FUN_0003789c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DirectFB::ICore\_Real::Initialize、DirectFB::ICore\_Real::Register、DirectFB::ICore\_Real::CreateSurface、fusion\_reactor\_add\_permissions、fusion\_ref\_add\_permissions，使用字符串 "%s: Looking up palette by ID %u failed! "，并访问全局量 PTR\_Initiali… | 已确认（静态）、重点复核 | — |
| [0x37d38](0x37d38.c) | `CoreDFB_Initialize` | 实现 CoreDFB\_Initialize：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Real::Initialize、DirectFB::ICore\_Requestor::Initialize，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37d94](0x37d94.c) | `CoreDFB_Register` | 实现 CoreDFB\_Register：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Real::Register、DirectFB::ICore\_Requestor::Register，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37df0](0x37df0.c) | `CoreDFB_CreateSurface` | 实现 CoreDFB\_CreateSurface：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Real::CreateSurface、DirectFB::ICore\_Requestor::CreateSurface，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37e6c](0x37e6c.c) | `CoreDFB_CreatePalette` | 实现 CoreDFB\_CreatePalette：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Real::CreatePalette、DirectFB::ICore\_Requestor::CreatePalette，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37ec8](0x37ec8.c) | `CoreDFB_CreateState` | 实现 CoreDFB\_CreateState：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Real::CreateState、DirectFB::ICore\_Requestor::CreateState，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37f24](0x37f24.c) | `CoreDFB_WaitIdle` | 实现 CoreDFB\_WaitIdle：执行同步、等待或加解锁操作；调用 DirectFB::ICore\_Real::WaitIdle、DirectFB::ICore\_Requestor::WaitIdle，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37f80](0x37f80.c) | `CoreDFB_CreateImageProvider` | 实现 CoreDFB\_CreateImageProvider：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Real::CreateImageProvider、DirectFB::ICore\_Requestor::CreateImageProvider，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37fdc](0x37fdc.c) | `CoreDFB_AllowSurface` | 实现 CoreDFB\_AllowSurface：处理相关业务逻辑；调用 DirectFB::ICore\_Real::AllowSurface、DirectFB::ICore\_Requestor::AllowSurface，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38038](0x38038.c) | `CoreDFB_GetSurface` | 实现 CoreDFB\_GetSurface：查询、读取或获取所需数据；调用 DirectFB::ICore\_Real::GetSurface、DirectFB::ICore\_Requestor::GetSurface，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38094](0x38094.c) | `CoreDFB_ClipboardSet` | 实现 CoreDFB\_ClipboardSet：设置、写入或发送数据；调用 DirectFB::ICore\_Real::ClipboardSet、DirectFB::ICore\_Requestor::ClipboardSet，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38108](0x38108.c) | `CoreDFB_ClipboardGet` | 实现 CoreDFB\_ClipboardGet：查询、读取或获取所需数据；调用 DirectFB::ICore\_Real::ClipboardGet、DirectFB::ICore\_Requestor::ClipboardGet，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3816c](0x3816c.c) | `CoreDFB_ClipboardGetTimestamp` | 实现 CoreDFB\_ClipboardGetTimestamp：查询、读取或获取所需数据；调用 DirectFB::ICore\_Real::ClipboardGetTimestamp、DirectFB::ICore\_Requestor::ClipboardGetTimestamp，操作全局量 PTR\_Initialize\_000bd638、PTR\_Initialize\_000bd5f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x381c8](0x381c8.c) | `CoreDFB_Init_Dispatch` | 实现 CoreDFB\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x38219。 | 已确认（静态）、重点复核 | — |
| [0x381dc](0x381dc.c) | `CoreDFB_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x381e0](0x381e0.c) | `DirectFB::CoreDFBDispatch__Dispatch` | 实现 CoreDFBDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreDFBDispatch\_\_Dispatch、Core\_PushIdentity、FUN\_0003789c、Core\_PopIdentity，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38218](0x38218.c) | `FUN_00038218` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreDFBDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x38240](0x38240.c) | `DirectFB::ICore_Real::Register` | 实现 Register：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Real::Register、Core\_GetIdentity、memset、fusion\_get\_fusionee\_path、direct\_messages\_info，使用字符串 "Core/Resource: Adding ID %lu - \\'%s\\' "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38254](0x38254.c) | `DirectFB::ICore_Real::CreatePalette` | 将调用转交给 dfb\_palette\_create。 | 已注释 | — |
| [0x3825c](0x3825c.c) | `DirectFB::ICore_Real::CreateState` | 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x33674 尾跳到 dfb\_graphics\_state\_create，本件目标 0x4e840。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x38264](0x38264.c) | `DirectFB::ICore_Real::WaitIdle` | 将调用转交给 dfb\_gfxcard\_sync，不传入参数。 | 已注释 | — |
| [0x38268](0x38268.c) | `DirectFB::ICore_Real::CreateImageProvider` | 实现 CreateImageProvider：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Real::CreateImageProvider、direct\_calloc、direct\_messages\_warn、IDirectFBDataBuffer\_Client\_Construct、ImageProviderDispatch\_Create，使用字符串 "CreateImageProvider"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38320](0x38320.c) | `DirectFB::ICore_Real::AllowSurface` | 实现 AllowSurface：处理相关业务逻辑；调用 DirectFB::ICore\_Real::AllowSurface，操作全局量 LAB\_00030228，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38328](0x38328.c) | `DirectFB::ICore_Real::GetSurface` | 实现 GetSurface：查询、读取或获取所需数据；调用 DirectFB::ICore\_Real::GetSurface、dfb\_core\_world、Core\_GetIdentity、fusion\_get\_fusionee\_path、dfb\_core\_get\_surface，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x383d0](0x383d0.c) | `DirectFB::ICore_Real::ClipboardSet` | 实现 ClipboardSet：设置、写入或发送数据；调用 DirectFB::ICore\_Real::ClipboardSet、\_\_aeabi\_uldivmod、dfb\_core\_get\_part、dfb\_clipboard\_set，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3842c](0x3842c.c) | `DirectFB::ICore_Real::ClipboardGet` | 实现 ClipboardGet：查询、读取或获取所需数据；调用 DirectFB::ICore\_Real::ClipboardGet、dfb\_core\_get\_part、dfb\_clipboard\_get、strlen、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x384a0](0x384a0.c) | `DirectFB::ICore_Real::ClipboardGetTimestamp` | 实现 ClipboardGetTimestamp：查询、读取或获取所需数据；调用 DirectFB::ICore\_Real::ClipboardGetTimestamp、dfb\_core\_get\_part、dfb\_clipboard\_get\_timestamp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x384d0](0x384d0.c) | `DirectFB::ICore_Real::Initialize` | 实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Real::Initialize、Core\_GetIdentity、direct\_hash\_create、direct\_mutex\_init、fusion\_shm\_pool\_create，使用字符串 "DirectFB Data Pool"，并访问全局量 PTR\_dfb\_colorhash\_core\_000bdd94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x384f0](0x384f0.c) | `DirectFB::ICore_Real::CreateSurface` | 实现 CreateSurface：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore\_Real::CreateSurface、Core\_Resource\_CheckSurface、dfb\_surface\_create、Core\_Resource\_AddSurface，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3854c](0x3854c.c) | `DirectFB::ICoreSlave_Requestor::GetData` | 实现 GetData：查询、读取或获取所需数据；调用 block、DirectFB::ICoreSlave\_Requestor::GetData、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "GetData"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38644](0x38644.c) | `DirectFB::ICoreSlave_Requestor::PutData` | 实现 PutData：设置、写入或发送数据；调用 block、DirectFB::ICoreSlave\_Requestor::PutData、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "PutData"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38740](0x38740.c) | `CoreSlave_GetData` | 实现 CoreSlave\_GetData：查询、读取或获取所需数据；调用 DirectFB::ICoreSlave\_Requestor::GetData，操作全局量 PTR\_GetData\_000bd694。 | 已确认（静态）、重点复核 | — |
| [0x38774](0x38774.c) | `CoreSlave_PutData` | 实现 CoreSlave\_PutData：设置、写入或发送数据；调用 DirectFB::ICoreSlave\_Requestor::PutData，操作全局量 PTR\_GetData\_000bd694。 | 已确认（静态）、重点复核 | — |
| [0x387a8](0x387a8.c) | `CoreSlave_Init_Dispatch` | 实现 CoreSlave\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x38851。 | 已确认（静态）、重点复核 | — |
| [0x387bc](0x387bc.c) | `CoreSlave_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x387c0](0x387c0.c) | `DirectFB::CoreSlaveDispatch__Dispatch` | 实现 CoreSlaveDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreSlaveDispatch\_\_Dispatch、Core\_PushIdentity、ICoreSlave\_Real::GetData、Core\_PopIdentity、ICoreSlave\_Real::PutData，操作全局量 PTR\_GetData\_000bd6b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38850](0x38850.c) | `FUN_00038850` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreSlaveDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x38878](0x38878.c) | `DirectFB::ICoreSlave_Real::GetData` | 实现 GetData：查询、读取或获取所需数据；调用 DirectFB::ICoreSlave\_Real::GetData、dfb\_core\_memory\_permissions\_check，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x388b4](0x388b4.c) | `DirectFB::ICoreSlave_Real::PutData` | 实现 PutData：设置、写入或发送数据；调用 DirectFB::ICoreSlave\_Real::PutData、dfb\_core\_memory\_permissions\_check，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x388f0](0x388f0.c) | `DirectFB::IGraphicsState_Requestor::SetDrawingFlags` | 实现 SetDrawingFlags：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetDrawingFlags、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38964](0x38964.c) | `DirectFB::IGraphicsState_Requestor::SetBlittingFlags` | 实现 SetBlittingFlags：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetBlittingFlags、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x389d8](0x389d8.c) | `DirectFB::IGraphicsState_Requestor::SetClip` | 实现 SetClip：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetClip、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38a54](0x38a54.c) | `DirectFB::IGraphicsState_Requestor::SetColor` | 实现 SetColor：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetColor、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38acc](0x38acc.c) | `DirectFB::IGraphicsState_Requestor::SetColorAndIndex` | 实现 SetColorAndIndex：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetColorAndIndex、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38b48](0x38b48.c) | `DirectFB::IGraphicsState_Requestor::SetSrcBlend` | 实现 SetSrcBlend：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetSrcBlend、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38bbc](0x38bbc.c) | `DirectFB::IGraphicsState_Requestor::SetDstBlend` | 实现 SetDstBlend：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetDstBlend、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38c30](0x38c30.c) | `DirectFB::IGraphicsState_Requestor::SetSrcColorKey` | 实现 SetSrcColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetSrcColorKey、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38ca4](0x38ca4.c) | `DirectFB::IGraphicsState_Requestor::SetDstColorKey` | 实现 SetDstColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetDstColorKey、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38d18](0x38d18.c) | `DirectFB::IGraphicsState_Requestor::SetDestination` | 实现 SetDestination：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetDestination、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38d8c](0x38d8c.c) | `DirectFB::IGraphicsState_Requestor::SetSource` | 实现 SetSource：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetSource、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38e00](0x38e00.c) | `DirectFB::IGraphicsState_Requestor::SetSourceMask` | 实现 SetSourceMask：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetSourceMask、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38e74](0x38e74.c) | `DirectFB::IGraphicsState_Requestor::SetSourceMaskVals` | 实现 SetSourceMaskVals：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetSourceMaskVals、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38ef0](0x38ef0.c) | `DirectFB::IGraphicsState_Requestor::SetColorKey` | 实现 SetColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetColorKey、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38f68](0x38f68.c) | `DirectFB::IGraphicsState_Requestor::SetRenderOptions` | 实现 SetRenderOptions：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetRenderOptions、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38fdc](0x38fdc.c) | `DirectFB::IGraphicsState_Requestor::SetMatrix` | 实现 SetMatrix：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetMatrix、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39064](0x39064.c) | `DirectFB::IGraphicsState_Requestor::SetSource2` | 实现 SetSource2：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetSource2、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x390d8](0x390d8.c) | `DirectFB::IGraphicsState_Requestor::SetFrom` | 实现 SetFrom：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetFrom、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3914c](0x3914c.c) | `DirectFB::IGraphicsState_Requestor::SetTo` | 实现 SetTo：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetTo、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x391c0](0x391c0.c) | `DirectFB::IGraphicsState_Requestor::Flush` | 实现 Flush：复制、移动或整理数据；调用 DirectFB::IGraphicsState\_Requestor::Flush、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39230](0x39230.c) | `DirectFB::IGraphicsState_Requestor::ReleaseSource` | 实现 ReleaseSource：清理、释放相关资源或注销对象；调用 DirectFB::IGraphicsState\_Requestor::ReleaseSource、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x392a0](0x392a0.c) | `DirectFB::IGraphicsState_Requestor::SetSrcConvolution` | 实现 SetSrcConvolution：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Requestor::SetSrcConvolution、fusion\_call\_execute3、direct\_messages\_derror、CoreGraphicsState\_Call，使用字符串 "%s: CoreGraphicsState\_Call( CoreGraphicsState…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3933c](0x3933c.c) | `DirectFB::IGraphicsState_Requestor::Blit2` | 实现 Blit2：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::Blit2、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "Blit2"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39460](0x39460.c) | `DirectFB::IGraphicsState_Requestor::FillTrapezoids` | 实现 FillTrapezoids：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::FillTrapezoids、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "FillTrapezoids"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39558](0x39558.c) | `DirectFB::IGraphicsState_Requestor::DrawRectangles` | 实现 DrawRectangles：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::DrawRectangles、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "DrawRectangles"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3964c](0x3964c.c) | `DirectFB::IGraphicsState_Requestor::DrawLines` | 实现 DrawLines：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::DrawLines、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "DrawLines"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39740](0x39740.c) | `DirectFB::IGraphicsState_Requestor::FillRectangles` | 实现 FillRectangles：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::FillRectangles、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "FillRectangles"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39834](0x39834.c) | `DirectFB::IGraphicsState_Requestor::FillTriangles` | 实现 FillTriangles：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::FillTriangles、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "FillTriangles"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3992c](0x3992c.c) | `DirectFB::IGraphicsState_Requestor::TextureTriangles` | 实现 TextureTriangles：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::TextureTriangles、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "TextureTriangles"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39a28](0x39a28.c) | `DirectFB::IGraphicsState_Requestor::SetIndexTranslation` | 实现 SetIndexTranslation：设置、写入或发送数据；调用 block、DirectFB::IGraphicsState\_Requestor::SetIndexTranslation、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "SetIndexTranslation"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39b18](0x39b18.c) | `DirectFB::IGraphicsState_Requestor::FillSpans` | 实现 FillSpans：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::FillSpans、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "FillSpans"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39c10](0x39c10.c) | `DirectFB::IGraphicsState_Requestor::StretchBlit` | 实现 StretchBlit：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::StretchBlit、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "StretchBlit"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39d18](0x39d18.c) | `DirectFB::IGraphicsState_Requestor::Blit` | 实现 Blit：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::Blit、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "Blit"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39e24](0x39e24.c) | `DirectFB::IGraphicsState_Requestor::TileBlit` | 实现 TileBlit：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState\_Requestor::TileBlit、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "TileBlit"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39f48](0x39f48.c) | `CoreGraphicsState_SetDrawingFlags` | 实现 CoreGraphicsState\_SetDrawingFlags：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetDrawingFlags、DirectFB::IGraphicsState\_Requestor::SetDrawingFlags，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39fa4](0x39fa4.c) | `CoreGraphicsState_SetBlittingFlags` | 实现 CoreGraphicsState\_SetBlittingFlags：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetBlittingFlags、DirectFB::IGraphicsState\_Requestor::SetBlittingFlags，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a000](0x3a000.c) | `CoreGraphicsState_SetClip` | 实现 CoreGraphicsState\_SetClip：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetClip、DirectFB::IGraphicsState\_Requestor::SetClip，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a05c](0x3a05c.c) | `CoreGraphicsState_SetColor` | 实现 CoreGraphicsState\_SetColor：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetColor、DirectFB::IGraphicsState\_Requestor::SetColor，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a0b8](0x3a0b8.c) | `CoreGraphicsState_SetColorAndIndex` | 实现 CoreGraphicsState\_SetColorAndIndex：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetColorAndIndex、DirectFB::IGraphicsState\_Requestor::SetColorAndIndex，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a114](0x3a114.c) | `CoreGraphicsState_SetSrcBlend` | 实现 CoreGraphicsState\_SetSrcBlend：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSrcBlend、DirectFB::IGraphicsState\_Requestor::SetSrcBlend，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a170](0x3a170.c) | `CoreGraphicsState_SetDstBlend` | 实现 CoreGraphicsState\_SetDstBlend：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetDstBlend、DirectFB::IGraphicsState\_Requestor::SetDstBlend，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a1cc](0x3a1cc.c) | `CoreGraphicsState_SetSrcColorKey` | 实现 CoreGraphicsState\_SetSrcColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSrcColorKey、DirectFB::IGraphicsState\_Requestor::SetSrcColorKey，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a228](0x3a228.c) | `CoreGraphicsState_SetDstColorKey` | 实现 CoreGraphicsState\_SetDstColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetDstColorKey、DirectFB::IGraphicsState\_Requestor::SetDstColorKey，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a284](0x3a284.c) | `CoreGraphicsState_SetDestination` | 实现 CoreGraphicsState\_SetDestination：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetDestination、DirectFB::IGraphicsState\_Requestor::SetDestination，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a2e0](0x3a2e0.c) | `CoreGraphicsState_SetSource` | 实现 CoreGraphicsState\_SetSource：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSource、DirectFB::IGraphicsState\_Requestor::SetSource，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a33c](0x3a33c.c) | `CoreGraphicsState_SetSourceMask` | 实现 CoreGraphicsState\_SetSourceMask：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSourceMask、DirectFB::IGraphicsState\_Requestor::SetSourceMask，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a398](0x3a398.c) | `CoreGraphicsState_SetSourceMaskVals` | 实现 CoreGraphicsState\_SetSourceMaskVals：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSourceMaskVals、DirectFB::IGraphicsState\_Requestor::SetSourceMaskVals，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a3f4](0x3a3f4.c) | `CoreGraphicsState_SetIndexTranslation` | 实现 CoreGraphicsState\_SetIndexTranslation：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetIndexTranslation、DirectFB::IGraphicsState\_Requestor::SetIndexTranslation，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a450](0x3a450.c) | `CoreGraphicsState_SetColorKey` | 实现 CoreGraphicsState\_SetColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetColorKey、DirectFB::IGraphicsState\_Requestor::SetColorKey，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a4ac](0x3a4ac.c) | `CoreGraphicsState_SetRenderOptions` | 实现 CoreGraphicsState\_SetRenderOptions：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetRenderOptions、DirectFB::IGraphicsState\_Requestor::SetRenderOptions，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a508](0x3a508.c) | `CoreGraphicsState_SetMatrix` | 实现 CoreGraphicsState\_SetMatrix：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetMatrix、DirectFB::IGraphicsState\_Requestor::SetMatrix，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a564](0x3a564.c) | `CoreGraphicsState_SetSource2` | 实现 CoreGraphicsState\_SetSource2：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSource2、DirectFB::IGraphicsState\_Requestor::SetSource2，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a5c0](0x3a5c0.c) | `CoreGraphicsState_SetFrom` | 实现 CoreGraphicsState\_SetFrom：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetFrom、DirectFB::IGraphicsState\_Requestor::SetFrom，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a61c](0x3a61c.c) | `CoreGraphicsState_SetTo` | 实现 CoreGraphicsState\_SetTo：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetTo、DirectFB::IGraphicsState\_Requestor::SetTo，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a678](0x3a678.c) | `CoreGraphicsState_DrawRectangles` | 实现 CoreGraphicsState\_DrawRectangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::DrawRectangles、DirectFB::IGraphicsState\_Requestor::DrawRectangles，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a6d4](0x3a6d4.c) | `CoreGraphicsState_DrawLines` | 实现 CoreGraphicsState\_DrawLines：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::DrawLines、DirectFB::IGraphicsState\_Requestor::DrawLines，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a730](0x3a730.c) | `CoreGraphicsState_FillRectangles` | 实现 CoreGraphicsState\_FillRectangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::FillRectangles、DirectFB::IGraphicsState\_Requestor::FillRectangles，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a78c](0x3a78c.c) | `CoreGraphicsState_FillTriangles` | 实现 CoreGraphicsState\_FillTriangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::FillTriangles、DirectFB::IGraphicsState\_Requestor::FillTriangles，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a7e8](0x3a7e8.c) | `CoreGraphicsState_FillTrapezoids` | 实现 CoreGraphicsState\_FillTrapezoids：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::FillTrapezoids、DirectFB::IGraphicsState\_Requestor::FillTrapezoids，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a844](0x3a844.c) | `CoreGraphicsState_FillSpans` | 实现 CoreGraphicsState\_FillSpans：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::FillSpans、DirectFB::IGraphicsState\_Requestor::FillSpans，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a8a0](0x3a8a0.c) | `CoreGraphicsState_Blit` | 实现 CoreGraphicsState\_Blit：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::Blit、DirectFB::IGraphicsState\_Requestor::Blit，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a8fc](0x3a8fc.c) | `CoreGraphicsState_Blit2` | 实现 CoreGraphicsState\_Blit2：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::Blit2、DirectFB::IGraphicsState\_Requestor::Blit2，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a960](0x3a960.c) | `CoreGraphicsState_StretchBlit` | 实现 CoreGraphicsState\_StretchBlit：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::StretchBlit、DirectFB::IGraphicsState\_Requestor::StretchBlit，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a9bc](0x3a9bc.c) | `CoreGraphicsState_TileBlit` | 实现 CoreGraphicsState\_TileBlit：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::TileBlit、DirectFB::IGraphicsState\_Requestor::TileBlit，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aa20](0x3aa20.c) | `CoreGraphicsState_TextureTriangles` | 实现 CoreGraphicsState\_TextureTriangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::TextureTriangles、DirectFB::IGraphicsState\_Requestor::TextureTriangles，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aa7c](0x3aa7c.c) | `CoreGraphicsState_Flush` | 实现 CoreGraphicsState\_Flush：复制、移动或整理数据；调用 DirectFB::IGraphicsState\_Real::Flush、DirectFB::IGraphicsState\_Requestor::Flush，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aad8](0x3aad8.c) | `CoreGraphicsState_ReleaseSource` | 实现 CoreGraphicsState\_ReleaseSource：清理、释放相关资源或注销对象；调用 DirectFB::IGraphicsState\_Real::ReleaseSource、DirectFB::IGraphicsState\_Requestor::ReleaseSource，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ab34](0x3ab34.c) | `CoreGraphicsState_SetSrcConvolution` | 实现 CoreGraphicsState\_SetSrcConvolution：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSrcConvolution、DirectFB::IGraphicsState\_Requestor::SetSrcConvolution，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd6e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ab90](0x3ab90.c) | `CoreGraphicsState_Init_Dispatch` | 实现 CoreGraphicsState\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x3b045。 | 已确认（静态）、重点复核 | — |
| [0x3aba4](0x3aba4.c) | `CoreGraphicsState_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x3aba8](0x3aba8.c) | `DirectFB::CoreGraphicsStateDispatch__Dispatch` | 实现 CoreGraphicsStateDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreGraphicsStateDispatch\_\_Dispatch、Core\_PushIdentity、IGraphicsState\_Real::SetDrawingFlags、IGraphicsState\_Real::SetBlittingFlags、IGraphicsState\_Real::SetClip，使用字符串 "%s: Looking up surface by … | 已确认（静态）、重点复核 | — |
| [0x3b044](0x3b044.c) | `FUN_0003b044` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreGraphicsStateDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x3b06c](0x3b06c.c) | `DirectFB::IGraphicsState_Real::SetDrawingFlags` | 实现 SetDrawingFlags：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetDrawingFlags，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b08c](0x3b08c.c) | `DirectFB::IGraphicsState_Real::SetBlittingFlags` | 实现 SetBlittingFlags：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetBlittingFlags，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b0ac](0x3b0ac.c) | `DirectFB::IGraphicsState_Real::SetClip` | 实现 SetClip：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetClip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b0f8](0x3b0f8.c) | `DirectFB::IGraphicsState_Real::SetColor` | 实现 SetColor：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetColor，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b13c](0x3b13c.c) | `DirectFB::IGraphicsState_Real::SetColorAndIndex` | 实现 SetColorAndIndex：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetColorAndIndex，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b1a8](0x3b1a8.c) | `DirectFB::IGraphicsState_Real::SetSrcBlend` | 实现 SetSrcBlend：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSrcBlend，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b1c8](0x3b1c8.c) | `DirectFB::IGraphicsState_Real::SetDstBlend` | 实现 SetDstBlend：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetDstBlend，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b1e8](0x3b1e8.c) | `DirectFB::IGraphicsState_Real::SetSrcColorKey` | 实现 SetSrcColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSrcColorKey，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b208](0x3b208.c) | `DirectFB::IGraphicsState_Real::SetDstColorKey` | 实现 SetDstColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetDstColorKey，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b228](0x3b228.c) | `DirectFB::IGraphicsState_Real::SetSourceMaskVals` | 实现 SetSourceMaskVals：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSourceMaskVals，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b26c](0x3b26c.c) | `DirectFB::IGraphicsState_Real::SetColorKey` | 实现 SetColorKey：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetColorKey，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b2b0](0x3b2b0.c) | `DirectFB::IGraphicsState_Real::SetRenderOptions` | 实现 SetRenderOptions：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetRenderOptions，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b2d0](0x3b2d0.c) | `DirectFB::IGraphicsState_Real::SetFrom` | 实现 SetFrom：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetFrom，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b308](0x3b308.c) | `DirectFB::IGraphicsState_Real::SetTo` | 实现 SetTo：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetTo，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b33c](0x3b33c.c) | `DirectFB::IGraphicsState_Real::SetDestination` | 实现 SetDestination：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetDestination、dfb\_state\_set\_destination，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b35c](0x3b35c.c) | `DirectFB::IGraphicsState_Real::SetSource` | 实现 SetSource：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSource、dfb\_state\_set\_source，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b36c](0x3b36c.c) | `DirectFB::IGraphicsState_Real::SetSourceMask` | 实现 SetSourceMask：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSourceMask、dfb\_state\_set\_source\_mask，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b37c](0x3b37c.c) | `DirectFB::IGraphicsState_Real::SetIndexTranslation` | 实现 SetIndexTranslation：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetIndexTranslation、dfb\_state\_set\_index\_translation，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b38c](0x3b38c.c) | `DirectFB::IGraphicsState_Real::SetMatrix` | 实现 SetMatrix：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetMatrix、dfb\_state\_set\_matrix，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b39c](0x3b39c.c) | `DirectFB::IGraphicsState_Real::SetSource2` | 实现 SetSource2：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSource2、dfb\_state\_set\_source2，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b3ac](0x3b3ac.c) | `DirectFB::IGraphicsState_Real::ReleaseSource` | 实现 ReleaseSource：清理、释放相关资源或注销对象；调用 DirectFB::IGraphicsState\_Real::ReleaseSource、dfb\_state\_set\_source、dfb\_state\_set\_source\_mask、dfb\_state\_set\_source2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b3d4](0x3b3d4.c) | `DirectFB::IGraphicsState_Real::SetSrcConvolution` | 实现 SetSrcConvolution：设置、写入或发送数据；调用 DirectFB::IGraphicsState\_Real::SetSrcConvolution、dfb\_state\_set\_src\_convolution，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b3e4](0x3b3e4.c) | `DirectFB::IGraphicsState_Real::DrawRectangles` | 实现 DrawRectangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::DrawRectangles、dfb\_gfxcard\_drawrectangle、direct\_messages\_unimplemented，使用字符串 "DrawRectangles"，并访问全局量 DAT\_000bf540，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b470](0x3b470.c) | `FUN_0003b470` | 内部函数：作为内部辅助例程执行数据处理；调用 Core\_PushIdentity、dfb\_surface\_unlock\_buffer、Core\_PopIdentity，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b4f0](0x3b4f0.c) | `FUN_0003b4f0` | 内部函数：作为内部辅助例程执行数据处理；调用 Core\_PushIdentity、dfb\_surface\_unlock\_buffer、dfb\_surface\_lock\_buffer、Core\_PopIdentity、FUN\_0003b470，操作全局量 LAB\_0003b54c、LAB\_0003b56e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b650](0x3b650.c) | `FUN_0003b650` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_gfxcard\_unlock、FUN\_0003b470，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b6b0](0x3b6b0.c) | `FUN_0003b6b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b650、FUN\_0003b470，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b6e0](0x3b6e0.c) | `FUN_0003b6e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b6b0，操作全局量 DAT\_000c0bf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b6f8](0x3b6f8.c) | `FUN_0003b6f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b6b0、dfb\_core\_world、fusion\_dispatch\_cleanup\_add、FUN\_0003b470、dfb\_gfxcard\_lock，操作全局量 DAT\_000c0bf8、DAT\_000c0bfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b908](0x3b908.c) | `DirectFB::IGraphicsState_Real::DrawLines` | 实现 DrawLines：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::DrawLines、dfb\_gfxcard\_drawlines、FUN\_0003b6f8、dfb\_clip\_line、gDrawLine，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b9f4](0x3b9f4.c) | `DirectFB::IGraphicsState_Real::FillRectangles` | 实现 FillRectangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::FillRectangles、dfb\_gfxcard\_fillrectangles、FUN\_0003b6f8、dfb\_clip\_rectangle、gFillRectangle，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bae0](0x3bae0.c) | `DirectFB::IGraphicsState_Real::FillTriangles` | 实现 FillTriangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::FillTriangles、dfb\_gfxcard\_filltriangles、direct\_messages\_unimplemented，使用字符串 "FillTriangles"，并访问全局量 DAT\_000bf541，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bb60](0x3bb60.c) | `DirectFB::IGraphicsState_Real::FillTrapezoids` | 实现 FillTrapezoids：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::FillTrapezoids、dfb\_gfxcard\_filltrapezoids、direct\_messages\_unimplemented，使用字符串 "FillTrapezoids"，并访问全局量 DAT\_000bf542，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bbe0](0x3bbe0.c) | `DirectFB::IGraphicsState_Real::FillSpans` | 实现 FillSpans：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::FillSpans、dfb\_gfxcard\_fillspans、direct\_messages\_unimplemented，使用字符串 "FillSpans"，并访问全局量 DAT\_000bf543，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bc60](0x3bc60.c) | `DirectFB::IGraphicsState_Real::Blit` | 实现 Blit：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::Blit、dfb\_gfxcard\_batchblit、FUN\_0003b6f8、dfb\_clip\_blit\_flipped\_rotated、gBlit，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3be5c](0x3be5c.c) | `DirectFB::IGraphicsState_Real::Blit2` | 实现 Blit2：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::Blit2、dfb\_gfxcard\_batchblit2、direct\_messages\_unimplemented，使用字符串 "Blit2"，并访问全局量 DAT\_000bf544，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bf04](0x3bf04.c) | `DirectFB::IGraphicsState_Real::StretchBlit` | 实现 StretchBlit：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::StretchBlit、dfb\_gfxcard\_batchstretchblit、FUN\_0003b6f8、gStretchBlit、direct\_messages\_once，使用字符串 "StretchBlit"，并访问全局量 DAT\_000bf545，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c110](0x3c110.c) | `DirectFB::IGraphicsState_Real::TileBlit` | 实现 TileBlit：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::TileBlit、dfb\_gfxcard\_tileblit、direct\_messages\_unimplemented，使用字符串 "TileBlit"，并访问全局量 DAT\_000bf546，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c1e4](0x3c1e4.c) | `DirectFB::IGraphicsState_Real::TextureTriangles` | 实现 TextureTriangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState\_Real::TextureTriangles、dfb\_gfxcard\_texture\_triangles、direct\_messages\_unimplemented，使用字符串 "TextureTriangles"，并访问全局量 DAT\_000bf547，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c27c](0x3c27c.c) | `DirectFB::IGraphicsState_Real::Flush` | 实现 Flush：复制、移动或整理数据；调用 DirectFB::IGraphicsState\_Real::Flush、dfb\_gfxcard\_flush、FUN\_0003b6b0，操作全局量 DAT\_000c0bf8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c2c0](0x3c2c0.c) | `CoreGraphicsStateClient_Init` | 实现 CoreGraphicsStateClient\_Init：初始化、分配或创建对象并建立所需关联；调用 CoreDFB\_CreateState、direct\_mutex\_lock、operator\_new、std::\_\_detail::\_List\_node\_base::\_M\_hook、direct\_mutex\_unlock，操作全局量 DAT\_000c0c00、DAT\_000c0c20，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c30c](0x3c30c.c) | `CoreGraphicsStateClient_Deinit` | 实现 CoreGraphicsStateClient\_Deinit：清理、释放相关资源或注销对象；调用 fusion\_ref\_down、direct\_mutex\_lock、std::\_\_detail::\_List\_node\_base::\_M\_unhook、operator\_delete、direct\_mutex\_unlock，操作全局量 DAT\_000c0c00、DAT\_000c0c18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c37c](0x3c37c.c) | `CoreGraphicsStateClient_Flush` | 从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x338e0 尾跳到 CoreGraphicsState\_Flush，本件目标 0x3aa7c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3c384](0x3c384.c) | `CoreGraphicsStateClient_FlushAll` | 实现 CoreGraphicsStateClient\_FlushAll：复制、移动或整理数据；调用 direct\_mutex\_lock、CoreGraphicsStateClient\_Flush、direct\_mutex\_unlock，操作全局量 DAT\_000c0c00、DAT\_000c0c18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c3bc](0x3c3bc.c) | `CoreGraphicsStateClient_FlushAllDst` | 实现 CoreGraphicsStateClient\_FlushAllDst：复制、移动或整理数据；调用 direct\_mutex\_lock、CoreGraphicsStateClient\_Flush、direct\_mutex\_unlock，操作全局量 DAT\_000c0c00、DAT\_000c0c18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c408](0x3c408.c) | `CoreGraphicsStateClient_ReleaseSource` | 从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x300c4 尾跳到 CoreGraphicsState\_ReleaseSource，本件目标 0x3aad8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3c410](0x3c410.c) | `CoreGraphicsStateClient_SetColorAndIndex` | 从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x3220c 尾跳到 CoreGraphicsState\_SetColorAndIndex，本件目标 0x3a0b8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3c418](0x3c418.c) | `CoreGraphicsStateClient_SetState` | 实现 CoreGraphicsStateClient\_SetState：设置、写入或发送数据；调用 CoreGraphicsState\_SetDrawingFlags、CoreGraphicsState\_SetBlittingFlags、CoreGraphicsState\_SetClip、CoreGraphicsState\_SetColor、CoreGraphicsState\_SetSrcBlend，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_… | 已确认（静态）、重点复核 | — |
| [0x3c5d4](0x3c5d4.c) | `CoreGraphicsStateClient_Update` | 实现 CoreGraphicsStateClient\_Update：设置、写入或发送数据；调用 CoreGraphicsStateClient\_SetState，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c694](0x3c694.c) | `CoreGraphicsStateClient_DrawRectangles` | 实现 CoreGraphicsStateClient\_DrawRectangles：处理相关业务逻辑；调用 dfb\_core\_is\_master、CoreGraphicsStateClient\_Update、DirectFB::IGraphicsState\_Real::DrawRectangles、DirectFB::IGraphicsState\_Requestor::DrawRectangles、dfb\_gfxcard\_drawrectangle，操作全局量 PTR\_SetDrawingFlags\_000b… | 已确认（静态）、重点复核 | — |
| [0x3c6fc](0x3c6fc.c) | `CoreGraphicsStateClient_DrawLines` | 实现 CoreGraphicsStateClient\_DrawLines：处理相关业务逻辑；调用 dfb\_core\_is\_master、dfb\_gfxcard\_drawlines、CoreGraphicsStateClient\_Update、DirectFB::IGraphicsState\_Real::DrawLines、DirectFB::IGraphicsState\_Requestor::DrawLines，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawing… | 已确认（静态）、重点复核 | — |
| [0x3c758](0x3c758.c) | `CoreGraphicsStateClient_FillRectangles` | 实现 CoreGraphicsStateClient\_FillRectangles：处理相关业务逻辑；调用 dfb\_core\_is\_master、dfb\_gfxcard\_fillrectangles、CoreGraphicsStateClient\_Update、DirectFB::IGraphicsState\_Real::FillRectangles、DirectFB::IGraphicsState\_Requestor::FillRectangles，操作全局量 PTR\_SetDrawingFlags\_000… | 已确认（静态）、重点复核 | — |
| [0x3c7b4](0x3c7b4.c) | `CoreGraphicsStateClient_FillTriangles` | 实现 CoreGraphicsStateClient\_FillTriangles：处理相关业务逻辑；调用 dfb\_core\_is\_master、dfb\_gfxcard\_filltriangles、CoreGraphicsStateClient\_Update、DirectFB::IGraphicsState\_Real::FillTriangles、DirectFB::IGraphicsState\_Requestor::FillTriangles，操作全局量 PTR\_SetDrawingFlags\_000bd78… | 已确认（静态）、重点复核 | — |
| [0x3c810](0x3c810.c) | `CoreGraphicsStateClient_FillTrapezoids` | 实现 CoreGraphicsStateClient\_FillTrapezoids：处理相关业务逻辑；调用 dfb\_core\_is\_master、dfb\_gfxcard\_filltrapezoids、CoreGraphicsStateClient\_Update、DirectFB::IGraphicsState\_Real::FillTrapezoids、DirectFB::IGraphicsState\_Requestor::FillTrapezoids，操作全局量 PTR\_SetDrawingFlags\_000… | 已确认（静态）、重点复核 | — |
| [0x3c86c](0x3c86c.c) | `CoreGraphicsStateClient_FillSpans` | 实现 CoreGraphicsStateClient\_FillSpans：处理相关业务逻辑；调用 dfb\_core\_is\_master、dfb\_gfxcard\_fillspans、CoreGraphicsStateClient\_Update、DirectFB::IGraphicsState\_Real::FillSpans、DirectFB::IGraphicsState\_Requestor::FillSpans，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawing… | 已确认（静态）、重点复核 | — |
| [0x3c8d4](0x3c8d4.c) | `CoreGraphicsStateClient_Blit` | 实现 CoreGraphicsStateClient\_Blit：处理相关业务逻辑；调用 dfb\_core\_is\_master、dfb\_gfxcard\_batchblit、CoreGraphicsStateClient\_Update、CoreGraphicsState\_Blit，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c974](0x3c974.c) | `CoreGraphicsStateClient_Blit2` | 实现 CoreGraphicsStateClient\_Blit2：处理相关业务逻辑；调用 dfb\_core\_is\_master、dfb\_gfxcard\_batchblit2、CoreGraphicsStateClient\_Update、DirectFB::IGraphicsState\_Real::Blit2、DirectFB::IGraphicsState\_Requestor::Blit2，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlags\_000bd… | 已确认（静态）、重点复核 | — |
| [0x3c9f4](0x3c9f4.c) | `CoreGraphicsStateClient_StretchBlit` | 实现 CoreGraphicsStateClient\_StretchBlit：处理相关业务逻辑；调用 dfb\_core\_is\_master、dfb\_gfxcard\_batchstretchblit、dfb\_gfxcard\_batchblit、CoreGraphicsStateClient\_Update、CoreGraphicsState\_Blit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cae4](0x3cae4.c) | `CoreGraphicsStateClient_TileBlit` | 实现 CoreGraphicsStateClient\_TileBlit：处理相关业务逻辑；调用 dfb\_core\_is\_master、CoreGraphicsStateClient\_Update、DirectFB::IGraphicsState\_Real::TileBlit、DirectFB::IGraphicsState\_Requestor::TileBlit、dfb\_gfxcard\_tileblit，操作全局量 PTR\_SetDrawingFlags\_000bd780、PTR\_SetDrawingFlag… | 已确认（静态）、重点复核 | — |
| [0x3cb80](0x3cb80.c) | `CoreGraphicsStateClient_TextureTriangles` | 实现 CoreGraphicsStateClient\_TextureTriangles：处理相关业务逻辑；调用 dfb\_core\_is\_master、dfb\_gfxcard\_texture\_triangles、CoreGraphicsStateClient\_Update、DirectFB::IGraphicsState\_Real::TextureTriangles、DirectFB::IGraphicsState\_Requestor::TextureTriangles，操作全局量 PTR\_SetDrawing… | 已确认（静态）、重点复核 | — |
| [0x3cbe8](0x3cbe8.c) | `DirectFB::ClientList::~ClientList` | 析构 ClientList 对象。 | 已注释 | — |
| [0x3cc0c](0x3cc0c.c) | `DirectFB::IInputDevice_Requestor::SetKeymapEntry` | 实现 SetKeymapEntry：设置、写入或发送数据；调用 DirectFB::IInputDevice\_Requestor::SetKeymapEntry、CoreInputDevice\_Call、direct\_messages\_derror，使用字符串 "%s: CoreInputDevice\_Call( CoreInputDevice\_Set…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cc94](0x3cc94.c) | `DirectFB::IInputDevice_Requestor::ReloadKeymap` | 实现 ReloadKeymap：处理相关业务逻辑；调用 DirectFB::IInputDevice\_Requestor::ReloadKeymap、CoreInputDevice\_Call、direct\_messages\_derror，使用字符串 "%s: CoreInputDevice\_Call( CoreInputDevice\_Rel…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ccf8](0x3ccf8.c) | `DirectFB::IInputDevice_Requestor::SetConfiguration` | 实现 SetConfiguration：设置、写入或发送数据；调用 DirectFB::IInputDevice\_Requestor::SetConfiguration、CoreInputDevice\_Call、direct\_messages\_derror，使用字符串 "%s: CoreInputDevice\_Call( CoreInputDevice\_Set…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cd68](0x3cd68.c) | `CoreInputDevice_SetKeymapEntry` | 实现 CoreInputDevice\_SetKeymapEntry：设置、写入或发送数据；调用 DirectFB::IInputDevice\_Real::SetKeymapEntry、DirectFB::IInputDevice\_Requestor::SetKeymapEntry，操作全局量 PTR\_SetKeymapEntry\_000bd854、PTR\_SetKeymapEntry\_000bd834，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cdc4](0x3cdc4.c) | `CoreInputDevice_ReloadKeymap` | 实现 CoreInputDevice\_ReloadKeymap：处理相关业务逻辑；调用 DirectFB::IInputDevice\_Real::ReloadKeymap、DirectFB::IInputDevice\_Requestor::ReloadKeymap，操作全局量 PTR\_SetKeymapEntry\_000bd854、PTR\_SetKeymapEntry\_000bd834，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ce20](0x3ce20.c) | `CoreInputDevice_SetConfiguration` | 实现 CoreInputDevice\_SetConfiguration：设置、写入或发送数据；调用 DirectFB::IInputDevice\_Real::SetConfiguration、DirectFB::IInputDevice\_Requestor::SetConfiguration，操作全局量 PTR\_SetKeymapEntry\_000bd854、PTR\_SetKeymapEntry\_000bd834，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ce7c](0x3ce7c.c) | `CoreInputDevice_Init_Dispatch` | 实现 CoreInputDevice\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x3cf35。 | 已确认（静态）、重点复核 | — |
| [0x3ce90](0x3ce90.c) | `CoreInputDevice_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x3ce94](0x3ce94.c) | `DirectFB::CoreInputDeviceDispatch__Dispatch` | 实现 CoreInputDeviceDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreInputDeviceDispatch\_\_Dispatch、Core\_PushIdentity、IInputDevice\_Real::ReloadKeymap、IInputDevice\_Real::SetConfiguration、Core\_PopIdentity，操作全局量 PTR\_SetKeymapEntry\_000bd854，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cf34](0x3cf34.c) | `FUN_0003cf34` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreInputDeviceDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x3cf5c](0x3cf5c.c) | `DirectFB::IInputDevice_Real::SetKeymapEntry` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31a58 尾跳到 dfb\_input\_device\_set\_keymap\_entry，本件目标 0x5047c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3cf64](0x3cf64.c) | `DirectFB::IInputDevice_Real::ReloadKeymap` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x332b0 尾跳到 dfb\_input\_device\_reload\_keymap，本件目标 0x504c0。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3cf6c](0x3cf6c.c) | `DirectFB::IInputDevice_Real::SetConfiguration` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30ab0 尾跳到 dfb\_input\_device\_set\_configuration，本件目标 0x50588。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3cf74](0x3cf74.c) | `DirectFB::ILayer_Requestor::ActivateContext` | 实现 ActivateContext：处理相关业务逻辑；调用 DirectFB::ILayer\_Requestor::ActivateContext、fusion\_call\_execute3、direct\_messages\_derror、CoreLayer\_Call，使用字符串 "%s: CoreLayer\_Call( CoreLayer\_ActivateContext…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cfec](0x3cfec.c) | `DirectFB::ILayer_Requestor::GetCurrentOutputField` | 实现 GetCurrentOutputField：查询、读取或获取所需数据；调用 DirectFB::ILayer\_Requestor::GetCurrentOutputField、fusion\_call\_execute3、direct\_messages\_derror、CoreLayer\_Call，使用字符串 "%s: CoreLayer\_Call( CoreLayer\_GetCurrentOutpu…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d06c](0x3d06c.c) | `DirectFB::ILayer_Requestor::SetLevel` | 实现 SetLevel：设置、写入或发送数据；调用 DirectFB::ILayer\_Requestor::SetLevel、fusion\_call\_execute3、direct\_messages\_derror、CoreLayer\_Call，使用字符串 "%s: CoreLayer\_Call( CoreLayer\_SetLevel ) fail…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d0e4](0x3d0e4.c) | `DirectFB::ILayer_Requestor::WaitVSync` | 实现 WaitVSync：执行同步、等待或加解锁操作；调用 DirectFB::ILayer\_Requestor::WaitVSync、fusion\_call\_execute3、direct\_messages\_derror、CoreLayer\_Call，使用字符串 "%s: CoreLayer\_Call( CoreLayer\_WaitVSync ) fai…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d15c](0x3d15c.c) | `DirectFB::ILayer_Requestor::CreateContext` | 实现 CreateContext：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ILayer\_Requestor::CreateContext、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreLayer\_Call，使用字符串 "%s: Catching context by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d220](0x3d220.c) | `DirectFB::ILayer_Requestor::GetPrimaryContext` | 实现 GetPrimaryContext：查询、读取或获取所需数据；调用 DirectFB::ILayer\_Requestor::GetPrimaryContext、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreLayer\_Call，使用字符串 "%s: Catching context by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d2e8](0x3d2e8.c) | `CoreLayer_CreateContext` | 实现 CoreLayer\_CreateContext：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ILayer\_Real::CreateContext、DirectFB::ILayer\_Requestor::CreateContext，操作全局量 PTR\_CreateContext\_000bd8b8、PTR\_CreateContext\_000bd88c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d344](0x3d344.c) | `CoreLayer_GetPrimaryContext` | 实现 CoreLayer\_GetPrimaryContext：查询、读取或获取所需数据；调用 DirectFB::ILayer\_Real::GetPrimaryContext、DirectFB::ILayer\_Requestor::GetPrimaryContext，操作全局量 PTR\_CreateContext\_000bd8b8、PTR\_CreateContext\_000bd88c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d3a0](0x3d3a0.c) | `CoreLayer_ActivateContext` | 实现 CoreLayer\_ActivateContext：处理相关业务逻辑；调用 DirectFB::ILayer\_Real::ActivateContext、DirectFB::ILayer\_Requestor::ActivateContext，操作全局量 PTR\_CreateContext\_000bd8b8、PTR\_CreateContext\_000bd88c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d3fc](0x3d3fc.c) | `CoreLayer_GetCurrentOutputField` | 实现 CoreLayer\_GetCurrentOutputField：查询、读取或获取所需数据；调用 DirectFB::ILayer\_Real::GetCurrentOutputField、DirectFB::ILayer\_Requestor::GetCurrentOutputField，操作全局量 PTR\_CreateContext\_000bd8b8、PTR\_CreateContext\_000bd88c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d458](0x3d458.c) | `CoreLayer_SetLevel` | 实现 CoreLayer\_SetLevel：设置、写入或发送数据；调用 DirectFB::ILayer\_Real::SetLevel、DirectFB::ILayer\_Requestor::SetLevel，操作全局量 PTR\_CreateContext\_000bd8b8、PTR\_CreateContext\_000bd88c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d4b4](0x3d4b4.c) | `CoreLayer_WaitVSync` | 实现 CoreLayer\_WaitVSync：执行同步、等待或加解锁操作；调用 DirectFB::ILayer\_Real::WaitVSync、DirectFB::ILayer\_Requestor::WaitVSync，操作全局量 PTR\_CreateContext\_000bd8b8、PTR\_CreateContext\_000bd88c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d510](0x3d510.c) | `CoreLayer_Init_Dispatch` | 实现 CoreLayer\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x3d6d9。 | 已确认（静态）、重点复核 | — |
| [0x3d524](0x3d524.c) | `CoreLayer_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x3d528](0x3d528.c) | `DirectFB::CoreLayerDispatch__Dispatch` | 实现 CoreLayerDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreLayerDispatch\_\_Dispatch、Core\_PushIdentity、ILayer\_Real::CreateContext、ILayer\_Real::GetPrimaryContext、fusion\_reactor\_add\_permissions，使用字符串 "%s: Looking up context by ID %u failed! "，并访问全局量 PTR\_Crea… | 已确认（静态）、重点复核 | — |
| [0x3d6d8](0x3d6d8.c) | `FUN_0003d6d8` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreLayerDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x3d700](0x3d700.c) | `DirectFB::ILayer_Real::CreateContext` | 将调用转交给 dfb\_layer\_create\_context。 | 已注释 | — |
| [0x3d70c](0x3d70c.c) | `DirectFB::ILayer_Real::GetPrimaryContext` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x32680 尾跳到 dfb\_layer\_get\_primary\_context，本件目标 0x52a90。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3d714](0x3d714.c) | `DirectFB::ILayer_Real::ActivateContext` | 将调用转交给 dfb\_layer\_activate\_context。 | 已注释 | — |
| [0x3d71c](0x3d71c.c) | `DirectFB::ILayer_Real::GetCurrentOutputField` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x334e8 尾跳到 dfb\_layer\_get\_current\_output\_field，本件目标 0x52c80。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3d724](0x3d724.c) | `DirectFB::ILayer_Real::SetLevel` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x310c0 尾跳到 dfb\_layer\_set\_level，本件目标 0x52cc0。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3d72c](0x3d72c.c) | `DirectFB::ILayer_Real::WaitVSync` | 将调用转交给 dfb\_layer\_wait\_vsync。 | 已注释 | — |
| [0x3d734](0x3d734.c) | `DirectFB::ILayerContext_Requestor::TestConfiguration` | 实现 TestConfiguration：检查条件或比较数据并返回判断结果；调用 DirectFB::ILayerContext\_Requestor::TestConfiguration、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_T…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d7e0](0x3d7e0.c) | `DirectFB::ILayerContext_Requestor::SetConfiguration` | 实现 SetConfiguration：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetConfiguration、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d87c](0x3d87c.c) | `DirectFB::ILayerContext_Requestor::SetSrcColorKey` | 实现 SetSrcColorKey：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetSrcColorKey、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d8f4](0x3d8f4.c) | `DirectFB::ILayerContext_Requestor::SetDstColorKey` | 实现 SetDstColorKey：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetDstColorKey、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d970](0x3d970.c) | `DirectFB::ILayerContext_Requestor::SetSourceRectangle` | 实现 SetSourceRectangle：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetSourceRectangle、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d9f4](0x3d9f4.c) | `DirectFB::ILayerContext_Requestor::SetScreenLocation` | 实现 SetScreenLocation：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetScreenLocation、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3da78](0x3da78.c) | `DirectFB::ILayerContext_Requestor::SetScreenRectangle` | 实现 SetScreenRectangle：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetScreenRectangle、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dafc](0x3dafc.c) | `DirectFB::ILayerContext_Requestor::SetScreenPosition` | 实现 SetScreenPosition：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetScreenPosition、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db7c](0x3db7c.c) | `DirectFB::ILayerContext_Requestor::SetOpacity` | 实现 SetOpacity：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetOpacity、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3dbf4](0x3dbf4.c) | `DirectFB::ILayerContext_Requestor::SetRotation` | 实现 SetRotation：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetRotation、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3dc6c](0x3dc6c.c) | `DirectFB::ILayerContext_Requestor::SetColorAdjustment` | 实现 SetColorAdjustment：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetColorAdjustment、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dcec](0x3dcec.c) | `DirectFB::ILayerContext_Requestor::SetStereoDepth` | 实现 SetStereoDepth：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetStereoDepth、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3dd68](0x3dd68.c) | `DirectFB::ILayerContext_Requestor::SetFieldParity` | 实现 SetFieldParity：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Requestor::SetFieldParity、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: CoreLayerContext\_Call( CoreLayerContext\_S…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3dde0](0x3dde0.c) | `DirectFB::ILayerContext_Requestor::GetPrimaryRegion` | 实现 GetPrimaryRegion：查询、读取或获取所需数据；调用 DirectFB::ILayerContext\_Requestor::GetPrimaryRegion、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: Catching region by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dea8](0x3dea8.c) | `DirectFB::ILayerContext_Requestor::CreateWindow` | 实现 CreateWindow：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ILayerContext\_Requestor::CreateWindow、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: Catching window by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3df8c](0x3df8c.c) | `DirectFB::ILayerContext_Requestor::FindWindow` | 实现 FindWindow：查询、读取或获取所需数据；调用 DirectFB::ILayerContext\_Requestor::FindWindow、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: Catching window by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e054](0x3e054.c) | `DirectFB::ILayerContext_Requestor::FindWindowByResourceID` | 实现 FindWindowByResourceID：查询、读取或获取所需数据；调用 DirectFB::ILayerContext\_Requestor::FindWindowByResourceID、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreLayerContext\_Call，使用字符串 "%s: Catching window by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e110](0x3e110.c) | `DirectFB::ILayerContext_Requestor::SetClipRegions` | 实现 SetClipRegions：设置、写入或发送数据；调用 block、DirectFB::ILayerContext\_Requestor::SetClipRegions、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "SetClipRegions"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e214](0x3e214.c) | `CoreLayerContext_GetPrimaryRegion` | 实现 CoreLayerContext\_GetPrimaryRegion：查询、读取或获取所需数据；调用 DirectFB::ILayerContext\_Real::GetPrimaryRegion、DirectFB::ILayerContext\_Requestor::GetPrimaryRegion，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e270](0x3e270.c) | `CoreLayerContext_TestConfiguration` | 实现 CoreLayerContext\_TestConfiguration：检查条件或比较数据并返回判断结果；调用 DirectFB::ILayerContext\_Real::TestConfiguration、DirectFB::ILayerContext\_Requestor::TestConfiguration，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e2cc](0x3e2cc.c) | `CoreLayerContext_SetConfiguration` | 实现 CoreLayerContext\_SetConfiguration：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetConfiguration、DirectFB::ILayerContext\_Requestor::SetConfiguration，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e328](0x3e328.c) | `CoreLayerContext_SetSrcColorKey` | 实现 CoreLayerContext\_SetSrcColorKey：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetSrcColorKey、DirectFB::ILayerContext\_Requestor::SetSrcColorKey，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e384](0x3e384.c) | `CoreLayerContext_SetDstColorKey` | 实现 CoreLayerContext\_SetDstColorKey：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetDstColorKey、DirectFB::ILayerContext\_Requestor::SetDstColorKey，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e3e0](0x3e3e0.c) | `CoreLayerContext_SetSourceRectangle` | 实现 CoreLayerContext\_SetSourceRectangle：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetSourceRectangle、DirectFB::ILayerContext\_Requestor::SetSourceRectangle，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e43c](0x3e43c.c) | `CoreLayerContext_SetScreenLocation` | 实现 CoreLayerContext\_SetScreenLocation：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetScreenLocation、DirectFB::ILayerContext\_Requestor::SetScreenLocation，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e498](0x3e498.c) | `CoreLayerContext_SetScreenRectangle` | 实现 CoreLayerContext\_SetScreenRectangle：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetScreenRectangle、DirectFB::ILayerContext\_Requestor::SetScreenRectangle，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e4f4](0x3e4f4.c) | `CoreLayerContext_SetScreenPosition` | 实现 CoreLayerContext\_SetScreenPosition：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetScreenPosition、DirectFB::ILayerContext\_Requestor::SetScreenPosition，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e550](0x3e550.c) | `CoreLayerContext_SetOpacity` | 实现 CoreLayerContext\_SetOpacity：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetOpacity、DirectFB::ILayerContext\_Requestor::SetOpacity，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e5ac](0x3e5ac.c) | `CoreLayerContext_SetRotation` | 实现 CoreLayerContext\_SetRotation：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetRotation、DirectFB::ILayerContext\_Requestor::SetRotation，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e608](0x3e608.c) | `CoreLayerContext_SetColorAdjustment` | 实现 CoreLayerContext\_SetColorAdjustment：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetColorAdjustment、DirectFB::ILayerContext\_Requestor::SetColorAdjustment，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e664](0x3e664.c) | `CoreLayerContext_SetStereoDepth` | 实现 CoreLayerContext\_SetStereoDepth：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetStereoDepth、DirectFB::ILayerContext\_Requestor::SetStereoDepth，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e6c0](0x3e6c0.c) | `CoreLayerContext_SetFieldParity` | 实现 CoreLayerContext\_SetFieldParity：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetFieldParity、DirectFB::ILayerContext\_Requestor::SetFieldParity，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e71c](0x3e71c.c) | `CoreLayerContext_SetClipRegions` | 实现 CoreLayerContext\_SetClipRegions：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetClipRegions、DirectFB::ILayerContext\_Requestor::SetClipRegions，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e778](0x3e778.c) | `CoreLayerContext_CreateWindow` | 实现 CoreLayerContext\_CreateWindow：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ILayerContext\_Real::CreateWindow、DirectFB::ILayerContext\_Requestor::CreateWindow，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e7d4](0x3e7d4.c) | `CoreLayerContext_FindWindow` | 实现 CoreLayerContext\_FindWindow：查询、读取或获取所需数据；调用 DirectFB::ILayerContext\_Real::FindWindow、DirectFB::ILayerContext\_Requestor::FindWindow，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e830](0x3e830.c) | `CoreLayerContext_FindWindowByResourceID` | 实现 CoreLayerContext\_FindWindowByResourceID：查询、读取或获取所需数据；调用 DirectFB::ILayerContext\_Real::FindWindowByResourceID、DirectFB::ILayerContext\_Requestor::FindWindowByResourceID，操作全局量 PTR\_GetPrimaryRegion\_000bd958、PTR\_GetPrimaryRegion\_000bd8fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e894](0x3e894.c) | `CoreLayerContext_Init_Dispatch` | 实现 CoreLayerContext\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x3eadd。 | 已确认（静态）、重点复核 | — |
| [0x3e8a8](0x3e8a8.c) | `CoreLayerContext_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x3e8ac](0x3e8ac.c) | `DirectFB::CoreLayerContextDispatch__Dispatch` | 实现 CoreLayerContextDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreLayerContextDispatch\_\_Dispatch、Core\_PushIdentity、ILayerContext\_Real::GetPrimaryRegion、fusion\_reactor\_add\_permissions、fusion\_ref\_add\_permissions，操作全局量 PTR\_GetPrimaryRegion\_000bd958、LAB\_0003… | 已确认（静态）、重点复核 | — |
| [0x3eadc](0x3eadc.c) | `FUN_0003eadc` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreLayerContextDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x3eb20](0x3eb20.c) | `DirectFB::ILayerContext_Real::GetPrimaryRegion` | 将调用转交给 dfb\_layer\_context\_get\_primary\_region。 | 已注释 | — |
| [0x3eb28](0x3eb28.c) | `DirectFB::ILayerContext_Real::TestConfiguration` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30adc 尾跳到 dfb\_layer\_context\_test\_configuration，本件目标 0x5171c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3eb30](0x3eb30.c) | `DirectFB::ILayerContext_Real::SetConfiguration` | 将调用转交给 dfb\_layer\_context\_set\_configuration。 | 已注释 | — |
| [0x3eb38](0x3eb38.c) | `DirectFB::ILayerContext_Real::SetSrcColorKey` | 实现 SetSrcColorKey：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetSrcColorKey、dfb\_layer\_context\_set\_src\_colorkey，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3eb50](0x3eb50.c) | `DirectFB::ILayerContext_Real::SetDstColorKey` | 实现 SetDstColorKey：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetDstColorKey、dfb\_layer\_context\_set\_dst\_colorkey，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3eb68](0x3eb68.c) | `DirectFB::ILayerContext_Real::SetSourceRectangle` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x310f8 尾跳到 dfb\_layer\_context\_set\_sourcerectangle，本件目标 0x518b8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3eb70](0x3eb70.c) | `DirectFB::ILayerContext_Real::SetScreenLocation` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x33008 尾跳到 dfb\_layer\_context\_set\_screenlocation，本件目标 0x5198c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3eb78](0x3eb78.c) | `DirectFB::ILayerContext_Real::SetScreenRectangle` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x328f8 尾跳到 dfb\_layer\_context\_set\_screenrectangle，本件目标 0x51a00。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3eb80](0x3eb80.c) | `DirectFB::ILayerContext_Real::SetScreenPosition` | 实现 SetScreenPosition：设置、写入或发送数据；调用 DirectFB::ILayerContext\_Real::SetScreenPosition，操作全局量 LAB\_00030ee4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3eb8c](0x3eb8c.c) | `DirectFB::ILayerContext_Real::SetOpacity` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2ffb8 尾跳到 dfb\_layer\_context\_set\_opacity，本件目标 0x51ae4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3eb94](0x3eb94.c) | `DirectFB::ILayerContext_Real::SetRotation` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31470 尾跳到 dfb\_layer\_context\_set\_rotation，本件目标 0x51b4c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3eb9c](0x3eb9c.c) | `DirectFB::ILayerContext_Real::SetColorAdjustment` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30a90 尾跳到 dfb\_layer\_context\_set\_coloradjustment，本件目标 0x51240。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3eba4](0x3eba4.c) | `DirectFB::ILayerContext_Real::SetStereoDepth` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x335c0 尾跳到 dfb\_layer\_context\_set\_stereo\_depth，本件目标 0x512e8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3ebac](0x3ebac.c) | `DirectFB::ILayerContext_Real::SetFieldParity` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x3241c 尾跳到 dfb\_layer\_context\_set\_field\_parity，本件目标 0x51b90。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3ebb4](0x3ebb4.c) | `DirectFB::ILayerContext_Real::SetClipRegions` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30488 尾跳到 dfb\_layer\_context\_set\_clip\_regions，本件目标 0x51be0。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3ebbc](0x3ebbc.c) | `DirectFB::ILayerContext_Real::CreateWindow` | 实现 CreateWindow：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ILayerContext\_Real::CreateWindow、dfb\_core\_get\_window、Core\_GetIdentity、fusion\_ref\_down、dfb\_layer\_context\_create\_window，操作全局量 LAB\_0003ebce、LAB\_0003ec46，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ec58](0x3ec58.c) | `DirectFB::ILayerContext_Real::FindWindow` | 实现 FindWindow：查询、读取或获取所需数据；调用 DirectFB::ILayerContext\_Real::FindWindow、dfb\_layer\_context\_find\_window，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ec74](0x3ec74.c) | `DirectFB::ILayerContext_Real::FindWindowByResourceID` | 实现 FindWindowByResourceID：查询、读取或获取所需数据；调用 DirectFB::ILayerContext\_Real::FindWindowByResourceID、dfb\_layer\_context\_lock、dfb\_wm\_enum\_windows、dfb\_layer\_context\_unlock、fusion\_ref\_up，操作全局量 LAB\_0003eb04\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ecdc](0x3ecdc.c) | `DirectFB::ILayerRegion_Requestor::FlipUpdate` | 实现 FlipUpdate：设置、写入或发送数据；调用 DirectFB::ILayerRegion\_Requestor::FlipUpdate、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerRegion\_Call，使用字符串 "%s: CoreLayerRegion\_Call( CoreLayerRegion\_Fli…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ed78](0x3ed78.c) | `DirectFB::ILayerRegion_Requestor::FlipUpdateStereo` | 实现 FlipUpdateStereo：设置、写入或发送数据；调用 DirectFB::ILayerRegion\_Requestor::FlipUpdateStereo、fusion\_call\_execute3、direct\_messages\_derror、CoreLayerRegion\_Call，使用字符串 "%s: CoreLayerRegion\_Call( CoreLayerRegion\_Fli…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ee2c](0x3ee2c.c) | `DirectFB::ILayerRegion_Requestor::GetSurface` | 实现 GetSurface：查询、读取或获取所需数据；调用 DirectFB::ILayerRegion\_Requestor::GetSurface、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreLayerRegion\_Call，使用字符串 "%s: Catching surface by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3eef0](0x3eef0.c) | `CoreLayerRegion_GetSurface` | 实现 CoreLayerRegion\_GetSurface：查询、读取或获取所需数据；调用 DirectFB::ILayerRegion\_Real::GetSurface、DirectFB::ILayerRegion\_Requestor::GetSurface，操作全局量 PTR\_GetSurface\_000bd9ec、PTR\_GetSurface\_000bd9cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ef4c](0x3ef4c.c) | `CoreLayerRegion_FlipUpdate` | 实现 CoreLayerRegion\_FlipUpdate：设置、写入或发送数据；调用 DirectFB::ILayerRegion\_Real::FlipUpdate、DirectFB::ILayerRegion\_Requestor::FlipUpdate，操作全局量 PTR\_GetSurface\_000bd9ec、PTR\_GetSurface\_000bd9cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3efa8](0x3efa8.c) | `CoreLayerRegion_FlipUpdateStereo` | 实现 CoreLayerRegion\_FlipUpdateStereo：设置、写入或发送数据；调用 DirectFB::ILayerRegion\_Real::FlipUpdateStereo、DirectFB::ILayerRegion\_Requestor::FlipUpdateStereo，操作全局量 PTR\_GetSurface\_000bd9ec、PTR\_GetSurface\_000bd9cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f004](0x3f004.c) | `CoreLayerRegion_Init_Dispatch` | 实现 CoreLayerRegion\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x3f149。 | 已确认（静态）、重点复核 | — |
| [0x3f018](0x3f018.c) | `CoreLayerRegion_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x3f01c](0x3f01c.c) | `DirectFB::CoreLayerRegionDispatch__Dispatch` | 实现 CoreLayerRegionDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreLayerRegionDispatch\_\_Dispatch、Core\_PushIdentity、ILayerRegion\_Real::FlipUpdate、Core\_PopIdentity、ILayerRegion\_Real::FlipUpdateStereo，操作全局量 PTR\_GetSurface\_000bd9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f148](0x3f148.c) | `FUN_0003f148` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreLayerRegionDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x3f170](0x3f170.c) | `DirectFB::ILayerRegion_Real::GetSurface` | 将调用转交给 dfb\_layer\_region\_get\_surface。 | 已注释 | — |
| [0x3f178](0x3f178.c) | `DirectFB::ILayerRegion_Real::FlipUpdate` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31c08 尾跳到 dfb\_layer\_region\_flip\_update，本件目标 0x53a78。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3f180](0x3f180.c) | `DirectFB::ILayerRegion_Real::FlipUpdateStereo` | 将调用转交给 dfb\_layer\_region\_flip\_update\_stereo。 | 已注释 | — |
| [0x3f188](0x3f188.c) | `DirectFB::IPalette_Requestor::SetEntries` | 实现 SetEntries：设置、写入或发送数据；调用 block、DirectFB::IPalette\_Requestor::SetEntries、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "SetEntries"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f288](0x3f288.c) | `DirectFB::IPalette_Requestor::SetEntriesYUV` | 实现 SetEntriesYUV：设置、写入或发送数据；调用 block、DirectFB::IPalette\_Requestor::SetEntriesYUV、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "SetEntriesYUV"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f388](0x3f388.c) | `CorePalette_SetEntries` | 实现 CorePalette\_SetEntries：设置、写入或发送数据；调用 DirectFB::IPalette\_Real::SetEntries、DirectFB::IPalette\_Requestor::SetEntries，操作全局量 PTR\_SetEntries\_000bda40、PTR\_SetEntries\_000bda24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f3e4](0x3f3e4.c) | `CorePalette_SetEntriesYUV` | 实现 CorePalette\_SetEntriesYUV：设置、写入或发送数据；调用 DirectFB::IPalette\_Real::SetEntriesYUV、DirectFB::IPalette\_Requestor::SetEntriesYUV，操作全局量 PTR\_SetEntries\_000bda40、PTR\_SetEntries\_000bda24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f440](0x3f440.c) | `CorePalette_Init_Dispatch` | 实现 CorePalette\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x3f4d5。 | 已确认（静态）、重点复核 | — |
| [0x3f454](0x3f454.c) | `CorePalette_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x3f458](0x3f458.c) | `DirectFB::CorePaletteDispatch__Dispatch` | 实现 CorePaletteDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CorePaletteDispatch\_\_Dispatch、Core\_PushIdentity、IPalette\_Real::SetEntries、IPalette\_Real::SetEntriesYUV、Core\_PopIdentity，操作全局量 PTR\_SetEntries\_000bda40、LAB\_0003f4ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f4d4](0x3f4d4.c) | `FUN_0003f4d4` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CorePaletteDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x3f4fc](0x3f4fc.c) | `DirectFB::IPalette_Real::SetEntries` | 实现 SetEntries：设置、写入或发送数据；调用 DirectFB::IPalette\_Real::SetEntries、dfb\_palette\_update，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f608](0x3f608.c) | `DirectFB::IPalette_Real::SetEntriesYUV` | 实现 SetEntriesYUV：设置、写入或发送数据；调用 DirectFB::IPalette\_Real::SetEntriesYUV、dfb\_palette\_update，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f734](0x3f734.c) | `DirectFB::IScreen_Requestor::SetPowerMode` | 实现 SetPowerMode：设置、写入或发送数据；调用 DirectFB::IScreen\_Requestor::SetPowerMode、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_SetPowerMode …"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f7ac](0x3f7ac.c) | `DirectFB::IScreen_Requestor::WaitVSync` | 实现 WaitVSync：执行同步、等待或加解锁操作；调用 DirectFB::IScreen\_Requestor::WaitVSync、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_WaitVSync ) f…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f824](0x3f824.c) | `DirectFB::IScreen_Requestor::GetVSyncCount` | 实现 GetVSyncCount：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Requestor::GetVSyncCount、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_GetVSyncCount…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f8ac](0x3f8ac.c) | `DirectFB::IScreen_Requestor::TestMixerConfig` | 实现 TestMixerConfig：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Requestor::TestMixerConfig、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_TestMixerConf…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f958](0x3f958.c) | `DirectFB::IScreen_Requestor::SetMixerConfig` | 实现 SetMixerConfig：设置、写入或发送数据；调用 DirectFB::IScreen\_Requestor::SetMixerConfig、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_SetMixerConfi…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f9f4](0x3f9f4.c) | `DirectFB::IScreen_Requestor::TestEncoderConfig` | 实现 TestEncoderConfig：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Requestor::TestEncoderConfig、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_TestEncoderCo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3faa4](0x3faa4.c) | `DirectFB::IScreen_Requestor::SetEncoderConfig` | 实现 SetEncoderConfig：设置、写入或发送数据；调用 DirectFB::IScreen\_Requestor::SetEncoderConfig、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_SetEncoderCon…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fb50](0x3fb50.c) | `DirectFB::IScreen_Requestor::TestOutputConfig` | 实现 TestOutputConfig：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Requestor::TestOutputConfig、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_TestOutputCon…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fbfc](0x3fbfc.c) | `DirectFB::IScreen_Requestor::SetOutputConfig` | 实现 SetOutputConfig：设置、写入或发送数据；调用 DirectFB::IScreen\_Requestor::SetOutputConfig、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_SetOutputConf…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fc94](0x3fc94.c) | `DirectFB::IScreen_Requestor::GetScreenSize` | 实现 GetScreenSize：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Requestor::GetScreenSize、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_GetScreenSize…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fd1c](0x3fd1c.c) | `DirectFB::IScreen_Requestor::GetLayerDimension` | 实现 GetLayerDimension：查询、读取或获取所需数据；调用 DirectFB::IScreen\_Requestor::GetLayerDimension、dfb\_layer\_id、fusion\_call\_execute3、direct\_messages\_derror、CoreScreen\_Call，使用字符串 "%s: CoreScreen\_Call( CoreScreen\_GetLayerDimen…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fdb0](0x3fdb0.c) | `CoreScreen_SetPowerMode` | 实现 CoreScreen\_SetPowerMode：设置、写入或发送数据；调用 DirectFB::IScreen\_Real::SetPowerMode、DirectFB::IScreen\_Requestor::SetPowerMode，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fe0c](0x3fe0c.c) | `CoreScreen_WaitVSync` | 实现 CoreScreen\_WaitVSync：执行同步、等待或加解锁操作；调用 DirectFB::IScreen\_Real::WaitVSync、DirectFB::IScreen\_Requestor::WaitVSync，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fe68](0x3fe68.c) | `CoreScreen_GetVSyncCount` | 实现 CoreScreen\_GetVSyncCount：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Real::GetVSyncCount、DirectFB::IScreen\_Requestor::GetVSyncCount，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fec4](0x3fec4.c) | `CoreScreen_TestMixerConfig` | 实现 CoreScreen\_TestMixerConfig：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Real::TestMixerConfig、DirectFB::IScreen\_Requestor::TestMixerConfig，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ff20](0x3ff20.c) | `CoreScreen_SetMixerConfig` | 实现 CoreScreen\_SetMixerConfig：设置、写入或发送数据；调用 DirectFB::IScreen\_Real::SetMixerConfig、DirectFB::IScreen\_Requestor::SetMixerConfig，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ff7c](0x3ff7c.c) | `CoreScreen_TestEncoderConfig` | 实现 CoreScreen\_TestEncoderConfig：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Real::TestEncoderConfig、DirectFB::IScreen\_Requestor::TestEncoderConfig，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ffd8](0x3ffd8.c) | `CoreScreen_SetEncoderConfig` | 实现 CoreScreen\_SetEncoderConfig：设置、写入或发送数据；调用 DirectFB::IScreen\_Real::SetEncoderConfig、DirectFB::IScreen\_Requestor::SetEncoderConfig，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40034](0x40034.c) | `CoreScreen_TestOutputConfig` | 实现 CoreScreen\_TestOutputConfig：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Real::TestOutputConfig、DirectFB::IScreen\_Requestor::TestOutputConfig，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40090](0x40090.c) | `CoreScreen_SetOutputConfig` | 实现 CoreScreen\_SetOutputConfig：设置、写入或发送数据；调用 DirectFB::IScreen\_Real::SetOutputConfig、DirectFB::IScreen\_Requestor::SetOutputConfig，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x400ec](0x400ec.c) | `CoreScreen_GetScreenSize` | 实现 CoreScreen\_GetScreenSize：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Real::GetScreenSize、DirectFB::IScreen\_Requestor::GetScreenSize，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40148](0x40148.c) | `CoreScreen_GetLayerDimension` | 实现 CoreScreen\_GetLayerDimension：查询、读取或获取所需数据；调用 DirectFB::IScreen\_Real::GetLayerDimension、DirectFB::IScreen\_Requestor::GetLayerDimension，操作全局量 PTR\_SetPowerMode\_000bdab4、PTR\_SetPowerMode\_000bda74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x401a4](0x401a4.c) | `CoreScreen_Init_Dispatch` | 实现 CoreScreen\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x4038d。 | 已确认（静态）、重点复核 | — |
| [0x401b8](0x401b8.c) | `CoreScreen_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x401bc](0x401bc.c) | `DirectFB::CoreScreenDispatch__Dispatch` | 实现 CoreScreenDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreScreenDispatch\_\_Dispatch、Core\_PushIdentity、IScreen\_Real::SetPowerMode、IScreen\_Real::WaitVSync、IScreen\_Real::GetVSyncCount，使用字符串 "%s: Looking up layer by ID %u failed! "，并访问全局量 PTR\_SetPowerMode\_0… | 已确认（静态）、重点复核 | — |
| [0x4038c](0x4038c.c) | `FUN_0004038c` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreScreenDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x403b4](0x403b4.c) | `DirectFB::IScreen_Real::SetPowerMode` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x32394 尾跳到 dfb\_screen\_set\_powermode，本件目标 0x55344。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x403bc](0x403bc.c) | `DirectFB::IScreen_Real::WaitVSync` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30ff0 尾跳到 dfb\_screen\_wait\_vsync，本件目标 0x55364。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x403c4](0x403c4.c) | `DirectFB::IScreen_Real::GetVSyncCount` | 实现 GetVSyncCount：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Real::GetVSyncCount、dfb\_screen\_get\_vsync\_count，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x403e0](0x403e0.c) | `DirectFB::IScreen_Real::TestMixerConfig` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31ad4 尾跳到 dfb\_screen\_test\_mixer\_config，本件目标 0x553ec。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x403e8](0x403e8.c) | `DirectFB::IScreen_Real::SetMixerConfig` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30498 尾跳到 dfb\_screen\_set\_mixer\_config，本件目标 0x55414。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x403f0](0x403f0.c) | `DirectFB::IScreen_Real::TestEncoderConfig` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x33964 尾跳到 dfb\_screen\_test\_encoder\_config，本件目标 0x554c0。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x403f8](0x403f8.c) | `DirectFB::IScreen_Real::SetEncoderConfig` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31dcc 尾跳到 dfb\_screen\_set\_encoder\_config，本件目标 0x554e8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x40400](0x40400.c) | `DirectFB::IScreen_Real::TestOutputConfig` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x33364 尾跳到 dfb\_screen\_test\_output\_config，本件目标 0x55590。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x40408](0x40408.c) | `DirectFB::IScreen_Real::SetOutputConfig` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x327c4 尾跳到 dfb\_screen\_set\_output\_config，本件目标 0x555b8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x40410](0x40410.c) | `DirectFB::IScreen_Real::GetScreenSize` | 实现 GetScreenSize：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen\_Real::GetScreenSize，操作全局量 LAB\_00031048，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40418](0x40418.c) | `DirectFB::IScreen_Real::GetLayerDimension` | 将调用转交给 dfb\_screen\_get\_layer\_dimension。 | 已注释 | — |
| [0x40420](0x40420.c) | `DirectFB::ISurface_Requestor::SetConfig` | 实现 SetConfig：设置、写入或发送数据；调用 DirectFB::ISurface\_Requestor::SetConfig、memcpy、fusion\_call\_execute3、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: CoreSurface\_Call( CoreSurface\_SetConfig )…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x404a4](0x404a4.c) | `DirectFB::ISurface_Requestor::Flip` | 实现 Flip：处理相关业务逻辑；调用 DirectFB::ISurface\_Requestor::Flip、fusion\_call\_execute3、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: CoreSurface\_Call( CoreSurface\_Flip ) fail…"，并访问全局量 DAT\_0009b4f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4051c](0x4051c.c) | `DirectFB::ISurface_Requestor::SetPalette` | 实现 SetPalette：设置、写入或发送数据；调用 DirectFB::ISurface\_Requestor::SetPalette、fusion\_call\_execute3、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: CoreSurface\_Call( CoreSurface\_SetPalette …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40594](0x40594.c) | `DirectFB::ISurface_Requestor::SetAlphaRamp` | 实现 SetAlphaRamp：设置、写入或发送数据；调用 DirectFB::ISurface\_Requestor::SetAlphaRamp、fusion\_call\_execute3、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: CoreSurface\_Call( CoreSurface\_SetAlphaRam…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40620](0x40620.c) | `DirectFB::ISurface_Requestor::SetField` | 实现 SetField：设置、写入或发送数据；调用 DirectFB::ISurface\_Requestor::SetField、fusion\_call\_execute3、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: CoreSurface\_Call( CoreSurface\_SetField ) …"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40698](0x40698.c) | `DirectFB::ISurface_Requestor::BackToFrontCopy` | 实现 BackToFrontCopy：复制、移动或整理数据；调用 DirectFB::ISurface\_Requestor::BackToFrontCopy、fusion\_call\_execute3、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: CoreSurface\_Call( CoreSurface\_BackToFront…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40744](0x40744.c) | `DirectFB::ISurface_Requestor::GetPalette` | 实现 GetPalette：查询、读取或获取所需数据；调用 DirectFB::ISurface\_Requestor::GetPalette、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: Catching palette by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40808](0x40808.c) | `DirectFB::ISurface_Requestor::PreLockBuffer` | 实现 PreLockBuffer：执行同步、等待或加解锁操作；调用 DirectFB::ISurface\_Requestor::PreLockBuffer、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: Catching allocation by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x408c8](0x408c8.c) | `DirectFB::ISurface_Requestor::PreLockBuffer2` | 实现 PreLockBuffer2：执行同步、等待或加解锁操作；调用 DirectFB::ISurface\_Requestor::PreLockBuffer2、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: Catching allocation by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40998](0x40998.c) | `DirectFB::ISurface_Requestor::PreReadBuffer` | 实现 PreReadBuffer：查询、读取或获取所需数据；调用 DirectFB::ISurface\_Requestor::PreReadBuffer、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: Catching allocation by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40a6c](0x40a6c.c) | `DirectFB::ISurface_Requestor::PreWriteBuffer` | 实现 PreWriteBuffer：设置、写入或发送数据；调用 DirectFB::ISurface\_Requestor::PreWriteBuffer、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: Catching allocation by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40b40](0x40b40.c) | `DirectFB::ISurface_Requestor::PreLockBuffer3` | 实现 PreLockBuffer3：执行同步、等待或加解锁操作；调用 DirectFB::ISurface\_Requestor::PreLockBuffer3、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: Catching allocation by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40c24](0x40c24.c) | `DirectFB::ISurface_Requestor::CreateClient` | 实现 CreateClient：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ISurface\_Requestor::CreateClient、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreSurface\_Call，使用字符串 "%s: Catching client by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40ce4](0x40ce4.c) | `CoreSurface_SetConfig` | 实现 CoreSurface\_SetConfig：设置、写入或发送数据；调用 DirectFB::ISurface\_Real::SetConfig、DirectFB::ISurface\_Requestor::SetConfig，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40d40](0x40d40.c) | `CoreSurface_Flip` | 实现 CoreSurface\_Flip：处理相关业务逻辑；调用 DirectFB::ISurface\_Real::Flip、DirectFB::ISurface\_Requestor::Flip，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40d9c](0x40d9c.c) | `CoreSurface_GetPalette` | 实现 CoreSurface\_GetPalette：查询、读取或获取所需数据；调用 DirectFB::ISurface\_Real::GetPalette、DirectFB::ISurface\_Requestor::GetPalette，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40df8](0x40df8.c) | `CoreSurface_SetPalette` | 实现 CoreSurface\_SetPalette：设置、写入或发送数据；调用 DirectFB::ISurface\_Real::SetPalette、DirectFB::ISurface\_Requestor::SetPalette，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40e54](0x40e54.c) | `CoreSurface_SetAlphaRamp` | 实现 CoreSurface\_SetAlphaRamp：设置、写入或发送数据；调用 DirectFB::ISurface\_Real::SetAlphaRamp、DirectFB::ISurface\_Requestor::SetAlphaRamp，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40eb8](0x40eb8.c) | `CoreSurface_SetField` | 实现 CoreSurface\_SetField：设置、写入或发送数据；调用 DirectFB::ISurface\_Real::SetField、DirectFB::ISurface\_Requestor::SetField，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40f14](0x40f14.c) | `CoreSurface_PreLockBuffer` | 实现 CoreSurface\_PreLockBuffer：执行同步、等待或加解锁操作；调用 DirectFB::ISurface\_Real::PreLockBuffer、DirectFB::ISurface\_Requestor::PreLockBuffer，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40f78](0x40f78.c) | `CoreSurface_PreLockBuffer2` | 实现 CoreSurface\_PreLockBuffer2：执行同步、等待或加解锁操作；调用 DirectFB::ISurface\_Real::PreLockBuffer2、DirectFB::ISurface\_Requestor::PreLockBuffer2，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40ff4](0x40ff4.c) | `CoreSurface_PreReadBuffer` | 实现 CoreSurface\_PreReadBuffer：查询、读取或获取所需数据；调用 DirectFB::ISurface\_Real::PreReadBuffer、DirectFB::ISurface\_Requestor::PreReadBuffer，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41050](0x41050.c) | `CoreSurface_PreWriteBuffer` | 实现 CoreSurface\_PreWriteBuffer：设置、写入或发送数据；调用 DirectFB::ISurface\_Real::PreWriteBuffer、DirectFB::ISurface\_Requestor::PreWriteBuffer，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x410ac](0x410ac.c) | `CoreSurface_PreLockBuffer3` | 实现 CoreSurface\_PreLockBuffer3：执行同步、等待或加解锁操作；调用 DirectFB::ISurface\_Real::PreLockBuffer3、DirectFB::ISurface\_Requestor::PreLockBuffer3，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41130](0x41130.c) | `CoreSurface_CreateClient` | 实现 CoreSurface\_CreateClient：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ISurface\_Real::CreateClient、DirectFB::ISurface\_Requestor::CreateClient，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4118c](0x4118c.c) | `CoreSurface_BackToFrontCopy` | 实现 CoreSurface\_BackToFrontCopy：复制、移动或整理数据；调用 DirectFB::ISurface\_Real::BackToFrontCopy、DirectFB::ISurface\_Requestor::BackToFrontCopy，操作全局量 PTR\_SetConfig\_000bdb54、PTR\_SetConfig\_000bdb0c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x411e8](0x411e8.c) | `CoreSurface_Init_Dispatch` | 实现 CoreSurface\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x41635。 | 已确认（静态）、重点复核 | — |
| [0x411fc](0x411fc.c) | `CoreSurface_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x41200](0x41200.c) | `DirectFB::CoreSurfaceDispatch__Dispatch` | 实现 CoreSurfaceDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreSurfaceDispatch\_\_Dispatch、Core\_PushIdentity、ISurface\_Real::SetConfig、ISurface\_Real::Flip、ISurface\_Real::GetPalette，使用字符串 "%s: Looking up palette by ID %u failed! "，并访问全局量 PTR\_SetConfig\_000bdb54… | 已确认（静态）、重点复核 | — |
| [0x41634](0x41634.c) | `FUN_00041634` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreSurfaceDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x4165c](0x4165c.c) | `DirectFB::ISurface_Real::SetConfig` | 将调用转交给 dfb\_surface\_reconfig。 | 已注释 | — |
| [0x41664](0x41664.c) | `DirectFB::ISurface_Real::Flip` | 实现 Flip：处理相关业务逻辑；调用 DirectFB::ISurface\_Real::Flip、fusion\_skirmish\_prevail、dfb\_surface\_flip、fusion\_skirmish\_dismiss，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4168c](0x4168c.c) | `DirectFB::ISurface_Real::GetPalette` | 实现 GetPalette：查询、读取或获取所需数据；调用 DirectFB::ISurface\_Real::GetPalette、fusion\_ref\_up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x416b8](0x416b8.c) | `DirectFB::ISurface_Real::SetPalette` | 将调用转交给 dfb\_surface\_set\_palette。 | 已注释 | — |
| [0x416c0](0x416c0.c) | `DirectFB::ISurface_Real::SetAlphaRamp` | 实现 SetAlphaRamp：设置、写入或发送数据；调用 DirectFB::ISurface\_Real::SetAlphaRamp，操作全局量 LAB\_00031130，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x416d4](0x416d4.c) | `DirectFB::ISurface_Real::SetField` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2ff9c 尾跳到 dfb\_surface\_set\_field，本件目标 0x58e50。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x416dc](0x416dc.c) | `FUN_000416dc` | 内部函数：作为内部辅助例程执行数据处理；调用 fusion\_ref\_stat、dfb\_gfxcard\_flush\_texture\_cache、dfb\_gfxcard\_wait\_serial、dfb\_gfxcard\_flush\_read\_cache，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4177c](0x4177c.c) | `DirectFB::ISurface_Real::PreLockBuffer` | 实现 PreLockBuffer：执行同步、等待或加解锁操作；调用 DirectFB::ISurface\_Real::PreLockBuffer、fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、dfb\_surface\_buffer\_find\_allocation、dfb\_surface\_pools\_allocate，使用字符串 "Core/SurfBuffer: Buffer allocation failed! "，并访问全局量 LAB\_000417c6，根据… | 已确认（静态）、重点复核 | — |
| [0x418a0](0x418a0.c) | `DirectFB::ISurface_Real::PreLockBuffer2` | 实现 PreLockBuffer2：执行同步、等待或加解锁操作；调用 DirectFB::ISurface\_Real::PreLockBuffer2、fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、\_\_aeabi\_uidivmod、dfb\_surface\_buffer\_find\_allocation，使用字符串 "Core/SurfBuffer: Buffer allocation failed! "，并访问全局量 LAB\_00041948，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41a50](0x41a50.c) | `DirectFB::ISurface_Real::PreReadBuffer` | 实现 PreReadBuffer：查询、读取或获取所需数据；调用 DirectFB::ISurface\_Real::PreReadBuffer、fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、dfb\_surface\_buffer\_find\_allocation、dfb\_surface\_allocation\_update，使用字符串 "Core/SurfBuffer: Buffer allocation failed! "，并访问全局量 LAB\_00041aba，… | 已确认（静态）、重点复核 | — |
| [0x41b84](0x41b84.c) | `DirectFB::ISurface_Real::PreWriteBuffer` | 实现 PreWriteBuffer：设置、写入或发送数据；调用 DirectFB::ISurface\_Real::PreWriteBuffer、fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、dfb\_surface\_buffer\_find\_allocation、dfb\_surface\_allocation\_update，使用字符串 "Core/SurfBuffer: Buffer allocation failed! "，并访问全局量 LAB\_00041bee，… | 已确认（静态）、重点复核 | — |
| [0x41cb8](0x41cb8.c) | `DirectFB::ISurface_Real::PreLockBuffer3` | 实现 PreLockBuffer3：执行同步、等待或加解锁操作；调用 DirectFB::ISurface\_Real::PreLockBuffer3、fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、\_\_aeabi\_uidivmod、dfb\_surface\_buffer\_find\_allocation，使用字符串 "Core/SurfBuffer: Buffer allocation failed! "，并访问全局量 LAB\_00041d5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e4c](0x41e4c.c) | `DirectFB::ISurface_Real::CreateClient` | 实现 CreateClient：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ISurface\_Real::CreateClient，操作全局量 LAB\_000321a0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e58](0x41e58.c) | `DirectFB::ISurface_Real::BackToFrontCopy` | 实现 BackToFrontCopy：复制、移动或整理数据；调用 DirectFB::ISurface\_Real::BackToFrontCopy、dfb\_back\_to\_front\_copy\_stereo，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e6c](0x41e6c.c) | `DirectFB::ISurfaceClient_Requestor::FrameAck` | 实现 FrameAck：处理相关业务逻辑；调用 DirectFB::ISurfaceClient\_Requestor::FrameAck、fusion\_call\_execute3、direct\_messages\_derror、CoreSurfaceClient\_Call，使用字符串 "%s: CoreSurfaceClient\_Call( CoreSurfaceClient…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41edc](0x41edc.c) | `CoreSurfaceClient_FrameAck` | 实现 CoreSurfaceClient\_FrameAck：处理相关业务逻辑；调用 DirectFB::ISurfaceClient\_Real::FrameAck、DirectFB::ISurfaceClient\_Requestor::FrameAck，操作全局量 PTR\_FrameAck\_000bdbcc、PTR\_FrameAck\_000bdbb4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f38](0x41f38.c) | `CoreSurfaceClient_Init_Dispatch` | 实现 CoreSurfaceClient\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x41fb5。 | 已确认（静态）、重点复核 | — |
| [0x41f4c](0x41f4c.c) | `CoreSurfaceClient_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x41f50](0x41f50.c) | `DirectFB::CoreSurfaceClientDispatch__Dispatch` | 实现 CoreSurfaceClientDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreSurfaceClientDispatch\_\_Dispatch、Core\_PushIdentity、Core\_PopIdentity、ISurfaceClient\_Real::FrameAck，操作全局量 PTR\_FrameAck\_000bdbcc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41fb4](0x41fb4.c) | `FUN_00041fb4` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreSurfaceClientDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x41fdc](0x41fdc.c) | `DirectFB::ISurfaceClient_Real::FrameAck` | 实现 FrameAck：处理相关业务逻辑；调用 DirectFB::ISurfaceClient\_Real::FrameAck、fusion\_skirmish\_prevail、dfb\_surface\_notify\_frame、fusion\_skirmish\_dismiss，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42054](0x42054.c) | `DirectFB::IWindow_Requestor::Repaint` | 实现 Repaint：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::Repaint、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_Repaint ) fai…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f0](0x420f0.c) | `DirectFB::IWindow_Requestor::BeginUpdates` | 实现 BeginUpdates：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::BeginUpdates、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_BeginUpdates …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42184](0x42184.c) | `DirectFB::IWindow_Requestor::Restack` | 实现 Restack：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::Restack、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_Restack ) fai…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42218](0x42218.c) | `DirectFB::IWindow_Requestor::Bind` | 实现 Bind：初始化、分配或创建对象并建立所需关联；调用 DirectFB::IWindow\_Requestor::Bind、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_Bind ) failed…"，并访问全局量 DAT\_0009baf4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42298](0x42298.c) | `DirectFB::IWindow_Requestor::Unbind` | 实现 Unbind：清理、释放相关资源或注销对象；调用 DirectFB::IWindow\_Requestor::Unbind、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_Unbind ) fail…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42310](0x42310.c) | `DirectFB::IWindow_Requestor::RequestFocus` | 实现 RequestFocus：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::RequestFocus、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_RequestFocus …"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42388](0x42388.c) | `DirectFB::IWindow_Requestor::ChangeGrab` | 实现 ChangeGrab：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::ChangeGrab、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_ChangeGrab ) …"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42400](0x42400.c) | `DirectFB::IWindow_Requestor::GrabKey` | 实现 GrabKey：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::GrabKey、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_GrabKey ) fai…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4247c](0x4247c.c) | `DirectFB::IWindow_Requestor::UngrabKey` | 实现 UngrabKey：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::UngrabKey、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_UngrabKey ) f…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x424f8](0x424f8.c) | `DirectFB::IWindow_Requestor::Move` | 实现 Move：复制、移动或整理数据；调用 DirectFB::IWindow\_Requestor::Move、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_Move ) failed…"，并访问全局量 DAT\_0009bc74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42574](0x42574.c) | `DirectFB::IWindow_Requestor::MoveTo` | 实现 MoveTo：复制、移动或整理数据；调用 DirectFB::IWindow\_Requestor::MoveTo、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_MoveTo ) fail…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x425f0](0x425f0.c) | `DirectFB::IWindow_Requestor::Resize` | 实现 Resize：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::Resize、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_Resize ) fail…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4266c](0x4266c.c) | `DirectFB::IWindow_Requestor::Destroy` | 实现 Destroy：清理、释放相关资源或注销对象；调用 DirectFB::IWindow\_Requestor::Destroy、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_Destroy ) fai…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x426e4](0x426e4.c) | `DirectFB::IWindow_Requestor::SetCursorPosition` | 实现 SetCursorPosition：设置、写入或发送数据；调用 DirectFB::IWindow\_Requestor::SetCursorPosition、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_SetCursorPosi…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42760](0x42760.c) | `DirectFB::IWindow_Requestor::ChangeEvents` | 实现 ChangeEvents：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::ChangeEvents、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_ChangeEvents …"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x427dc](0x427dc.c) | `DirectFB::IWindow_Requestor::ChangeOptions` | 实现 ChangeOptions：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::ChangeOptions、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_ChangeOptions…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42858](0x42858.c) | `DirectFB::IWindow_Requestor::SetColor` | 实现 SetColor：设置、写入或发送数据；调用 DirectFB::IWindow\_Requestor::SetColor、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_SetColor ) fa…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x428d4](0x428d4.c) | `DirectFB::IWindow_Requestor::SetColorKey` | 实现 SetColorKey：设置、写入或发送数据；调用 DirectFB::IWindow\_Requestor::SetColorKey、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_SetColorKey )…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4294c](0x4294c.c) | `DirectFB::IWindow_Requestor::SetOpaque` | 实现 SetOpaque：设置、写入或发送数据；调用 DirectFB::IWindow\_Requestor::SetOpaque、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_SetOpaque ) f…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x429d0](0x429d0.c) | `DirectFB::IWindow_Requestor::SetOpacity` | 实现 SetOpacity：设置、写入或发送数据；调用 DirectFB::IWindow\_Requestor::SetOpacity、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_SetOpacity ) …"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42a48](0x42a48.c) | `DirectFB::IWindow_Requestor::SetStacking` | 实现 SetStacking：设置、写入或发送数据；调用 DirectFB::IWindow\_Requestor::SetStacking、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_SetStacking )…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42ac0](0x42ac0.c) | `DirectFB::IWindow_Requestor::SetBounds` | 实现 SetBounds：设置、写入或发送数据；调用 DirectFB::IWindow\_Requestor::SetBounds、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_SetBounds ) f…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42b44](0x42b44.c) | `DirectFB::IWindow_Requestor::SetRotation` | 实现 SetRotation：设置、写入或发送数据；调用 DirectFB::IWindow\_Requestor::SetRotation、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_SetRotation )…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42bbc](0x42bbc.c) | `DirectFB::IWindow_Requestor::SetCursorShape` | 实现 SetCursorShape：设置、写入或发送数据；调用 DirectFB::IWindow\_Requestor::SetCursorShape、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_SetCursorShap…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42c50](0x42c50.c) | `DirectFB::IWindow_Requestor::AllowFocus` | 实现 AllowFocus：处理相关业务逻辑；调用 DirectFB::IWindow\_Requestor::AllowFocus、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_AllowFocus ) …"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42cc8](0x42cc8.c) | `DirectFB::IWindow_Requestor::GetInsets` | 实现 GetInsets：查询、读取或获取所需数据；调用 DirectFB::IWindow\_Requestor::GetInsets、fusion\_call\_execute3、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: CoreWindow\_Call( CoreWindow\_GetInsets ) f…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42d50](0x42d50.c) | `DirectFB::IWindow_Requestor::GetSurface` | 实现 GetSurface：查询、读取或获取所需数据；调用 DirectFB::IWindow\_Requestor::GetSurface、fusion\_call\_execute3、fusion\_object\_catch、direct\_messages\_derror、CoreWindow\_Call，使用字符串 "%s: Catching surface by ID %u failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42e14](0x42e14.c) | `DirectFB::IWindow_Requestor::SetConfig` | 实现 SetConfig：设置、写入或发送数据；调用 block、DirectFB::IWindow\_Requestor::SetConfig、direct\_malloc、direct\_messages\_warn、memcpy，使用字符串 "SetConfig"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42f3c](0x42f3c.c) | `DirectFB::IWindow_Requestor::SetKeySelection` | 实现 SetKeySelection：设置、写入或发送数据；调用 block、DirectFB::IWindow\_Requestor::SetKeySelection、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "SetKeySelection"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4304c](0x4304c.c) | `CoreWindow_Repaint` | 实现 CoreWindow\_Repaint：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::Repaint、DirectFB::IWindow\_Requestor::Repaint，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x430a8](0x430a8.c) | `CoreWindow_BeginUpdates` | 实现 CoreWindow\_BeginUpdates：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::BeginUpdates、DirectFB::IWindow\_Requestor::BeginUpdates，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43104](0x43104.c) | `CoreWindow_Restack` | 实现 CoreWindow\_Restack：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::Restack、DirectFB::IWindow\_Requestor::Restack，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43160](0x43160.c) | `CoreWindow_SetConfig` | 实现 CoreWindow\_SetConfig：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetConfig、DirectFB::IWindow\_Requestor::SetConfig，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x431c4](0x431c4.c) | `CoreWindow_Bind` | 实现 CoreWindow\_Bind：初始化、分配或创建对象并建立所需关联；调用 DirectFB::IWindow\_Real::Bind、DirectFB::IWindow\_Requestor::Bind，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43220](0x43220.c) | `CoreWindow_Unbind` | 实现 CoreWindow\_Unbind：清理、释放相关资源或注销对象；调用 DirectFB::IWindow\_Real::Unbind、DirectFB::IWindow\_Requestor::Unbind，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4327c](0x4327c.c) | `CoreWindow_RequestFocus` | 实现 CoreWindow\_RequestFocus：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::RequestFocus、DirectFB::IWindow\_Requestor::RequestFocus，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x432d8](0x432d8.c) | `CoreWindow_ChangeGrab` | 实现 CoreWindow\_ChangeGrab：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::ChangeGrab、DirectFB::IWindow\_Requestor::ChangeGrab，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43334](0x43334.c) | `CoreWindow_GrabKey` | 实现 CoreWindow\_GrabKey：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::GrabKey、DirectFB::IWindow\_Requestor::GrabKey，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43390](0x43390.c) | `CoreWindow_UngrabKey` | 实现 CoreWindow\_UngrabKey：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::UngrabKey、DirectFB::IWindow\_Requestor::UngrabKey，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x433ec](0x433ec.c) | `CoreWindow_Move` | 实现 CoreWindow\_Move：复制、移动或整理数据；调用 DirectFB::IWindow\_Real::Move、DirectFB::IWindow\_Requestor::Move，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43448](0x43448.c) | `CoreWindow_MoveTo` | 实现 CoreWindow\_MoveTo：复制、移动或整理数据；调用 DirectFB::IWindow\_Real::MoveTo、DirectFB::IWindow\_Requestor::MoveTo，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x434a4](0x434a4.c) | `CoreWindow_Resize` | 实现 CoreWindow\_Resize：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::Resize、DirectFB::IWindow\_Requestor::Resize，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43500](0x43500.c) | `CoreWindow_Destroy` | 实现 CoreWindow\_Destroy：清理、释放相关资源或注销对象；调用 DirectFB::IWindow\_Real::Destroy、DirectFB::IWindow\_Requestor::Destroy，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4355c](0x4355c.c) | `CoreWindow_SetCursorPosition` | 实现 CoreWindow\_SetCursorPosition：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetCursorPosition、DirectFB::IWindow\_Requestor::SetCursorPosition，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x435b8](0x435b8.c) | `CoreWindow_ChangeEvents` | 实现 CoreWindow\_ChangeEvents：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::ChangeEvents、DirectFB::IWindow\_Requestor::ChangeEvents，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43614](0x43614.c) | `CoreWindow_ChangeOptions` | 实现 CoreWindow\_ChangeOptions：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::ChangeOptions、DirectFB::IWindow\_Requestor::ChangeOptions，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43670](0x43670.c) | `CoreWindow_SetColor` | 实现 CoreWindow\_SetColor：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetColor、DirectFB::IWindow\_Requestor::SetColor，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x436cc](0x436cc.c) | `CoreWindow_SetColorKey` | 实现 CoreWindow\_SetColorKey：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetColorKey、DirectFB::IWindow\_Requestor::SetColorKey，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43728](0x43728.c) | `CoreWindow_SetOpaque` | 实现 CoreWindow\_SetOpaque：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetOpaque、DirectFB::IWindow\_Requestor::SetOpaque，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43784](0x43784.c) | `CoreWindow_SetOpacity` | 实现 CoreWindow\_SetOpacity：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetOpacity、DirectFB::IWindow\_Requestor::SetOpacity，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x437e0](0x437e0.c) | `CoreWindow_SetStacking` | 实现 CoreWindow\_SetStacking：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetStacking、DirectFB::IWindow\_Requestor::SetStacking，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4383c](0x4383c.c) | `CoreWindow_SetBounds` | 实现 CoreWindow\_SetBounds：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetBounds、DirectFB::IWindow\_Requestor::SetBounds，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43898](0x43898.c) | `CoreWindow_SetKeySelection` | 实现 CoreWindow\_SetKeySelection：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetKeySelection、DirectFB::IWindow\_Requestor::SetKeySelection，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x438f4](0x438f4.c) | `CoreWindow_SetRotation` | 实现 CoreWindow\_SetRotation：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetRotation、DirectFB::IWindow\_Requestor::SetRotation，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43950](0x43950.c) | `CoreWindow_GetSurface` | 实现 CoreWindow\_GetSurface：查询、读取或获取所需数据；调用 DirectFB::IWindow\_Real::GetSurface、DirectFB::IWindow\_Requestor::GetSurface，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x439ac](0x439ac.c) | `CoreWindow_SetCursorShape` | 实现 CoreWindow\_SetCursorShape：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetCursorShape、DirectFB::IWindow\_Requestor::SetCursorShape，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43a08](0x43a08.c) | `CoreWindow_AllowFocus` | 实现 CoreWindow\_AllowFocus：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::AllowFocus、DirectFB::IWindow\_Requestor::AllowFocus，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43a64](0x43a64.c) | `CoreWindow_GetInsets` | 实现 CoreWindow\_GetInsets：查询、读取或获取所需数据；调用 DirectFB::IWindow\_Real::GetInsets、DirectFB::IWindow\_Requestor::GetInsets，操作全局量 PTR\_Repaint\_000bdc84、PTR\_Repaint\_000bdbfc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43ac0](0x43ac0.c) | `CoreWindow_Init_Dispatch` | 实现 CoreWindow\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x43f99。 | 已确认（静态）、重点复核 | — |
| [0x43ad4](0x43ad4.c) | `CoreWindow_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x43ad8](0x43ad8.c) | `DirectFB::CoreWindowDispatch__Dispatch` | 实现 CoreWindowDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreWindowDispatch\_\_Dispatch、Core\_PushIdentity、IWindow\_Real::Repaint、IWindow\_Real::BeginUpdates、IWindow\_Real::Restack，使用字符串 "%s: Looking up relative by ID %u failed! "，并访问全局量 PTR\_Repaint\_000bdc84，按多… | 已确认（静态）、重点复核 | — |
| [0x43f98](0x43f98.c) | `FUN_00043f98` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreWindowDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x43fc0](0x43fc0.c) | `DirectFB::IWindow_Real::AllowFocus` | 实现 AllowFocus：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::AllowFocus，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43fe0](0x43fe0.c) | `DirectFB::IWindow_Real::Repaint` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x308c8 尾跳到 dfb\_window\_repaint，本件目标 0x5e110。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x43fe8](0x43fe8.c) | `DirectFB::IWindow_Real::Restack` | 实现 Restack：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::Restack、dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_restack\_window，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4403c](0x4403c.c) | `DirectFB::IWindow_Real::SetConfig` | 实现 SetConfig：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetConfig、dfb\_core\_get\_window、Core\_GetIdentity、fusion\_ref\_down、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x440c0](0x440c0.c) | `DirectFB::IWindow_Real::Bind` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x314d0 尾跳到 dfb\_window\_bind，本件目标 0x5dbc8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x440c8](0x440c8.c) | `DirectFB::IWindow_Real::Unbind` | 将调用转交给 dfb\_window\_unbind。 | 已注释 | — |
| [0x440d0](0x440d0.c) | `DirectFB::IWindow_Real::RequestFocus` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x332f4 尾跳到 dfb\_window\_request\_focus，本件目标 0x5e520。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x440d8](0x440d8.c) | `DirectFB::IWindow_Real::ChangeGrab` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x3248c 尾跳到 dfb\_window\_change\_grab，本件目标 0x5dff0。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x440e0](0x440e0.c) | `DirectFB::IWindow_Real::GrabKey` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30b6c 尾跳到 dfb\_window\_grab\_key，本件目标 0x5e050。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x440e8](0x440e8.c) | `DirectFB::IWindow_Real::UngrabKey` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31ce8 尾跳到 dfb\_window\_ungrab\_key，本件目标 0x5e0b0。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x440f0](0x440f0.c) | `DirectFB::IWindow_Real::Move` | 将调用转交给 dfb\_window\_move。 | 已注释 | — |
| [0x440f8](0x440f8.c) | `DirectFB::IWindow_Real::MoveTo` | 实现 MoveTo：复制、移动或整理数据；调用 DirectFB::IWindow\_Real::MoveTo、dfb\_windowstack\_lock、dfb\_wm\_get\_insets、dfb\_window\_move、dfb\_windowstack\_unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4413c](0x4413c.c) | `DirectFB::IWindow_Real::Resize` | 实现 Resize：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::Resize、dfb\_windowstack\_lock、dfb\_wm\_get\_insets、dfb\_window\_resize、dfb\_windowstack\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44184](0x44184.c) | `DirectFB::IWindow_Real::Destroy` | 实现 Destroy：清理、释放相关资源或注销对象；调用 DirectFB::IWindow\_Real::Destroy、dfb\_window\_destroy，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44190](0x44190.c) | `DirectFB::IWindow_Real::BeginUpdates` | 实现 BeginUpdates：处理相关业务逻辑；调用 DirectFB::IWindow\_Real::BeginUpdates、dfb\_windowstack\_lock、dfb\_wm\_begin\_updates、dfb\_windowstack\_unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x441b8](0x441b8.c) | `DirectFB::IWindow_Real::SetCursorPosition` | 实现 SetCursorPosition：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetCursorPosition、dfb\_windowstack\_lock、dfb\_wm\_set\_cursor\_position、dfb\_windowstack\_unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x441e4](0x441e4.c) | `DirectFB::IWindow_Real::ChangeEvents` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x3149c 尾跳到 dfb\_window\_change\_events，本件目标 0x5df10。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x441ec](0x441ec.c) | `DirectFB::IWindow_Real::ChangeOptions` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x328ac 尾跳到 dfb\_window\_change\_options，本件目标 0x5ddf8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x441f4](0x441f4.c) | `DirectFB::IWindow_Real::SetColor` | 实现 SetColor：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetColor，操作全局量 LAB\_00030114，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x441fc](0x441fc.c) | `DirectFB::IWindow_Real::SetColorKey` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2fcb0 尾跳到 dfb\_window\_set\_colorkey，本件目标 0x5dd38。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x44204](0x44204.c) | `DirectFB::IWindow_Real::SetOpaque` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x32264 尾跳到 dfb\_window\_set\_opaque，本件目标 0x5de6c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x4420c](0x4420c.c) | `DirectFB::IWindow_Real::SetOpacity` | 将调用转交给 dfb\_window\_set\_opacity。 | 已注释 | — |
| [0x44214](0x44214.c) | `DirectFB::IWindow_Real::SetStacking` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31214 尾跳到 dfb\_window\_change\_stacking，本件目标 0x5d598。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x4421c](0x4421c.c) | `DirectFB::IWindow_Real::SetBounds` | 实现 SetBounds：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetBounds、dfb\_window\_set\_bounds，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44234](0x44234.c) | `DirectFB::IWindow_Real::SetKeySelection` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x324b8 尾跳到 dfb\_window\_set\_key\_selection，本件目标 0x5df84。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x4423c](0x4423c.c) | `DirectFB::IWindow_Real::SetRotation` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31980 尾跳到 dfb\_window\_set\_rotation，本件目标 0x5e578。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x44244](0x44244.c) | `DirectFB::IWindow_Real::GetSurface` | 实现 GetSurface：查询、读取或获取所需数据；调用 DirectFB::IWindow\_Real::GetSurface、fusion\_ref\_up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44270](0x44270.c) | `DirectFB::IWindow_Real::SetCursorShape` | 实现 SetCursorShape：设置、写入或发送数据；调用 DirectFB::IWindow\_Real::SetCursorShape，操作全局量 LAB\_00030fd8，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4427c](0x4427c.c) | `DirectFB::IWindow_Real::GetInsets` | 实现 GetInsets：查询、读取或获取所需数据；调用 DirectFB::IWindow\_Real::GetInsets、dfb\_layer\_context\_lock、dfb\_wm\_get\_insets、dfb\_layer\_context\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x442b0](0x442b0.c) | `DirectFB::IWindowStack_Requestor::RepaintAll` | 实现 RepaintAll：处理相关业务逻辑；调用 DirectFB::IWindowStack\_Requestor::RepaintAll、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Rep…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44324](0x44324.c) | `DirectFB::IWindowStack_Requestor::CursorEnable` | 实现 CursorEnable：初始化、分配或创建对象并建立所需关联；调用 DirectFB::IWindowStack\_Requestor::CursorEnable、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Cur…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4439c](0x4439c.c) | `DirectFB::IWindowStack_Requestor::CursorSetShape` | 实现 CursorSetShape：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Requestor::CursorSetShape、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Cur…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44420](0x44420.c) | `DirectFB::IWindowStack_Requestor::CursorSetOpacity` | 实现 CursorSetOpacity：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Requestor::CursorSetOpacity、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Cur…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44494](0x44494.c) | `DirectFB::IWindowStack_Requestor::CursorSetAcceleration` | 实现 CursorSetAcceleration：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Requestor::CursorSetAcceleration、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Cur…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44514](0x44514.c) | `DirectFB::IWindowStack_Requestor::CursorWarp` | 实现 CursorWarp：处理相关业务逻辑；调用 DirectFB::IWindowStack\_Requestor::CursorWarp、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Cur…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44594](0x44594.c) | `DirectFB::IWindowStack_Requestor::CursorGetPosition` | 实现 CursorGetPosition：查询、读取或获取所需数据；调用 DirectFB::IWindowStack\_Requestor::CursorGetPosition、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Cur…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4461c](0x4461c.c) | `DirectFB::IWindowStack_Requestor::BackgroundSetMode` | 实现 BackgroundSetMode：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Requestor::BackgroundSetMode、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Bac…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44690](0x44690.c) | `DirectFB::IWindowStack_Requestor::BackgroundSetImage` | 实现 BackgroundSetImage：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Requestor::BackgroundSetImage、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Bac…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44708](0x44708.c) | `DirectFB::IWindowStack_Requestor::BackgroundSetColor` | 实现 BackgroundSetColor：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Requestor::BackgroundSetColor、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Bac…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44784](0x44784.c) | `DirectFB::IWindowStack_Requestor::BackgroundSetColorIndex` | 实现 BackgroundSetColorIndex：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Requestor::BackgroundSetColorIndex、fusion\_call\_execute3、direct\_messages\_derror、CoreWindowStack\_Call，使用字符串 "%s: CoreWindowStack\_Call( CoreWindowStack\_Bac…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x447f8](0x447f8.c) | `CoreWindowStack_RepaintAll` | 实现 CoreWindowStack\_RepaintAll：处理相关业务逻辑；调用 DirectFB::IWindowStack\_Real::RepaintAll、DirectFB::IWindowStack\_Requestor::RepaintAll，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44854](0x44854.c) | `CoreWindowStack_CursorEnable` | 实现 CoreWindowStack\_CursorEnable：初始化、分配或创建对象并建立所需关联；调用 DirectFB::IWindowStack\_Real::CursorEnable、DirectFB::IWindowStack\_Requestor::CursorEnable，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x448b0](0x448b0.c) | `CoreWindowStack_CursorSetShape` | 实现 CoreWindowStack\_CursorSetShape：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Real::CursorSetShape、DirectFB::IWindowStack\_Requestor::CursorSetShape，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4490c](0x4490c.c) | `CoreWindowStack_CursorSetOpacity` | 实现 CoreWindowStack\_CursorSetOpacity：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Real::CursorSetOpacity、DirectFB::IWindowStack\_Requestor::CursorSetOpacity，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44968](0x44968.c) | `CoreWindowStack_CursorSetAcceleration` | 实现 CoreWindowStack\_CursorSetAcceleration：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Real::CursorSetAcceleration、DirectFB::IWindowStack\_Requestor::CursorSetAcceleration，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x449c4](0x449c4.c) | `CoreWindowStack_CursorWarp` | 实现 CoreWindowStack\_CursorWarp：处理相关业务逻辑；调用 DirectFB::IWindowStack\_Real::CursorWarp、DirectFB::IWindowStack\_Requestor::CursorWarp，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44a20](0x44a20.c) | `CoreWindowStack_CursorGetPosition` | 实现 CoreWindowStack\_CursorGetPosition：查询、读取或获取所需数据；调用 DirectFB::IWindowStack\_Real::CursorGetPosition、DirectFB::IWindowStack\_Requestor::CursorGetPosition，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44a7c](0x44a7c.c) | `CoreWindowStack_BackgroundSetMode` | 实现 CoreWindowStack\_BackgroundSetMode：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Real::BackgroundSetMode、DirectFB::IWindowStack\_Requestor::BackgroundSetMode，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44ad8](0x44ad8.c) | `CoreWindowStack_BackgroundSetImage` | 实现 CoreWindowStack\_BackgroundSetImage：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Real::BackgroundSetImage、DirectFB::IWindowStack\_Requestor::BackgroundSetImage，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44b34](0x44b34.c) | `CoreWindowStack_BackgroundSetColor` | 实现 CoreWindowStack\_BackgroundSetColor：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Real::BackgroundSetColor、DirectFB::IWindowStack\_Requestor::BackgroundSetColor，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44b90](0x44b90.c) | `CoreWindowStack_BackgroundSetColorIndex` | 实现 CoreWindowStack\_BackgroundSetColorIndex：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Real::BackgroundSetColorIndex、DirectFB::IWindowStack\_Requestor::BackgroundSetColorIndex，操作全局量 PTR\_RepaintAll\_000bdd64、PTR\_RepaintAll\_000bdd24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44bec](0x44bec.c) | `CoreWindowStack_Init_Dispatch` | 实现 CoreWindowStack\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x44e29。 | 已确认（静态）、重点复核 | — |
| [0x44c00](0x44c00.c) | `CoreWindowStack_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x44c04](0x44c04.c) | `DirectFB::CoreWindowStackDispatch__Dispatch` | 实现 CoreWindowStackDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreWindowStackDispatch\_\_Dispatch、Core\_PushIdentity、IWindowStack\_Real::RepaintAll、IWindowStack\_Real::CursorEnable、dfb\_core\_get\_surface，使用字符串 "%s: Looking up shape by ID %u failed! "，并访问全局量 PTR\_… | 已确认（静态）、重点复核 | — |
| [0x44e28](0x44e28.c) | `FUN_00044e28` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::CoreWindowStackDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x44e50](0x44e50.c) | `DirectFB::IWindowStack_Real::RepaintAll` | 将调用转交给 dfb\_windowstack\_repaint\_all。 | 已注释 | — |
| [0x44e58](0x44e58.c) | `DirectFB::IWindowStack_Real::CursorEnable` | 将调用转交给 dfb\_windowstack\_cursor\_enable。 | 已注释 | — |
| [0x44e64](0x44e64.c) | `DirectFB::IWindowStack_Real::CursorSetShape` | 实现 CursorSetShape：设置、写入或发送数据；调用 DirectFB::IWindowStack\_Real::CursorSetShape、dfb\_windowstack\_cursor\_set\_shape，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44e70](0x44e70.c) | `DirectFB::IWindowStack_Real::CursorSetOpacity` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x3160c 尾跳到 dfb\_windowstack\_cursor\_set\_opacity，本件目标 0x5f18c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x44e78](0x44e78.c) | `DirectFB::IWindowStack_Real::CursorSetAcceleration` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2fed8 尾跳到 dfb\_windowstack\_cursor\_set\_acceleration，本件目标 0x5f34c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x44e80](0x44e80.c) | `DirectFB::IWindowStack_Real::CursorWarp` | 实现 CursorWarp：处理相关业务逻辑；调用 DirectFB::IWindowStack\_Real::CursorWarp，操作全局量 LAB\_00033034，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44e8c](0x44e8c.c) | `DirectFB::IWindowStack_Real::CursorGetPosition` | 实现 CursorGetPosition：查询、读取或获取所需数据；调用 DirectFB::IWindowStack\_Real::CursorGetPosition，操作全局量 LAB\_0003064c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44e94](0x44e94.c) | `DirectFB::IWindowStack_Real::BackgroundSetMode` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2fe80 尾跳到 dfb\_windowstack\_set\_background\_mode，本件目标 0x5ee24。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x44e9c](0x44e9c.c) | `DirectFB::IWindowStack_Real::BackgroundSetImage` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x32c20 尾跳到 dfb\_windowstack\_set\_background\_image，本件目标 0x5ee78。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x44ea4](0x44ea4.c) | `DirectFB::IWindowStack_Real::BackgroundSetColor` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x33168 尾跳到 dfb\_windowstack\_set\_background\_color，本件目标 0x5ef08。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x44eac](0x44eac.c) | `DirectFB::IWindowStack_Real::BackgroundSetColorIndex` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x33890 尾跳到 dfb\_windowstack\_set\_background\_color\_index，本件目标 0x5ef6c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x44ec4](0x44ec4.c) | `FUN_00044ec4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion\_skirmish\_destroy、fusion\_shfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44ee8](0x44ee8.c) | `FUN_00044ee8` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_core\_shmpool、dfb\_core\_world、fusion\_skirmish\_init2，使用字符串 "Clipboard Core"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44f2c](0x44f2c.c) | `dfb_clipboard_set` | 实现 dfb\_clipboard\_set：设置、写入或发送数据；调用 fusion\_shstrdup、direct\_messages\_warn、fusion\_shmalloc、fusion\_shfree、fusion\_skirmish\_prevail，使用字符串 "dfb\_clipboard\_set"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45034](0x45034.c) | `dfb_clipboard_get` | 实现 dfb\_clipboard\_get：查询、读取或获取所需数据；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、strdup、malloc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x450c4](0x450c4.c) | `dfb_clipboard_get_timestamp` | 实现 dfb\_clipboard\_get\_timestamp：查询、读取或获取所需数据；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x450f8](0x450f8.c) | `FUN_000450f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_mutex\_deinit、direct\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45110](0x45110.c) | `FUN_00045110` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、direct\_messages\_warn、direct\_mutex\_init，使用字符串 "dfb\_colorhash\_core\_join"，并访问全局量 DAT\_000c0c24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x451c8](0x451c8.c) | `dfb_colorhash_lookup` | 实现 dfb\_colorhash\_lookup：查询、读取或获取所需数据；调用 direct\_mutex\_lock、direct\_mutex\_unlock，操作全局量 DAT\_000c0c24，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x452ec](0x452ec.c) | `dfb_colorhash_invalidate` | 实现 dfb\_colorhash\_invalidate：处理相关业务逻辑；调用 direct\_mutex\_lock、direct\_mutex\_unlock，操作全局量 DAT\_000c0c24，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x45350](0x45350.c) | `FUN_00045350` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dfb\_core\_part\_leave、CoreSlave\_Deinit\_Dispatch、direct\_hash\_destroy、direct\_mutex\_deinit，操作全局量 DAT\_000bddac、PTR\_BackgroundSetColorIndex\_000bdd8c，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x453a0](0x453a0.c) | `FUN_000453a0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct\_gettid、fusion\_object\_pool\_destroy、fusion\_stop\_dispatcher、dfb\_wm\_close\_all\_stacks、dfb\_core\_part\_shutdown，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x454e0](0x454e0.c) | `dfb_core_get_part` | 实现 dfb\_core\_get\_part：查询、读取或获取所需数据；调用 direct\_messages\_bug，使用字符串 "dfb\_core\_get\_part"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x455a0](0x455a0.c) | `dfb_core_get_graphics_state` | 实现 dfb\_core\_get\_graphics\_state：查询、读取或获取所需数据；调用 fusion\_object\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x455d0](0x455d0.c) | `dfb_core_get_layer_context` | 实现 dfb\_core\_get\_layer\_context：查询、读取或获取所需数据；调用 fusion\_object\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45600](0x45600.c) | `dfb_core_get_layer_region` | 实现 dfb\_core\_get\_layer\_region：查询、读取或获取所需数据；调用 fusion\_object\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45630](0x45630.c) | `dfb_core_get_palette` | 实现 dfb\_core\_get\_palette：查询、读取或获取所需数据；调用 fusion\_object\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45660](0x45660.c) | `dfb_core_get_surface` | 实现 dfb\_core\_get\_surface：查询、读取或获取所需数据；调用 fusion\_object\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45690](0x45690.c) | `dfb_core_get_surface_allocation` | 实现 dfb\_core\_get\_surface\_allocation：查询、读取或获取所需数据；调用 fusion\_object\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x456c0](0x456c0.c) | `dfb_core_get_surface_buffer` | 实现 dfb\_core\_get\_surface\_buffer：查询、读取或获取所需数据；调用 fusion\_object\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x456f0](0x456f0.c) | `dfb_core_get_surface_client` | 实现 dfb\_core\_get\_surface\_client：查询、读取或获取所需数据；调用 fusion\_object\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45720](0x45720.c) | `dfb_core_get_window` | 实现 dfb\_core\_get\_window：查询、读取或获取所需数据；调用 fusion\_object\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45750](0x45750.c) | `dfb_core_enum_surfaces` | 实现 dfb\_core\_enum\_surfaces：处理相关业务逻辑；调用 fusion\_object\_pool\_enum，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45774](0x45774.c) | `dfb_core_enum_layer_contexts` | 实现 dfb\_core\_enum\_layer\_contexts：处理相关业务逻辑；调用 fusion\_object\_pool\_enum，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45798](0x45798.c) | `dfb_core_enum_layer_regions` | 实现 dfb\_core\_enum\_layer\_regions：处理相关业务逻辑；调用 fusion\_object\_pool\_enum，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x457bc](0x457bc.c) | `core_arena_add_shared_field` | 实现 core\_arena\_add\_shared\_field：设置、写入或发送数据；调用 fusion\_shstrdup、direct\_messages\_warn、fusion\_hash\_replace，使用字符串 "core\_arena\_add\_shared\_field"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45810](0x45810.c) | `core_arena_get_shared_field` | 实现 core\_arena\_get\_shared\_field：查询、读取或获取所需数据；调用 fusion\_hash\_lookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45830](0x45830.c) | `dfb_core_is_master` | 返回表达式 \*(int \*)(param\_1 + 8) == 1 的值。 | 已注释 | — |
| [0x45840](0x45840.c) | `dfb_core_create` | 实现 dfb\_core\_create：初始化、分配或创建对象并建立所需关联；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、direct\_initialize、direct\_messages\_info、dlopen，使用字符串 "DirectFB/Core: %s Application Core. (2025-04-…"，并访问全局量 DAT\_000c0c28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45ca4](0x45ca4.c) | `dfb_core_destroy` | 实现 dfb\_core\_destroy：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、direct\_thread\_sleep、dfb\_font\_manager\_destroy、direct\_signal\_handler\_remove，使用字符串 "dfb\_core\_arena\_shutdown"，并访问全局量 DAT\_000c0c28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45eb8](0x45eb8.c) | `dfb_core_activate` | 实现 dfb\_core\_activate：处理相关业务逻辑；操作全局量 LAB\_000332e8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45ec0](0x45ec0.c) | `dfb_core_world` | 实现 dfb\_core\_world：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45edc](0x45edc.c) | `dfb_core_shmpool` | 实现 dfb\_core\_shmpool：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45efc](0x45efc.c) | `dfb_core_shmpool_data` | 实现 dfb\_core\_shmpool\_data：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45f1c](0x45f1c.c) | `dfb_core_suspend` | 实现 dfb\_core\_suspend：处理相关业务逻辑；调用 dfb\_core\_is\_master，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45fe4](0x45fe4.c) | `dfb_core_resume` | 实现 dfb\_core\_resume：处理相关业务逻辑；调用 dfb\_core\_is\_master，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x460a8](0x460a8.c) | `dfb_core_cleanup_add` | 实现 dfb\_core\_cleanup\_add：清理、释放相关资源或注销对象；调用 direct\_calloc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x460ec](0x460ec.c) | `dfb_core_cleanup_remove` | 实现 dfb\_core\_cleanup\_remove：清理、释放相关资源或注销对象；调用 direct\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46134](0x46134.c) | `dfb_core_font_manager` | 实现 dfb\_core\_font\_manager：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46150](0x46150.c) | `dfb_core_memory_permissions_add` | 实现 dfb\_core\_memory\_permissions\_add：设置、写入或发送数据；调用 direct\_calloc、direct\_messages\_warn、direct\_mutex\_lock、direct\_mutex\_unlock，使用字符串 "dfb\_core\_memory\_permissions\_add"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x461cc](0x461cc.c) | `dfb_core_memory_permissions_remove` | 实现 dfb\_core\_memory\_permissions\_remove：清理、释放相关资源或注销对象；调用 direct\_mutex\_lock、direct\_mutex\_unlock、direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4620c](0x4620c.c) | `dfb_core_memory_permissions_check` | 实现 dfb\_core\_memory\_permissions\_check：检查条件或比较数据并返回判断结果；调用 direct\_log\_domain\_log、s、direct\_mutex\_lock、direct\_mutex\_unlock，使用字符串 "dfb\_core\_memory\_permissions\_check"，并访问全局量 DAT\_000bf5a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x462e8](0x462e8.c) | `dfb_core_initialize` | 实现 dfb\_core\_initialize：初始化、分配或创建对象并建立所需关联；调用 direct\_hash\_create、direct\_mutex\_init、fusion\_shm\_pool\_create、dfb\_graphics\_state\_pool\_create、dfb\_layer\_context\_pool\_create，使用字符串 "DirectFB Data Pool"，并访问全局量 PTR\_dfb\_colorhash\_core\_000bdd94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4649c](0x4649c.c) | `Core_TLS__init` | 实现 Core\_TLS\_\_init：初始化、分配或创建对象并建立所需关联；调用 pthread\_key\_create、\_\_errno\_location、errno2result，操作全局量 DAT\_000c0c44、DAT\_00045349，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x464c8](0x464c8.c) | `Core_TLS__deinit` | 实现 Core\_TLS\_\_deinit：清理、释放相关资源或注销对象；调用 pthread\_key\_delete、\_\_errno\_location、errno2result，操作全局量 DAT\_000c0c44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x464f0](0x464f0.c) | `Core_GetTLS` | 实现 Core\_GetTLS：查询、读取或获取所需数据；调用 pthread\_getspecific、direct\_calloc、direct\_messages\_warn、pthread\_setspecific、\_\_errno\_location，使用字符串 "Core\_GetTLS"，并访问全局量 DAT\_000c0c44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46550](0x46550.c) | `Core_PushIdentity` | 实现 Core\_PushIdentity：设置、写入或发送数据；调用 Core\_GetTLS、direct\_messages\_warn，使用字符串 "TLS error"，并访问全局量 LAB\_00032098，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x465ec](0x465ec.c) | `Core_PopIdentity` | 实现 Core\_PopIdentity：处理相关业务逻辑；调用 Core\_GetTLS、direct\_messages\_warn、direct\_messages\_bug，使用字符串 "Core\_PopIdentity"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46670](0x46670.c) | `Core_GetIdentity` | 实现 Core\_GetIdentity：查询、读取或获取所需数据；调用 Core\_GetTLS、direct\_messages\_warn，使用字符串 "Core\_GetIdentity"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46714](0x46714.c) | `dfb_core_create_graphics_state` | 实现 dfb\_core\_create\_graphics\_state：初始化、分配或创建对象并建立所需关联；调用 Core\_GetIdentity、fusion\_object\_create，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46744](0x46744.c) | `dfb_core_create_layer_context` | 实现 dfb\_core\_create\_layer\_context：初始化、分配或创建对象并建立所需关联；调用 Core\_GetIdentity、fusion\_object\_create，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46774](0x46774.c) | `dfb_core_create_layer_region` | 实现 dfb\_core\_create\_layer\_region：初始化、分配或创建对象并建立所需关联；调用 Core\_GetIdentity、fusion\_object\_create，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x467a4](0x467a4.c) | `dfb_core_create_palette` | 实现 dfb\_core\_create\_palette：初始化、分配或创建对象并建立所需关联；调用 Core\_GetIdentity、fusion\_object\_create，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x467d4](0x467d4.c) | `dfb_core_create_surface` | 实现 dfb\_core\_create\_surface：初始化、分配或创建对象并建立所需关联；调用 Core\_GetIdentity、fusion\_object\_create，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46804](0x46804.c) | `dfb_core_create_surface_allocation` | 实现 dfb\_core\_create\_surface\_allocation：初始化、分配或创建对象并建立所需关联；调用 Core\_GetIdentity、fusion\_object\_create，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46834](0x46834.c) | `dfb_core_create_surface_buffer` | 实现 dfb\_core\_create\_surface\_buffer：初始化、分配或创建对象并建立所需关联；调用 Core\_GetIdentity、fusion\_object\_create，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46864](0x46864.c) | `dfb_core_create_surface_client` | 实现 dfb\_core\_create\_surface\_client：初始化、分配或创建对象并建立所需关联；调用 Core\_GetIdentity、fusion\_object\_create，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46894](0x46894.c) | `dfb_core_create_window` | 实现 dfb\_core\_create\_window：初始化、分配或创建对象并建立所需关联；调用 Core\_GetIdentity、fusion\_object\_create，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x468c4](0x468c4.c) | `Core_Resource_AddIdentity` | 实现 Core\_Resource\_AddIdentity：设置、写入或发送数据；调用 memset、fusion\_get\_fusionee\_path、direct\_messages\_info、direct\_hash\_lookup、direct\_calloc，使用字符串 "Core/Resource: Adding ID %lu - \\'%s\\' "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46a74](0x46a74.c) | `Core_Resource_DisposeIdentity` | 实现 Core\_Resource\_DisposeIdentity：处理相关业务逻辑；调用 direct\_hash\_lookup、direct\_log\_domain\_check、direct\_free、direct\_hash\_remove，操作全局量 DAT\_000bf5c4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46af4](0x46af4.c) | `Core_Resource_GetClient` | 实现 Core\_Resource\_GetClient：查询、读取或获取所需数据；调用 direct\_hash\_lookup，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46b18](0x46b18.c) | `Core_Resource_CheckSurface` | 实现 Core\_Resource\_CheckSurface：检查条件或比较数据并返回判断结果；调用 Core\_GetIdentity、Core\_Resource\_GetClient，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46b78](0x46b78.c) | `Core_Resource_CheckSurfaceUpdate` | 实现 Core\_Resource\_CheckSurfaceUpdate：设置、写入或发送数据；调用 Core\_Resource\_GetClient，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046ba6） 按原厂 ELF（Thumb）反汇编至警告点：0x46ba6: 0x36ba0 ldr r3, \[r0, #0x18\]；0x36ba6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46bc0](0x46bc0.c) | `Core_Resource_AddSurface` | 实现 Core\_Resource\_AddSurface：设置、写入或发送数据；调用 Core\_Resource\_GetClient，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046bea） 按原厂 ELF（Thumb）反汇编至警告点：0x46bea: 0x36be4 ldr r3, \[r0, #0x1c\]；0x36bea bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46c04](0x46c04.c) | `Core_Resource_RemoveSurface` | 实现 Core\_Resource\_RemoveSurface：清理、释放相关资源或注销对象；调用 Core\_Resource\_GetClient，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046c2e） 按原厂 ELF（Thumb）反汇编至警告点：0x46c2e: 0x36c28 ldr r3, \[r0, #0x20\]；0x36c2e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46c48](0x46c48.c) | `Core_Resource_UpdateSurface` | 实现 Core\_Resource\_UpdateSurface：设置、写入或发送数据；调用 Core\_Resource\_GetClient，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046c76） 按原厂 ELF（Thumb）反汇编至警告点：0x46c76: 0x36c70 ldr r3, \[r0, #0x24\]；0x36c76 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46c90](0x46c90.c) | `Core_Resource_GetSlave` | 实现 Core\_Resource\_GetSlave：查询、读取或获取所需数据；调用 direct\_hash\_lookup，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46cb4](0x46cb4.c) | `Core_Resource_AddCleanup` | 实现 Core\_Resource\_AddCleanup：清理、释放相关资源或注销对象；调用 direct\_hash\_lookup、direct\_calloc、direct\_messages\_warn，使用字符串 "Core\_Resource\_AddCleanup"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46d50](0x46d50.c) | `Core_Resource_DisposeCleanup` | 实现 Core\_Resource\_DisposeCleanup：清理、释放相关资源或注销对象；调用 direct\_hash\_lookup、direct\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46da4](0x46da4.c) | `dfb_core_part_initialize` | 实现 dfb\_core\_part\_initialize：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_shmpool、direct\_messages\_bug、direct\_calloc、DirectFBErrorString、direct\_messages\_error，使用字符串 "dfb\_core\_part\_initialize"，并访问全局量 LAB\_00046e1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46ec8](0x46ec8.c) | `dfb_core_part_join` | 实现 dfb\_core\_part\_join：处理相关业务逻辑；调用 core\_arena\_get\_shared\_field、direct\_calloc、DirectFBErrorString、direct\_messages\_error、direct\_free，使用字符串 "DirectFB/Core: Could not join \\'%s\\' core! …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46fb0](0x46fb0.c) | `dfb_core_part_shutdown` | 实现 dfb\_core\_part\_shutdown：清理、释放相关资源或注销对象；调用 dfb\_core\_shmpool、DirectFBErrorString、direct\_messages\_error、fusion\_shfree、direct\_free，使用字符串 "DirectFB/Core: Could not shutdown \\'%s\\' core…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47024](0x47024.c) | `dfb_core_part_leave` | 实现 dfb\_core\_part\_leave：处理相关业务逻辑；调用 DirectFBErrorString、direct\_messages\_error、direct\_free，使用字符串 "DirectFB/Core: Could not leave \\'%s\\' core! …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x470ec](0x470ec.c) | `dfb_font_manager_init` | 实现 dfb\_font\_manager\_init：初始化、分配或创建对象并建立所需关联；调用 direct\_map\_create、direct\_util\_recursive\_pthread\_mutex\_init，操作全局量 LAB\_000470d4\_1、LAB\_00047084\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4713c](0x4713c.c) | `dfb_font_manager_create` | 实现 dfb\_font\_manager\_create：初始化、分配或创建对象并建立所需关联；调用 direct\_calloc、direct\_messages\_warn、dfb\_font\_manager\_init、direct\_free，使用字符串 "dfb\_font\_manager\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47194](0x47194.c) | `dfb_font_manager_deinit` | 实现 dfb\_font\_manager\_deinit：清理、释放相关资源或注销对象；调用 direct\_map\_iterate、direct\_map\_destroy、pthread\_mutex\_destroy，操作全局量 LAB\_000476e8\_1，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x471bc](0x471bc.c) | `dfb_font_manager_destroy` | 实现 dfb\_font\_manager\_destroy：清理、释放相关资源或注销对象；调用 dfb\_font\_manager\_deinit、direct\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x471d0](0x471d0.c) | `dfb_font_manager_lock` | 调用 pthread\_mutex\_lock 获取互斥锁。 | 已注释 | — |
| [0x471dc](0x471dc.c) | `dfb_font_manager_unlock` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x471e8](0x471e8.c) | `dfb_font_cache_init` | 实现 dfb\_font\_cache\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x1fffff、0x67c、0xfffffff8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47234](0x47234.c) | `dfb_font_cache_create` | 实现 dfb\_font\_cache\_create：初始化、分配或创建对象并建立所需关联；调用 direct\_calloc、direct\_messages\_warn、dfb\_font\_cache\_init、direct\_free，使用字符串 "dfb\_font\_cache\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47294](0x47294.c) | `dfb_font_cache_row_init` | 实现 dfb\_font\_cache\_row\_init：初始化、分配或创建对象并建立所需关联；调用 dfb\_surface\_create\_simple、direct\_messages\_derror，使用字符串 "Core/Font: Could not create font surface! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x474bc](0x474bc.c) | `dfb_font_cache_row_create` | 实现 dfb\_font\_cache\_row\_create：初始化、分配或创建对象并建立所需关联；调用 direct\_calloc、direct\_messages\_warn、dfb\_font\_cache\_row\_init、direct\_free，使用字符串 "dfb\_font\_cache\_row\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47518](0x47518.c) | `dfb_font_cache_row_deinit` | 实现 dfb\_font\_cache\_row\_deinit：清理、释放相关资源或注销对象；调用 direct\_hash\_remove、direct\_free、fusion\_ref\_down，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47574](0x47574.c) | `dfb_font_cache_row_destroy` | 实现 dfb\_font\_cache\_row\_destroy：清理、释放相关资源或注销对象；调用 dfb\_font\_cache\_row\_deinit、direct\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47588](0x47588.c) | `dfb_font_manager_remove_lru_row` | 实现 dfb\_font\_manager\_remove\_lru\_row：清理、释放相关资源或注销对象；调用 direct\_map\_iterate、direct\_messages\_error、row、dfb\_font\_cache\_row\_destroy，使用字符串 "Core/Font: Could not find any row (LRU)! "，并访问全局量 LAB\_0004709c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47614](0x47614.c) | `dfb_font_cache_get_row` | 实现 dfb\_font\_cache\_get\_row：查询、读取或获取所需数据；调用 dfb\_font\_manager\_remove\_lru\_row、dfb\_font\_cache\_row\_create，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x476b8](0x476b8.c) | `dfb_font_cache_deinit` | 实现 dfb\_font\_cache\_deinit：清理、释放相关资源或注销对象；调用 dfb\_font\_cache\_row\_destroy，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x476d4](0x476d4.c) | `dfb_font_cache_destroy` | 实现 dfb\_font\_cache\_destroy：清理、释放相关资源或注销对象；调用 dfb\_font\_cache\_deinit、direct\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x476f4](0x476f4.c) | `dfb_font_manager_get_cache` | 实现 dfb\_font\_manager\_get\_cache：查询、读取或获取所需数据；调用 direct\_map\_lookup、dfb\_font\_cache\_create、direct\_map\_insert、dfb\_font\_cache\_destroy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4774c](0x4774c.c) | `FUN_0004774c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_hash\_remove、dfb\_font\_cache\_row\_destroy、direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x477b0](0x477b0.c) | `dfb_font_create` | 实现 dfb\_font\_create：初始化、分配或创建对象并建立所需关联；调用 direct\_calloc、direct\_messages\_warn、direct\_hash\_create、direct\_strdup、dfb\_core\_font\_manager，使用字符串 "dfb\_font\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x478f0](0x478f0.c) | `dfb_font_dispose` | 实现 dfb\_font\_dispose：处理相关业务逻辑；调用 dfb\_font\_manager\_lock、direct\_hash\_iterate、memset、dfb\_font\_manager\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47940](0x47940.c) | `dfb_font_destroy` | 实现 dfb\_font\_destroy：清理、释放相关资源或注销对象；调用 dfb\_font\_dispose、direct\_hash\_destroy、direct\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47998](0x47998.c) | `dfb_font_get_glyph_data` | 实现 dfb\_font\_get\_glyph\_data：查询、读取或获取所需数据；调用 direct\_hash\_lookup、direct\_calloc、direct\_messages\_warn、dfb\_font\_manager\_get\_cache、dfb\_font\_cache\_get\_row，使用字符串 "dfb\_font\_get\_glyph\_data"，并访问全局量 LAB\_000479c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47c34](0x47c34.c) | `dfb_font_register_encoding` | 实现 dfb\_font\_register\_encoding：初始化、分配或创建对象并建立所需关联；调用 direct\_calloc、direct\_messages\_warn、direct\_strdup、direct\_free、direct\_realloc，使用字符串 "dfb\_font\_register\_encoding"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47d38](0x47d38.c) | `dfb_font_decode_text` | 实现 dfb\_font\_decode\_text：解析输入并执行相应处理流程；操作全局量 DAT\_0009d09c、LAB\_00047ec6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00047d74、0x00047d94） 按原厂 ELF（Thumb）反汇编至警告点：0x47d74: 0x37d6a ldr r4, \[r4, #4\]；0x37d6c mov ip, r4；0x37d74 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x47d94: 0x37d7e ldr r6, \[r4, #4\]；0x37d88 mov ip, r6；0x37d94 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x47f14](0x47f14.c) | `dfb_font_decode_character` | 实现 dfb\_font\_decode\_character：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0x470、0x192fa3bc、0x00047f4c。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00047f4c、0x00047f32） 按原厂 ELF（Thumb）反汇编至警告点：0x47f4c: 0x37f4a ldr r3, \[r3\]；0x37f4c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x47f32: 0x37f2a ldr r4, \[r2\]；0x37f2e mov r3, r4；0x37f32 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x48140](0x48140.c) | `FUN_00048140` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_info、d、direct\_messages\_derror，使用字符串 "DirectFB/Graphics: %s %s %d.%d (%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48200](0x48200.c) | `FUN_00048200` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_aeabi\_idivmod、gFillRectangle，操作全局量 LAB\_000482d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x483bc](0x483bc.c) | `FUN_000483bc` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_clip\_blit\_flipped\_rotated，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48484](0x48484.c) | `FUN_00048484` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00048500、LAB\_00048538，根据条件分支处理，读写参数对象字段，使用常量 0x800、0x400、0x200。 | 已确认（静态）、重点复核 | — |
| [0x48544](0x48544.c) | `FUN_00048544` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x800。 | 已确认（静态）、重点复核 | — |
| [0x48588](0x48588.c) | `FUN_00048588` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_aeabi\_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48668](0x48668.c) | `FUN_00048668` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_core\_shmpool、gGetDriverInfo、gGetDeviceInfo、dfb\_system\_videoram\_length、dfb\_system\_auxram\_length，使用字符串 "DirectFB/Graphics: %s %s %d.%d (%s) "，并访问全局量 LAB\_000488a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4896c](0x4896c.c) | `dfb_gfxcard_lock` | 实现 dfb\_gfxcard\_lock：执行同步、等待或加解锁操作；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48a30](0x48a30.c) | `FUN_00048a30` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_gfxcard\_lock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48a3c](0x48a3c.c) | `FUN_00048a3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_core\_shmpool、dfb\_gfxcard\_lock、direct\_module\_unref、fusion\_shfree、direct\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48ab8](0x48ab8.c) | `FUN_00048ab8` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、Core\_PushIdentity、fusion\_skirmish\_prevail、\_\_aeabi\_uidivmod、fusion\_skirmish\_dismiss，使用字符串 "dfb\_gfxcard\_state\_check\_acquire"，并访问全局量 LAB\_00048b82，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x490a8](0x490a8.c) | `dfb_gfxcard_unlock` | 将调用转交给 fusion\_skirmish\_dismiss。 | 已注释 | — |
| [0x490c4](0x490c4.c) | `FUN_000490c4` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_gfxcard\_unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x490d0](0x490d0.c) | `FUN_000490d0` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_gfxcard\_unlock、dfb\_surface\_unlock\_buffer、Core\_PopIdentity，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4917c](0x4917c.c) | `dfb_gfxcard_flush` | 实现 dfb\_gfxcard\_flush：复制、移动或整理数据；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x491c8](0x491c8.c) | `dfb_gfxcard_start_drawing` | 实现 dfb\_gfxcard\_start\_drawing：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x000491d4。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000491d4） 按原厂 ELF（Thumb）反汇编至警告点：0x491d4: 0x391c8 ldr.w r3, \[r0, #0xc8\]；0x391d4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x491d8](0x491d8.c) | `dfb_gfxcard_stop_drawing` | 实现 dfb\_gfxcard\_stop\_drawing：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x000491e4。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000491e4） 按原厂 ELF（Thumb）反汇编至警告点：0x491e4: 0x391d8 ldr.w r3, \[r0, #0xcc\]；0x391e4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x491e8](0x491e8.c) | `dfb_gfxcard_state_check` | 实现 dfb\_gfxcard\_state\_check：检查条件或比较数据并返回判断结果；调用 direct\_messages\_bug、\_\_aeabi\_uidivmod，使用字符串 "dfb\_gfxcard\_state\_check"，并访问全局量 LAB\_000492e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x494dc](0x494dc.c) | `dfb_gfxcard_state_init` | 实现 dfb\_gfxcard\_state\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x00049506，反编译提示：通过 card + 0xd8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00049506） 按原厂 ELF（Thumb）反汇编至警告点：0x49506: 0x394f4 ldr.w r4, \[r3, #0xd8\]；0x39500 mov r3, r4；0x39506 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4951c](0x4951c.c) | `dfb_gfxcard_state_destroy` | 实现 dfb\_gfxcard\_state\_destroy：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x00049546，反编译提示：通过 card + 0xdc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00049546） 按原厂 ELF（Thumb）反汇编至警告点：0x49546: 0x39534 ldr.w r4, \[r3, #0xdc\]；0x39540 mov r3, r4；0x39546 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4955c](0x4955c.c) | `dfb_gfxcard_fillrectangles` | 实现 dfb\_gfxcard\_fillrectangles：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、\_\_aeabi\_idiv、dfb\_clip\_rectangle，操作全局量 LAB\_000495d0、LAB\_000496b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49db4](0x49db4.c) | `dfb_gfxcard_drawrectangle` | 实现 dfb\_gfxcard\_drawrectangle：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、FUN\_000490d0、gAcquire，操作全局量 LAB\_00049f6e、LAB\_00049e2e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a3b8](0x4a3b8.c) | `dfb_gfxcard_drawlines` | 实现 dfb\_gfxcard\_drawlines：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、dfb\_clip\_line、FUN\_000490d0，操作全局量 LAB\_0004a53c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a678](0x4a678.c) | `dfb_gfxcard_fillspans` | 实现 dfb\_gfxcard\_fillspans：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、dfb\_clip\_rectangle、direct\_free，使用字符串 "dfb\_gfxcard\_fillspans"，并访问全局量 LAB\_0004aa86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4aea8](0x4aea8.c) | `dfb_gfxcard_filltriangles` | 实现 dfb\_gfxcard\_filltriangles：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、gAcquire、\_\_aeabi\_idiv，操作全局量 LAB\_0004aefc、LAB\_0004af5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4b360](0x4b360.c) | `dfb_gfxcard_filltrapezoids` | 实现 dfb\_gfxcard\_filltrapezoids：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、FUN\_000490d0、gAcquire，使用字符串 "Core/Graphics: Could not lock GPU! "，并访问全局量 LAB\_0004b3b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4bf44](0x4bf44.c) | `dfb_gfxcard_fillquadrangles` | 实现 dfb\_gfxcard\_fillquadrangles：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、FUN\_000490d0、gAcquire，操作全局量 LAB\_0004bfae，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4c378](0x4c378.c) | `dfb_gfxcard_draw_mono_glyphs` | 实现 dfb\_gfxcard\_draw\_mono\_glyphs：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、FUN\_000490d0、pthread\_mutex\_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c478](0x4c478.c) | `dfb_gfxcard_blit` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x4c4a4](0x4c4a4.c) | `FUN_0004c4a4` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、dfb\_clip\_blit\_flipped\_rotated、FUN\_000490d0、gAcquire，操作全局量 LAB\_0004c722，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c8f0](0x4c8f0.c) | `dfb_gfxcard_batchblit` | 实现 dfb\_gfxcard\_batchblit：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、dfb\_clip\_blit\_flipped\_rotated、FUN\_000483bc，使用字符串 "dfb\_gfxcard\_batchblit"，并访问全局量 LAB\_0004ce8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4cfbc](0x4cfbc.c) | `dfb_gfxcard_batchblit2` | 实现 dfb\_gfxcard\_batchblit2：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、dfb\_clip\_blit、FUN\_000490d0，使用字符串 "dfb\_gfxcard\_batchblit2"，并访问全局量 LAB\_0004d032，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d228](0x4d228.c) | `dfb_gfxcard_tileblit` | 实现 dfb\_gfxcard\_tileblit：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、\_\_aeabi\_idivmod、FUN\_00048ab8、dfb\_clip\_blit，操作全局量 LAB\_0004d29e、LAB\_0004d3ba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d82c](0x4d82c.c) | `dfb_gfxcard_batchstretchblit` | 实现 dfb\_gfxcard\_batchstretchblit：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、FUN\_000490d0、FUN\_0004c4a4，操作全局量 LAB\_0004d950、LAB\_0004d8e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4dcb0](0x4dcb0.c) | `dfb_gfxcard_stretchblit` | 实现 dfb\_gfxcard\_stretchblit：处理相关业务逻辑；调用 direct\_messages\_once、dfb\_gfxcard\_batchstretchblit，使用字符串 "dfb\_gfxcard\_stretchblit"，并访问全局量 DAT\_000bf5e3，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4dd1c](0x4dd1c.c) | `dfb_gfxcard_texture_triangles` | 实现 dfb\_gfxcard\_texture\_triangles：处理相关业务逻辑；调用 pthread\_mutex\_lock、dfb\_gfxcard\_start\_drawing、FUN\_00048ab8、FUN\_000490d0、gAcquire，操作全局量 LAB\_000313dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4de00](0x4de00.c) | `dfb_gfxcard_drawstring` | 实现 dfb\_gfxcard\_drawstring：处理相关业务逻辑；调用 dfb\_font\_decode\_text、FUN\_00048484、dfb\_font\_manager\_lock、dfb\_font\_get\_glyph\_data、CoreGraphicsStateClient\_Blit，操作全局量 LAB\_0004e070、LAB\_0004dfc2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e0e4](0x4e0e4.c) | `dfb_gfxcard_drawglyph` | 实现 dfb\_gfxcard\_drawglyph：处理相关业务逻辑；调用 FUN\_00048484、dfb\_state\_set\_source、CoreGraphicsStateClient\_Blit、FUN\_00048544，操作全局量 LAB\_0004e1bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e1f4](0x4e1f4.c) | `dfb_gfxcard_drawstring_check_state` | 实现 dfb\_gfxcard\_drawstring\_check\_state：检查条件或比较数据并返回判断结果；调用 dfb\_font\_manager\_lock、dfb\_font\_get\_glyph\_data、dfb\_font\_manager\_unlock、FUN\_00048484、dfb\_state\_set\_source，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e29c](0x4e29c.c) | `dfb_gfxcard_sync` | 实现 dfb\_gfxcard\_sync：执行同步、等待或加解锁操作；调用 dfb\_gfxcard\_lock、dfb\_gfxcard\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e2c8](0x4e2c8.c) | `dfb_gfxcard_invalidate_state` | 实现 dfb\_gfxcard\_invalidate\_state：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x4e2e4](0x4e2e4.c) | `dfb_gfxcard_wait_serial` | 实现 dfb\_gfxcard\_wait\_serial：执行同步、等待或加解锁操作；调用 dfb\_gfxcard\_lock、dfb\_gfxcard\_unlock，操作全局量 LAB\_0004e356，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e37c](0x4e37c.c) | `dfb_gfxcard_flush_texture_cache` | 实现 dfb\_gfxcard\_flush\_texture\_cache：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0x0004e39a，反编译提示：通过 card + 0x78 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004e39a） 按原厂 ELF（Thumb）反汇编至警告点：0x4e39a: 0x3e392 ldr r2, \[r3, #0x78\]；0x3e39a bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4e3ac](0x4e3ac.c) | `dfb_gfxcard_flush_read_cache` | 实现 dfb\_gfxcard\_flush\_read\_cache：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0x0004e3ca，反编译提示：通过 card + 0x7c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004e3ca） 按原厂 ELF（Thumb）反汇编至警告点：0x4e3ca: 0x3e3c2 ldr r2, \[r3, #0x7c\]；0x3e3ca bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4e3dc](0x4e3dc.c) | `dfb_gfxcard_after_set_var` | 实现 dfb\_gfxcard\_after\_set\_var：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x0004e3fa，反编译提示：通过 card + 0x68 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004e3fa） 按原厂 ELF（Thumb）反汇编至警告点：0x4e3fa: 0x3e3f2 ldr r2, \[r3, #0x68\]；0x3e3fa bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4e40c](0x4e40c.c) | `dfb_gfxcard_surface_enter` | 实现 dfb\_gfxcard\_surface\_enter：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x0004e436。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004e436） 按原厂 ELF（Thumb）反汇编至警告点：0x4e436: 0x3e424 ldr.w r5, \[r4, #0x80\]；0x3e42e mov ip, r5；0x3e436 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4e448](0x4e448.c) | `dfb_gfxcard_surface_leave` | 实现 dfb\_gfxcard\_surface\_leave：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x0004e472，反编译提示：通过 card + 0x84 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004e472） 按原厂 ELF（Thumb）反汇编至警告点：0x4e472: 0x3e460 ldr.w r4, \[r3, #0x84\]；0x3e46c mov r3, r4；0x3e472 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4e488](0x4e488.c) | `dfb_gfxcard_adjust_heap_offset` | 直接返回常量 0。 | 已注释 | — |
| [0x4e48c](0x4e48c.c) | `dfb_gfxcard_get_capabilities` | 实现 dfb\_gfxcard\_get\_capabilities：查询、读取或获取所需数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e4b0](0x4e4b0.c) | `dfb_gfxcard_get_device_info` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x4e4d4](0x4e4d4.c) | `dfb_gfxcard_get_driver_info` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x4e4f8](0x4e4f8.c) | `dfb_gfxcard_reserve_memory` | 实现 dfb\_gfxcard\_reserve\_memory：处理相关业务逻辑；调用 direct\_messages\_warn、\_\_aeabi\_uidivmod、memory，使用字符串 "dfb\_gfxcard\_reserve\_memory"，并访问全局量 LAB\_0004e51c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e5a4](0x4e5a4.c) | `dfb_gfxcard_reserve_auxmemory` | 实现 dfb\_gfxcard\_reserve\_auxmemory：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e5b8](0x4e5b8.c) | `dfb_gfxcard_memory_length` | 实现 dfb\_gfxcard\_memory\_length：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e5d0](0x4e5d0.c) | `dfb_gfxcard_auxmemory_length` | 实现 dfb\_gfxcard\_auxmemory\_length：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e5e8](0x4e5e8.c) | `dfb_gfxcard_map_mmio` | 实现 dfb\_gfxcard\_map\_mmio：处理相关业务逻辑；操作全局量 LAB\_00031fec。 | 已确认（静态）、重点复核 | — |
| [0x4e5f0](0x4e5f0.c) | `dfb_gfxcard_unmap_mmio` | 实现 dfb\_gfxcard\_unmap\_mmio：处理相关业务逻辑；操作全局量 LAB\_000322b4。 | 已确认（静态）、重点复核 | — |
| [0x4e5f8](0x4e5f8.c) | `dfb_gfxcard_get_accelerator` | 将调用转交给 dfb\_system\_get\_accelerator，不传入参数。 | 已注释 | — |
| [0x4e5fc](0x4e5fc.c) | `dfb_gfxcard_get_limits` | 实现 dfb\_gfxcard\_get\_limits：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e634](0x4e634.c) | `dfb_gfxcard_calc_buffer_size` | 实现 dfb\_gfxcard\_calc\_buffer\_size：检查条件或比较数据并返回判断结果；调用 \_\_aeabi\_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e76c](0x4e76c.c) | `dfb_gfxcard_memory_physical` | 实现 dfb\_gfxcard\_memory\_physical：处理相关业务逻辑；操作全局量 LAB\_00031550。 | 已确认（静态）、重点复核 | — |
| [0x4e774](0x4e774.c) | `dfb_gfxcard_memory_virtual` | 实现 dfb\_gfxcard\_memory\_virtual：处理相关业务逻辑；操作全局量 LAB\_0003156c。 | 已确认（静态）、重点复核 | — |
| [0x4e77c](0x4e77c.c) | `dfb_gfxcard_auxmemory_physical` | 实现 dfb\_gfxcard\_auxmemory\_physical：处理相关业务逻辑；操作全局量 LAB\_00031720。 | 已确认（静态）、重点复核 | — |
| [0x4e784](0x4e784.c) | `dfb_gfxcard_auxmemory_virtual` | 实现 dfb\_gfxcard\_auxmemory\_virtual：处理相关业务逻辑；操作全局量 LAB\_00032fe4。 | 已确认（静态）、重点复核 | — |
| [0x4e78c](0x4e78c.c) | `dfb_gfxcard_get_device_data` | 实现 dfb\_gfxcard\_get\_device\_data：查询、读取或获取所需数据；使用常量 0x1d0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e7a8](0x4e7a8.c) | `dfb_gfxcard_get_driver_data` | 实现 dfb\_gfxcard\_get\_driver\_data：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e7c0](0x4e7c0.c) | `dfb_gfxcard_get_primary` | 实现 dfb\_gfxcard\_get\_primary：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e814](0x4e814.c) | `dfb_graphics_state_pool_create` | 将调用转交给 fusion\_object\_pool\_create。 | 已注释 | — |
| [0x4e840](0x4e840.c) | `dfb_graphics_state_create` | 实现 dfb\_graphics\_state\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_create\_graphics\_state、dfb\_state\_init、CoreGraphicsState\_Init\_Dispatch、fusion\_object\_activate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e878](0x4e878.c) | `FUN_0004e878` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_derror、resume，使用字符串 "DirectFB/Input: Failed reopening device durin…"，并访问全局量 DAT\_000c0c54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e948](0x4e948.c) | `FUN_0004e948` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_core\_shmpool、direct\_messages\_error、StopHotplug、CoreInputDevice\_Deinit\_Dispatch、fusion\_skirmish\_destroy，使用字符串 "DirectFB/Input: StopHotplug() failed with %s "，并访问全局量 DAT\_000c0c54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4eaf8](0x4eaf8.c) | `FUN_0004eaf8` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xf5a0、0xf5c0、0xf5eb，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ed58](0x4ed58.c) | `FUN_0004ed58` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、FUN\_0004eaf8，使用字符串 "get\_keymap\_entry"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ee00](0x4ee00.c) | `FUN_0004ee00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004ed58，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ee60](0x4ee60.c) | `FUN_0004ee60` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0009ef60，根据条件分支处理，使用常量 0xf5eb、0xf63b、0x524，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4eed0](0x4eed0.c) | `FUN_0004eed0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_core\_shmpool、fusion\_shcalloc、direct\_messages\_warn，使用字符串 "allocate\_device\_keymap"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ef38](0x4ef38.c) | `FUN_0004ef38` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_error，使用字符串 "DirectFB/Input: Maximum number of devices rea…"，并访问全局量 DAT\_000c0c58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4efa8](0x4efa8.c) | `FUN_0004efa8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 direct\_modules\_explore\_directory、CoreInputHub\_Create、dfb\_core\_shmpool、direct\_module\_ref、direct\_calloc，使用字符串 "init\_devices"，并访问全局量 DAT\_000c0c54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f464](0x4f464.c) | `FUN_0004f464` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f504](0x4f504.c) | `FUN_0004f504` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen、\_\_errno\_location、errno2result、fgets、feof，使用字符串 "keycode %i = %s = %s %s %s %s %i "，并访问全局量 LAB\_0004f77a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f818](0x4f818.c) | `CoreInputDevice_Call` | 将调用转交给 fusion\_call\_execute3。 | 已注释 | — |
| [0x4f824](0x4f824.c) | `dfb_input_add_global` | 实现 dfb\_input\_add\_global：设置、写入或发送数据；操作全局量 DAT\_000bf624，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f85c](0x4f85c.c) | `dfb_input_set_global` | 实现 dfb\_input\_set\_global：设置、写入或发送数据；操作全局量 DAT\_000bf624，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f870](0x4f870.c) | `dfb_input_enumerate_devices` | 实现 dfb\_input\_enumerate\_devices：处理相关业务逻辑；操作全局量 DAT\_000c0c54，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f8a8](0x4f8a8.c) | `dfb_input_attach` | 将调用转交给 fusion\_reactor\_attach。 | 已注释 | — |
| [0x4f8b4](0x4f8b4.c) | `dfb_input_detach` | 将调用转交给 fusion\_reactor\_detach。 | 已注释 | — |
| [0x4f8c0](0x4f8c0.c) | `dfb_input_attach_global` | 将调用转交给 fusion\_reactor\_attach\_global。 | 已注释 | — |
| [0x4f8cc](0x4f8cc.c) | `dfb_input_detach_global` | 将调用转交给 fusion\_reactor\_detach\_global。 | 已注释 | — |
| [0x4f8d8](0x4f8d8.c) | `dfb_input_event_type_name` | 实现 dfb\_input\_event\_type\_name：处理相关业务逻辑；使用字符串 "UNKNOWN"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f92c](0x4f92c.c) | `dfb_input_dispatch` | 实现 dfb\_input\_dispatch：解析输入并执行相应处理流程；调用 gettimeofday、FUN\_0004ee00、FUN\_0004ee60、FUN\_0004eaf8、CoreInputHub\_DispatchEvent，操作全局量 LAB\_0004f964、LAB\_0004fa1c，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5005c](0x5005c.c) | `FUN_0005005c` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_input\_dispatch，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50254](0x50254.c) | `FUN_00050254` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_derror、suspend、FUN\_0005005c，使用字符串 "driver-&gt;Suspend failed during suspend (%s) "，并访问全局量 DAT\_000c0c54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x502dc](0x502dc.c) | `dfb_input_device_id` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x10) + 4) 的值。 | 已注释 | — |
| [0x502e4](0x502e4.c) | `dfb_input_device_at` | 实现 dfb\_input\_device\_at：处理相关业务逻辑；操作全局量 DAT\_000c0c54，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x50304](0x50304.c) | `FUN_00050304` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_input\_device\_at、containers\_detach\_device、stack\_containers\_detach\_device、direct\_free、direct\_messages\_error，使用字符串 "DirectFB/Input:Can\\'t find the device to be r…"，并访问全局量 DAT\_000c0c54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50434](0x50434.c) | `dfb_input_device_caps` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x10) + 0x14) 的值。 | 已注释 | — |
| [0x5043c](0x5043c.c) | `dfb_input_device_description` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x50450](0x50450.c) | `dfb_input_device_get_keymap_entry` | 实现 dfb\_input\_device\_get\_keymap\_entry：查询、读取或获取所需数据；调用 FUN\_0004ed58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5047c](0x5047c.c) | `dfb_input_device_set_keymap_entry` | 实现 dfb\_input\_device\_set\_keymap\_entry：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3a9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x504bc](0x504bc.c) | `dfb_input_device_load_keymap` | 实现 dfb\_input\_device\_load\_keymap：查询、读取或获取所需数据；调用 fopen、\_\_errno\_location、errno2result、fgets、feof，使用字符串 "keycode %i = %s = %s %s %s %s %i "，并访问全局量 LAB\_0004f77a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x504c0](0x504c0.c) | `dfb_input_device_reload_keymap` | 实现 dfb\_input\_device\_reload\_keymap：处理相关业务逻辑；调用 direct\_messages\_info、FUN\_0004ed58，使用字符串 "DirectFB/Input: Reloading keymap for \\'%s\\' \[…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x50570](0x50570.c) | `dfb_input_device_get_state` | 实现 dfb\_input\_device\_get\_state：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50588](0x50588.c) | `dfb_input_device_set_configuration` | 实现 dfb\_input\_device\_set\_configuration：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3ad、0x0005059c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005059c） 按原厂 ELF（Thumb）反汇编至警告点：0x5059c: 0x40590 ldr r4, \[r1, #0x30\]；0x40594 mov r3, r4；0x4059c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x505ac](0x505ac.c) | `dfb_input_create_device` | 实现 dfb\_input\_create\_device：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_shmpool、direct\_messages\_error、direct\_calloc、direct\_messages\_warn、fusion\_shcalloc，使用字符串 "DirectFB/Input: driver-&gt;funcs is NULL "，并访问全局量 DAT\_000c0c54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50910](0x50910.c) | `dfb_input_remove_device` | 实现 dfb\_input\_remove\_device：清理、释放相关资源或注销对象；调用 dfb\_core\_shmpool、CoreInputHub\_RemoveDevice、gettimeofday、FUN\_00050304、CoreInputDevice\_Deinit\_Dispatch，操作全局量 DAT\_000c0c54、LAB\_0005093e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x50a4c](0x50a4c.c) | `CoreInputHub_Create` | 直接返回常量 0x192fa3ad。 | 已注释 | — |
| [0x50a58](0x50a58.c) | `CoreInputHub_Destroy` | 直接返回常量 0x192fa3ad。 | 已注释 | — |
| [0x50a64](0x50a64.c) | `CoreInputHub_AddDevice` | 直接返回常量 0x192fa3ad。 | 已注释 | — |
| [0x50a70](0x50a70.c) | `CoreInputHub_RemoveDevice` | 直接返回常量 0x192fa3ad。 | 已注释 | — |
| [0x50a7c](0x50a7c.c) | `CoreInputHub_DispatchEvent` | 直接返回常量 0x192fa3ad。 | 已注释 | — |
| [0x50a88](0x50a88.c) | `CoreInputHubClient_Create` | 直接返回常量 0x192fa3ad。 | 已注释 | — |
| [0x50a94](0x50a94.c) | `CoreInputHubClient_Destroy` | 直接返回常量 0x192fa3ad。 | 已注释 | — |
| [0x50aa0](0x50aa0.c) | `CoreInputHubClient_Activate` | 直接返回常量 0x192fa3ad。 | 已注释 | — |
| [0x50aac](0x50aac.c) | `FUN_00050aac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、dfb\_screen\_get\_layer\_dimension，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51018](0x51018.c) | `FUN_00051018` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、dfb\_windowstack\_lock、dfb\_wm\_resize\_stack、dfb\_windowstack\_unlock，使用字符串 "update\_stack\_geometry"，并访问全局量 LAB\_00051072，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x510ac](0x510ac.c) | `FUN_000510ac` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_layer\_at、dfb\_screen\_get\_layer\_dimension、VectorSignedToFloat、direct\_messages\_warn，使用字符串 "screen\_rectangle"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x511b4](0x511b4.c) | `FUN_000511b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_layer\_at、dfb\_layer\_region\_set\_configuration、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x511f8](0x511f8.c) | `dfb_layer_context_pool_create` | 将调用转交给 fusion\_object\_pool\_create。 | 已注释 | — |
| [0x51224](0x51224.c) | `dfb_layer_context_get_configuration` | 实现 dfb\_layer\_context\_get\_configuration：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51240](0x51240.c) | `dfb_layer_context_set_coloradjustment` | 实现 dfb\_layer\_context\_set\_coloradjustment：设置、写入或发送数据；调用 dfb\_layer\_at，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x512d8](0x512d8.c) | `dfb_layer_context_get_coloradjustment` | 实现 dfb\_layer\_context\_get\_coloradjustment：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x19c、0x1a0、0x198，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x512e8](0x512e8.c) | `dfb_layer_context_set_stereo_depth` | 实现 dfb\_layer\_context\_set\_stereo\_depth：设置、写入或发送数据；调用 dfb\_layer\_at，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51330](0x51330.c) | `dfb_layer_context_get_stereo_depth` | 实现 dfb\_layer\_context\_get\_stereo\_depth：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x1a8、0x1a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51348](0x51348.c) | `dfb_layer_context_windowstack` | 读取并返回 param\_1 偏移 0x1ac 处的字段。 | 已注释 | — |
| [0x51350](0x51350.c) | `dfb_layer_context_active` | 读取并返回 param\_1 偏移 0xcc 处的字段。 | 已注释 | — |
| [0x51358](0x51358.c) | `dfb_layer_context_lock` | 实现 dfb\_layer\_context\_lock：执行同步、等待或加解锁操作；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_lock\_count，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51378](0x51378.c) | `FUN_00051378` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_layer\_at、CoreLayerContext\_Deinit\_Dispatch、dfb\_layer\_remove\_context、dfb\_windowstack\_detach\_devices、dfb\_layer\_context\_lock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x513e0](0x513e0.c) | `dfb_layer_context_unlock` | 将调用转交给 fusion\_skirmish\_dismiss。 | 已注释 | — |
| [0x513e8](0x513e8.c) | `dfb_layer_context_init` | 实现 dfb\_layer\_context\_init：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_world、fusion\_skirmish\_init2、fusion\_object\_destroy、fusion\_vector\_init、dfb\_layer\_id\_translated，使用字符串 "Layer Context"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x515e4](0x515e4.c) | `dfb_layer_context_deactivate` | 实现 dfb\_layer\_context\_deactivate：处理相关业务逻辑；调用 dfb\_layer\_context\_lock、dfb\_layer\_region\_deactivate、dfb\_wm\_set\_active、dfb\_layer\_context\_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51650](0x51650.c) | `dfb_layer_context_add_region` | 实现 dfb\_layer\_context\_add\_region：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、fusion\_vector\_add、dfb\_layer\_context\_unlock，操作全局量 LAB\_0005167a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x516c4](0x516c4.c) | `dfb_layer_context_remove_region` | 实现 dfb\_layer\_context\_remove\_region：清理、释放相关资源或注销对象；调用 dfb\_layer\_context\_lock、fusion\_vector\_remove、dfb\_layer\_context\_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5171c](0x5171c.c) | `dfb_layer_context_test_configuration` | 实现 dfb\_layer\_context\_test\_configuration：检查条件或比较数据并返回判断结果；调用 dfb\_layer\_context\_lock、dfb\_layer\_at、FUN\_00050aac、dfb\_layer\_context\_unlock，操作全局量 LAB\_000517c4、LAB\_000517ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x517e0](0x517e0.c) | `dfb_layer_context_set_src_colorkey` | 实现 dfb\_layer\_context\_set\_src\_colorkey：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、memcpy、FUN\_000511b4、dfb\_layer\_context\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5184c](0x5184c.c) | `dfb_layer_context_set_dst_colorkey` | 实现 dfb\_layer\_context\_set\_dst\_colorkey：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、memcpy、FUN\_000511b4、dfb\_layer\_context\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x518b8](0x518b8.c) | `dfb_layer_context_set_sourcerectangle` | 实现 dfb\_layer\_context\_set\_sourcerectangle：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、memcpy、dfb\_layer\_context\_unlock、dfb\_layer\_at、FUN\_000511b4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5198c](0x5198c.c) | `dfb_layer_context_set_screenlocation` | 实现 dfb\_layer\_context\_set\_screenlocation：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、memcpy、FUN\_000510ac、FUN\_000511b4、dfb\_layer\_context\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51a00](0x51a00.c) | `dfb_layer_context_set_screenrectangle` | 实现 dfb\_layer\_context\_set\_screenrectangle：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、memcpy、FUN\_000511b4、dfb\_layer\_context\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51a64](0x51a64.c) | `dfb_layer_context_set_screenposition` | 实现 dfb\_layer\_context\_set\_screenposition：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、dfb\_layer\_context\_unlock、memcpy、FUN\_000511b4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51ae4](0x51ae4.c) | `dfb_layer_context_set_opacity` | 实现 dfb\_layer\_context\_set\_opacity：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、dfb\_layer\_context\_unlock、memcpy、FUN\_000511b4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51b4c](0x51b4c.c) | `dfb_layer_context_set_rotation` | 实现 dfb\_layer\_context\_set\_rotation：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、FUN\_00051018、dfb\_windowstack\_repaint\_all、dfb\_layer\_context\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51b90](0x51b90.c) | `dfb_layer_context_set_field_parity` | 实现 dfb\_layer\_context\_set\_field\_parity：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、memcpy、FUN\_000511b4、dfb\_layer\_context\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51be0](0x51be0.c) | `dfb_layer_context_set_clip_regions` | 实现 dfb\_layer\_context\_set\_clip\_regions：设置、写入或发送数据；调用 fusion\_shmalloc、direct\_messages\_warn、dfb\_layer\_context\_lock、fusion\_shfree、memcpy，使用字符串 "dfb\_layer\_context\_set\_clip\_regions"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51cc0](0x51cc0.c) | `dfb_layer_context_create_window` | 实现 dfb\_layer\_context\_create\_window：初始化、分配或创建对象并建立所需关联；调用 dfb\_layer\_at、dfb\_layer\_context\_lock、dfb\_windowstack\_cursor\_enable、dfb\_window\_create、dfb\_layer\_context\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51d54](0x51d54.c) | `dfb_layer_context_find_window` | 实现 dfb\_layer\_context\_find\_window：查询、读取或获取所需数据；调用 dfb\_layer\_at、dfb\_layer\_context\_lock、dfb\_wm\_window\_lookup、fusion\_ref\_up、dfb\_layer\_context\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x51dac](0x51dac.c) | `dfb_layer_context_allocate_surface` | 实现 dfb\_layer\_context\_allocate\_surface：初始化、分配或创建对象并建立所需关联；调用 direct\_messages\_error、AllocateSurface、direct\_messages\_bug、dfb\_surface\_create、direct\_messages\_derror，使用字符串 "DirectFB/core/layers: AllocateSurface() faile…"，并访问全局量 LAB\_00051de4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x51f60](0x51f60.c) | `dfb_layer_context_reallocate_surface` | 实现 dfb\_layer\_context\_reallocate\_surface：处理相关业务逻辑；调用 direct\_messages\_bug、fusion\_skirmish\_prevail、dfb\_surface\_reconfig、dfb\_surface\_init\_palette、direct\_messages\_derror，使用字符串 "dfb\_layer\_context\_reallocate\_surface"，并访问全局量 LAB\_000520e0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x52188](0x52188.c) | `dfb_layer_context_activate` | 实现 dfb\_layer\_context\_activate：处理相关业务逻辑；调用 dfb\_layer\_at、dfb\_layer\_context\_lock、dfb\_layer\_context\_reallocate\_surface、direct\_messages\_derror、dfb\_layer\_region\_activate，使用字符串 "Core/Layers: Reallocation of layer surface fa…"，并访问全局量 LAB\_00052254，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x522c0](0x522c0.c) | `dfb_layer_context_deallocate_surface` | 实现 dfb\_layer\_context\_deallocate\_surface：处理相关业务逻辑；调用 fusion\_reactor\_detach\_global、dfb\_surface\_deallocate\_buffers、fusion\_ref\_down，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52314](0x52314.c) | `dfb_layer_context_set_configuration` | 实现 dfb\_layer\_context\_set\_configuration：设置、写入或发送数据；调用 dfb\_layer\_context\_lock、dfb\_layer\_at、FUN\_00050aac、dfb\_layer\_context\_unlock、fusion\_ref\_up，使用字符串 "Core/Layers: Allocation of layer surface fail…"，并访问全局量 LAB\_000523e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x525fc](0x525fc.c) | `dfb_layer_context_get_primary_region` | 实现 dfb\_layer\_context\_get\_primary\_region：查询、读取或获取所需数据；调用 dfb\_layer\_context\_lock、dfb\_layer\_context\_unlock、dfb\_layer\_region\_create、direct\_messages\_error、fusion\_ref\_down，使用字符串 "DirectFB/core/layers: Could not create primar…"，并访问全局量 LAB\_00052654，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x527c4](0x527c4.c) | `dfb_layer_suspend` | 实现 dfb\_layer\_suspend：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、dfb\_layer\_context\_deactivate、DirectFBErrorString、direct\_messages\_error，使用字符串 "DirectFB/Core/layer: Could not deactivate cur…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5284c](0x5284c.c) | `dfb_layer_resume` | 实现 dfb\_layer\_resume：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、dfb\_layer\_context\_activate、DirectFBErrorString、direct\_messages\_error，使用字符串 "DirectFB/Core/layer: Could not activate curre…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x528d4](0x528d4.c) | `dfb_layer_create_context` | 实现 dfb\_layer\_create\_context：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_create\_layer\_context、fusion\_skirmish\_prevail、fusion\_object\_destroy、dfb\_layer\_context\_init、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5296c](0x5296c.c) | `dfb_layer_get_active_context` | 实现 dfb\_layer\_get\_active\_context：查询、读取或获取所需数据；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、fusion\_ref\_up，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x529d8](0x529d8.c) | `dfb_layer_activate_context` | 实现 dfb\_layer\_activate\_context：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、dfb\_layer\_context\_lock、fusion\_skirmish\_dismiss、dfb\_layer\_context\_activate、dfb\_layer\_context\_deactivate，操作全局量 LAB\_00052a08、LAB\_00052a2e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52a90](0x52a90.c) | `dfb_layer_get_primary_context` | 实现 dfb\_layer\_get\_primary\_context：查询、读取或获取所需数据；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、dfb\_layer\_create\_context、fusion\_ref\_down、fusion\_ref\_up，操作全局量 LAB\_00052ac2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52b9c](0x52b9c.c) | `dfb_layer_remove_context` | 实现 dfb\_layer\_remove\_context：清理、释放相关资源或注销对象；调用 fusion\_skirmish\_prevail、dfb\_layer\_context\_lock、fusion\_skirmish\_dismiss、fusion\_vector\_remove、dfb\_layer\_context\_deactivate，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52c80](0x52c80.c) | `dfb_layer_get_current_output_field` | 实现 dfb\_layer\_get\_current\_output\_field：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3ad、0x00052c92，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00052c92） 按原厂 ELF（Thumb）反汇编至警告点：0x52c92: 0x42c84 ldr r5, \[r2, #0x14\]；0x42c8a mov ip, r5；0x42c92 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x52ca0](0x52ca0.c) | `dfb_layer_get_level` | 实现 dfb\_layer\_get\_level：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3ad、0x00052cb2，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00052cb2） 按原厂 ELF（Thumb）反汇编至警告点：0x52cb2: 0x42ca4 ldr r5, \[r2, #0x18\]；0x42caa mov ip, r5；0x42cb2 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x52cc0](0x52cc0.c) | `dfb_layer_set_level` | 实现 dfb\_layer\_set\_level：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3ad、0x00052cd2，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00052cd2） 按原厂 ELF（Thumb）反汇编至警告点：0x52cd2: 0x42cc4 ldr r5, \[r2, #0x1c\]；0x42cca mov ip, r5；0x42cd2 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x52ce0](0x52ce0.c) | `dfb_layer_wait_vsync` | 从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x30ff0 尾跳到 dfb\_screen\_wait\_vsync，本件目标 0x55364。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x52ce8](0x52ce8.c) | `dfb_layer_get_source_info` | 实现 dfb\_layer\_get\_source\_info：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52d0c](0x52d0c.c) | `FUN_00052d0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_layer\_at、fusion\_vector\_remove、fusion\_shfree、dfb\_surface\_deallocate\_buffers、direct\_messages\_derror，使用字符串 "Core/Layers: Could not remove region! "，并访问全局量 LAB\_00052d40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52dd0](0x52dd0.c) | `FUN_00052dd0` | 内部函数：作为内部辅助例程执行数据处理；调用 fusion\_skirmish\_prevail、\_\_aeabi\_uidivmod、dfb\_surface\_buffer\_lock、direct\_messages\_derror、SetRegion，使用字符串 "Core/LayerRegion: Could not lock region surfa…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52ec4](0x52ec4.c) | `FUN_00052ec4` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_surface\_unlock\_buffer、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52f10](0x52f10.c) | `FUN_00052f10` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_layer\_at、FUN\_00052dd0、fusion\_skirmish\_dismiss、FUN\_00052ec4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52fec](0x52fec.c) | `FUN_00052fec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_layer\_at、fusion\_shcalloc、direct\_messages\_warn、fusion\_vector\_add、FUN\_00052f10，使用字符串 "realize\_region"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x530f8](0x530f8.c) | `dfb_layer_region_pool_create` | 将调用转交给 fusion\_object\_pool\_create。 | 已注释 | — |
| [0x53124](0x53124.c) | `dfb_layer_region_create` | 实现 dfb\_layer\_region\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_layer\_at、dfb\_core\_create\_layer\_region、fusion\_ref\_up、fusion\_object\_destroy、dfb\_core\_world，使用字符串 "Layer Region"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53214](0x53214.c) | `dfb_layer_region_lock` | 将调用转交给 fusion\_skirmish\_prevail。 | 已注释 | — |
| [0x5321c](0x5321c.c) | `dfb_layer_region_unlock` | 将调用转交给 fusion\_skirmish\_dismiss。 | 已注释 | — |
| [0x53224](0x53224.c) | `dfb_layer_region_activate` | 实现 dfb\_layer\_region\_activate：处理相关业务逻辑；调用 dfb\_layer\_region\_lock、dfb\_layer\_region\_unlock、FUN\_00052fec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53280](0x53280.c) | `dfb_layer_region_deactivate` | 实现 dfb\_layer\_region\_deactivate：处理相关业务逻辑；调用 dfb\_layer\_region\_lock、dfb\_layer\_region\_unlock、FUN\_00052d0c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x532d4](0x532d4.c) | `dfb_layer_region_enable` | 实现 dfb\_layer\_region\_enable：初始化、分配或创建对象并建立所需关联；调用 dfb\_layer\_region\_lock、dfb\_layer\_region\_unlock、FUN\_00052fec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53330](0x53330.c) | `dfb_layer_region_disable` | 实现 dfb\_layer\_region\_disable：清理、释放相关资源或注销对象；调用 dfb\_layer\_region\_lock、dfb\_layer\_region\_unlock、FUN\_00052d0c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53384](0x53384.c) | `FUN_00053384` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_layer\_at、dfb\_layer\_region\_disable、dfb\_layer\_context\_remove\_region、fusion\_reactor\_detach\_global、fusion\_ref\_down，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53410](0x53410.c) | `dfb_layer_region_set_surface` | 实现 dfb\_layer\_region\_set\_surface：设置、写入或发送数据；调用 dfb\_layer\_region\_lock、FUN\_00052f10、dfb\_layer\_region\_unlock、fusion\_reactor\_detach\_global、fusion\_ref\_down，使用字符串 "dfb\_layer\_region\_set\_surface"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53500](0x53500.c) | `dfb_layer_region_get_surface` | 实现 dfb\_layer\_region\_get\_surface：查询、读取或获取所需数据；调用 dfb\_layer\_region\_lock、dfb\_layer\_region\_unlock、fusion\_ref\_up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5355c](0x5355c.c) | `dfb_layer_region_flip_update_stereo` | 实现 dfb\_layer\_region\_flip\_update\_stereo：设置、写入或发送数据；调用 dfb\_layer\_region\_lock、dfb\_layer\_region\_unlock、dfb\_layer\_at、FUN\_00052f10、direct\_messages\_derror，使用字符串 "Core/LayerRegion: set\_region() in dfb\_layer\_r…"，并访问全局量 LAB\_00053800，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x53a78](0x53a78.c) | `dfb_layer_region_flip_update` | 实现 dfb\_layer\_region\_flip\_update：设置、写入或发送数据；调用 dfb\_layer\_region\_lock、dfb\_layer\_region\_flip\_update\_stereo、dfb\_layer\_region\_unlock、dfb\_layer\_at、FUN\_00052f10，使用字符串 "Core/LayerRegion: set\_region() in dfb\_layer\_r…"，并访问全局量 LAB\_00053c34，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x53e3c](0x53e3c.c) | `dfb_layer_region_set_configuration` | 实现 dfb\_layer\_region\_set\_configuration：设置、写入或发送数据；调用 dfb\_layer\_at、dfb\_layer\_region\_lock、memcpy、FUN\_00052f10、dfb\_layer\_region\_unlock，操作全局量 LAB\_00053f88、LAB\_00053fba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53fd8](0x53fd8.c) | `dfb_layer_region_get_configuration` | 实现 dfb\_layer\_region\_get\_configuration：查询、读取或获取所需数据；调用 dfb\_layer\_region\_lock、memcpy、dfb\_layer\_region\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54008](0x54008.c) | `_dfb_layer_region_surface_listener` | 实现 \_dfb\_layer\_region\_surface\_listener：处理相关业务逻辑；调用 dfb\_layer\_at、direct\_messages\_warn、dfb\_layer\_region\_lock、FUN\_00052dd0、FUN\_00052ec4，使用字符串 "\_dfb\_layer\_region\_surface\_listener"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x541b8](0x541b8.c) | `FUN_000541b8` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_layer\_resume，操作全局量 DAT\_000c0c5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x541e0](0x541e0.c) | `FUN_000541e0` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_layer\_suspend，操作全局量 DAT\_000c0c5c、DAT\_000c0c60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x54654](0x54654.c) | `dfb_layers_register` | 实现 dfb\_layers\_register：初始化、分配或创建对象并建立所需关联；调用 direct\_messages\_error、direct\_calloc、dfb\_state\_init，使用字符串 "DirectFB/Core/Layers: Maximum number of layer…"，并访问全局量 DAT\_000c0c5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x546cc](0x546cc.c) | `dfb_layers_hook_primary` | 实现 dfb\_layers\_hook\_primary：处理相关业务逻辑；操作全局量 DAT\_000c0c60，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5472c](0x5472c.c) | `dfb_layers_replace_primary` | 实现 dfb\_layers\_replace\_primary：处理相关业务逻辑；操作全局量 DAT\_000c0c60，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54740](0x54740.c) | `dfb_layers_enumerate` | 实现 dfb\_layers\_enumerate：处理相关业务逻辑；操作全局量 DAT\_000c0c5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x54780](0x54780.c) | `dfb_layer_num` | 返回全局数据 DAT\_000c0c5c。 | 已注释 | — |
| [0x5478c](0x5478c.c) | `dfb_layer_at` | 返回表达式 (&amp;DAT\_000c0c60)\[param\_1\] 的值。 | 已注释 | — |
| [0x5479c](0x5479c.c) | `dfb_layer_at_translated` | 实现 dfb\_layer\_at\_translated：处理相关业务逻辑；调用 dfb\_layer\_at，操作全局量 DAT\_000c0c5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x547dc](0x547dc.c) | `dfb_layer_get_description` | 实现 dfb\_layer\_get\_description：查询、读取或获取所需数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x547fc](0x547fc.c) | `dfb_layer_screen` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x54800](0x54800.c) | `dfb_layer_state` | 返回表达式 param\_1 + 0x20 的值。 | 已注释 | — |
| [0x54804](0x54804.c) | `dfb_layer_id` | 返回表达式 \*(undefined4 \*)\*param\_1 的值。 | 已注释 | — |
| [0x5480c](0x5480c.c) | `dfb_layer_id_translated` | 实现 dfb\_layer\_id\_translated：处理相关业务逻辑；操作全局量 DAT\_000c0c5c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5484c](0x5484c.c) | `dfb_layer_id_translate` | 实现 dfb\_layer\_id\_translate：转换、编码或序列化数据；操作全局量 DAT\_000c0c5c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54884](0x54884.c) | `dfb_primary_layer_pixelformat` | 实现 dfb\_primary\_layer\_pixelformat：处理相关业务逻辑；调用 dfb\_layer\_at\_translated，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5492c](0x5492c.c) | `FUN_0005492c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_malloc、direct\_messages\_warn、\_\_aeabi\_idivmod、posix\_memalign、direct\_messages\_error，使用字符串 "localAllocateBuffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54a94](0x54a94.c) | `FUN_00054a94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion\_reactor\_dispatch、dfb\_colorhash\_invalidate、fusion\_shfree、CorePalette\_Deinit\_Dispatch、fusion\_object\_destroy，操作全局量 DAT\_000bddb4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54ae8](0x54ae8.c) | `dfb_palette_pool_create` | 将调用转交给 fusion\_object\_pool\_create。 | 已注释 | — |
| [0x54b10](0x54b10.c) | `dfb_palette_create` | 实现 dfb\_palette\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_create\_palette、dfb\_core\_shmpool、fusion\_shcalloc、fusion\_object\_destroy、direct\_messages\_warn，使用字符串 "dfb\_palette\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54bdc](0x54bdc.c) | `dfb_palette_generate_rgb332_map` | 实现 dfb\_palette\_generate\_rgb332\_map：处理相关业务逻辑；调用 CorePalette\_SetEntries，操作全局量 DAT\_0009fa78、DAT\_0009fa80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x54c58](0x54c58.c) | `dfb_palette_generate_rgb121_map` | 实现 dfb\_palette\_generate\_rgb121\_map：处理相关业务逻辑；调用 CorePalette\_SetEntries，操作全局量 DAT\_0009fa80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x54cc0](0x54cc0.c) | `dfb_palette_search` | 将调用转交给 dfb\_colorhash\_lookup。 | 已注释 | — |
| [0x54ce0](0x54ce0.c) | `dfb_palette_update` | 实现 dfb\_palette\_update：设置、写入或发送数据；调用 dfb\_colorhash\_invalidate、fusion\_reactor\_dispatch，操作全局量 DAT\_000bddb4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54d14](0x54d14.c) | `dfb_palette_equal` | 实现 dfb\_palette\_equal：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54db0](0x54db0.c) | `FUN_00054db0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 Core\_GetIdentity、direct\_messages\_error、other、creator，使用字符串 "DirectFB/PreAlloc: Cannot lock buffer by othe…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54f74](0x54f74.c) | `FUN_00054f74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin\_strncpy，使用字符串 "PreA"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54fb4](0x54fb4.c) | `FUN_00054fb4` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_surface\_pool\_lock、CoreSlave\_PutData、CoreSlave\_GetData、dfb\_surface\_pool\_unlock，操作全局量 LAB\_000550bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x550e4](0x550e4.c) | `FUN_000550e4` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_surface\_pool\_read、CoreSlave\_PutData、CoreSlave\_GetData、dfb\_surface\_pool\_write，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55228](0x55228.c) | `FUN_00055228` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 Core\_Resource\_GetSlave、direct\_messages\_warn、FUN\_000550e4、FUN\_00054fb4，使用字符串 "preallocStartTransfer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55314](0x55314.c) | `dfb_screen_get_info` | 实现 dfb\_screen\_get\_info：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5533c](0x5533c.c) | `dfb_screen_suspend` | 直接返回常量 0。 | 已注释 | — |
| [0x55340](0x55340.c) | `dfb_screen_resume` | 直接返回常量 0。 | 已注释 | — |
| [0x55344](0x55344.c) | `dfb_screen_set_powermode` | 实现 dfb\_screen\_set\_powermode：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3ad、0x00055356，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00055356） 按原厂 ELF（Thumb）反汇编至警告点：0x55356: 0x45348 ldr r5, \[r2, #0x18\]；0x4534e mov ip, r5；0x45356 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x55364](0x55364.c) | `dfb_screen_wait_vsync` | 实现 dfb\_screen\_wait\_vsync：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3ad、0x00055376，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00055376） 按原厂 ELF（Thumb）反汇编至警告点：0x55376: 0x45368 ldr r4, \[r2, #0x1c\]；0x4536c mov r3, r4；0x45376 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x55388](0x55388.c) | `dfb_screen_get_vsync_count` | 实现 dfb\_screen\_get\_vsync\_count：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3ad、0x0005539a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005539a） 按原厂 ELF（Thumb）反汇编至警告点：0x5539a: 0x4538c ldr r5, \[r2, #0x40\]；0x45392 mov ip, r5；0x4539a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x553a8](0x553a8.c) | `dfb_screen_get_mixer_info` | 实现 dfb\_screen\_get\_mixer\_info：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x553cc](0x553cc.c) | `dfb_screen_get_mixer_config` | 实现 dfb\_screen\_get\_mixer\_config：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x553ec](0x553ec.c) | `dfb_screen_test_mixer_config` | 实现 dfb\_screen\_test\_mixer\_config：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55414](0x55414.c) | `dfb_screen_set_mixer_config` | 实现 dfb\_screen\_set\_mixer\_config：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1\[3\] + 0x20 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x5546c](0x5546c.c) | `dfb_screen_get_encoder_info` | 实现 dfb\_screen\_get\_encoder\_info：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55494](0x55494.c) | `dfb_screen_get_encoder_config` | 实现 dfb\_screen\_get\_encoder\_config：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x554c0](0x554c0.c) | `dfb_screen_test_encoder_config` | 实现 dfb\_screen\_test\_encoder\_config：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x554e8](0x554e8.c) | `dfb_screen_set_encoder_config` | 实现 dfb\_screen\_set\_encoder\_config：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1\[3\] + 0x28 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x5554c](0x5554c.c) | `dfb_screen_get_output_info` | 实现 dfb\_screen\_get\_output\_info：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55570](0x55570.c) | `dfb_screen_get_output_config` | 实现 dfb\_screen\_get\_output\_config：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55590](0x55590.c) | `dfb_screen_test_output_config` | 实现 dfb\_screen\_test\_output\_config：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x555b8](0x555b8.c) | `dfb_screen_set_output_config` | 实现 dfb\_screen\_set\_output\_config：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1\[3\] + 0x30 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x55618](0x55618.c) | `dfb_screen_get_screen_size` | 实现 dfb\_screen\_get\_screen\_size：检查条件或比较数据并返回判断结果；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55630](0x55630.c) | `dfb_screen_get_layer_dimension` | 实现 dfb\_screen\_get\_layer\_dimension：查询、读取或获取所需数据；调用 dfb\_layer\_id，操作全局量 LAB\_00055662、LAB\_000556b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55758](0x55758.c) | `FUN_00055758` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_screen\_resume，操作全局量 DAT\_000c0ca0、DAT\_000c0ca4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55780](0x55780.c) | `FUN_00055780` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_screen\_suspend，操作全局量 DAT\_000c0ca0、DAT\_000c0ca4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x557a8](0x557a8.c) | `FUN_000557a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，操作全局量 DAT\_000c0ca0、DAT\_000c0ca4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55c30](0x55c30.c) | `dfb_screens_register` | 实现 dfb\_screens\_register：初始化、分配或创建对象并建立所需关联；调用 direct\_messages\_error、direct\_calloc，使用字符串 "DirectFB/Core/screen: Maximum number of scree…"，并访问全局量 DAT\_000c0ca0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x55c90](0x55c90.c) | `dfb_screens_hook_primary` | 实现 dfb\_screens\_hook\_primary：处理相关业务逻辑；操作全局量 DAT\_000c0ca4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55cf0](0x55cf0.c) | `dfb_screens_register_primary` | 实现 dfb\_screens\_register\_primary：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_000c0ca4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55d04](0x55d04.c) | `dfb_screens_enumerate` | 实现 dfb\_screens\_enumerate：处理相关业务逻辑；操作全局量 DAT\_000c0ca0、DAT\_000c0ca4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55d44](0x55d44.c) | `dfb_screens_num` | 返回全局数据 DAT\_000c0ca0。 | 已注释 | — |
| [0x55d50](0x55d50.c) | `dfb_screens_at` | 返回表达式 (&amp;DAT\_000c0ca4)\[param\_1\] 的值。 | 已注释 | — |
| [0x55d60](0x55d60.c) | `dfb_screens_at_translated` | 实现 dfb\_screens\_at\_translated：处理相关业务逻辑；调用 dfb\_layer\_at\_translated、dfb\_layer\_screen，操作全局量 DAT\_000c0ca4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55da8](0x55da8.c) | `dfb_screen_id` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0x1c) 的值。 | 已注释 | — |
| [0x55db0](0x55db0.c) | `dfb_screen_id_translated` | 实现 dfb\_screen\_id\_translated：处理相关业务逻辑；调用 dfb\_layer\_at\_translated、dfb\_layer\_screen，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55e00](0x55e00.c) | `FUN_00055e00` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dfb\_core\_is\_master、snprintf、open、\_\_errno\_location、direct\_messages\_perror，使用字符串 "%s/surface\_0x%08x\_shared\_allocation\_%p"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55ee8](0x55ee8.c) | `FUN_00055ee8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、munmap、unlink、\_\_errno\_location、direct\_messages\_perror，使用字符串 "%s/surface\_0x%08x\_shared\_allocation\_%p"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x561a8](0x561a8.c) | `FUN_000561a8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、open、\_\_errno\_location、direct\_messages\_perror、fchmod，使用字符串 "%s/surface\_0x%08x\_shared\_allocation\_%p"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56388](0x56388.c) | `FUN_00056388` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_core\_world、fusion\_shm\_pool\_create、dfb\_system\_caps、builtin\_strncpy，使用字符串 "Surface Memory Pool"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56568](0x56568.c) | `dfb_state_init` | 实现 dfb\_state\_init：初始化、分配或创建对象并建立所需关联；调用 memset、dfb\_core\_world、fusion\_id、direct\_util\_recursive\_pthread\_mutex\_init、dfb\_gfxcard\_state\_init，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56640](0x56640.c) | `dfb_state_destroy` | 实现 dfb\_state\_destroy：清理、释放相关资源或注销对象；调用 dfb\_gfxcard\_state\_destroy、direct\_free、pthread\_mutex\_destroy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5668c](0x5668c.c) | `dfb_state_set_destination` | 实现 dfb\_state\_set\_destination：设置、写入或发送数据；调用 pthread\_mutex\_lock、fusion\_ref\_down、pthread\_mutex\_unlock、fusion\_ref\_up、direct\_messages\_warn，使用字符串 "dfb\_state\_set\_destination"，并访问全局量 LAB\_00056708，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x567b0](0x567b0.c) | `dfb_state_set_source` | 实现 dfb\_state\_set\_source：设置、写入或发送数据；调用 pthread\_mutex\_lock、dfb\_core\_is\_master、fusion\_ref\_up、direct\_messages\_warn、ref，使用字符串 "dfb\_state\_set\_source"，并访问全局量 LAB\_000567ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x568a8](0x568a8.c) | `dfb_state_set_source_2` | 实现 dfb\_state\_set\_source\_2：设置、写入或发送数据；调用 pthread\_mutex\_lock、dfb\_core\_is\_master、fusion\_ref\_up、direct\_messages\_warn、ref，使用字符串 "dfb\_state\_set\_source\_2"，并访问全局量 LAB\_000568f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x569d4](0x569d4.c) | `dfb_state_set_source2` | 实现 dfb\_state\_set\_source2：设置、写入或发送数据；调用 pthread\_mutex\_lock、dfb\_core\_is\_master、fusion\_ref\_up、direct\_messages\_warn、ref，使用字符串 "dfb\_state\_set\_source2"，并访问全局量 LAB\_00056a12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56ad8](0x56ad8.c) | `dfb_state_set_source_mask` | 实现 dfb\_state\_set\_source\_mask：设置、写入或发送数据；调用 pthread\_mutex\_lock、dfb\_core\_is\_master、fusion\_ref\_up、direct\_messages\_warn、ref，使用字符串 "dfb\_state\_set\_source\_mask"，并访问全局量 LAB\_00056b16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56bdc](0x56bdc.c) | `dfb_state_update` | 实现 dfb\_state\_update：设置、写入或发送数据；调用 direct\_messages\_warn，使用字符串 "validate\_clip"，并访问全局量 LAB\_00056c00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56e70](0x56e70.c) | `dfb_state_set_index_translation` | 实现 dfb\_state\_set\_index\_translation：设置、写入或发送数据；调用 pthread\_mutex\_lock、direct\_realloc、pthread\_mutex\_unlock、direct\_messages\_warn，使用字符串 "dfb\_state\_set\_index\_translation"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56f18](0x56f18.c) | `dfb_state_set_matrix` | 实现 dfb\_state\_set\_matrix：设置、写入或发送数据；调用 memcmp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56f70](0x56f70.c) | `dfb_state_set_rop_pattern` | 实现 dfb\_state\_set\_rop\_pattern：设置、写入或发送数据；调用 memcmp、direct\_messages\_bug，使用字符串 "dfb\_state\_set\_rop\_pattern"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5703c](0x5703c.c) | `dfb_state_set_src_colormatrix` | 实现 dfb\_state\_set\_src\_colormatrix：设置、写入或发送数据；调用 memcmp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57074](0x57074.c) | `dfb_state_set_src_convolution` | 实现 dfb\_state\_set\_src\_convolution：设置、写入或发送数据；调用 memcmp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x570ac](0x570ac.c) | `dfb_state_set_color_or_index` | 实现 dfb\_state\_set\_color\_or\_index：设置、写入或发送数据；调用 \_\_aeabi\_uidivmod、dfb\_palette\_search，操作全局量 LAB\_0005711a、LAB\_00057124，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x571b0](0x571b0.c) | `dfb_surface_pool_create` | 将调用转交给 fusion\_object\_pool\_create。 | 已注释 | — |
| [0x571dc](0x571dc.c) | `dfb_surface_create_simple` | 实现 dfb\_surface\_create\_simple：初始化、分配或创建对象并建立所需关联；调用 CoreDFB\_CreateSurface。 | 已确认（静态）、重点复核 | — |
| [0x57210](0x57210.c) | `dfb_surface_notify` | 实现 dfb\_surface\_notify：处理相关业务逻辑；调用 fusion\_reactor\_dispatch，操作全局量 DAT\_000bddbc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5725c](0x5725c.c) | `dfb_surface_notify_display2` | 实现 dfb\_surface\_notify\_display2：处理相关业务逻辑；调用 fusion\_reactor\_dispatch，操作全局量 DAT\_000bddbc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57288](0x57288.c) | `dfb_surface_notify_display` | 实现 dfb\_surface\_notify\_display：处理相关业务逻辑；操作全局量 LAB\_00030b24，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57290](0x57290.c) | `dfb_surface_notify_frame` | 实现 dfb\_surface\_notify\_frame：处理相关业务逻辑；调用 fusion\_reactor\_dispatch，操作全局量 DAT\_000bddbc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x572d0](0x572d0.c) | `dfb_surface_pool_notify` | 实现 dfb\_surface\_pool\_notify：处理相关业务逻辑；调用 fusion\_reactor\_dispatch，操作全局量 DAT\_000bddbc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57310](0x57310.c) | `dfb_surface_flip` | 实现 dfb\_surface\_flip：处理相关业务逻辑；调用 \_\_aeabi\_uidivmod、dfb\_surface\_notify，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x573a4](0x573a4.c) | `dfb_surface_dispatch_event` | 实现 dfb\_surface\_dispatch\_event：解析输入并执行相应处理流程；调用 direct\_clock\_get\_time、fusion\_reactor\_dispatch\_channel，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x573dc](0x573dc.c) | `FUN_000573dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 Core\_Resource\_RemoveSurface、CoreSurface\_Deinit\_Dispatch、fusion\_skirmish\_prevail、dfb\_surface\_notify、dfb\_surface\_dispatch\_event，使用字符串 "surface\_destructor DIE !!!"，并访问全局量 LAB\_00057458，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x574fc](0x574fc.c) | `dfb_surface_dispatch_update` | 实现 dfb\_surface\_dispatch\_update：解析输入并执行相应处理流程；调用 direct\_clock\_get\_time、fusion\_reactor\_dispatch\_channel，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57578](0x57578.c) | `dfb_surface_reconfig` | 实现 dfb\_surface\_reconfig：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、memcpy、direct\_messages\_unimplemented、Core\_Resource\_CheckSurfaceUpdate，使用字符串 "dfb\_surface\_reconfig"，并访问全局量 LAB\_0005785c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x578f8](0x578f8.c) | `dfb_surface_destroy_buffers` | 实现 dfb\_surface\_destroy\_buffers：清理、释放相关资源或注销对象；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、dfb\_surface\_buffer\_decouple，操作全局量 LAB\_0005795a、LAB\_0005796a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x579b8](0x579b8.c) | `dfb_surface_deallocate_buffers` | 实现 dfb\_surface\_deallocate\_buffers：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、dfb\_surface\_buffer\_deallocate，操作全局量 LAB\_00057a12、LAB\_00057a22，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57a68](0x57a68.c) | `dfb_surface_destroy` | 实现 dfb\_surface\_destroy：清理、释放相关资源或注销对象；调用 fusion\_skirmish\_prevail、dfb\_surface\_deallocate\_buffers、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57aa4](0x57aa4.c) | `dfb_surface_lock_buffer` | 实现 dfb\_surface\_lock\_buffer：执行同步、等待或加解锁操作；调用 CoreSurface\_PreLockBuffer2、dfb\_surface\_pool\_lock、direct\_messages\_derror、fusion\_ref\_down，使用字符串 "Core/SurfBuffer: Locking allocation failed! \[…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57b54](0x57b54.c) | `dfb_surface_lock_buffer2` | 实现 dfb\_surface\_lock\_buffer2：执行同步、等待或加解锁操作；调用 CoreSurface\_PreLockBuffer3、dfb\_surface\_pool\_lock、direct\_messages\_derror、fusion\_ref\_down，使用字符串 "Core/SurfBuffer: Locking allocation failed! \[…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57bf4](0x57bf4.c) | `dfb_surface_unlock_buffer` | 将调用转交给 dfb\_surface\_buffer\_unlock。 | 已注释 | — |
| [0x57bfc](0x57bfc.c) | `dfb_surface_read_buffer` | 实现 dfb\_surface\_read\_buffer：查询、读取或获取所需数据；调用 dfb\_rectangle\_intersect、CoreSurface\_PreLockBuffer2、memset、dfb\_surface\_pool\_read、dfb\_surface\_pool\_lock，使用字符串 "Core/SurfBuffer: Locking allocation failed! \[…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57e00](0x57e00.c) | `dfb_surface_write_buffer` | 实现 dfb\_surface\_write\_buffer：设置、写入或发送数据；调用 dfb\_rectangle\_intersect、CoreSurface\_PreLockBuffer2、dfb\_surface\_pool\_write、dfb\_surface\_pool\_lock、direct\_messages\_derror，使用字符串 "Core/SurfBuffer: Locking allocation failed! \[…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57fec](0x57fec.c) | `dfb_surface_clear_buffers` | 实现 dfb\_surface\_clear\_buffers：清理、释放相关资源或注销对象；调用 fusion\_skirmish\_prevail、dfb\_gfx\_clear、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58058](0x58058.c) | `dfb_surface_dump_buffer` | 实现 dfb\_surface\_dump\_buffer：输出日志或调试信息；调用 fusion\_skirmish\_prevail、fusion\_skirmish\_dismiss、\_\_aeabi\_uidivmod、dfb\_surface\_buffer\_dump，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x580d4](0x580d4.c) | `dfb_surface_dump_buffer2` | 实现 dfb\_surface\_dump\_buffer2：输出日志或调试信息；调用 strlen、CoreSurface\_PreLockBuffer2、dfb\_surface\_pool\_lock、direct\_messages\_derror、fusion\_ref\_down，使用字符串 "Core/SurfBuffer: Locking allocation failed! \[…"，并访问全局量 LAB\_0005829e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x588bc](0x588bc.c) | `dfb_surface_set_palette` | 实现 dfb\_surface\_set\_palette：设置、写入或发送数据；调用 fusion\_skirmish\_prevail、fusion\_reactor\_detach\_global、fusion\_ref\_down、fusion\_ref\_up、fusion\_reactor\_attach\_global，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58938](0x58938.c) | `dfb_surface_init_palette` | 实现 dfb\_surface\_init\_palette：初始化、分配或创建对象并建立所需关联；调用 dfb\_palette\_create、dfb\_palette\_generate\_rgb332\_map、dfb\_palette\_generate\_rgb121\_map、dfb\_surface\_set\_palette、fusion\_ref\_down，使用字符串 "Core/Surface: Error creating palette! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x589c4](0x589c4.c) | `dfb_surface_create` | 实现 dfb\_surface\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_create\_surface、direct\_messages\_unimplemented、dfb\_core\_shmpool、fusion\_vector\_init、dfb\_pixelformat\_name，使用字符串 "dfb\_surface\_create"，并访问全局量 DAT\_000c0a86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58e50](0x58e50.c) | `dfb_surface_set_field` | 实现 dfb\_surface\_set\_field：设置、写入或发送数据；调用 fusion\_skirmish\_prevail、dfb\_surface\_notify、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58e88](0x58e88.c) | `dfb_surface_set_alpha_ramp` | 实现 dfb\_surface\_set\_alpha\_ramp：设置、写入或发送数据；调用 fusion\_skirmish\_prevail、dfb\_surface\_notify、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58edc](0x58edc.c) | `_dfb_surface_palette_listener` | 实现 \_dfb\_surface\_palette\_listener：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、dfb\_surface\_notify、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58f60](0x58f60.c) | `dfb_surface_allocation_pool_create` | 将调用转交给 fusion\_object\_pool\_create。 | 已注释 | — |
| [0x58f8c](0x58f8c.c) | `dfb_surface_allocation_create` | 实现 dfb\_surface\_allocation\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_create\_surface\_allocation、memcpy、fusion\_shcalloc、direct\_messages\_warn、fusion\_shfree，使用字符串 "dfb\_surface\_allocation\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59064](0x59064.c) | `dfb_surface_allocation_decouple` | 实现 dfb\_surface\_allocation\_decouple：处理相关业务逻辑；调用 dfb\_surface\_pool\_notify、fusion\_vector\_remove、fusion\_ref\_stat、dfb\_surface\_pool\_deallocate、fusion\_ref\_down，操作全局量 LAB\_000590a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59138](0x59138.c) | `dfb_surface_allocation_update` | 实现 dfb\_surface\_allocation\_update：设置、写入或发送数据；调用 dfb\_surface\_pool\_bridges\_transfer、direct\_messages\_unimplemented、dfb\_surface\_pool\_prelock、dfb\_surface\_pool\_lock、dfb\_surface\_pool\_read，使用字符串 "dfb\_surface\_allocation\_update"，并访问全局量 LAB\_0005915a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5988c](0x5988c.c) | `dfb_surface_buffer_pool_create` | 将调用转交给 fusion\_object\_pool\_create。 | 已注释 | — |
| [0x598b8](0x598b8.c) | `dfb_surface_buffer_create` | 实现 dfb\_surface\_buffer\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_create\_surface\_buffer、memcpy、fusion\_vector\_init、fusion\_object\_set\_lock、fusion\_ref\_add\_permissions，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x599a4](0x599a4.c) | `dfb_surface_buffer_deallocate` | 实现 dfb\_surface\_buffer\_deallocate：处理相关业务逻辑；调用 dfb\_surface\_allocation\_decouple，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x599d8](0x599d8.c) | `dfb_surface_buffer_decouple` | 实现 dfb\_surface\_buffer\_decouple：处理相关业务逻辑；调用 dfb\_surface\_buffer\_deallocate、fusion\_ref\_down，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x599f4](0x599f4.c) | `dfb_surface_buffer_find_allocation` | 实现 dfb\_surface\_buffer\_find\_allocation：查询、读取或获取所需数据；调用 Core\_GetIdentity，操作全局量 LAB\_00059a92、LAB\_00059a74，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59b00](0x59b00.c) | `dfb_surface_buffer_lock` | 实现 dfb\_surface\_buffer\_lock：执行同步、等待或加解锁操作；调用 CoreSurface\_PreLockBuffer、dfb\_surface\_pool\_lock、direct\_messages\_derror、fusion\_ref\_down、direct\_messages\_unimplemented，使用字符串 "Core/SurfBuffer: Locking allocation failed! \[…"，并访问全局量 DAT\_000c0a88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59c00](0x59c00.c) | `dfb_surface_buffer_unlock` | 实现 dfb\_surface\_buffer\_unlock：执行同步、等待或加解锁操作；调用 dfb\_surface\_pool\_unlock、fusion\_ref\_down、direct\_messages\_derror，使用字符串 "Core/SurfBuffer: Unlocking allocation failed!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59c74](0x59c74.c) | `dfb_surface_buffer_read` | 实现 dfb\_surface\_buffer\_read：查询、读取或获取所需数据；调用 dfb\_rectangle\_intersect、memset、CoreSurface\_PreReadBuffer、dfb\_surface\_pool\_read、dfb\_surface\_pool\_lock，使用字符串 "Core/SurfBuffer: Locking allocation failed! \[…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59e54](0x59e54.c) | `dfb_surface_buffer_write` | 实现 dfb\_surface\_buffer\_write：设置、写入或发送数据；调用 dfb\_rectangle\_intersect、CoreSurface\_PreWriteBuffer、dfb\_surface\_pool\_write、dfb\_surface\_pool\_lock、direct\_messages\_derror，使用字符串 "Core/SurfBuffer: Locking allocation failed! \[…"，并访问全局量 LAB\_00059eda，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5a024](0x5a024.c) | `dfb_surface_buffer_dump` | 实现 dfb\_surface\_buffer\_dump：输出日志或调试信息；调用 strlen、dfb\_surface\_buffer\_lock、dfb\_pixelformat\_name、direct\_messages\_error、snprintf，使用字符串 "DirectFB/core/surfaces: surface dump for form…"，并访问全局量 LAB\_0005a0c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5a824](0x5a824.c) | `FUN_0005a824` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreSurfaceClient\_Deinit\_Dispatch、fusion\_skirmish\_prevail、fusion\_vector\_remove、fusion\_skirmish\_dismiss、fusion\_ref\_down，操作全局量 LAB\_0005a856，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5a888](0x5a888.c) | `dfb_surface_client_pool_create` | 将调用转交给 fusion\_object\_pool\_create。 | 已注释 | — |
| [0x5a8b0](0x5a8b0.c) | `dfb_surface_client_create` | 实现 dfb\_surface\_client\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_create\_surface\_client、fusion\_ref\_up、fusion\_skirmish\_prevail、fusion\_vector\_add、CoreSurfaceClient\_Init\_Dispatch，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a928](0x5a928.c) | `FUN_0005a928` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_surface\_pool\_bridge\_leave、dfb\_surface\_pool\_leave，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a944](0x5a944.c) | `FUN_0005a944` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_surface\_pool\_bridge\_destroy、dfb\_surface\_pool\_destroy，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a960](0x5a960.c) | `FUN_0005a960` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_surface\_pool\_join2、dfb\_surface\_pool\_bridge\_join，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a9b4](0x5a9b4.c) | `FUN_0005a9b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_surface\_pool\_initialize2、direct\_messages\_derror、dfb\_surface\_pool\_bridge\_initialize、dfb\_surface\_pool\_destroy，使用字符串 "Core/Surface: Could not register \\'local\\' su…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5aa94](0x5aa94.c) | `FUN_0005aa94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free、memmove，操作全局量 DAT\_000c0cb8、DAT\_000c0d18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5ab9c](0x5ab9c.c) | `FUN_0005ab9c` | 内部函数：作为内部辅助例程执行数据处理；调用 lseek、write，操作全局量 DAT\_000c0d3c、DAT\_000c0d4c。 | 已确认（静态）、重点复核 | — |
| [0x5abf8](0x5abf8.c) | `FUN_0005abf8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000c0d18、DAT\_000c0d1c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5ac5c](0x5ac5c.c) | `dfb_surface_pool_get_local` | 返回表达式 \*(undefined4 \*)(&amp;DAT\_000c0cb8 + \*(int \*)(param\_1 + 0x20) \* 4) 的值。 | 已注释 | — |
| [0x5ac6c](0x5ac6c.c) | `dfb_surface_pool_initialize2` | 实现 dfb\_surface\_pool\_initialize2：初始化、分配或创建对象并建立所需关联；调用 direct\_messages\_error、pools、dfb\_core\_shmpool、fusion\_shcalloc、direct\_messages\_warn，使用字符串 "Core/SurfacePool: Maximum number of pools (%d…"，并访问全局量 DAT\_000c0d18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5aefc](0x5aefc.c) | `dfb_surface_pool_initialize` | 实现 dfb\_surface\_pool\_initialize：初始化、分配或创建对象并建立所需关联；调用 getenv、open、mmap、dfb\_system\_data、dfb\_surface\_pool\_initialize2，使用字符串 "ALLOC\_NO\_PRINT"，并访问全局量 DAT\_000c0d54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5af7c](0x5af7c.c) | `dfb_surface_pool_join2` | 实现 dfb\_surface\_pool\_join2：处理相关业务逻辑；调用 direct\_calloc、direct\_messages\_warn、direct\_messages\_derror、direct\_free、FUN\_0005abf8，使用字符串 "dfb\_surface\_pool\_join2"，并访问全局量 DAT\_000c0d18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b0c8](0x5b0c8.c) | `dfb_surface_pool_join` | 实现 dfb\_surface\_pool\_join：处理相关业务逻辑；调用 dfb\_system\_data、dfb\_surface\_pool\_join2。 | 已确认（静态）、重点复核 | — |
| [0x5b0e4](0x5b0e4.c) | `dfb_surface_pool_destroy` | 实现 dfb\_surface\_pool\_destroy：清理、释放相关资源或注销对象；调用 fusion\_shfree、FUN\_0005aa94、fusion\_skirmish\_destroy、fusion\_vector\_destroy，操作全局量 DAT\_000c0cf8、DAT\_000c0cb8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b138](0x5b138.c) | `dfb_surface_pool_leave` | 实现 dfb\_surface\_pool\_leave：处理相关业务逻辑；调用 FUN\_0005aa94，操作全局量 DAT\_000c0cf8、DAT\_000c0cb8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b164](0x5b164.c) | `dfb_surface_pools_prealloc` | 实现 dfb\_surface\_pools\_prealloc：处理相关业务逻辑；操作全局量 DAT\_000c0d18、DAT\_000c0d1c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b218](0x5b218.c) | `dfb_surface_pools_negotiate` | 实现 dfb\_surface\_pools\_negotiate：处理相关业务逻辑；调用 direct\_messages\_unimplemented，使用字符串 "dfb\_surface\_pools\_negotiate"，并访问全局量 DAT\_000c0d18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b480](0x5b480.c) | `dfb_surface_pools_enumerate` | 实现 dfb\_surface\_pools\_enumerate：处理相关业务逻辑；操作全局量 DAT\_000c0d18、DAT\_000c0cd8，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5b4c4](0x5b4c4.c) | `dfb_surface_pools_lookup` | 实现 dfb\_surface\_pools\_lookup：查询、读取或获取所需数据；操作全局量 DAT\_000c0d18、DAT\_000c0cd8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b500](0x5b500.c) | `dfb_surface_pool_allocate` | 实现 dfb\_surface\_pool\_allocate：初始化、分配或创建对象并建立所需关联；调用 dfb\_surface\_allocation\_create、fusion\_skirmish\_prevail、dfb\_pixelformat\_name、direct\_messages\_warn、printf，使用字符串 "dfb\_surface\_pool\_allocate"，并访问全局量 DAT\_000c0cf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b720](0x5b720.c) | `dfb_surface_pool_deallocate` | 实现 dfb\_surface\_pool\_deallocate：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、printf、FUN\_0005ab9c、direct\_messages\_derror、fusion\_skirmish\_dismiss，使用字符串 "%s, dealloc size = %d, DFB usage = %d, GPU us…"，并访问全局量 DAT\_000c0cf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b858](0x5b858.c) | `dfb_surface_pool_displace` | 实现 dfb\_surface\_pool\_displace：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、direct\_messages\_unimplemented、fusion\_skirmish\_swoop、dfb\_surface\_allocation\_update、dfb\_surface\_pool\_allocate，使用字符串 "dfb\_surface\_pool\_displace"，并访问全局量 DAT\_000c0cf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bb68](0x5bb68.c) | `dfb_surface_pools_allocate` | 实现 dfb\_surface\_pools\_allocate：初始化、分配或创建对象并建立所需关联；调用 direct\_messages\_unimplemented、dfb\_surface\_pools\_negotiate、dfb\_surface\_pool\_allocate、dfb\_surface\_pool\_displace，使用字符串 "dfb\_surface\_pools\_allocate"，并访问全局量 DAT\_000c0d18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bcc4](0x5bcc4.c) | `dfb_surface_pool_prelock` | 实现 dfb\_surface\_pool\_prelock：处理相关业务逻辑；调用 direct\_messages\_derror，使用字符串 "Core/SurfacePool: Could not prelock allocatio…"，并访问全局量 DAT\_000c0cf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bd34](0x5bd34.c) | `dfb_surface_pool_lock` | 实现 dfb\_surface\_pool\_lock：执行同步、等待或加解锁操作；调用 direct\_messages\_derror，使用字符串 "Core/SurfacePool: Could not lock allocation! "，并访问全局量 DAT\_000c0cb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bdb4](0x5bdb4.c) | `dfb_surface_pool_unlock` | 实现 dfb\_surface\_pool\_unlock：执行同步、等待或加解锁操作；调用 direct\_messages\_derror，使用字符串 "Core/SurfacePool: Could not unlock allocation…"，并访问全局量 DAT\_000c0cf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5be28](0x5be28.c) | `dfb_surface_pool_read` | 实现 dfb\_surface\_pool\_read：查询、读取或获取所需数据；调用 dfb\_rectangle\_intersect、direct\_messages\_derror，使用字符串 "Core/SurfacePool: Could not read from allocat…"，并访问全局量 DAT\_000c0cf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bf00](0x5bf00.c) | `dfb_surface_pool_write` | 实现 dfb\_surface\_pool\_write：设置、写入或发送数据；调用 dfb\_rectangle\_intersect、direct\_messages\_derror，使用字符串 "Core/SurfacePool: Could not write to allocati…"，并访问全局量 DAT\_000c0cf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bfd0](0x5bfd0.c) | `dfb_surface_pool_enumerate` | 实现 dfb\_surface\_pool\_enumerate：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c008](0x5c008.c) | `dfb_surface_pool_gfx_driver_update` | 实现 dfb\_surface\_pool\_gfx\_driver\_update：设置、写入或发送数据；操作全局量 DAT\_000c0d18、DAT\_000c0d1c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c054](0x5c054.c) | `FUN_0005c054` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free、memmove，操作全局量 DAT\_000c0d68、DAT\_000c0d98，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5c134](0x5c134.c) | `FUN_0005c134` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000c0d98、DAT\_000c0d9c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5c198](0x5c198.c) | `dfb_surface_pool_bridge_initialize` | 实现 dfb\_surface\_pool\_bridge\_initialize：初始化、分配或创建对象并建立所需关联；调用 direct\_messages\_error、bridges、dfb\_core\_shmpool、fusion\_shcalloc、direct\_messages\_warn，使用字符串 "Core/SurfacePoolBridge: Maximum number of bri…"，并访问全局量 DAT\_000c0d98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c3c4](0x5c3c4.c) | `dfb_surface_pool_bridge_join` | 实现 dfb\_surface\_pool\_bridge\_join：处理相关业务逻辑；调用 direct\_calloc、direct\_messages\_warn、direct\_messages\_derror、direct\_free、FUN\_0005c134，使用字符串 "dfb\_surface\_pool\_bridge\_join"，并访问全局量 DAT\_000c0d98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c514](0x5c514.c) | `dfb_surface_pool_bridge_destroy` | 实现 dfb\_surface\_pool\_bridge\_destroy：清理、释放相关资源或注销对象；调用 fusion\_shfree、FUN\_0005c054、fusion\_skirmish\_destroy，操作全局量 DAT\_000c0d88、DAT\_000c0d68，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c558](0x5c558.c) | `dfb_surface_pool_bridge_leave` | 实现 dfb\_surface\_pool\_bridge\_leave：处理相关业务逻辑；调用 FUN\_0005c054，操作全局量 DAT\_000c0d88、DAT\_000c0d68，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c580](0x5c580.c) | `dfb_surface_pool_bridges_enumerate` | 实现 dfb\_surface\_pool\_bridges\_enumerate：处理相关业务逻辑；操作全局量 DAT\_000c0d98、DAT\_000c0d78，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c5c4](0x5c5c4.c) | `dfb_surface_pool_bridges_transfer` | 实现 dfb\_surface\_pool\_bridges\_transfer：处理相关业务逻辑；调用 fusion\_shcalloc、direct\_messages\_warn、direct\_messages\_derror、fusion\_shfree，使用字符串 "allocate\_transfer"，并访问全局量 DAT\_000c0d98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c774](0x5c774.c) | `FUN_0005c774` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | conditional 跳转目标未完全恢复（0x0005c79c） 按原厂 ELF（Thumb）反汇编至警告点：0x5c79c: 0x4c79a ldr r3, \[r3, #4\]；0x4c79c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5c8e4](0x5c8e4.c) | `dfb_system_lookup` | 实现 dfb\_system\_lookup：查询、读取或获取所需数据；调用 direct\_modules\_explore\_directory、direct\_messages\_error、direct\_module\_ref、strcasecmp、direct\_module\_unref，使用字符串 "DirectFB/core/system: No system found! "，并访问全局量 DAT\_000c0f00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c9b4](0x5c9b4.c) | `dfb_system_type` | 返回全局数据 DAT\_000c0dc4。 | 已注释 | — |
| [0x5c9c0](0x5c9c0.c) | `dfb_system_caps` | 返回全局数据 DAT\_000c0dc8。 | 已注释 | — |
| [0x5c9cc](0x5c9cc.c) | `dfb_system_data` | 返回全局数据 DAT\_000c0ef8。 | 已注释 | — |
| [0x5c9dc](0x5c9dc.c) | `dfb_system_map_mmio` | 通过表中偏移 0x2c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005c9e6） 按原厂 ELF（Thumb）反汇编至警告点：0x5c9e6: 0x4c9e4 ldr r3, \[r3, #0x2c\]；0x4c9e6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5c9ec](0x5c9ec.c) | `dfb_system_unmap_mmio` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005c9f6） 按原厂 ELF（Thumb）反汇编至警告点：0x5c9f6: 0x4c9f4 ldr r3, \[r3, #0x30\]；0x4c9f6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5c9fc](0x5c9fc.c) | `dfb_system_get_accelerator` | 通过表中偏移 0x34 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ca06） 按原厂 ELF（Thumb）反汇编至警告点：0x5ca06: 0x4ca04 ldr r3, \[r3, #0x34\]；0x4ca06 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ca0c](0x5ca0c.c) | `dfb_system_modes` | 通过表中偏移 0x1c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ca16） 按原厂 ELF（Thumb）反汇编至警告点：0x5ca16: 0x4ca14 ldr r3, \[r3, #0x1c\]；0x4ca16 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ca1c](0x5ca1c.c) | `dfb_system_current_mode` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ca26） 按原厂 ELF（Thumb）反汇编至警告点：0x5ca26: 0x4ca24 ldr r3, \[r3, #0x20\]；0x4ca26 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ca2c](0x5ca2c.c) | `dfb_system_thread_init` | 通过表中偏移 0x24 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ca36） 按原厂 ELF（Thumb）反汇编至警告点：0x5ca36: 0x4ca34 ldr r3, \[r3, #0x24\]；0x4ca36 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ca3c](0x5ca3c.c) | `dfb_system_input_filter` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ca46） 按原厂 ELF（Thumb）反汇编至警告点：0x5ca46: 0x4ca44 ldr r3, \[r3, #0x28\]；0x4ca46 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ca4c](0x5ca4c.c) | `dfb_system_video_memory_physical` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ca56） 按原厂 ELF（Thumb）反汇编至警告点：0x5ca56: 0x4ca54 ldr r3, \[r3, #0x38\]；0x4ca56 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ca5c](0x5ca5c.c) | `dfb_system_video_memory_virtual` | 通过表中偏移 0x3c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ca66） 按原厂 ELF（Thumb）反汇编至警告点：0x5ca66: 0x4ca64 ldr r3, \[r3, #0x3c\]；0x4ca66 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ca6c](0x5ca6c.c) | `dfb_system_videoram_length` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ca76） 按原厂 ELF（Thumb）反汇编至警告点：0x5ca76: 0x4ca74 ldr r3, \[r3, #0x40\]；0x4ca76 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ca7c](0x5ca7c.c) | `dfb_system_aux_memory_physical` | 通过表中偏移 0x44 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ca86） 按原厂 ELF（Thumb）反汇编至警告点：0x5ca86: 0x4ca84 ldr r3, \[r3, #0x44\]；0x4ca86 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ca8c](0x5ca8c.c) | `dfb_system_aux_memory_virtual` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ca96） 按原厂 ELF（Thumb）反汇编至警告点：0x5ca96: 0x4ca94 ldr r3, \[r3, #0x48\]；0x4ca96 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ca9c](0x5ca9c.c) | `dfb_system_auxram_length` | 通过表中偏移 0x4c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005caa6） 按原厂 ELF（Thumb）反汇编至警告点：0x5caa6: 0x4caa4 ldr r3, \[r3, #0x4c\]；0x4caa6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5caac](0x5caac.c) | `dfb_system_get_busid` | 实现 dfb\_system\_get\_busid：查询、读取或获取所需数据；操作全局量 DAT\_000c0efc，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x5caec](0x5caec.c) | `dfb_system_get_deviceid` | 实现 dfb\_system\_get\_deviceid：查询、读取或获取所需数据；操作全局量 DAT\_000c0efc，根据条件分支处理，读写参数对象字段，反编译提示：通过 DAT\_000c0efc + 0x54 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x5cb20](0x5cb20.c) | `dfb_system_surface_data_size` | 通过表中偏移 0x58 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005cb2a） 按原厂 ELF（Thumb）反汇编至警告点：0x5cb2a: 0x4cb28 ldr r3, \[r3, #0x58\]；0x4cb2a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5cb30](0x5cb30.c) | `dfb_system_surface_data_init` | 通过表中偏移 0x5c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005cb3a） 按原厂 ELF（Thumb）反汇编至警告点：0x5cb3a: 0x4cb38 ldr r3, \[r3, #0x5c\]；0x4cb3a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5cb40](0x5cb40.c) | `dfb_system_surface_data_destroy` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005cb4a） 按原厂 ELF（Thumb）反汇编至警告点：0x5cb4a: 0x4cb48 ldr r3, \[r3, #0x60\]；0x4cb4a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5cb50](0x5cb50.c) | `FUN_0005cb50` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_wm\_set\_window\_config，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5cb94](0x5cb94.c) | `dfb_window_pool_create` | 将调用转交给 fusion\_object\_pool\_create。 | 已注释 | — |
| [0x5cbc0](0x5cbc0.c) | `dfb_window_create` | 实现 dfb\_window\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_windowstack\_lock、dfb\_layer\_at、direct\_messages\_warn、dfb\_windowstack\_unlock、dfb\_gfxcard\_get\_capabilities，使用字符串 "dfb\_window\_create"，并访问全局量 LAB\_0005ccb6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5d598](0x5d598.c) | `dfb_window_change_stacking` | 实现 dfb\_window\_change\_stacking：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_set\_window\_config，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d5f0](0x5d5f0.c) | `dfb_window_raise` | 实现 dfb\_window\_raise：处理异常、断言或终止执行流程；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_restack\_window，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d63c](0x5d63c.c) | `dfb_window_lower` | 实现 dfb\_window\_lower：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_restack\_window，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d68c](0x5d68c.c) | `dfb_window_raisetotop` | 实现 dfb\_window\_raisetotop：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_wm\_restack\_window、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d6d8](0x5d6d8.c) | `dfb_window_lowertobottom` | 实现 dfb\_window\_lowertobottom：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_wm\_restack\_window、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d724](0x5d724.c) | `dfb_window_putatop` | 实现 dfb\_window\_putatop：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_restack\_window，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d774](0x5d774.c) | `dfb_window_putbelow` | 实现 dfb\_window\_putbelow：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_restack\_window，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d7c4](0x5d7c4.c) | `dfb_window_set_config` | 实现 dfb\_window\_set\_config：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_set\_window\_config，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d814](0x5d814.c) | `dfb_window_set_cursor_shape` | 实现 dfb\_window\_set\_cursor\_shape：设置、写入或发送数据；调用 dfb\_windowstack\_lock、fusion\_ref\_down、fusion\_ref\_up、dfb\_windowstack\_cursor\_set\_shape、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d8a8](0x5d8a8.c) | `dfb_window_move` | 实现 dfb\_window\_move：复制、移动或整理数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、FUN\_0005cb50，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d938](0x5d938.c) | `dfb_window_set_bounds` | 实现 dfb\_window\_set\_bounds：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_set\_window\_config、FUN\_0005cb50，操作全局量 LAB\_0005d9be、LAB\_0005d992，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5da3c](0x5da3c.c) | `dfb_window_resize` | 实现 dfb\_window\_resize：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_wm\_set\_window\_config、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5dac8](0x5dac8.c) | `dfb_window_unbind` | 实现 dfb\_window\_unbind：清理、释放相关资源或注销对象；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、fusion\_shfree、direct\_messages\_bug，使用字符串 "dfb\_window\_unbind"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5dbc8](0x5dbc8.c) | `dfb_window_bind` | 实现 dfb\_window\_bind：初始化、分配或创建对象并建立所需关联；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、fusion\_shcalloc、dfb\_window\_unbind、FUN\_0005cb50，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5dcac](0x5dcac.c) | `dfb_window_set_color` | 实现 dfb\_window\_set\_color：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_set\_window\_config，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5dd38](0x5dd38.c) | `dfb_window_set_colorkey` | 实现 dfb\_window\_set\_colorkey：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_wm\_set\_window\_config、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5dd98](0x5dd98.c) | `dfb_window_set_opacity` | 实现 dfb\_window\_set\_opacity：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_wm\_set\_window\_config、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ddf8](0x5ddf8.c) | `dfb_window_change_options` | 实现 dfb\_window\_change\_options：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_wm\_set\_window\_config、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5de6c](0x5de6c.c) | `dfb_window_set_opaque` | 实现 dfb\_window\_set\_opaque：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_set\_window\_config，操作全局量 LAB\_0005dedc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5df10](0x5df10.c) | `dfb_window_change_events` | 实现 dfb\_window\_change\_events：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_wm\_set\_window\_config、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5df84](0x5df84.c) | `dfb_window_set_key_selection` | 实现 dfb\_window\_set\_key\_selection：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_set\_window\_config，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5dff0](0x5dff0.c) | `dfb_window_change_grab` | 实现 dfb\_window\_change\_grab：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_ungrab、dfb\_wm\_grab，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e050](0x5e050.c) | `dfb_window_grab_key` | 实现 dfb\_window\_grab\_key：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_grab，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e0b0](0x5e0b0.c) | `dfb_window_ungrab_key` | 实现 dfb\_window\_ungrab\_key：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_ungrab，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e110](0x5e110.c) | `dfb_window_repaint` | 实现 dfb\_window\_repaint：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_update\_window，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e16c](0x5e16c.c) | `dfb_window_event_type_name` | 实现 dfb\_window\_event\_type\_name：处理相关业务逻辑；使用字符串 "KEYDOWN"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e28c](0x5e28c.c) | `dfb_window_post_event` | 实现 dfb\_window\_post\_event：设置、写入或发送数据；调用 gettimeofday、fusion\_reactor\_dispatch，操作全局量 DAT\_000a0ebc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5e31c](0x5e31c.c) | `dfb_window_destroy` | 实现 dfb\_window\_destroy：清理、释放相关资源或注销对象；调用 dfb\_windowstack\_lock、fusion\_shfree、dfb\_window\_unbind、dfb\_window\_set\_opacity、dfb\_wm\_remove\_window，操作全局量 LAB\_0005e3a8、LAB\_0005e3b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5e438](0x5e438.c) | `FUN_0005e438` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreWindow\_Deinit\_Dispatch、dfb\_windowstack\_lock、dfb\_window\_destroy、fusion\_ref\_down、fusion\_vector\_destroy，操作全局量 LAB\_0005e492，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5e4fc](0x5e4fc.c) | `dfb_window_send_configuration` | 实现 dfb\_window\_send\_configuration：设置、写入或发送数据；调用 dfb\_window\_post\_event，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e520](0x5e520.c) | `dfb_window_request_focus` | 实现 dfb\_window\_request\_focus：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_request\_focus，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e568](0x5e568.c) | `dfb_window_id` | 读取并返回 param\_1 偏移 0xac 处的字段。 | 已注释 | — |
| [0x5e570](0x5e570.c) | `dfb_window_surface` | 读取并返回 param\_1 偏移 0x160 处的字段。 | 已注释 | — |
| [0x5e578](0x5e578.c) | `dfb_window_set_rotation` | 实现 dfb\_window\_set\_rotation：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_wm\_set\_window\_config，操作全局量 LAB\_0005e5b2、LAB\_0005e5c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5e5f4](0x5e5f4.c) | `FUN_0005e5f4` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_layer\_at、direct\_messages\_warn、dfb\_surface\_create\_simple、direct\_messages\_error、fusion\_ref\_up，使用字符串 "create\_cursor\_surface"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5e724](0x5e724.c) | `FUN_0005e724` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion\_shcalloc、direct\_messages\_error、dfb\_input\_device\_id、dfb\_input\_attach，使用字符串 "Core/WindowStack: Could not allocate %zu byte…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5e7a0](0x5e7a0.c) | `stack_containers_attach_device` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x5e7d4](0x5e7d4.c) | `stack_containers_detach_device` | 实现 stack\_containers\_detach\_device：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、dfb\_input\_device\_id、dfb\_input\_detach、fusion\_shfree，操作全局量 DAT\_000c0f04、DAT\_000c0f1c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5e864](0x5e864.c) | `dfb_windowstack_create` | 实现 dfb\_windowstack\_create：初始化、分配或创建对象并建立所需关联；调用 dfb\_layer\_at、fusion\_shcalloc、direct\_messages\_warn、dfb\_gfxcard\_get\_capabilities、dfb\_wm\_init\_stack，使用字符串 "dfb\_windowstack\_create"，并访问全局量 DAT\_000c0f04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e9b4](0x5e9b4.c) | `dfb_windowstack_detach_devices` | 实现 dfb\_windowstack\_detach\_devices：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、direct\_free、pthread\_mutex\_unlock、dfb\_input\_device\_at、dfb\_input\_detach，操作全局量 DAT\_000c0f04、DAT\_000c0f1c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5ea54](0x5ea54.c) | `dfb_windowstack_destroy` | 实现 dfb\_windowstack\_destroy：清理、释放相关资源或注销对象；调用 fusion\_ref\_down、dfb\_wm\_close\_stack、fusion\_reactor\_detach\_global、CoreWindowStack\_Deinit\_Dispatch、fusion\_shfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5eac8](0x5eac8.c) | `dfb_windowstack_lock` | 将调用转交给 dfb\_layer\_context\_lock。 | 已注释 | — |
| [0x5ead0](0x5ead0.c) | `dfb_windowstack_unlock` | 将调用转交给 dfb\_layer\_context\_unlock。 | 已注释 | — |
| [0x5ead8](0x5ead8.c) | `dfb_windowstack_resize` | 实现 dfb\_windowstack\_resize：处理相关业务逻辑；调用 dfb\_windowstack\_lock、direct\_messages\_bug、dfb\_wm\_resize\_stack、dfb\_windowstack\_unlock，使用字符串 "dfb\_windowstack\_resize"，并访问全局量 LAB\_00033a54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5eba0](0x5eba0.c) | `FUN_0005eba0` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_windowstack\_lock、dfb\_layer\_context\_active、dfb\_wm\_process\_input、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ec0c](0x5ec0c.c) | `FUN_0005ec0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005eba0、fusion\_ref\_down，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ec24](0x5ec24.c) | `_dfb_windowstack_inputdevice_listener` | 实现 \_dfb\_windowstack\_inputdevice\_listener：处理相关业务逻辑；调用 fusion\_ref\_stat、fusion\_ref\_up、FUN\_0005eba0、dfb\_windowstack\_lock、fusion\_ref\_down，使用字符串 "Core/WindowStack: Failed to add dispatch clea…"，并访问全局量 LAB\_0005ecd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5ede0](0x5ede0.c) | `dfb_windowstack_repaint_all` | 实现 dfb\_windowstack\_repaint\_all：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_wm\_update\_stack、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ee24](0x5ee24.c) | `dfb_windowstack_set_background_mode` | 实现 dfb\_windowstack\_set\_background\_mode：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock、dfb\_windowstack\_repaint\_all，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ee78](0x5ee78.c) | `dfb_windowstack_set_background_image` | 实现 dfb\_windowstack\_set\_background\_image：设置、写入或发送数据；调用 dfb\_windowstack\_lock、fusion\_reactor\_detach\_global、fusion\_ref\_down、fusion\_ref\_up、fusion\_reactor\_attach\_global，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ef08](0x5ef08.c) | `dfb_windowstack_set_background_color` | 实现 dfb\_windowstack\_set\_background\_color：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_repaint\_all、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ef6c](0x5ef6c.c) | `dfb_windowstack_set_background_color_index` | 实现 dfb\_windowstack\_set\_background\_color\_index：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_repaint\_all、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5efac](0x5efac.c) | `dfb_windowstack_cursor_enable` | 实现 dfb\_windowstack\_cursor\_enable：初始化、分配或创建对象并建立所需关联；调用 dfb\_windowstack\_lock、FUN\_0005e5f4、dfb\_surface\_lock\_buffer、direct\_messages\_error、memset，使用字符串 "Core/WindowStack: cannot lock the cursor surf…"，并访问全局量 LAB\_0005efee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5f18c](0x5f18c.c) | `dfb_windowstack_cursor_set_opacity` | 实现 dfb\_windowstack\_cursor\_set\_opacity：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_wm\_update\_cursor、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f1cc](0x5f1cc.c) | `dfb_windowstack_cursor_set_shape` | 实现 dfb\_windowstack\_cursor\_set\_shape：设置、写入或发送数据；调用 dfb\_windowstack\_lock、FUN\_0005e5f4、dfb\_windowstack\_unlock、dfb\_surface\_reconfig、dfb\_gfx\_copy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f2e0](0x5f2e0.c) | `dfb_windowstack_cursor_warp` | 实现 dfb\_windowstack\_cursor\_warp：处理相关业务逻辑；调用 dfb\_windowstack\_lock、dfb\_wm\_update\_cursor、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f34c](0x5f34c.c) | `dfb_windowstack_cursor_set_acceleration` | 实现 dfb\_windowstack\_cursor\_set\_acceleration：设置、写入或发送数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f380](0x5f380.c) | `dfb_windowstack_get_cursor_position` | 实现 dfb\_windowstack\_get\_cursor\_position：查询、读取或获取所需数据；调用 dfb\_windowstack\_lock、dfb\_windowstack\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f3b4](0x5f3b4.c) | `_dfb_windowstack_background_image_listener` | 实现 \_dfb\_windowstack\_background\_image\_listener：处理相关业务逻辑；调用 dfb\_windowstack\_repaint\_all、direct\_messages\_error，使用字符串 "Core/WindowStack: Surface for background vani…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f454](0x5f454.c) | `FUN_0005f454` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f508](0x5f508.c) | `FUN_0005f508` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f454，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f564](0x5f564.c) | `FUN_0005f564` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_module\_unref、direct\_free，操作全局量 DAT\_000c0f20、DAT\_000c0f24，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5fa80](0x5fa80.c) | `dfb_wm_detach` | 将调用转交给 fusion\_reactor\_detach。 | 已注释 | — |
| [0x5fa94](0x5fa94.c) | `dfb_wm_dispatch` | 将调用转交给 fusion\_reactor\_dispatch\_channel。 | 已注释 | — |
| [0x5fab8](0x5fab8.c) | `dfb_wm_dispatch_WindowAdd` | 实现 dfb\_wm\_dispatch\_WindowAdd：解析输入并执行相应处理流程；调用 fusion\_get\_fusionee\_pid、FUN\_0005f454、dfb\_wm\_dispatch，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fb2c](0x5fb2c.c) | `dfb_wm_dispatch_WindowRemove` | 实现 dfb\_wm\_dispatch\_WindowRemove：解析输入并执行相应处理流程；调用 dfb\_wm\_dispatch，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fb48](0x5fb48.c) | `dfb_wm_dispatch_WindowConfig` | 实现 dfb\_wm\_dispatch\_WindowConfig：解析输入并执行相应处理流程；调用 FUN\_0005f454、dfb\_wm\_dispatch，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fb70](0x5fb70.c) | `dfb_wm_dispatch_WindowState` | 实现 dfb\_wm\_dispatch\_WindowState：解析输入并执行相应处理流程；调用 dfb\_wm\_dispatch，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fbac](0x5fbac.c) | `dfb_wm_dispatch_WindowRestack` | 实现 dfb\_wm\_dispatch\_WindowRestack：解析输入并执行相应处理流程；调用 dfb\_wm\_dispatch，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fbc8](0x5fbc8.c) | `dfb_wm_dispatch_WindowFocus` | 实现 dfb\_wm\_dispatch\_WindowFocus：解析输入并执行相应处理流程；调用 dfb\_wm\_dispatch，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fbe4](0x5fbe4.c) | `dfb_wm_get_info` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x5fbfc](0x5fbfc.c) | `dfb_wm_post_init` | 实现 dfb\_wm\_post\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_000c0f20、DAT\_000c0f24，使用常量 0x0005fc0e、0x158。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005fc0e） 按原厂 ELF（Thumb）反汇编至警告点：0x5fc0e: 0x4fc0c ldr r3, \[r2, #0x1c\]；0x4fc0e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5fc14](0x5fc14.c) | `dfb_wm_init_stack` | 实现 dfb\_wm\_init\_stack：初始化、分配或创建对象并建立所需关联；调用 fusion\_shfree、fusion\_shcalloc、direct\_messages\_warn、of，使用字符串 "dfb\_wm\_init\_stack"，并访问全局量 DAT\_000c0f24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5fd18](0x5fd18.c) | `dfb_wm_set_active` | 实现 dfb\_wm\_set\_active：设置、写入或发送数据；操作全局量 DAT\_000c0f20，根据条件分支处理，读写参数对象字段，使用常量 0xfffffffd。 | 已确认（静态）、重点复核 | — |
| [0x5fd88](0x5fd88.c) | `dfb_wm_close_stack` | 实现 dfb\_wm\_close\_stack：清理、释放相关资源或注销对象；调用 dfb\_wm\_set\_active，操作全局量 DAT\_000c0f24、DAT\_000c0f20，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005fdd8） 按原厂 ELF（Thumb）反汇编至警告点：0x5fdd8: 0x4fdd2 ldr r3, \[r4, #0x24\]；0x4fdd8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5fdf8](0x5fdf8.c) | `dfb_wm_close_all_stacks` | 实现 dfb\_wm\_close\_all\_stacks：清理、释放相关资源或注销对象；调用 fusion\_ref\_up、dfb\_layer\_context\_lock、dfb\_wm\_close\_stack、dfb\_layer\_context\_unlock、fusion\_ref\_down，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fe40](0x5fe40.c) | `dfb_wm_resize_stack` | 实现 dfb\_wm\_resize\_stack：处理相关业务逻辑；操作全局量 DAT\_000c0f20，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fe68](0x5fe68.c) | `dfb_wm_process_input` | 实现 dfb\_wm\_process\_input：解析输入并执行相应处理流程；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x0005fe82。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005fe82） 按原厂 ELF（Thumb）反汇编至警告点：0x5fe82: 0x4fe7a ldr r4, \[r4, #0x30\]；0x4fe7c mov ip, r4；0x4fe82 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5fe88](0x5fe88.c) | `dfb_wm_flush_keys` | 实现 dfb\_wm\_flush\_keys：复制、移动或整理数据；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x0005fe9e。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005fe9e） 按原厂 ELF（Thumb）反汇编至警告点：0x5fe9e: 0x4fe98 ldr r3, \[r4, #0x34\]；0x4fe9e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5fea4](0x5fea4.c) | `dfb_wm_window_at` | 实现 dfb\_wm\_window\_at：处理相关业务逻辑；操作全局量 DAT\_000c0f20，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fed0](0x5fed0.c) | `dfb_wm_window_lookup` | 实现 dfb\_wm\_window\_lookup：查询、读取或获取所需数据；操作全局量 DAT\_000c0f20，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fef8](0x5fef8.c) | `dfb_wm_enum_windows` | 实现 dfb\_wm\_enum\_windows：处理相关业务逻辑；操作全局量 DAT\_000c0f20，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ff20](0x5ff20.c) | `dfb_wm_attach` | 实现 dfb\_wm\_attach：处理相关业务逻辑；调用 fusion\_reactor\_attach\_channel、dfb\_windowstack\_lock、dfb\_wm\_enum\_windows、direct\_messages\_warn、dfb\_windowstack\_unlock，使用字符串 "dfb\_wm\_attach"，并访问全局量 DAT\_000c0f24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5ffe0](0x5ffe0.c) | `dfb_wm_get_insets` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0005ffea） 按原厂 ELF（Thumb）反汇编至警告点：0x5ffea: 0x4ffe8 ldr r3, \[r3, #0x50\]；0x4ffea bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5fff0](0x5fff0.c) | `dfb_wm_preconfigure_window` | 实现 dfb\_wm\_preconfigure\_window：处理相关业务逻辑；调用 fusion\_shcalloc、direct\_messages\_warn、of、fusion\_shfree，使用字符串 "dfb\_wm\_preconfigure\_window"，并访问全局量 DAT\_000c0f20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x600e0](0x600e0.c) | `dfb_wm_add_window` | 实现 dfb\_wm\_add\_window：设置、写入或发送数据；调用 fusion\_shfree，操作全局量 DAT\_000c0f20、DAT\_000c0f24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60128](0x60128.c) | `dfb_wm_remove_window` | 实现 dfb\_wm\_remove\_window：清理、释放相关资源或注销对象；调用 fusion\_shfree，操作全局量 DAT\_000c0f20、DAT\_000c0f24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6016c](0x6016c.c) | `dfb_wm_set_window_property` | 实现 dfb\_wm\_set\_window\_property：设置、写入或发送数据；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x188。 | 已确认（静态）、重点复核 | — |
| [0x601a0](0x601a0.c) | `dfb_wm_get_window_property` | 实现 dfb\_wm\_get\_window\_property：查询、读取或获取所需数据；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x188。 | 已确认（静态）、重点复核 | — |
| [0x601d0](0x601d0.c) | `dfb_wm_remove_window_property` | 实现 dfb\_wm\_remove\_window\_property：清理、释放相关资源或注销对象；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x188。 | 已确认（静态）、重点复核 | — |
| [0x60200](0x60200.c) | `dfb_wm_set_window_config` | 实现 dfb\_wm\_set\_window\_config：设置、写入或发送数据；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x188。 | 已确认（静态）、重点复核 | — |
| [0x60228](0x60228.c) | `dfb_wm_restack_window` | 实现 dfb\_wm\_restack\_window：处理相关业务逻辑；操作全局量 DAT\_000c0f20，根据条件分支处理，读写参数对象字段，使用常量 0x188。 | 已确认（静态）、重点复核 | — |
| [0x60258](0x60258.c) | `dfb_wm_grab` | 实现 dfb\_wm\_grab：处理相关业务逻辑；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x00060272、0x188。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00060272） 按原厂 ELF（Thumb）反汇编至警告点：0x60272: 0x5026a ldr r4, \[r4, #0x68\]；0x5026c mov ip, r4；0x50272 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x60278](0x60278.c) | `dfb_wm_ungrab` | 实现 dfb\_wm\_ungrab：处理相关业务逻辑；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x00060292、0x188。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00060292） 按原厂 ELF（Thumb）反汇编至警告点：0x60292: 0x5028a ldr r4, \[r4, #0x6c\]；0x5028c mov ip, r4；0x50292 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x60298](0x60298.c) | `dfb_wm_request_focus` | 实现 dfb\_wm\_request\_focus：处理相关业务逻辑；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x000602ae、0x188。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000602ae） 按原厂 ELF（Thumb）反汇编至警告点：0x602ae: 0x502a8 ldr r3, \[r4, #0x70\]；0x502ae bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x602b4](0x602b4.c) | `dfb_wm_begin_updates` | 实现 dfb\_wm\_begin\_updates：处理相关业务逻辑；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x000602ce、0x188。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000602ce） 按原厂 ELF（Thumb）反汇编至警告点：0x602ce: 0x502c6 ldr r4, \[r4, #0x74\]；0x502c8 mov ip, r4；0x502ce bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x602d4](0x602d4.c) | `dfb_wm_set_cursor_position` | 实现 dfb\_wm\_set\_cursor\_position：设置、写入或发送数据；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x188。 | 已确认（静态）、重点复核 | — |
| [0x602fc](0x602fc.c) | `dfb_wm_update_stack` | 实现 dfb\_wm\_update\_stack：设置、写入或发送数据；操作全局量 DAT\_000c0f20，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60324](0x60324.c) | `dfb_wm_update_window` | 实现 dfb\_wm\_update\_window：设置、写入或发送数据；操作全局量 DAT\_000c0f20，读写参数对象字段，使用常量 0x188。 | 已确认（静态）、重点复核 | — |
| [0x60350](0x60350.c) | `dfb_wm_update_cursor` | 实现 dfb\_wm\_update\_cursor：设置、写入或发送数据；操作全局量 DAT\_000c0f20，根据条件分支处理，读写参数对象字段，使用常量 0x650、0x00060380。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00060380） 按原厂 ELF（Thumb）反汇编至警告点：0x60380: 0x50378 ldr.w r4, \[r4, #0x84\]；0x5037c mov ip, r4；0x50380 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x60498](0x60498.c) | `FUN_00060498` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3bb、0x192fa3ac、0x192fa3bd，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x604fc](0x604fc.c) | `FUN_000604fc` | 内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate、dfb\_palette\_search，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6059c](0x6059c.c) | `FUN_0006059c` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_palette\_search，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x606d8](0x606d8.c) | `IDirectFBPalette_Construct` | 实现 IDirectFBPalette\_Construct：处理相关业务逻辑；调用 direct\_calloc、fusion\_ref\_up、direct\_free，操作全局量 LAB\_00060394\_1、LAB\_000603f4\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6079c](0x6079c.c) | `FUN_0006079c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreDFB\_CreatePalette、CorePalette\_SetEntries、direct\_calloc、direct\_messages\_warn、IDirectFBPalette\_Construct，使用字符串 "IDirectFBPalette\_CreateCopy"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x615f0](0x615f0.c) | `FUN_000615f0` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_gfxcard\_draw\_mono\_glyphs，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x618a8](0x618a8.c) | `FUN_000618a8` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_palette\_search，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61b1c](0x61b1c.c) | `FUN_00061b1c` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectGetInterface，使用字符串 "IDirectFBGL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61bc0](0x61bc0.c) | `FUN_00061bc0` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_font\_manager\_lock、dfb\_font\_decode\_character、dfb\_font\_get\_glyph\_data、VectorSignedToFloat、dfb\_gfxcard\_drawglyph，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61dc8](0x61dc8.c) | `FUN_00061dc8` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、VectorSignedToFloat、dfb\_font\_manager\_lock、dfb\_font\_decode\_text、dfb\_font\_manager\_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x622fc](0x622fc.c) | `FUN_000622fc` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreGraphicsStateClient\_FillTriangles，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x623a8](0x623a8.c) | `FUN_000623a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreGraphicsStateClient\_FillSpans，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x625e0](0x625e0.c) | `FUN_000625e0` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreGraphicsStateClient\_FillRectangles，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6267c](0x6267c.c) | `FUN_0006267c` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreGraphicsStateClient\_DrawRectangles，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x628f0](0x628f0.c) | `FUN_000628f0` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreGraphicsStateClient\_DrawLines、CoreGraphicsStateClient\_FillRectangles，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x629dc](0x629dc.c) | `FUN_000629dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_messages\_once、VectorSignedToFloat、dfb\_state\_set\_source、CoreGraphicsStateClient\_TextureTriangles，使用字符串 "IDirectFBSurface\_TextureTriangles"，并访问全局量 DAT\_000c0b40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62d0c](0x62d0c.c) | `FUN_00062d0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_rectangle\_intersect、VectorSignedToFloat、dfb\_state\_set\_source、CoreGraphicsStateClient\_StretchBlit，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x630c8](0x630c8.c) | `FUN_000630c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_rectangle\_intersect、dfb\_state\_set\_source、dfb\_state\_set\_source2、CoreGraphicsStateClient\_Blit2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63398](0x63398.c) | `FUN_00063398` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_rectangle\_intersect、dfb\_state\_set\_source、CoreGraphicsStateClient\_Blit，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63ba4](0x63ba4.c) | `FUN_00063ba4` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_unsafe\_region\_rectangle\_intersect、dfb\_region\_rectangle\_intersect，操作全局量 LAB\_00063c3c、LAB\_00063c6c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63cb0](0x63cb0.c) | `FUN_00063cb0` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_palette\_search、CoreGraphicsStateClient\_FillRectangles、dfb\_clear\_depth，操作全局量 LAB\_00063d30，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64008](0x64008.c) | `FUN_00064008` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreSurface\_SetAlphaRamp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x640a0](0x640a0.c) | `FUN_000640a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreSurface\_GetPalette、direct\_calloc、direct\_messages\_warn、IDirectFBPalette\_Construct、fusion\_ref\_down，使用字符串 "IDirectFBSurface\_GetPalette"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64284](0x64284.c) | `FUN_00064284` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_surface\_dump\_buffer2、direct\_messages\_once，使用字符串 "IDirectFBSurface\_Dump"，并访问全局量 DAT\_000c0b41，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6434c](0x6434c.c) | `IDirectFBSurface_Destruct` | 实现 IDirectFBSurface\_Destruct：处理相关业务逻辑；调用 fusion\_ref\_down、CoreDFB\_WaitIdle、dfb\_core\_memory\_permissions\_remove、pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00064482） 按原厂 ELF（Thumb）反汇编至警告点：0x64482: 0x5447a ldr r3, \[r6, #0x10\]；0x54482 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x64500](0x64500.c) | `IDirectFBSurface_Construct` | 实现 IDirectFBSurface\_Construct：处理相关业务逻辑；调用 direct\_calloc、fusion\_ref\_up、direct\_free、fusion\_ref\_down、pthread\_mutex\_lock，操作全局量 LAB\_00064a06、LAB\_00060868\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64d10](0x64d10.c) | `IDirectFBSurface_StopAll` | 实现 IDirectFBSurface\_StopAll：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、dfb\_gfxcard\_stop\_drawing，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64da4](0x64da4.c) | `IDirectFBSurface_WaitForBackBuffer` | 实现 IDirectFBSurface\_WaitForBackBuffer：执行同步、等待或加解锁操作；调用 direct\_mutex\_lock、pthread\_cond\_wait、\_\_errno\_location、errno2result、direct\_mutex\_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64df8](0x64df8.c) | `FUN_00064df8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 IDirectFBSurface\_StopAll、pthread\_mutex\_lock、dfb\_gfxcard\_stop\_drawing、pthread\_mutex\_unlock、SBORROW4，操作全局量 LAB\_00064efc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65078](0x65078.c) | `FUN_00065078` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 IDirectFBSurface\_StopAll、pthread\_mutex\_lock、dfb\_gfxcard\_stop\_drawing、pthread\_mutex\_unlock、CoreGraphicsStateClient\_FlushAllDst，操作全局量 LAB\_00065190，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x652a4](0x652a4.c) | `FUN_000652a4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 IDirectFBSurface\_StopAll、pthread\_mutex\_lock、dfb\_gfxcard\_stop\_drawing、pthread\_mutex\_unlock、SBORROW4，操作全局量 LAB\_0006538e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65464](0x65464.c) | `FUN_00065464` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 IDirectFBSurface\_StopAll、pthread\_mutex\_lock、dfb\_gfxcard\_stop\_drawing、pthread\_mutex\_unlock、SBORROW4，操作全局量 LAB\_00065568，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x656a4](0x656a4.c) | `IDirectFBSurface_Layer_Construct` | 实现 IDirectFBSurface\_Layer\_Construct：处理相关业务逻辑；调用 direct\_calloc、fusion\_ref\_up、CoreLayerRegion\_GetSurface、fusion\_ref\_down、direct\_free，操作全局量 LAB\_00065264\_1、LAB\_000657ac\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65928](0x65928.c) | `FUN_00065928` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct\_thread\_testcancel、direct\_thread\_sleep，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x65964](0x65964.c) | `FUN_00065964` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gettimeofday、printf、IDirectFBSurface\_StopAll、pthread\_mutex\_lock、dfb\_gfxcard\_stop\_drawing，使用字符串 "\[DirectFB\] %d FPS "，并访问全局量 DAT\_000c0f28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65c54](0x65c54.c) | `FUN_00065c54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 IDirectFBSurface\_StopAll、pthread\_mutex\_lock、dfb\_gfxcard\_stop\_drawing、pthread\_mutex\_unlock、SBORROW4，操作全局量 LAB\_00065d58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65f20](0x65f20.c) | `IDirectFBSurface_Window_Construct` | 实现 IDirectFBSurface\_Window\_Construct：处理相关业务逻辑；调用 direct\_calloc、CoreWindow\_GetInsets、CoreWindow\_GetSurface、IDirectFBSurface\_Construct、fusion\_ref\_down，使用字符串 "IDirectFBSurface\_Window\_Construct"，并访问全局量 LAB\_000658cc\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x663a8](0x663a8.c) | `FUN_000663a8` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreLayerContext\_SetScreenRectangle，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x665a0](0x665a0.c) | `FUN_000665a0` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreWindowStack\_CursorSetShape，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x666f4](0x666f4.c) | `FUN_000666f4` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreWindowStack\_CursorWarp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66a18](0x66a18.c) | `FUN_00066a18` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreWindowStack\_BackgroundSetColor，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66cb4](0x66cb4.c) | `FUN_00066cb4` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreLayerContext\_SetScreenLocation，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66d4c](0x66d4c.c) | `FUN_00066d4c` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreLayerContext\_SetSourceRectangle，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66e54](0x66e54.c) | `FUN_00066e54` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreLayer\_CreateContext、CoreLayer\_ActivateContext、CoreLayerContext\_GetPrimaryRegion、CoreLayer\_GetPrimaryContext、fusion\_ref\_down，操作全局量 LAB\_00066f20、LAB\_00066eec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67168](0x67168.c) | `IDirectFBDisplayLayer_Construct` | 实现 IDirectFBDisplayLayer\_Construct：处理相关业务逻辑；调用 direct\_calloc、CoreLayer\_GetPrimaryContext、CoreLayerContext\_GetPrimaryRegion、dfb\_layer\_screen、dfb\_layer\_context\_windowstack，操作全局量 LAB\_000661a0\_1、LAB\_00066f48\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67470](0x67470.c) | `FUN_00067470` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x192fa3ad，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x674ac](0x674ac.c) | `FUN_000674ac` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0x192fa3ad、0x100、0x101，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x675fc](0x675fc.c) | `FUN_000675fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x192fa3ad，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67cd0](0x67cd0.c) | `FUN_00067cd0` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_layer\_screen、dfb\_layer\_id\_translated、dfb\_layer\_get\_description，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67d4c](0x67d4c.c) | `IDirectFBScreen_Construct` | 实现 IDirectFBScreen\_Construct：处理相关业务逻辑；调用 direct\_calloc、dfb\_screen\_get\_info、dfb\_screen\_id\_translated，操作全局量 LAB\_000673d4\_1、LAB\_00067c94\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67f3c](0x67f3c.c) | `FUN_00067f3c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x192fa3b1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68098](0x68098.c) | `FUN_00068098` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00067f3c、CoreWindow\_SetConfig，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x682e4](0x682e4.c) | `FUN_000682e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00067f3c、CoreWindow\_SetConfig，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68354](0x68354.c) | `FUN_00068354` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00067f3c、CoreWindow\_SetConfig，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68798](0x68798.c) | `FUN_00068798` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreWindow\_SetBounds，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68c1c](0x68c1c.c) | `FUN_00068c1c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、CoreWindow\_SetOpaque，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68d54](0x68d54.c) | `FUN_00068d54` | 内部函数：作为内部辅助例程执行数据处理；调用 CoreWindow\_SetColor，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68ee0](0x68ee0.c) | `FUN_00068ee0` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_windowstack\_lock、dfb\_wm\_set\_window\_property、dfb\_windowstack\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68f58](0x68f58.c) | `FUN_00068f58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、direct\_messages\_warn、IDirectFBSurface\_Window\_Construct，使用字符串 "IDirectFBWindow\_GetSurface"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69330](0x69330.c) | `IDirectFBWindow_Construct` | 实现 IDirectFBWindow\_Construct：处理相关业务逻辑；调用 direct\_calloc、fusion\_reactor\_attach，操作全局量 LAB\_000692f8\_1、LAB\_00067e58\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6969c](0x6969c.c) | `FUN_0006969c` | 内部函数：作为内部辅助例程执行数据处理；调用 DataBuffer\_PeekData，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69898](0x69898.c) | `IDirectFBDataBuffer_Client_Construct` | 实现 IDirectFBDataBuffer\_Client\_Construct：处理相关业务逻辑；调用 direct\_calloc、IDirectFBDataBuffer\_Construct、dfb\_core\_world、fusion\_call\_init\_from、fusion\_call\_get\_owner，操作全局量 LAB\_00069868\_1、LAB\_00069848\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69c60](0x69c60.c) | `FUN_00069c60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_file\_unmap、direct\_free、direct\_messages\_bug，使用字符串 "unmap\_or\_free"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69cdc](0x69cdc.c) | `FUN_00069cdc` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_font\_manager\_lock、dfb\_font\_decode\_character、dfb\_font\_get\_glyph\_data、VectorSignedToFloat、dfb\_font\_manager\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69de0](0x69de0.c) | `FUN_00069de0` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_font\_manager\_lock、dfb\_font\_decode\_character、dfb\_font\_get\_glyph\_data、dfb\_font\_manager\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69e98](0x69e98.c) | `FUN_00069e98` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_font\_manager\_lock、dfb\_font\_decode\_character、dfb\_font\_manager\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a018](0x6a018.c) | `FUN_0006a018` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、dfb\_font\_manager\_lock、dfb\_font\_decode\_character、dfb\_font\_get\_glyph\_data、VectorSignedToFloat，操作全局量 LAB\_0006a11a、DAT\_000a19f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6a2a4](0x6a2a4.c) | `FUN_0006a2a4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、dfb\_font\_manager\_lock、dfb\_font\_decode\_text、dfb\_font\_manager\_unlock、dfb\_font\_get\_glyph\_data，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a448](0x6a448.c) | `FUN_0006a448` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、dfb\_font\_manager\_lock、dfb\_font\_decode\_text、dfb\_font\_manager\_unlock、dfb\_font\_get\_glyph\_data，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a74c](0x6a74c.c) | `IDirectFBFont_Destruct` | 实现 IDirectFBFont\_Destruct：处理相关业务逻辑；调用 dfb\_font\_destroy、direct\_file\_unmap、direct\_free、direct\_messages\_bug，使用字符串 "IDirectFBFont\_Destruct"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a800](0x6a800.c) | `IDirectFBFont_Construct` | 实现 IDirectFBFont\_Construct：处理相关业务逻辑；调用 direct\_calloc，操作全局量 LAB\_000699c0\_1、LAB\_0006a7d0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a8e0](0x6a8e0.c) | `IDirectFBFont_CreateFromBuffer` | 实现 IDirectFBFont\_CreateFromBuffer：初始化、分配或创建对象并建立所需关联；调用 direct\_access、direct\_file\_open、direct\_file\_get\_info、direct\_file\_map、direct\_file\_close，使用字符串 "IDirectFBFont: Could not mmap \\'%s\\' "，并访问全局量 LAB\_0006a920，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6aca8](0x6aca8.c) | `IDirectFBImageProvider_CreateFromBuffer` | 实现 IDirectFBImageProvider\_CreateFromBuffer：初始化、分配或创建对象并建立所需关联；调用 dfb\_core\_is\_master、DirectGetInterface、direct\_calloc、direct\_messages\_warn、IDirectFBImageProvider\_Client\_Construct，使用字符串 "IDirectFBImageProvider"，并访问全局量 LAB\_0006ac00\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6af88](0x6af88.c) | `IDirectFBImageProvider_Client_Construct` | 实现 IDirectFBImageProvider\_Client\_Construct：处理相关业务逻辑；调用 direct\_calloc、CoreDFB\_CreateImageProvider、dfb\_core\_world、fusion\_call\_init\_from、direct\_free，操作全局量 LAB\_0006aeb0\_1、LAB\_0006ae90\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b2a0](0x6b2a0.c) | `IDirectFBVideoProvider_CreateFromBuffer` | 实现 IDirectFBVideoProvider\_CreateFromBuffer：初始化、分配或创建对象并建立所需关联；调用 DirectGetInterface、direct\_calloc、direct\_messages\_warn，使用字符串 "IDirectFBVideoProvider"，并访问全局量 LAB\_0006b084\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b4cc](0x6b4cc.c) | `DirectFB::IDataBuffer_Requestor::Flush` | 实现 Flush：复制、移动或整理数据；调用 DirectFB::IDataBuffer\_Requestor::Flush、fusion\_call\_execute3、direct\_messages\_derror、DataBuffer\_Call，使用字符串 "%s: DataBuffer\_Call( DataBuffer\_Flush ) faile…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b53c](0x6b53c.c) | `DirectFB::IDataBuffer_Requestor::Finish` | 实现 Finish：处理相关业务逻辑；调用 DirectFB::IDataBuffer\_Requestor::Finish、fusion\_call\_execute3、direct\_messages\_derror、DataBuffer\_Call，使用字符串 "%s: DataBuffer\_Call( DataBuffer\_Finish ) fail…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b5b0](0x6b5b0.c) | `DirectFB::IDataBuffer_Requestor::SeekTo` | 实现 SeekTo：处理相关业务逻辑；调用 DirectFB::IDataBuffer\_Requestor::SeekTo、fusion\_call\_execute3、direct\_messages\_derror、DataBuffer\_Call，使用字符串 "%s: DataBuffer\_Call( DataBuffer\_SeekTo ) fail…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b628](0x6b628.c) | `DirectFB::IDataBuffer_Requestor::GetPosition` | 实现 GetPosition：查询、读取或获取所需数据；调用 DirectFB::IDataBuffer\_Requestor::GetPosition、fusion\_call\_execute3、direct\_messages\_derror、DataBuffer\_Call，使用字符串 "%s: DataBuffer\_Call( DataBuffer\_GetPosition )…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b6ac](0x6b6ac.c) | `DirectFB::IDataBuffer_Requestor::GetLength` | 实现 GetLength：检查条件或比较数据并返回判断结果；调用 DirectFB::IDataBuffer\_Requestor::GetLength、fusion\_call\_execute3、direct\_messages\_derror、DataBuffer\_Call，使用字符串 "%s: DataBuffer\_Call( DataBuffer\_GetLength ) f…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b730](0x6b730.c) | `DirectFB::IDataBuffer_Requestor::WaitForData` | 实现 WaitForData：执行同步、等待或加解锁操作；调用 DirectFB::IDataBuffer\_Requestor::WaitForData、fusion\_call\_execute3、direct\_messages\_derror、DataBuffer\_Call，使用字符串 "%s: DataBuffer\_Call( DataBuffer\_WaitForData )…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b7a8](0x6b7a8.c) | `DirectFB::IDataBuffer_Requestor::WaitForDataWithTimeout` | 实现 WaitForDataWithTimeout：执行同步、等待或加解锁操作；调用 DirectFB::IDataBuffer\_Requestor::WaitForDataWithTimeout、fusion\_call\_execute3、direct\_messages\_derror、DataBuffer\_Call，使用字符串 "%s: DataBuffer\_Call( DataBuffer\_WaitForDataWi…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b830](0x6b830.c) | `DirectFB::IDataBuffer_Requestor::HasData` | 实现 HasData：检查条件或比较数据并返回判断结果；调用 DirectFB::IDataBuffer\_Requestor::HasData、fusion\_call\_execute3、direct\_messages\_derror、DataBuffer\_Call，使用字符串 "%s: DataBuffer\_Call( DataBuffer\_HasData ) fai…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b8a4](0x6b8a4.c) | `DirectFB::IDataBuffer_Requestor::PeekData` | 实现 PeekData：查询、读取或获取所需数据；调用 block、DirectFB::IDataBuffer\_Requestor::PeekData、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "PeekData"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b9b0](0x6b9b0.c) | `DirectFB::IDataBuffer_Requestor::PutData` | 实现 PutData：设置、写入或发送数据；调用 block、DirectFB::IDataBuffer\_Requestor::PutData、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "PutData"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6baa8](0x6baa8.c) | `DirectFB::IDataBuffer_Requestor::GetData` | 实现 GetData：查询、读取或获取所需数据；调用 block、DirectFB::IDataBuffer\_Requestor::GetData、direct\_malloc、direct\_messages\_warn、fusion\_call\_execute3，使用字符串 "GetData"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bba0](0x6bba0.c) | `DataBuffer_Flush` | 实现 DataBuffer\_Flush：复制、移动或整理数据；调用 DirectFB::IDataBuffer\_Requestor::Flush，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bbd4](0x6bbd4.c) | `DataBuffer_Finish` | 实现 DataBuffer\_Finish：处理相关业务逻辑；调用 DirectFB::IDataBuffer\_Requestor::Finish，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bc08](0x6bc08.c) | `DataBuffer_SeekTo` | 实现 DataBuffer\_SeekTo：处理相关业务逻辑；调用 DirectFB::IDataBuffer\_Requestor::SeekTo，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bc3c](0x6bc3c.c) | `DataBuffer_GetPosition` | 实现 DataBuffer\_GetPosition：查询、读取或获取所需数据；调用 DirectFB::IDataBuffer\_Requestor::GetPosition，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bc70](0x6bc70.c) | `DataBuffer_GetLength` | 实现 DataBuffer\_GetLength：检查条件或比较数据并返回判断结果；调用 DirectFB::IDataBuffer\_Requestor::GetLength，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bca4](0x6bca4.c) | `DataBuffer_WaitForData` | 实现 DataBuffer\_WaitForData：执行同步、等待或加解锁操作；调用 DirectFB::IDataBuffer\_Requestor::WaitForData，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bcd8](0x6bcd8.c) | `DataBuffer_WaitForDataWithTimeout` | 实现 DataBuffer\_WaitForDataWithTimeout：执行同步、等待或加解锁操作；调用 DirectFB::IDataBuffer\_Requestor::WaitForDataWithTimeout，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bd18](0x6bd18.c) | `DataBuffer_GetData` | 实现 DataBuffer\_GetData：查询、读取或获取所需数据；调用 DirectFB::IDataBuffer\_Requestor::GetData，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bd4c](0x6bd4c.c) | `DataBuffer_PeekData` | 实现 DataBuffer\_PeekData：查询、读取或获取所需数据；调用 DirectFB::IDataBuffer\_Requestor::PeekData，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bd88](0x6bd88.c) | `DataBuffer_HasData` | 实现 DataBuffer\_HasData：检查条件或比较数据并返回判断结果；调用 DirectFB::IDataBuffer\_Requestor::HasData，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bdbc](0x6bdbc.c) | `DataBuffer_PutData` | 实现 DataBuffer\_PutData：设置、写入或发送数据；调用 DirectFB::IDataBuffer\_Requestor::PutData，操作全局量 PTR\_Flush\_000bddf4。 | 已确认（静态）、重点复核 | — |
| [0x6bdf0](0x6bdf0.c) | `DataBuffer_Init_Dispatch` | 实现 DataBuffer\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x6bf75。 | 已确认（静态）、重点复核 | — |
| [0x6be04](0x6be04.c) | `DataBuffer_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x6be08](0x6be08.c) | `DirectFB::DataBufferDispatch__Dispatch` | 实现 DataBufferDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::DataBufferDispatch\_\_Dispatch、Core\_PushIdentity、IDataBuffer\_Real::Flush、IDataBuffer\_Real::Finish、IDataBuffer\_Real::SeekTo，操作全局量 PTR\_Flush\_000bde34、LAB\_0006be9e，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bf74](0x6bf74.c) | `FUN_0006bf74` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::DataBufferDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x6bf9c](0x6bf9c.c) | `DirectFB::IDataBuffer_Real::Flush` | 通过表中偏移 0x14 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0006bfa0） 按原厂 ELF（Thumb）反汇编至警告点：0x6bfa0: 0x5bf9e ldr r3, \[r0, #0x14\]；0x5bfa0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6bfa4](0x6bfa4.c) | `DirectFB::IDataBuffer_Real::Finish` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0006bfa8） 按原厂 ELF（Thumb）反汇编至警告点：0x6bfa8: 0x5bfa6 ldr r3, \[r0, #0x18\]；0x5bfa8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6bfac](0x6bfac.c) | `DirectFB::IDataBuffer_Real::SeekTo` | 通过表中偏移 0x1c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0006bfb2） 按原厂 ELF（Thumb）反汇编至警告点：0x6bfb2: 0x5bfb0 ldr r3, \[r0, #0x1c\]；0x5bfb2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6bfb4](0x6bfb4.c) | `DirectFB::IDataBuffer_Real::GetPosition` | 实现 GetPosition：查询、读取或获取所需数据；调用 DirectFB::IDataBuffer\_Real::GetPosition，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bfd0](0x6bfd0.c) | `DirectFB::IDataBuffer_Real::GetLength` | 实现 GetLength：检查条件或比较数据并返回判断结果；调用 DirectFB::IDataBuffer\_Real::GetLength，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bfec](0x6bfec.c) | `DirectFB::IDataBuffer_Real::WaitForData` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0006bff2） 按原厂 ELF（Thumb）反汇编至警告点：0x6bff2: 0x5bff0 ldr r3, \[r0, #0x28\]；0x5bff2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6bff4](0x6bff4.c) | `DirectFB::IDataBuffer_Real::WaitForDataWithTimeout` | 实现 WaitForDataWithTimeout：执行同步、等待或加解锁操作；调用 DirectFB::IDataBuffer\_Real::WaitForDataWithTimeout、\_\_aeabi\_uldivmod，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006c032） 按原厂 ELF（Thumb）反汇编至警告点：0x6c032: 0x5c022 ldr.w r4, \[r8, #0x2c\]；0x5c028 mov ip, r4；0x5c032 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6c034](0x6c034.c) | `DirectFB::IDataBuffer_Real::GetData` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0006c040） 按原厂 ELF（Thumb）反汇编至警告点：0x6c040: 0x5c038 ldr r4, \[r0, #0x30\]；0x5c03a mov ip, r4；0x5c040 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6c044](0x6c044.c) | `DirectFB::IDataBuffer_Real::PeekData` | 实现 PeekData：查询、读取或获取所需数据；调用 DirectFB::IDataBuffer\_Real::PeekData，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006c056） 按原厂 ELF（Thumb）反汇编至警告点：0x6c056: 0x5c04e ldr r4, \[r0, #0x34\]；0x5c050 mov ip, r4；0x5c056 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6c058](0x6c058.c) | `DirectFB::IDataBuffer_Real::HasData` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0006c05c） 按原厂 ELF（Thumb）反汇编至警告点：0x6c05c: 0x5c05a ldr r3, \[r0, #0x38\]；0x5c05c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6c060](0x6c060.c) | `DirectFB::IDataBuffer_Real::PutData` | 通过表中偏移 0x3c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0006c064） 按原厂 ELF（Thumb）反汇编至警告点：0x6c064: 0x5c062 ldr r3, \[r0, #0x3c\]；0x5c064 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6c068](0x6c068.c) | `DirectFB::IImageProvider_Requestor::Dispose` | 实现 Dispose：处理相关业务逻辑；调用 DirectFB::IImageProvider\_Requestor::Dispose、fusion\_call\_execute3、direct\_messages\_derror、ImageProvider\_Call，使用字符串 "%s: ImageProvider\_Call( ImageProvider\_Dispose…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c0d8](0x6c0d8.c) | `DirectFB::IImageProvider_Requestor::GetSurfaceDescription` | 实现 GetSurfaceDescription：查询、读取或获取所需数据；调用 DirectFB::IImageProvider\_Requestor::GetSurfaceDescription、fusion\_call\_execute3、direct\_messages\_derror、ImageProvider\_Call，使用字符串 "%s: ImageProvider\_Call( ImageProvider\_GetSurf…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c168](0x6c168.c) | `DirectFB::IImageProvider_Requestor::GetImageDescription` | 实现 GetImageDescription：查询、读取或获取所需数据；调用 DirectFB::IImageProvider\_Requestor::GetImageDescription、fusion\_call\_execute3、direct\_messages\_derror、ImageProvider\_Call，使用字符串 "%s: ImageProvider\_Call( ImageProvider\_GetImag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c1ec](0x6c1ec.c) | `DirectFB::IImageProvider_Requestor::RenderTo` | 实现 RenderTo：处理相关业务逻辑；调用 DirectFB::IImageProvider\_Requestor::RenderTo、fusion\_call\_execute3、direct\_messages\_derror、ImageProvider\_Call，使用字符串 "%s: ImageProvider\_Call( ImageProvider\_RenderT…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c278](0x6c278.c) | `ImageProvider_Dispose` | 实现 ImageProvider\_Dispose：处理相关业务逻辑；调用 DirectFB::IImageProvider\_Requestor::Dispose，操作全局量 PTR\_Dispose\_000bde8c。 | 已确认（静态）、重点复核 | — |
| [0x6c2ac](0x6c2ac.c) | `ImageProvider_GetSurfaceDescription` | 实现 ImageProvider\_GetSurfaceDescription：查询、读取或获取所需数据；调用 DirectFB::IImageProvider\_Requestor::GetSurfaceDescription，操作全局量 PTR\_Dispose\_000bde8c。 | 已确认（静态）、重点复核 | — |
| [0x6c2e0](0x6c2e0.c) | `ImageProvider_GetImageDescription` | 实现 ImageProvider\_GetImageDescription：查询、读取或获取所需数据；调用 DirectFB::IImageProvider\_Requestor::GetImageDescription，操作全局量 PTR\_Dispose\_000bde8c。 | 已确认（静态）、重点复核 | — |
| [0x6c314](0x6c314.c) | `ImageProvider_RenderTo` | 实现 ImageProvider\_RenderTo：处理相关业务逻辑；调用 DirectFB::IImageProvider\_Requestor::RenderTo，操作全局量 PTR\_Dispose\_000bde8c。 | 已确认（静态）、重点复核 | — |
| [0x6c348](0x6c348.c) | `ImageProvider_Init_Dispatch` | 实现 ImageProvider\_Init\_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB\_000331b0，读写参数对象字段，使用常量 0x6c4cd。 | 已确认（静态）、重点复核 | — |
| [0x6c35c](0x6c35c.c) | `ImageProvider_Deinit_Dispatch` | 将调用转交给 fusion\_call\_destroy，不传入参数。 | 已注释 | — |
| [0x6c360](0x6c360.c) | `DirectFB::ImageProviderDispatch__Dispatch` | 实现 ImageProviderDispatch\_\_Dispatch：解析输入并执行相应处理流程；调用 DirectFB::ImageProviderDispatch\_\_Dispatch、Core\_PushIdentity、IImageProvider\_Real::Dispose、IImageProvider\_Real::GetSurfaceDescription、Core\_PopIdentity，使用字符串 "%s: Looking up destination by ID %u failed! "，并访问… | 已确认（静态）、重点复核 | — |
| [0x6c4cc](0x6c4cc.c) | `FUN_0006c4cc` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFB::ImageProviderDispatch\_\_Dispatch。 | 已确认（静态）、重点复核 | — |
| [0x6c4f4](0x6c4f4.c) | `DirectFB::IImageProvider_Real::GetSurfaceDescription` | 通过表中偏移 0x14 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0006c4fa） 按原厂 ELF（Thumb）反汇编至警告点：0x6c4fa: 0x5c4f8 ldr r3, \[r0, #0x14\]；0x5c4fa bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6c4fc](0x6c4fc.c) | `DirectFB::IImageProvider_Real::GetImageDescription` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0006c502） 按原厂 ELF（Thumb）反汇编至警告点：0x6c502: 0x5c500 ldr r3, \[r0, #0x18\]；0x5c502 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6c504](0x6c504.c) | `FUN_0006c504` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ImageProvider\_Deinit\_Dispatch、direct\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c518](0x6c518.c) | `DirectFB::IImageProvider_Real::RenderTo` | 实现 RenderTo：处理相关业务逻辑；调用 DirectFB::IImageProvider\_Real::RenderTo、direct\_calloc、direct\_messages\_warn、IDirectFBSurface\_Construct，使用字符串 "RenderTo"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c5a8](0x6c5a8.c) | `ImageProviderDispatch_Create` | 实现 ImageProviderDispatch\_Create：解析输入并执行相应处理流程；调用 direct\_calloc、direct\_messages\_warn、ImageProvider\_Init\_Dispatch、Core\_GetIdentity、fusion\_call\_add\_permissions，使用字符串 "ImageProviderDispatch\_Create"，并访问全局量 LAB\_0006c698\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c648](0x6c648.c) | `ImageProviderDispatch_Destroy` | 实现 ImageProviderDispatch\_Destroy：解析输入并执行相应处理流程；调用 fusion\_call\_execute2，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c69c](0x6c69c.c) | `DirectFB::IImageProvider_Real::Dispose` | 实现 Dispose：处理相关业务逻辑；调用 DirectFB::IImageProvider\_Real::Dispose、Core\_Resource\_DisposeCleanup、ImageProviderDispatch\_Destroy，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c7fc](0x6c7fc.c) | `IDirectFBDataBuffer_Destruct` | 实现 IDirectFBDataBuffer\_Destruct：处理相关业务逻辑；调用 direct\_free、DataBuffer\_Deinit\_Dispatch，操作全局量 LAB\_0006c818、LAB\_00033bb4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c894](0x6c894.c) | `IDirectFBDataBuffer_Construct` | 实现 IDirectFBDataBuffer\_Construct：处理相关业务逻辑；调用 direct\_calloc、direct\_strdup、DataBuffer\_Init\_Dispatch，操作全局量 LAB\_0006c6b4\_1、LAB\_0006c864\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c9bc](0x6c9bc.c) | `FUN_0006c9bc` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_stream\_wait，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c9f8](0x6c9f8.c) | `FUN_0006c9f8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct\_mutex\_lock、direct\_stream\_peek、direct\_mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6caac](0x6caac.c) | `FUN_0006caac` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct\_mutex\_lock、direct\_stream\_read、direct\_mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6cb10](0x6cb10.c) | `FUN_0006cb10` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct\_mutex\_trylock、\_\_errno\_location、errno2result、nanosleep、direct\_stream\_wait，操作全局量 LAB\_0006cba2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6cd10](0x6cd10.c) | `IDirectFBDataBuffer_File_Construct` | 实现 IDirectFBDataBuffer\_File\_Construct：处理相关业务逻辑；调用 direct\_calloc、IDirectFBDataBuffer\_Construct、direct\_stream\_create、direct\_mutex\_init、direct\_free，操作全局量 LAB\_0006ccc0\_1、LAB\_0006c9a4\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6cef0](0x6cef0.c) | `FUN_0006cef0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3bb、0x192fa3ac、0x192fa3b1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d074](0x6d074.c) | `IDirectFBDataBuffer_Memory_Construct` | 实现 IDirectFBDataBuffer\_Memory\_Construct：处理相关业务逻辑；调用 direct\_calloc、IDirectFBDataBuffer\_Construct，操作全局量 LAB\_0006d038\_1、LAB\_0006cdf4\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d1b0](0x6d1b0.c) | `FUN_0006d1b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，操作全局量 LAB\_0006d222，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d3d0](0x6d3d0.c) | `FUN_0006d3d0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct\_mutex\_trylock、gettimeofday、pthread\_cond\_timedwait、direct\_mutex\_lock、direct\_mutex\_unlock，操作全局量 LAB\_0006d48a、LAB\_0006d410，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d5ec](0x6d5ec.c) | `FUN_0006d5ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、direct\_malloc、direct\_free、direct\_mutex\_lock、pthread\_cond\_broadcast，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d72c](0x6d72c.c) | `IDirectFBDataBuffer_Streamed_Construct` | 实现 IDirectFBDataBuffer\_Streamed\_Construct：处理相关业务逻辑；调用 direct\_calloc、IDirectFBDataBuffer\_Construct、direct\_mutex\_init、pthread\_cond\_init、\_\_errno\_location，操作全局量 LAB\_0006d548\_1、LAB\_0006d59c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d828](0x6d828.c) | `FUN_0006d828` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dd28](0x6dd28.c) | `IDirectFBInputDevice_Construct` | 实现 IDirectFBInputDevice\_Construct：处理相关业务逻辑；调用 direct\_calloc、dfb\_input\_device\_description、dfb\_input\_attach，操作全局量 LAB\_0006d928\_1、LAB\_0006d804\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e040](0x6e040.c) | `FUN_0006e040` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct\_mutex\_trylock、gettimeofday、pthread\_cond\_timedwait、direct\_mutex\_lock、direct\_mutex\_unlock，操作全局量 LAB\_0006e0ea、LAB\_0006e072，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e12c](0x6e12c.c) | `FUN_0006e12c` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug，使用字符串 "CollectEventStatistics"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e528](0x6e528.c) | `FUN_0006e528` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_mutex\_lock、memcpy、direct\_messages\_bug、FUN\_0006e12c、direct\_free，使用字符串 "IDirectFBEventBuffer\_GetEvent"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e870](0x6e870.c) | `FUN_0006e870` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_mutex\_lock、FUN\_0006e12c、direct\_messages\_warn、direct\_mutex\_unlock、write，使用字符串 "IDirectFBEventBuffer\_Feed"，并访问全局量 LAB\_0006e89a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e9bc](0x6e9bc.c) | `FUN_0006e9bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free、direct\_mutex\_lock、FUN\_0006e12c、pthread\_cond\_broadcast、\_\_errno\_location，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ebe4](0x6ebe4.c) | `FUN_0006ebe4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、FUN\_0006e9bc、fusion\_ref\_down，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ece4](0x6ece4.c) | `FUN_0006ece4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct\_mutex\_lock、direct\_mutex\_unlock、direct\_socketpair、direct\_messages\_derror、s，使用字符串 "%s(): direct\_socketpair( PF\_LOCAL, SOCK\_STREA…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6edec](0x6edec.c) | `IDirectFBEventBuffer_Construct` | 实现 IDirectFBEventBuffer\_Construct：处理相关业务逻辑；调用 direct\_calloc、direct\_mutex\_init、pthread\_cond\_init、\_\_errno\_location、errno2result，操作全局量 LAB\_0006de20\_1、LAB\_0006e710\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6eeb8](0x6eeb8.c) | `IDirectFBEventBuffer_AttachInputDevice` | 实现 IDirectFBEventBuffer\_AttachInputDevice：处理相关业务逻辑；调用 dfb\_input\_device\_description、direct\_calloc、memcpy、dfb\_input\_attach，操作全局量 LAB\_0006eb98\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ef28](0x6ef28.c) | `IDirectFBEventBuffer_DetachInputDevice` | 实现 IDirectFBEventBuffer\_DetachInputDevice：清理、释放相关资源或注销对象；调用 dfb\_input\_detach、direct\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6efa8](0x6efa8.c) | `IDirectFBEventBuffer_AttachWindow` | 实现 IDirectFBEventBuffer\_AttachWindow：处理相关业务逻辑；调用 direct\_calloc、fusion\_ref\_up、fusion\_reactor\_attach、CoreWindow\_AllowFocus，操作全局量 LAB\_0006ec60\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f010](0x6f010.c) | `IDirectFBEventBuffer_DetachWindow` | 实现 IDirectFBEventBuffer\_DetachWindow：清理、释放相关资源或注销对象；调用 fusion\_reactor\_detach、fusion\_ref\_down、direct\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f09c](0x6f09c.c) | `IDirectFBEventBuffer_AttachSurface` | 实现 IDirectFBEventBuffer\_AttachSurface：处理相关业务逻辑；调用 direct\_calloc、fusion\_ref\_up、fusion\_reactor\_attach\_channel、direct\_messages\_warn、direct\_clock\_get\_time，使用字符串 "IDirectFBEventBuffer\_AttachSurface"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f1b0](0x6f1b0.c) | `IDirectFBEventBuffer_DetachSurface` | 实现 IDirectFBEventBuffer\_DetachSurface：清理、释放相关资源或注销对象；调用 fusion\_reactor\_detach、fusion\_ref\_down、direct\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f240](0x6f240.c) | `FUN_0006f240` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0006f30a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f360](0x6f360.c) | `FUN_0006f360` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_messages\_once、dfb\_palette\_search，使用字符串 "write\_argb\_span"，并访问全局量 LAB\_00070bd6，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006fd28） 按原厂 ELF（Thumb）反汇编至警告点：0x6fd28: 0x5fd20 ldr r3, \[r3\]；0x5fd28 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x70c68](0x70c68.c) | `FUN_00070c68` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 NAN、direct\_malloc、direct\_messages\_warn、VectorSignedToFloat，使用字符串 "bilinear\_make\_fast\_weights"，并访问全局量 LAB\_00070dfa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x710c0](0x710c0.c) | `dfb_copy_buffer_32` | 实现 dfb\_copy\_buffer\_32：复制、移动或整理数据；调用 FUN\_0006f360，操作全局量 LAB\_0007119e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x71740](0x71740.c) | `dfb_scale_linear_32` | 实现 dfb\_scale\_linear\_32：处理相关业务逻辑；调用 dfb\_copy\_buffer\_32、dfb\_clip\_stretchblit、VectorSignedToFloat、FUN\_00070c68、direct\_free，操作全局量 LAB\_000718e2、LAB\_00071df0，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x71fe4](0x71fe4.c) | `FUN_00071fe4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free、fusion\_vector\_destroy、fusion\_vector\_init，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72020](0x72020.c) | `FUN_00072020` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputs、DirectFB、fprintf，使用字符串 "DirectFB version 1.6.3 --dfb-help …"，并访问全局量 DAT\_000bc1fc，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x72088](0x72088.c) | `FUN_00072088` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_strdup、direct\_messages\_warn、direct\_strtok\_r、direct\_trim、fusion\_vector\_add，使用字符串 "config\_values\_parse"，并访问全局量 DAT\_000a24b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7212c](0x7212c.c) | `FUN_0007212c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、strlen、malloc、DirectFB、strncpy，使用字符串 "DirectFB version 1.6.3 --dfb-help …"，并访问全局量 DAT\_000bc1fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7232c](0x7232c.c) | `dfb_config_parse_pixelformat` | 实现 dfb\_config\_parse\_pixelformat：解析输入并执行相应处理流程；调用 strlen、direct\_strcasecmp、direct\_strncasecmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7239c](0x7239c.c) | `dfb_config_usage` | 返回全局数据 DAT\_000c0f30。 | 已注释 | — |
| [0x723a8](0x723a8.c) | `dfb_config_read` | 实现 dfb\_config\_read：查询、读取或获取所需数据；调用 FUN\_0007212c、fopen、strrchr、malloc、fclose，使用字符串 "dfb\_config\_read"，并访问全局量 LAB\_000724d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x725d8](0x725d8.c) | `dfb_config_set` | 实现 dfb\_config\_set：设置、写入或发送数据；调用 strcmp、direct\_messages\_error、direct\_free、direct\_strdup、direct\_sscanf，使用字符串 "system"，并访问全局量 LAB\_0007286e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x759a0](0x759a0.c) | `FUN_000759a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、direct\_malloc、direct\_messages\_warn、strchr、strcmp，使用字符串 "parse\_args"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x75ac4](0x75ac4.c) | `dfb_config_init` | 实现 dfb\_config\_init：初始化、分配或创建对象并建立所需关联；调用 direct\_getenv、FUN\_0007212c、dfb\_config\_read、strlen、direct\_snprintf，使用字符串 "/home7/hh.li/8368prebuilt/prebuiltsrc/thirdpa…"，并访问全局量 DAT\_0009d97c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75f0c](0x75f0c.c) | `dfb_region_rectangle_intersect` | 实现 dfb\_region\_rectangle\_intersect：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75f60](0x75f60.c) | `dfb_unsafe_region_intersect` | 实现 dfb\_unsafe\_region\_intersect：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75fc0](0x75fc0.c) | `dfb_unsafe_region_rectangle_intersect` | 实现 dfb\_unsafe\_region\_rectangle\_intersect：处理相关业务逻辑；调用 dfb\_region\_rectangle\_intersect，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75fdc](0x75fdc.c) | `dfb_rectangle_intersect_by_unsafe_region` | 实现 dfb\_rectangle\_intersect\_by\_unsafe\_region：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76074](0x76074.c) | `dfb_rectangle_intersect_by_region` | 实现 dfb\_rectangle\_intersect\_by\_region：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x760f0](0x760f0.c) | `dfb_rectangle_intersect` | 实现 dfb\_rectangle\_intersect：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76160](0x76160.c) | `dfb_rectangle_union` | 实现 dfb\_rectangle\_union：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x761c8](0x761c8.c) | `dfb_updates_init` | 实现 dfb\_updates\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x761d4](0x761d4.c) | `dfb_updates_add` | 实现 dfb\_updates\_add：设置、写入或发送数据；操作全局量 LAB\_00076300、LAB\_00076236，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7638c](0x7638c.c) | `dfb_updates_stat` | 实现 dfb\_updates\_stat：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x763f8](0x763f8.c) | `dfb_updates_get_rectangles` | 实现 dfb\_updates\_get\_rectangles：查询、读取或获取所需数据；调用 dfb\_updates\_stat、\_\_aeabi\_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7648c](0x7648c.c) | `dfb_pixelformat_name` | 实现 dfb\_pixelformat\_name：处理相关业务逻辑；使用字符串 "&lt;invalid&gt;"，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x764d4](0x764d4.c) | `dfb_colorspace_name` | 实现 dfb\_colorspace\_name：处理相关业务逻辑；使用字符串 "&lt;invalid&gt;"，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76514](0x76514.c) | `dfb_pixelformat_for_depth` | 实现 dfb\_pixelformat\_for\_depth：处理相关业务逻辑；操作全局量 DAT\_000a6994，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7652c](0x7652c.c) | `dfb_clip_line` | 实现 dfb\_clip\_line：处理相关业务逻辑；调用 \_\_aeabi\_idiv，操作全局量 LAB\_0007659e、LAB\_0007669e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76828](0x76828.c) | `dfb_clip_edges` | 实现 dfb\_clip\_edges：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffb、0xfffffffd、0xfffffff7，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x768b8](0x768b8.c) | `dfb_clip_rectangle` | 实现 dfb\_clip\_rectangle：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76938](0x76938.c) | `dfb_clip_triangle_precheck` | 实现 dfb\_clip\_triangle\_precheck：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x769a0](0x769a0.c) | `dfb_clip_triangle` | 实现 dfb\_clip\_triangle：处理相关业务逻辑；调用 dfb\_clip\_line、memmove、VectorShiftRight、\_\_aeabi\_ldivmod，操作全局量 LAB\_000769f8、LAB\_00076b9a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76d14](0x76d14.c) | `dfb_clip_blit` | 实现 dfb\_clip\_blit：处理相关业务逻辑；操作全局量 LAB\_00076d84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76d9c](0x76d9c.c) | `dfb_clip_stretchblit` | 实现 dfb\_clip\_stretchblit：处理相关业务逻辑；调用 dfb\_clip\_rectangle、VectorSignedToFloat，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76e84](0x76e84.c) | `dfb_clip_blit_flipped_rotated` | 实现 dfb\_clip\_blit\_flipped\_rotated：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x3002000、0x2000000、0x2000001。 | 已确认（静态）、重点复核 | — |
| [0x77038](0x77038.c) | `FUN_00077038` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、dfb\_state\_init、dfb\_gfxcard\_blit、dfb\_gfxcard\_stop\_drawing、pthread\_mutex\_unlock，操作全局量 DAT\_000c0f38、DAT\_000c0f50，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x771b8](0x771b8.c) | `dfb_gfx_copy_stereo` | 实现 dfb\_gfx\_copy\_stereo：复制、移动或整理数据；调用 pthread\_mutex\_lock、dfb\_state\_init、dfb\_gfxcard\_blit、dfb\_rectangle\_intersect、dfb\_gfxcard\_stop\_drawing，操作全局量 DAT\_000c1290、DAT\_000c12a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x772fc](0x772fc.c) | `dfb_gfx_copy` | 实现 dfb\_gfx\_copy：复制、移动或整理数据；调用 dfb\_gfx\_copy\_stereo，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77328](0x77328.c) | `dfb_gfx_copy_to` | 将调用转交给 dfb\_gfx\_copy\_stereo。 | 已注释 | — |
| [0x77348](0x77348.c) | `dfb_gfx_clear` | 实现 dfb\_gfx\_clear：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、dfb\_state\_init、dfb\_gfxcard\_fillrectangles、dfb\_gfxcard\_stop\_drawing、pthread\_mutex\_unlock，操作全局量 DAT\_000c1290、DAT\_000c12a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77430](0x77430.c) | `dfb_gfx_stretch_stereo` | 实现 dfb\_gfx\_stretch\_stereo：处理相关业务逻辑；调用 dfb\_rectangle\_intersect、pthread\_mutex\_lock、dfb\_state\_init、dfb\_gfxcard\_batchstretchblit、dfb\_gfxcard\_stop\_drawing，操作全局量 DAT\_000c1290、DAT\_000c12a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77560](0x77560.c) | `dfb_gfx_stretch_to` | 将调用转交给 dfb\_gfx\_stretch\_stereo。 | 已注释 | — |
| [0x77580](0x77580.c) | `dfb_gfx_copy_regions_stereo` | 实现 dfb\_gfx\_copy\_regions\_stereo：复制、移动或整理数据；调用 dfb\_rectangle\_intersect、pthread\_mutex\_lock、dfb\_state\_init、dfb\_gfxcard\_batchblit、dfb\_gfxcard\_stop\_drawing，操作全局量 DAT\_000c1290、DAT\_000c12a8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77718](0x77718.c) | `dfb_gfx_copy_regions` | 将调用转交给 dfb\_gfx\_copy\_regions\_stereo，不传入参数。 | 已注释 | — |
| [0x77740](0x77740.c) | `dfb_back_to_front_copy` | 将调用转交给 FUN\_00077038。 | 已注释 | — |
| [0x77748](0x77748.c) | `dfb_back_to_front_copy_rotation` | 将调用转交给 FUN\_00077038。 | 已注释 | — |
| [0x77750](0x77750.c) | `dfb_back_to_front_copy_stereo` | 实现 dfb\_back\_to\_front\_copy\_stereo：复制、移动或整理数据；调用 FUN\_00077038，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77784](0x77784.c) | `dfb_clear_depth` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x77788](0x77788.c) | `dfb_sort_triangle` | 实现 dfb\_sort\_triangle：复制、移动或整理数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x777c4](0x777c4.c) | `dfb_sort_trapezoid` | 实现 dfb\_sort\_trapezoid：复制、移动或整理数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x777e8](0x777e8.c) | `dfb_pixel_to_color` | 实现 dfb\_pixel\_to\_color：处理相关业务逻辑；操作全局量 LAB\_00077836、DAT\_000a6a74，根据条件分支处理，读写参数对象字段，使用常量 0x21179e、0xffff、0x21179f。 | 已确认（静态）、重点复核 | — |
| [0x77ab4](0x77ab4.c) | `dfb_pixel_from_color` | 实现 dfb\_pixel\_from\_color：处理相关业务逻辑；调用 direct\_messages\_once、direct\_messages\_warn，使用字符串 "dfb\_pixel\_from\_color"，并访问全局量 LAB\_00077d66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78174](0x78174.c) | `dfb_pixel_to_components` | 实现 dfb\_pixel\_to\_components：处理相关业务逻辑；操作全局量 LAB\_0007821c、LAB\_00078382，根据条件分支处理，读写参数对象字段，使用常量 0x211780、0x7fff、0x3ff。 | 已确认（静态）、重点复核 | — |
| [0x78428](0x78428.c) | `dfb_convert_to_rgb16` | 实现 dfb\_convert\_to\_rgb16：转换、编码或序列化数据；调用 UnsignedSaturate、UnsignedDoesSaturate、direct\_messages\_once，使用字符串 "dfb\_convert\_to\_rgb16"，并访问全局量 LAB\_00078a68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78f48](0x78f48.c) | `dfb_convert_to_rgb555` | 实现 dfb\_convert\_to\_rgb555：转换、编码或序列化数据；调用 UnsignedSaturate、UnsignedDoesSaturate、direct\_messages\_once，使用字符串 "dfb\_convert\_to\_rgb555"，并访问全局量 LAB\_000794ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x798e8](0x798e8.c) | `dfb_convert_to_rgb32` | 实现 dfb\_convert\_to\_rgb32：转换、编码或序列化数据；调用 UnsignedSaturate、UnsignedDoesSaturate、direct\_messages\_once，使用字符串 "dfb\_convert\_to\_rgb32"，并访问全局量 LAB\_0007a282，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a304](0x7a304.c) | `dfb_convert_to_argb` | 实现 dfb\_convert\_to\_argb：转换、编码或序列化数据；调用 UnsignedSaturate、UnsignedDoesSaturate、direct\_messages\_once，使用字符串 "dfb\_convert\_to\_argb"，并访问全局量 DAT\_000c0b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7aebc](0x7aebc.c) | `dfb_convert_to_rgb24` | 实现 dfb\_convert\_to\_rgb24：转换、编码或序列化数据；调用 direct\_messages\_once，使用字符串 "dfb\_convert\_to\_rgb24"，并访问全局量 DAT\_000a6a6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7bec8](0x7bec8.c) | `dfb_convert_to_a8` | 实现 dfb\_convert\_to\_a8：转换、编码或序列化数据；调用 direct\_messages\_once、memset，使用字符串 "dfb\_convert\_to\_a8"，并访问全局量 LAB\_0007bfc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c350](0x7c350.c) | `dfb_convert_to_a4` | 实现 dfb\_convert\_to\_a4：转换、编码或序列化数据；调用 direct\_messages\_once，使用字符串 "dfb\_convert\_to\_a4"，并访问全局量 DAT\_000c0b4b，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c6b8](0x7c6b8.c) | `dfb_convert_to_yuy2` | 实现 dfb\_convert\_to\_yuy2：转换、编码或序列化数据；调用 block、direct\_messages\_once，使用字符串 "dfb\_convert\_to\_yuy2"，并访问全局量 DAT\_000c0b4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c764](0x7c764.c) | `dfb_convert_to_uyvy` | 实现 dfb\_convert\_to\_uyvy：转换、编码或序列化数据；调用 block、direct\_messages\_once，使用字符串 "dfb\_convert\_to\_uyvy"，并访问全局量 DAT\_000c0b4d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7dc2c](0x7dc2c.c) | `FUN_0007dc2c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x11c。 | 已确认（静态）、重点复核 | — |
| [0x7dcf0](0x7dcf0.c) | `FUN_0007dcf0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。 | 已确认（静态）、重点复核 | — |
| [0x7deb4](0x7deb4.c) | `FUN_0007deb4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x11c。 | 已确认（静态）、重点复核 | — |
| [0x7df5c](0x7df5c.c) | `FUN_0007df5c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。 | 已确认（静态）、重点复核 | — |
| [0x7e148](0x7e148.c) | `FUN_0007e148` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x11c。 | 已确认（静态）、重点复核 | — |
| [0x7e6a8](0x7e6a8.c) | `FUN_0007e6a8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。 | 已确认（静态）、重点复核 | — |
| [0x7e814](0x7e814.c) | `FUN_0007e814` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x15c、0x11c、0x164。 | 已确认（静态）、重点复核 | — |
| [0x7e88c](0x7e88c.c) | `FUN_0007e88c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0007e9d4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7eb24](0x7eb24.c) | `FUN_0007eb24` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0007ec74、LAB\_0007ed34，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7eef0](0x7eef0.c) | `FUN_0007eef0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。 | 已确认（静态）、重点复核 | — |
| [0x7f0bc](0x7f0bc.c) | `FUN_0007f0bc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x15c、0x11c、0x164。 | 已确认（静态）、重点复核 | — |
| [0x7f948](0x7f948.c) | `FUN_0007f948` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。 | 已确认（静态）、重点复核 | — |
| [0x7faf4](0x7faf4.c) | `FUN_0007faf4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x15c、0x11c、0x164。 | 已确认（静态）、重点复核 | — |
| [0x7fec4](0x7fec4.c) | `FUN_0007fec4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00080058、LAB\_00080144，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80364](0x80364.c) | `FUN_00080364` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。 | 已确认（静态）、重点复核 | — |
| [0x804e0](0x804e0.c) | `FUN_000804e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x15c、0x11c、0x164。 | 已确认（静态）、重点复核 | — |
| [0x80564](0x80564.c) | `FUN_00080564` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00080692，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x807e0](0x807e0.c) | `FUN_000807e0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008091e、LAB\_000809e4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80b9c](0x80b9c.c) | `FUN_00080b9c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。 | 已确认（静态）、重点复核 | — |
| [0x80d1c](0x80d1c.c) | `FUN_00080d1c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x15c、0x11c、0x164。 | 已确认（静态）、重点复核 | — |
| [0x80da0](0x80da0.c) | `FUN_00080da0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00080ece，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8101c](0x8101c.c) | `FUN_0008101c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008114e、LAB\_00081210，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x813d0](0x813d0.c) | `FUN_000813d0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000a6dd4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81e2c](0x81e2c.c) | `FUN_00081e2c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。 | 已确认（静态）、重点复核 | — |
| [0x82378](0x82378.c) | `FUN_00082378` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000824ee、LAB\_000825d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x827d4](0x827d4.c) | `FUN_000827d4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。 | 已确认（静态）、重点复核 | — |
| [0x82a18](0x82a18.c) | `FUN_00082a18` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00082b74、LAB\_00082c58，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8316c](0x8316c.c) | `FUN_0008316c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。 | 已确认（静态）、重点复核 | — |
| [0x83384](0x83384.c) | `FUN_00083384` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000834a0、LAB\_00083556，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x835e8](0x835e8.c) | `FUN_000835e8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00083712、LAB\_000837cc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84480](0x84480.c) | `FUN_00084480` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x154。 | 已确认（静态）、重点复核 | — |
| [0x84500](0x84500.c) | `FUN_00084500` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x11c。 | 已确认（静态）、重点复核 | — |
| [0x8458c](0x8458c.c) | `FUN_0008458c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x158、0xf000、0xff00。 | 已确认（静态）、重点复核 | — |
| [0x84628](0x84628.c) | `FUN_00084628` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x158。 | 已确认（静态）、重点复核 | — |
| [0x84770](0x84770.c) | `FUN_00084770` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。 | 已确认（静态）、重点复核 | — |
| [0x84a68](0x84a68.c) | `FUN_00084a68` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。 | 已确认（静态）、重点复核 | — |
| [0x84b8c](0x84b8c.c) | `FUN_00084b8c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x11c。 | 已确认（静态）、重点复核 | — |
| [0x84cbc](0x84cbc.c) | `FUN_00084cbc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x158。 | 已确认（静态）、重点复核 | — |
| [0x84e24](0x84e24.c) | `FUN_00084e24` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。 | 已确认（静态）、重点复核 | — |
| [0x84ee4](0x84ee4.c) | `FUN_00084ee4` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x154。 | 已确认（静态）、重点复核 | — |
| [0x85098](0x85098.c) | `FUN_00085098` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x158。 | 已确认（静态）、重点复核 | — |
| [0x85200](0x85200.c) | `FUN_00085200` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。 | 已确认（静态）、重点复核 | — |
| [0x852c0](0x852c0.c) | `FUN_000852c0` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x154。 | 已确认（静态）、重点复核 | — |
| [0x85340](0x85340.c) | `FUN_00085340` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x11c。 | 已确认（静态）、重点复核 | — |
| [0x853cc](0x853cc.c) | `FUN_000853cc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x158、0xf000、0xff00。 | 已确认（静态）、重点复核 | — |
| [0x85570](0x85570.c) | `FUN_00085570` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。 | 已确认（静态）、重点复核 | — |
| [0x85618](0x85618.c) | `FUN_00085618` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x15c、0x164、0x154。 | 已确认（静态）、重点复核 | — |
| [0x85b34](0x85b34.c) | `FUN_00085b34` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118。 | 已确认（静态）、重点复核 | — |
| [0x85ce8](0x85ce8.c) | `FUN_00085ce8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85f44](0x85f44.c) | `FUN_00085f44` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x11c。 | 已确认（静态）、重点复核 | — |
| [0x8608c](0x8608c.c) | `FUN_0008608c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118。 | 已确认（静态）、重点复核 | — |
| [0x86120](0x86120.c) | `FUN_00086120` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118、0x11c、0x164。 | 已确认（静态）、重点复核 | — |
| [0x861bc](0x861bc.c) | `FUN_000861bc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x168、0x170。 | 已确认（静态）、重点复核 | — |
| [0x86470](0x86470.c) | `FUN_00086470` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168。 | 已确认（静态）、重点复核 | — |
| [0x864d0](0x864d0.c) | `FUN_000864d0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00086510，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86550](0x86550.c) | `FUN_00086550` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168。 | 已确认（静态）、重点复核 | — |
| [0x867e0](0x867e0.c) | `FUN_000867e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。 | 已确认（静态）、重点复核 | — |
| [0x86f38](0x86f38.c) | `FUN_00086f38` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x15c、0x160。 | 已确认（静态）、重点复核 | — |
| [0x870bc](0x870bc.c) | `FUN_000870bc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000a6dd8、DAT\_000a6dd4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87328](0x87328.c) | `FUN_00087328` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x15c、0x168。 | 已确认（静态）、重点复核 | — |
| [0x8784c](0x8784c.c) | `FUN_0008784c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x11c、0x15c、0x154。 | 已确认（静态）、重点复核 | — |
| [0x87924](0x87924.c) | `FUN_00087924` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000a6dd8、DAT\_000a6dd4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8798c](0x8798c.c) | `FUN_0008798c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x11c、0x15c、0x154。 | 已确认（静态）、重点复核 | — |
| [0x87b20](0x87b20.c) | `FUN_00087b20` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x15c、0x11c、0x154。 | 已确认（静态）、重点复核 | — |
| [0x887d4](0x887d4.c) | `FUN_000887d4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00088870、LAB\_00088882，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88a44](0x88a44.c) | `FUN_00088a44` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00088aa6、LAB\_00088adc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88b94](0x88b94.c) | `FUN_00088b94` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00088bfc、LAB\_00088c5c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88d18](0x88d18.c) | `FUN_00088d18` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x158、0x168。 | 已确认（静态）、重点复核 | — |
| [0x88da0](0x88da0.c) | `FUN_00088da0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x158、0x168。 | 已确认（静态）、重点复核 | — |
| [0x88e0c](0x88e0c.c) | `FUN_00088e0c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x158、0x168。 | 已确认（静态）、重点复核 | — |
| [0x88e94](0x88e94.c) | `FUN_00088e94` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x158、0x168。 | 已确认（静态）、重点复核 | — |
| [0x88f08](0x88f08.c) | `FUN_00088f08` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00088f52、LAB\_00088fa2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89120](0x89120.c) | `FUN_00089120` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008916c、LAB\_000891b4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x892c4](0x892c4.c) | `FUN_000892c4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x158、0x118、0xf000。 | 已确认（静态）、重点复核 | — |
| [0x89444](0x89444.c) | `FUN_00089444` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118、0x170、0x158。 | 已确认（静态）、重点复核 | — |
| [0x894d8](0x894d8.c) | `FUN_000894d8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x158。 | 已确认（静态）、重点复核 | — |
| [0x89570](0x89570.c) | `FUN_00089570` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x158、0x118。 | 已确认（静态）、重点复核 | — |
| [0x8960c](0x8960c.c) | `FUN_0008960c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000896be、LAB\_000896b2，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89980](0x89980.c) | `FUN_00089980` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00089a2e、LAB\_00089a22，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89ce0](0x89ce0.c) | `FUN_00089ce0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00089ee6、LAB\_00089e9e，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8af44](0x8af44.c) | `FUN_0008af44` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008afda、LAB\_0008afce，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b374](0x8b374.c) | `FUN_0008b374` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008b440、LAB\_0008b42c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b998](0x8b998.c) | `FUN_0008b998` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008ba6a、LAB\_0008ba56，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bd8c](0x8bd8c.c) | `FUN_0008bd8c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x8be44](0x8be44.c) | `FUN_0008be44` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000。 | 已确认（静态）、重点复核 | — |
| [0x8be80](0x8be80.c) | `FUN_0008be80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c818](0x8c818.c) | `FUN_0008c818` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008c886、LAB\_0008c88a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8caa4](0x8caa4.c) | `FUN_0008caa4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x158、0x140、0x13e。 | 已确认（静态）、重点复核 | — |
| [0x8d6f8](0x8d6f8.c) | `FUN_0008d6f8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008d966、LAB\_0008d90c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8da68](0x8da68.c) | `FUN_0008da68` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008db86、LAB\_0008db10，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8dc94](0x8dc94.c) | `FUN_0008dc94` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008ddd0、LAB\_0008dda8，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e0f4](0x8e0f4.c) | `FUN_0008e0f4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00ff、0xff00、0x7f807f80。 | 已确认（静态）、重点复核 | — |
| [0x8e4a4](0x8e4a4.c) | `FUN_0008e4a4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008e732、LAB\_0008e6d0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8eb44](0x8eb44.c) | `FUN_0008eb44` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xf800、0x7e0。 | 已确认（静态）、重点复核 | — |
| [0x8ec0c](0x8ec0c.c) | `FUN_0008ec0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、direct\_messages\_error、dfb\_pixelformat\_name、direct\_messages\_warn、draw，使用字符串 "DirectFB/Genefx: Couldn\\'t allocate state str…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ed74](0x8ed74.c) | `FUN_0008ed74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、direct\_messages\_error、direct\_messages\_once、dfb\_palette\_equal、dfb\_pixelformat\_name，使用字符串 "DirectFB/Genefx: Couldn\\'t allocate state str…"，并访问全局量 LAB\_0008f062，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x91078](0x91078.c) | `FUN_00091078` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_palette\_search，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9126c](0x9126c.c) | `FUN_0009126c` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_palette\_search，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x912ec](0x912ec.c) | `FUN_000912ec` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_palette\_search，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91368](0x91368.c) | `FUN_00091368` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_palette\_search，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91400](0x91400.c) | `FUN_00091400` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_palette\_search，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95d98](0x95d98.c) | `FUN_00095d98` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_surface\_unlock\_buffer，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95e70](0x95e70.c) | `FUN_00095e70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9600c](0x9600c.c) | `FUN_0009600c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00096082） 按原厂 ELF（Thumb）反汇编至警告点：0x96082: 0x86080 ldr r3, \[r3\]；0x86082 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x960a0](0x960a0.c) | `FUN_000960a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00096126） 按原厂 ELF（Thumb）反汇编至警告点：0x96126: 0x86124 ldr r3, \[r3\]；0x86126 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9627c](0x9627c.c) | `gGetDriverInfo` | 实现 gGetDriverInfo：查询、读取或获取所需数据；调用 builtin\_strncpy，使用字符串 "Soft"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x962b8](0x962b8.c) | `gGetDeviceInfo` | 实现 gGetDeviceInfo：查询、读取或获取所需数据；调用 builtin\_strncpy，使用字符串 "Software Rasterizer"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x962f0](0x962f0.c) | `gAcquire` | 实现 gAcquire：查询、读取或获取所需数据；调用 FUN\_0008ec0c、Core\_PushIdentity、dfb\_surface\_lock\_buffer2、FUN\_0008ed74、FUN\_00095d98，使用字符串 "DirectFB/Genefx: Could not lock source! "，并访问全局量 LAB\_00096396，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96414](0x96414.c) | `gRelease` | 实现 gRelease：清理、释放相关资源或注销对象；调用 FUN\_00095d98、Core\_PopIdentity。 | 已确认（静态）、重点复核 | — |
| [0x96424](0x96424.c) | `gAcquire2` | 实现 gAcquire2：查询、读取或获取所需数据；调用 FUN\_0008ec0c、FUN\_0008ed74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96440](0x96440.c) | `gBlit` | 实现 gBlit：处理相关业务逻辑；调用 dfb\_pixelformat\_name、direct\_messages\_warn、Blit、source、direct\_log\_lock，使用字符串 "gBlit"，并访问全局量 LAB\_000964ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96a24](0x96a24.c) | `gDrawLine` | 实现 gDrawLine：处理相关业务逻辑；调用 direct\_log\_lock、direct\_log\_printf、direct\_trace\_lookup\_file、direct\_trace\_lookup\_symbol、direct\_log\_unlock，使用字符串 "Software Fallback Pipeline: "，并访问全局量 LAB\_00096b38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96cfc](0x96cfc.c) | `gFillRectangle` | 实现 gFillRectangle：处理相关业务逻辑；调用 dfb\_pixelformat\_name、direct\_messages\_warn、FillRectangle、direct\_log\_lock、direct\_log\_printf，使用字符串 "gFillRectangle"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x96e50](0x96e50.c) | `gStretchBlit` | 实现 gStretchBlit：处理相关业务逻辑；调用 dfb\_pixelformat\_name、direct\_messages\_warn、StretchBlit、source、direct\_log\_lock，使用字符串 "gStretchBlit"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9715c](0x9715c.c) | `Genefx_TextureTriangleAffine` | 实现 Genefx\_TextureTriangleAffine：处理相关业务逻辑；调用 \_\_aeabi\_idiv、\_\_aeabi\_idivmod、SBORROW4、Genefx\_Aop\_xy，操作全局量 LAB\_00097368、LAB\_00097376，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x97884](0x97884.c) | `Genefx_TextureTrianglesAffine` | 实现 Genefx\_TextureTrianglesAffine：处理相关业务逻辑；调用 direct\_log\_lock、direct\_log\_printf、direct\_trace\_lookup\_file、direct\_trace\_lookup\_symbol、direct\_log\_unlock，使用字符串 "Software Fallback Pipeline: "，并访问全局量 LAB\_0009790c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x97af4](0x97af4.c) | `Genefx_TextureTriangles` | 实现 Genefx\_TextureTriangles：处理相关业务逻辑；调用 VectorSignedToFloat、Genefx\_TextureTrianglesAffine，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97b80](0x97b80.c) | `Genefx_Aop_xy` | 实现 Genefx\_Aop\_xy：处理相关业务逻辑；操作全局量 LAB\_00097c12、LAB\_00097c00，根据条件分支处理，读写参数对象字段，使用常量 0x108、0x100、0x7fffff。 | 已确认（静态）、重点复核 | — |
| [0x97cb8](0x97cb8.c) | `Genefx_Aop_crab` | 实现 Genefx\_Aop\_crab：处理相关业务逻辑；读写参数对象字段，使用常量 0x108。 | 已确认（静态）、重点复核 | — |
| [0x97cd4](0x97cd4.c) | `Genefx_Aop_prev_crab` | 实现 Genefx\_Aop\_prev\_crab：处理相关业务逻辑；读写参数对象字段，使用常量 0x108。 | 已确认（静态）、重点复核 | — |
| [0x97cf0](0x97cf0.c) | `Genefx_Aop_next` | 实现 Genefx\_Aop\_next：处理相关业务逻辑；操作全局量 LAB\_00097d96，根据条件分支处理，读写参数对象字段，使用常量 0x100、0x80000000、0x3c000000。 | 已确认（静态）、重点复核 | — |
| [0x97f34](0x97f34.c) | `Genefx_Aop_prev` | 实现 Genefx\_Aop\_prev：处理相关业务逻辑；操作全局量 LAB\_00097fe0，根据条件分支处理，读写参数对象字段，使用常量 0x100、0x80000000、0x3c000000。 | 已确认（静态）、重点复核 | — |
| [0x98188](0x98188.c) | `Genefx_Bop_xy` | 实现 Genefx\_Bop\_xy：处理相关业务逻辑；操作全局量 LAB\_0009821a、LAB\_00098208，根据条件分支处理，读写参数对象字段，使用常量 0x10c、0x104、0x7fffff。 | 已确认（静态）、重点复核 | — |
| [0x982c0](0x982c0.c) | `Genefx_Bop_next` | 实现 Genefx\_Bop\_next：处理相关业务逻辑；操作全局量 LAB\_00098366，根据条件分支处理，读写参数对象字段，使用常量 0x104、0x80000000、0x3c000000。 | 已确认（静态）、重点复核 | — |
| [0x98504](0x98504.c) | `Genefx_Bop_prev` | 实现 Genefx\_Bop\_prev：处理相关业务逻辑；操作全局量 LAB\_000985b0，根据条件分支处理，读写参数对象字段，使用常量 0x104、0x80000000、0x3c000000。 | 已确认（静态）、重点复核 | — |
| [0x98758](0x98758.c) | `Genefx_ABacc_prepare` | 实现 Genefx\_ABacc\_prepare：处理相关业务逻辑；调用 direct\_malloc、direct\_messages\_warn、direct\_free，使用字符串 "Genefx\_ABacc\_prepare"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98800](0x98800.c) | `Genefx_ABacc_flush` | 实现 Genefx\_ABacc\_flush：复制、移动或整理数据；调用 direct\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98850](0x98850.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
