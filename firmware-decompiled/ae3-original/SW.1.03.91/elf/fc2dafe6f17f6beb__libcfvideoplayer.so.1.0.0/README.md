<!-- index_readmes.py -->

# libcfvideoplayer.so.1.0.0 · AArch64 · fc2dafe6f17f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 821 · 未确认 139 · 截断正文 32 · 无正文 1 · 外部符号 61 · 控制流预警 177

- 分类：共享库
- 目录：\`fc2dafe6f17f6beb__libcfvideoplayer.so.1.0.0/functions/\`，共 883 个伪代码文件
- 职责：视频播放
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fc2dafe6f17f6beb__libcfvideoplayer.so.1.0.0\`

## 建议阅读顺序

> fc2dafe6f17f6beb__libcfvideoplayer.so.1.0.0 的角色：视频播放；本目录共 883 个函数，建议先读下列入口。

- [0x114590](functions/0x114590.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x114070](functions/0x114070.c) \`__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<mmi::player::VideoPlayer,std::allocator<mmi::player::VideoPlayer>,(__gnu_cxx::_Lock_policy)2>>::max_size\` — new_allocator：返回可容纳的最大元素数。
- [0x114080](functions/0x114080.c) \`std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>>>::_S_raw_ptr\` — 将调用转交给 _S_raw_ptr。
- [0x114090](functions/0x114090.c) \`std::__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::operator->\` — __shared_ptr_access：提供指针式成员访问。
- [0x1140a0](functions/0x1140a0.c) \`std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr\` — 析构 shared_ptr 对象。
- [0x1140b0](functions/0x1140b0.c) \`std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::player::VideoPlayerRpcClientListener,std::allocator<mmi::player::VideoPlayerRpcClientListener>,(__gnu_cxx::_Lock_policy)2>>>::operator=\` — __allocated_ptr：执行赋值操作。
- [0x1140c0](functions/0x1140c0.c) \`std::__cxx11::string::_M_dispose\` — string：释放受管理的资源。
- [0x1140d0](functions/0x1140d0.c) \`std::_Sp_ebo_helper<0,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,true>::_Sp_ebo_helper\` — 构造 _Sp_ebo_helper 对象。

## 调用线索

- [0x114038](functions/0x114038.c) → \`entry\`
- [0x114880](functions/0x114880.c) → \`std::allocator<mmi::player::VideoPlayerRpcClientListener>::allocator\`
- [0x114e10](functions/0x114e10.c) → \`std::allocator<mmi::player::VideoPlayer>::allocator\`
- [0x115040](functions/0x115040.c) → \`__gnu_cxx::new_allocator<unsigned_char>::new_allocator\`
- [0x115090](functions/0x115090.c) → \`std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr\`
- [0x1150a0](functions/0x1150a0.c) → \`std::allocator<mmi::player::VideoPlayerRpcClientListener>::~allocator\`
- [0x115390](functions/0x115390.c) → \`mmi::player::IVideoPlayer::~IVideoPlayer\`
- [0x115430](functions/0x115430.c) → \`std::allocator<mmi::player::VideoPlayer>::allocator\`
- [0x115580](functions/0x115580.c) → \`std::allocator<mmi::player::VideoPlayer>::~allocator\`
- [0x115610](functions/0x115610.c) → \`std::allocator<mmi::player::VideoPlayerRpcClientListener>::allocator\`
- [0x115700](functions/0x115700.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x115710](functions/0x115710.c) → \`std::__cxx11::string::_M_local_data\`
- [0x115760](functions/0x115760.c) → \`__gnu_cxx::new_allocator<mmi::player::VideoPlayer>::new_allocator\`
- [0x1158c0](functions/0x1158c0.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x115ab0](functions/0x115ab0.c) → \`std::allocator<unsigned_char>::~allocator\`
- [0x115ae0](functions/0x115ae0.c) → \`std::__cxx11::string::_M_data\`
- [0x115dcc](functions/0x115dcc.c) → \`mmi::player::VideoPlayer::VideoPlayer\`、\`std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr\`、\`std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr\`、\`std::__cxx11::string::string\`、\`std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr\`、\`std::shared_ptr<mmi::player::VideoPlayerRpcClientListener>::~shared_ptr\`
- [0x115fec](functions/0x115fec.c) → \`mmi::player::VideoPlayer::~VideoPlayer\`、\`std::__cxx11::string::~string\`、\`std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr\`
- [0x116044](functions/0x116044.c) → \`mmi::player::VideoPlayer::~VideoPlayer\`
- [0x116194](functions/0x116194.c) → \`std::__cxx11::string::begin\`、\`std::__cxx11::string::end\`

## 待复核

- 未确认功能：139 个；正文截断：32 个；控制流预警：177 个。
- [0x114050](functions/0x114050.c) — 未确认
- [0x114100](functions/0x114100.c) — 调用约定未知
- [0x114130](functions/0x114130.c) — 调用约定未知
- [0x1141d0](functions/0x1141d0.c) — 未确认、调用约定未知
- [0x1141f0](functions/0x1141f0.c) — 未确认、调用约定未知
- [0x114210](functions/0x114210.c) — 调用约定未知
- [0x114220](functions/0x114220.c) — 未确认、调用约定未知
- [0x114240](functions/0x114240.c) — 未确认
- [0x1142a0](functions/0x1142a0.c) — 未确认、调用约定未知
- [0x1142e0](functions/0x1142e0.c) — 未确认
- [0x114330](functions/0x114330.c) — 未确认
- [0x1143b0](functions/0x1143b0.c) — 未确认、调用约定未知
- [0x1143d0](functions/0x1143d0.c) — 调用约定未知
- [0x1143e0](functions/0x1143e0.c) — 调用约定未知
- [0x114420](functions/0x114420.c) — 调用约定未知
