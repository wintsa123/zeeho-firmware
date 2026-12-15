<!-- index_readmes.py -->

# cf_easyconnect · AArch64 · 08aab1490964

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 911 · 未确认 396 · 截断正文 73 · 无正文 66 · 外部符号 146 · 控制流预警 166

- 分类：用户态程序
- 目录：\`08aab1490964c570__cf_easyconnect/functions/\`，共 1123 个伪代码文件
- 职责：EasyConnect 互联服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/08aab1490964c570__cf_easyconnect\`

## 建议阅读顺序

> 08aab1490964c570__cf_easyconnect 的角色：EasyConnect 互联服务；本目录共 1123 个函数，建议先读下列入口。

- [0x4118c0](functions/0x4118c0.c) \`IService::IService\` — 构造 IService 对象。
- [0x41a354](functions/0x41a354.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x40d228](functions/0x40d228.c) \`std::type_info::operator==\` — type_info：比较两个值是否相等。
- [0x40d2cc](functions/0x40d2cc.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x40d2f4](functions/0x40d2f4.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。
- [0x40d380](functions/0x40d380.c) \`std::operator&\` — 返回表达式 param_1 & param_2 的值。
- [0x40d3a0](functions/0x40d3a0.c) \`std::atomic<bool>::operator=\` — atomic：执行赋值操作。
- [0x40d3c8](functions/0x40d3c8.c) \`std::atomic::operator.cast.to.bool\` — atomic：将对象转换为布尔值。

## 调用线索

- [0x40d03c](functions/0x40d03c.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x40d9f0](functions/0x40d9f0.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x40da04](functions/0x40da04.c) → \`std::__cxx11::string::_M_data\`
- [0x40db1c](functions/0x40db1c.c) → \`std::__cxx11::string::_M_local_data\`
- [0x40db3c](functions/0x40db3c.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x40dbc4](functions/0x40dbc4.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`
- [0x40dfb0](functions/0x40dfb0.c) → \`__gnu_cxx::new_allocator<char>::max_size\`
- [0x40e168](functions/0x40e168.c) → \`__gnu_cxx::new_allocator<char>::allocate\`
- [0x40ed5c](functions/0x40ed5c.c) → \`IService::IService\`、\`std::mutex::mutex\`、\`std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr\`、\`std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr\`、\`std::shared_ptr<mmi::system::ISystemManager>::shared_ptr\`
- [0x40ee2c](functions/0x40ee2c.c) → \`std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr\`
- [0x40ef08](functions/0x40ef08.c) → \`std::__cxx11::string::string\`、\`std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr\`、\`std::__cxx11::string::~string\`、\`std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::IRpcListenHandler>::~shared_ptr\`、\`std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr\`
- [0x40f214](functions/0x40f214.c) → \`std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr\`、\`std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr\`、\`std::shared_ptr<mmi::wifi::IWiFiEventObserver>::~shared_ptr\`
- [0x40f398](functions/0x40f398.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::__cxx11::string::string\`、\`std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr\`、\`std::__cxx11::string::~string\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x40f544](functions/0x40f544.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::__cxx11::string::string\`、\`std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr\`、\`std::__cxx11::string::~string\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x40f6e4](functions/0x40f6e4.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x40f774](functions/0x40f774.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x40f804](functions/0x40f804.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x40f924](functions/0x40f924.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::c_str\`、\`std::__cxx11::string::~string\`、\`std::shared_ptr<mmi::wifi::IWiFiEventObserver>::~shared_ptr\`
- [0x40ff18](functions/0x40ff18.c) → \`ECSDKFrameWork::ECMirrorConfig::~ECMirrorConfig\`
- [0x4102e0](functions/0x4102e0.c) → \`std::__cxx11::string::c_str\`

## 待复核

- 未确认功能：396 个；正文截断：73 个；控制流预警：166 个。
- [0x40c940](functions/0x40c940.c) — 未确认
- [0x40c970](functions/0x40c970.c) — 调用约定未知
- [0x40c980](functions/0x40c980.c) — 调用约定未知
- [0x40c990](functions/0x40c990.c) — 调用约定未知
- [0x40c9a0](functions/0x40c9a0.c) — 调用约定未知
- [0x40c9b0](functions/0x40c9b0.c) — 未确认
- [0x40c9d0](functions/0x40c9d0.c) — 调用约定未知
- [0x40c9e0](functions/0x40c9e0.c) — 调用约定未知
- [0x40ca00](functions/0x40ca00.c) — 调用约定未知
- [0x40ca20](functions/0x40ca20.c) — 调用约定未知
- [0x40ca30](functions/0x40ca30.c) — 调用约定未知
- [0x40ca40](functions/0x40ca40.c) — 调用约定未知
- [0x40ca70](functions/0x40ca70.c) — 调用约定未知
- [0x40ca80](functions/0x40ca80.c) — 调用约定未知
- [0x40ca90](functions/0x40ca90.c) — 调用约定未知
