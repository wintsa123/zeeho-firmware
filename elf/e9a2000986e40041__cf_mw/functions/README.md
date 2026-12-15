<!-- index_readmes.py -->

# cf_mw · AArch64 · e9a2000986e4 函数索引

[上级组件](../README.md)

正文 1232 · 未确认 399 · 截断正文 69 · 无正文 87 · 外部符号 138 · 控制流预警 157

地址分段：[0x4190c8–0x4388e0](#range-0) · [0x438908–0x466230](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4190c8](0x4190c8.c) | \`\_init\` | 调用 FUN\_00419598 并返回其结果。 | 已注释 | — |
| [0x4190e0](0x4190e0.c) | \`FUN\_004190e0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x419100](0x419100.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x419110](0x419110.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x419120](0x419120.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x419130](0x419130.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x419140](0x419140.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 将调用转发给外部函数 mmi::utils::Looper::stop。 | 外部符号 | 调用约定未知 |
| [0x419150](0x419150.c) | \`&lt;EXTERNAL&gt;::mmi::password::PasswordManagerService::PasswordManagerService\` | 将调用转发给外部函数 mmi::password::PasswordManagerService::PasswordManagerService。 | 外部符号 | — |
| [0x419160](0x419160.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x419170](0x419170.c) | \`&lt;EXTERNAL&gt;::mmi::system::SystemManagerService::SystemManagerService\` | 将调用转发给外部函数 mmi::system::SystemManagerService::SystemManagerService。 | 外部符号 | — |
| [0x419180](0x419180.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x419190](0x419190.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 将调用转发给外部函数 mmi::utils::Looper::Looper。 | 外部符号 | — |
| [0x4191a0](0x4191a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 将调用转发给外部函数 mmi::utils::Message::setTarget。 | 外部符号 | — |
| [0x4191b0](0x4191b0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x4191c0](0x4191c0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x4191d0](0x4191d0.c) | \`&lt;EXTERNAL&gt;::mmi::notification::NotificationManagerService2::NotificationManagerService2\` | 将调用转发给外部函数 mmi::notification::NotificationManagerService2::NotificationManagerService2。 | 外部符号 | — |
| [0x4191e0](0x4191e0.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 将调用转发给外部函数 \_\_floatunditf。 | 外部符号 | — |
| [0x4191f0](0x4191f0.c) | \`&lt;EXTERNAL&gt;::mmi::theme::ThemeManagerService::ThemeManagerService\` | 将调用转发给外部函数 mmi::theme::ThemeManagerService::ThemeManagerService。 | 外部符号 | — |
| [0x419200](0x419200.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x419210](0x419210.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::post\` | 将调用转发给外部函数 mmi::utils::Looper::post。 | 外部符号 | — |
| [0x419220](0x419220.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 将调用转发给外部函数 mmi::mmi\_strerror。 | 外部符号 | — |
| [0x419230](0x419230.c) | \`&lt;EXTERNAL&gt;::mmi::settings::SettingsManagerService::SettingsManagerService\` | 将调用转发给外部函数 mmi::settings::SettingsManagerService::SettingsManagerService。 | 外部符号 | — |
| [0x419240](0x419240.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x419250](0x419250.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x419260](0x419260.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 将调用转发给外部函数 \_\_divtf3。 | 外部符号 | — |
| [0x419270](0x419270.c) | \`&lt;EXTERNAL&gt;::mmi::charge::ChargeManagerService::ChargeManagerService\` | 将调用转发给外部函数 mmi::charge::ChargeManagerService::ChargeManagerService。 | 外部符号 | — |
| [0x419280](0x419280.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 将调用转发给外部函数 std::\_Rb\_tree\_decrement。 | 外部符号 | 调用约定未知 |
| [0x419290](0x419290.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x4192a0](0x4192a0.c) | \`&lt;EXTERNAL&gt;::mmi::time::TimeManagerService::TimeManagerService\` | 将调用转发给外部函数 mmi::time::TimeManagerService::TimeManagerService。 | 外部符号 | — |
| [0x4192b0](0x4192b0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x4192c0](0x4192c0.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 将调用转发给外部函数 mmi\_log\_init。 | 外部符号 | — |
| [0x4192d0](0x4192d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 将调用转发给外部函数 mmi::utils::Looper::registerHandler。 | 外部符号 | — |
| [0x4192e0](0x4192e0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x4192f0](0x4192f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x419300](0x419300.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 将调用转发给外部函数 mmi::utils::Handler::Handler。 | 外部符号 | — |
| [0x419310](0x419310.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x419320](0x419320.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x419330](0x419330.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 将调用转发给外部函数 mmi::utils::Looper::start。 | 外部符号 | 调用约定未知 |
| [0x419340](0x419340.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；本地入口关联外部符号 std::ios\_base::Init::\~Init。 | 外部符号 | — |
| [0x419350](0x419350.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x419360](0x419360.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 将调用转发给外部函数 mmi::utils::rpcInit。 | 外部符号 | 调用约定未知 |
| [0x419370](0x419370.c) | \`&lt;EXTERNAL&gt;::mmi::four\_g::FourGManagerService::FourGManagerService\` | 将调用转发给外部函数 mmi::four\_g::FourGManagerService::FourGManagerService。 | 外部符号 | — |
| [0x419380](0x419380.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt。 | 外部符号 | 调用约定未知 |
| [0x419390](0x419390.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 将调用转发给外部函数 \_\_extendsftf2。 | 外部符号 | — |
| [0x4193a0](0x4193a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x4193b0](0x4193b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::init\` | 将调用转发给外部函数 mmi::utils::MmiStorage::init。 | 外部符号 | 调用约定未知 |
| [0x4193c0](0x4193c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x4193d0](0x4193d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x4193e0](0x4193e0.c) | \`&lt;EXTERNAL&gt;::mmi::imu::IMUManagerService::IMUManagerService\` | 将调用转发给外部函数 mmi::imu::IMUManagerService::IMUManagerService。 | 外部符号 | — |
| [0x4193f0](0x4193f0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x419400](0x419400.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 将调用转发给外部函数 mmi::utils::Looper::setName。 | 外部符号 | 调用约定未知 |
| [0x419410](0x419410.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 将调用转发给外部函数 \_\_trunctfdf2。 | 外部符号 | — |
| [0x419420](0x419420.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x419430](0x419430.c) | \`&lt;EXTERNAL&gt;::mmi::ate::AteManagerService::AteManagerService\` | 将调用转发给外部函数 mmi::ate::AteManagerService::AteManagerService。 | 外部符号 | — |
| [0x419440](0x419440.c) | \`&lt;EXTERNAL&gt;::mmi::input::InputManagerService::InputManagerService\` | 将调用转发给外部函数 mmi::input::InputManagerService::InputManagerService。 | 外部符号 | — |
| [0x419450](0x419450.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x419460](0x419460.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x419470](0x419470.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 将调用转发给外部函数 std::\_Rb\_tree\_increment。 | 外部符号 | 调用约定未知 |
| [0x419480](0x419480.c) | \`&lt;EXTERNAL&gt;::mmi::vehicle::VehicleInfoManagerService::VehicleInfoManagerService\` | 将调用转发给外部函数 mmi::vehicle::VehicleInfoManagerService::VehicleInfoManagerService。 | 外部符号 | — |
| [0x419490](0x419490.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x4194a0](0x4194a0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x4194b0](0x4194b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x4194c0](0x4194c0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x4194d0](0x4194d0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 将调用转发给外部函数 std::\_Rb\_tree\_insert\_and\_rebalance。 | 外部符号 | 调用约定未知 |
| [0x4194e0](0x4194e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 将调用转发给外部函数 mmi::utils::Message::Message。 | 外部符号 | — |
| [0x4194f0](0x4194f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x419500](0x419500.c) | \`&lt;EXTERNAL&gt;::mmi::vehicle\_controller::VehicleControllerManagerService::VehicleControllerManagerService\` | 功能未能确认。 | 外部符号 | — |
| [0x419510](0x419510.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcFinish\` | 将调用转发给外部函数 mmi::utils::rpcFinish。 | 外部符号 | 调用约定未知 |
| [0x419520](0x419520.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Looper::\~Looper。 | 外部符号 | — |
| [0x419530](0x419530.c) | \`&lt;EXTERNAL&gt;::mmi::weather::WeatherManagerService::WeatherManagerService\` | 将调用转发给外部函数 mmi::weather::WeatherManagerService::WeatherManagerService。 | 外部符号 | — |
| [0x419540](0x419540.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x419550](0x419550.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x419598](0x419598.c) | \`FUN\_00419598\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x4195b0](0x4195b0.c) | \`FUN\_004195b0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x4195e0](0x4195e0.c) | \`FUN\_004195e0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x419618](0x419618.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_004195b0。 | 未确认 | — |
| [0x419648](0x419648.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x41964c](0x41964c.c) | \`FUN\_0041964c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x419670](0x419670.c) | \`FUN\_00419670\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x4196a0](0x4196a0.c) | \`FUN\_004196a0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x4196d0](0x4196d0.c) | \`FUN\_004196d0\` | 功能未能确认。 | 未确认 | — |
| [0x41970c](0x41970c.c) | \`FUN\_0041970c\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x41973c](0x41973c.c) | \`FUN\_0041973c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x419788](0x419788.c) | \`FUN\_00419788\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x4197d8](0x4197d8.c) | \`signalHandler\` | 功能未能确认；可见对 std::\_\_shared\_ptr::operator\_cast\_to\_bool、shared\_ptr 的调用。 | 未确认 | — |
| [0x4198f4](0x4198f4.c) | \`main\` | 功能未能确认；可见对 mmi\_log\_init、allocator 的调用。 | 未确认 | — |
| [0x41a400](0x41a400.c) | \`FUN\_0041a400\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x42c628](0x42c628.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_0041a400。 | 已注释 | — |
| [0x42c644](0x42c644.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x42c6b8](0x42c6b8.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x42c6d0](0x42c6d0.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42c6e8](0x42c6e8.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x42c710](0x42c710.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x42c74c](0x42c74c.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42c79c](0x42c79c.c) | \`std::hash&lt;unsigned\_int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x42c7b4](0x42c7b4.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x42c7d0](0x42c7d0.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x42c800](0x42c800.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_Prime\_rehash\_policy\` | 构造 \_Prime\_rehash\_policy 对象。 | 已注释 | — |
| [0x42c82c](0x42c82c.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_bkt\_for\_elements\` | 功能未能确认；可见对 \_\_floatunditf、\_\_extendsftf2 的调用。 | 未确认 | — |
| [0x42c874](0x42c874.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x42c88c](0x42c88c.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x42c8b0](0x42c8b0.c) | \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\` | 构造 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x42c950](0x42c950.c) | \`mmi::notification::NotificationInfoConfig::\~NotificationInfoConfig\` | 析构 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x42c980](0x42c980.c) | \`std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x42c9a4](0x42c9a4.c) | \`std::unordered\_map&lt;mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,std::hash&lt;mmi::notification::NotificationID2&gt;,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;&gt;::\~unordered\_map\` | 析构 unordered\_map 对象。 | 已注释 | — |
| [0x42c9c4](0x42c9c4.c) | \`std::\_Rb\_tree\_header::\_Rb\_tree\_header\` | 构造 \_Rb\_tree\_header 对象。 | 已注释 | — |
| [0x42c9ec](0x42c9ec.c) | \`std::\_Rb\_tree\_header::\_M\_reset\` | 功能未能确认；可见将 0 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x42ca28](0x42ca28.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x42ca4c](0x42ca4c.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[22\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42cad4](0x42cad4.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[21\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42cb5c](0x42cb5c.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[24\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42cbe4](0x42cbe4.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[16\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42cc6c](0x42cc6c.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[32\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42ccf4](0x42ccf4.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[27\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42cd7c](0x42cd7c.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[17\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42ce04](0x42ce04.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[26\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42ce8c](0x42ce8c.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[29\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42cf14](0x42cf14.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[23\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42cf9c](0x42cf9c.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[19\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42d024](0x42d024.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[25\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42d0ac](0x42d0ac.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[18\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42d134](0x42d134.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[42\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42d1bc](0x42d1bc.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[33\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42d244](0x42d244.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[54\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42d2cc](0x42d2cc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x42d2f0](0x42d2f0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x42d30c](0x42d30c.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x42d32c](0x42d32c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x42d350](0x42d350.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x42d370](0x42d370.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x42d39c](0x42d39c.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x42d3bc](0x42d3bc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x42d3e0](0x42d3e0.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x42d400](0x42d400.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x42d448](0x42d448.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x42d470](0x42d470.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x42d4b8](0x42d4b8.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x42d4e0](0x42d4e0.c) | \`FUN\_0042d4e0\` | 功能未能确认；可见对 mmi::utils::Message::what、std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x42d6a0](0x42d6a0.c) | \`FUN\_0042d6a0\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d6c4](0x42d6c4.c) | \`FUN\_0042d6c4\` | 将调用转交给 FUN\_0042d6a0。 | 已注释 | — |
| [0x42d6e4](0x42d6e4.c) | \`FUN\_0042d6e4\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d708](0x42d708.c) | \`FUN\_0042d708\` | 将调用转交给 FUN\_0042d6e4。 | 已注释 | — |
| [0x42d728](0x42d728.c) | \`FUN\_0042d728\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d74c](0x42d74c.c) | \`FUN\_0042d74c\` | 将调用转交给 FUN\_0042d728。 | 已注释 | — |
| [0x42d76c](0x42d76c.c) | \`FUN\_0042d76c\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d790](0x42d790.c) | \`FUN\_0042d790\` | 将调用转交给 FUN\_0042d76c。 | 已注释 | — |
| [0x42d7b0](0x42d7b0.c) | \`FUN\_0042d7b0\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d7d4](0x42d7d4.c) | \`FUN\_0042d7d4\` | 将调用转交给 FUN\_0042d7b0。 | 已注释 | — |
| [0x42d7f4](0x42d7f4.c) | \`FUN\_0042d7f4\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d818](0x42d818.c) | \`FUN\_0042d818\` | 将调用转交给 FUN\_0042d7f4。 | 已注释 | — |
| [0x42d838](0x42d838.c) | \`FUN\_0042d838\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d85c](0x42d85c.c) | \`FUN\_0042d85c\` | 将调用转交给 FUN\_0042d838。 | 已注释 | — |
| [0x42d87c](0x42d87c.c) | \`FUN\_0042d87c\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d8a0](0x42d8a0.c) | \`FUN\_0042d8a0\` | 将调用转交给 FUN\_0042d87c。 | 已注释 | — |
| [0x42d8c0](0x42d8c0.c) | \`FUN\_0042d8c0\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d8e4](0x42d8e4.c) | \`FUN\_0042d8e4\` | 将调用转交给 FUN\_0042d8c0。 | 已注释 | — |
| [0x42d904](0x42d904.c) | \`FUN\_0042d904\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d928](0x42d928.c) | \`FUN\_0042d928\` | 将调用转交给 FUN\_0042d904。 | 已注释 | — |
| [0x42d948](0x42d948.c) | \`FUN\_0042d948\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d96c](0x42d96c.c) | \`FUN\_0042d96c\` | 将调用转交给 FUN\_0042d948。 | 已注释 | — |
| [0x42d98c](0x42d98c.c) | \`FUN\_0042d98c\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d9b0](0x42d9b0.c) | \`FUN\_0042d9b0\` | 将调用转交给 FUN\_0042d98c。 | 已注释 | — |
| [0x42d9d0](0x42d9d0.c) | \`FUN\_0042d9d0\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42d9f4](0x42d9f4.c) | \`FUN\_0042d9f4\` | 将调用转交给 FUN\_0042d9d0。 | 已注释 | — |
| [0x42da14](0x42da14.c) | \`FUN\_0042da14\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42da38](0x42da38.c) | \`FUN\_0042da38\` | 将调用转交给 FUN\_0042da14。 | 已注释 | — |
| [0x42da58](0x42da58.c) | \`FUN\_0042da58\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42da7c](0x42da7c.c) | \`FUN\_0042da7c\` | 将调用转交给 FUN\_0042da58。 | 已注释 | — |
| [0x42da9c](0x42da9c.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x42daf4](0x42daf4.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x42db24](0x42db24.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x42db44](0x42db44.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x42db6c](0x42db6c.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x42db84](0x42db84.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x42dba4](0x42dba4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x42dbd8](0x42dbd8.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x42dc10](0x42dc10.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42dc24](0x42dc24.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x42dcb8](0x42dcb8.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x42dd6c](0x42dd6c.c) | \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\` | 构造 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x42de20](0x42de20.c) | \`std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;::pair&lt;mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42de78](0x42de78.c) | \`std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42de98](0x42de98.c) | \`std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42deb8](0x42deb8.c) | \`std::unordered\_map&lt;mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,std::hash&lt;mmi::notification::NotificationID2&gt;,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x42df00](0x42df00.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;,true&gt;::\~\_Hashtable\_ebo\_helper\` | 析构 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x42df20](0x42df20.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\~\_Hashtable\_alloc\` | 析构 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x42df40](0x42df40.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x42df70](0x42df70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x42dfb8](0x42dfb8.c) | \`std::forward&lt;UpgradeFailedCode&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42dfcc](0x42dfcc.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42dfe0](0x42dfe0.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42dff4](0x42dff4.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e008](0x42e008.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e01c](0x42e01c.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e030](0x42e030.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e044](0x42e044.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e058](0x42e058.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e06c](0x42e06c.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e080](0x42e080.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e094](0x42e094.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e0a8](0x42e0a8.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e0bc](0x42e0bc.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e0d0](0x42e0d0.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e0e4](0x42e0e4.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e0f8](0x42e0f8.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x42e10c](0x42e10c.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42e12c](0x42e12c.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42e14c](0x42e14c.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::map\` | 构造 map 对象。 | 已注释 | — |
| [0x42e1f4](0x42e1f4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x42e218](0x42e218.c) | \`FUN\_0042e218\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x42e27c](0x42e27c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x42e298](0x42e298.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x42e2b4](0x42e2b4.c) | \`FUN\_0042e2b4\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e308](0x42e308.c) | \`FUN\_0042e308\` | 将调用转交给 FUN\_0042f3e8。 | 已注释 | — |
| [0x42e324](0x42e324.c) | \`FUN\_0042e324\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e378](0x42e378.c) | \`FUN\_0042e378\` | 将调用转交给 FUN\_0042f474。 | 已注释 | — |
| [0x42e394](0x42e394.c) | \`FUN\_0042e394\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e3e8](0x42e3e8.c) | \`FUN\_0042e3e8\` | 将调用转交给 FUN\_0042f500。 | 已注释 | — |
| [0x42e404](0x42e404.c) | \`FUN\_0042e404\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e458](0x42e458.c) | \`FUN\_0042e458\` | 将调用转交给 FUN\_0042f58c。 | 已注释 | — |
| [0x42e474](0x42e474.c) | \`FUN\_0042e474\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e4c8](0x42e4c8.c) | \`FUN\_0042e4c8\` | 将调用转交给 FUN\_0042f618。 | 已注释 | — |
| [0x42e4e4](0x42e4e4.c) | \`FUN\_0042e4e4\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e538](0x42e538.c) | \`FUN\_0042e538\` | 将调用转交给 FUN\_0042f6a4。 | 已注释 | — |
| [0x42e554](0x42e554.c) | \`FUN\_0042e554\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e5a8](0x42e5a8.c) | \`FUN\_0042e5a8\` | 将调用转交给 FUN\_0042f730。 | 已注释 | — |
| [0x42e5c4](0x42e5c4.c) | \`FUN\_0042e5c4\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e618](0x42e618.c) | \`FUN\_0042e618\` | 将调用转交给 FUN\_0042f7bc。 | 已注释 | — |
| [0x42e634](0x42e634.c) | \`FUN\_0042e634\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e688](0x42e688.c) | \`FUN\_0042e688\` | 将调用转交给 FUN\_0042f848。 | 已注释 | — |
| [0x42e6a4](0x42e6a4.c) | \`FUN\_0042e6a4\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e6f8](0x42e6f8.c) | \`FUN\_0042e6f8\` | 将调用转交给 FUN\_0042f8d4。 | 已注释 | — |
| [0x42e714](0x42e714.c) | \`FUN\_0042e714\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e768](0x42e768.c) | \`FUN\_0042e768\` | 将调用转交给 FUN\_0042f960。 | 已注释 | — |
| [0x42e784](0x42e784.c) | \`FUN\_0042e784\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e7d8](0x42e7d8.c) | \`FUN\_0042e7d8\` | 将调用转交给 FUN\_0042f9ec。 | 已注释 | — |
| [0x42e7f4](0x42e7f4.c) | \`FUN\_0042e7f4\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e848](0x42e848.c) | \`FUN\_0042e848\` | 将调用转交给 FUN\_0042fa78。 | 已注释 | — |
| [0x42e864](0x42e864.c) | \`FUN\_0042e864\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e8b8](0x42e8b8.c) | \`FUN\_0042e8b8\` | 将调用转交给 FUN\_0042fb04。 | 已注释 | — |
| [0x42e8d4](0x42e8d4.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x42e928](0x42e928.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x42e964](0x42e964.c) | \`FUN\_0042e964\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e9b8](0x42e9b8.c) | \`FUN\_0042e9b8\` | 功能未能确认；可见调用方 main。 | 未确认 | — |
| [0x42e9f4](0x42e9f4.c) | \`FUN\_0042e9f4\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42ea18](0x42ea18.c) | \`FUN\_0042ea18\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42ea3c](0x42ea3c.c) | \`FUN\_0042ea3c\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42ea60](0x42ea60.c) | \`FUN\_0042ea60\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42ea84](0x42ea84.c) | \`FUN\_0042ea84\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42eaa8](0x42eaa8.c) | \`FUN\_0042eaa8\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42eacc](0x42eacc.c) | \`FUN\_0042eacc\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42eaf0](0x42eaf0.c) | \`FUN\_0042eaf0\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42eb14](0x42eb14.c) | \`FUN\_0042eb14\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42eb38](0x42eb38.c) | \`FUN\_0042eb38\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42eb5c](0x42eb5c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x42eb74](0x42eb74.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x42ebbc](0x42ebbc.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x42ebdc](0x42ebdc.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x42ec14](0x42ec14.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x42ec44](0x42ec44.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x42ecd4](0x42ecd4.c) | \`std::forward&lt;bool&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42ece8](0x42ece8.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x42ed18](0x42ed18.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x42ed2c](0x42ed2c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x42ed6c](0x42ed6c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x42ed9c](0x42ed9c.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x42edd8](0x42edd8.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x42edec](0x42edec.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x42ee3c](0x42ee3c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x42ee60](0x42ee60.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x42eea8](0x42eea8.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x42eed0](0x42eed0.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x42eef4](0x42eef4.c) | \`std::forward&lt;mmi::notification::NotificationID2&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42ef08](0x42ef08.c) | \`std::forward&lt;mmi::notification::NotificationInfoConfig&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42ef1c](0x42ef1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42ef30](0x42ef30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42ef44](0x42ef44.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x42efd4](0x42efd4.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42eff4](0x42eff4.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x42f058](0x42f058.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x42f08c](0x42f08c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x42f0ac](0x42f0ac.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x42f0d4](0x42f0d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42f0e8](0x42f0e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42f0fc](0x42f0fc.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42f124](0x42f124.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\~\_Rb\_tree\_impl\` | 析构 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x42f144](0x42f144.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\` | 构造 \_Rb\_tree 对象。 | 已注释 | — |
| [0x42f1ac](0x42f1ac.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~\_Rb\_tree\` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x42f1e0](0x42f1e0.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x42f1f8](0x42f1f8.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x42f240](0x42f240.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认；可见对 \_Alloc\_node::\_Alloc\_node、end 的调用。 | 未确认 | — |
| [0x42f2bc](0x42f2bc.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42f2dc](0x42f2dc.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42f2fc](0x42f2fc.c) | \`FUN\_0042f2fc\` | 功能未能确认；函数体调用了 FUN\_00430404。 | 未确认 | — |
| [0x42f340](0x42f340.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x42f35c](0x42f35c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x42f378](0x42f378.c) | \`FUN\_0042f378\` | 将调用转交给 FUN\_00430480。 | 已注释 | — |
| [0x42f398](0x42f398.c) | \`FUN\_0042f398\` | 将调用转交给 FUN\_00430494。 | 已注释 | — |
| [0x42f3b8](0x42f3b8.c) | \`FUN\_0042f3b8\` | 功能未能确认；函数体调用了 FUN\_004304a8。 | 未确认 | — |
| [0x42f3e8](0x42f3e8.c) | \`FUN\_0042f3e8\` | 将调用转交给 FUN\_004304d8。 | 已注释 | — |
| [0x42f404](0x42f404.c) | \`FUN\_0042f404\` | 将调用转交给 FUN\_004304f0。 | 已注释 | — |
| [0x42f424](0x42f424.c) | \`FUN\_0042f424\` | 将调用转交给 FUN\_00430504。 | 已注释 | — |
| [0x42f444](0x42f444.c) | \`FUN\_0042f444\` | 功能未能确认；函数体调用了 FUN\_00430518。 | 未确认 | — |
| [0x42f474](0x42f474.c) | \`FUN\_0042f474\` | 将调用转交给 FUN\_00430548。 | 已注释 | — |
| [0x42f490](0x42f490.c) | \`FUN\_0042f490\` | 将调用转交给 FUN\_00430560。 | 已注释 | — |
| [0x42f4b0](0x42f4b0.c) | \`FUN\_0042f4b0\` | 将调用转交给 FUN\_00430574。 | 已注释 | — |
| [0x42f4d0](0x42f4d0.c) | \`FUN\_0042f4d0\` | 功能未能确认；函数体调用了 FUN\_00430588。 | 未确认 | — |
| [0x42f500](0x42f500.c) | \`FUN\_0042f500\` | 将调用转交给 FUN\_004305b8。 | 已注释 | — |
| [0x42f51c](0x42f51c.c) | \`FUN\_0042f51c\` | 将调用转交给 FUN\_004305d0。 | 已注释 | — |
| [0x42f53c](0x42f53c.c) | \`FUN\_0042f53c\` | 将调用转交给 FUN\_004305e4。 | 已注释 | — |
| [0x42f55c](0x42f55c.c) | \`FUN\_0042f55c\` | 功能未能确认；函数体调用了 FUN\_004305f8。 | 未确认 | — |
| [0x42f58c](0x42f58c.c) | \`FUN\_0042f58c\` | 将调用转交给 FUN\_00430628。 | 已注释 | — |
| [0x42f5a8](0x42f5a8.c) | \`FUN\_0042f5a8\` | 将调用转交给 FUN\_00430640。 | 已注释 | — |
| [0x42f5c8](0x42f5c8.c) | \`FUN\_0042f5c8\` | 将调用转交给 FUN\_00430654。 | 已注释 | — |
| [0x42f5e8](0x42f5e8.c) | \`FUN\_0042f5e8\` | 功能未能确认；函数体调用了 FUN\_00430668。 | 未确认 | — |
| [0x42f618](0x42f618.c) | \`FUN\_0042f618\` | 将调用转交给 FUN\_00430698。 | 已注释 | — |
| [0x42f634](0x42f634.c) | \`FUN\_0042f634\` | 将调用转交给 FUN\_004306b0。 | 已注释 | — |
| [0x42f654](0x42f654.c) | \`FUN\_0042f654\` | 将调用转交给 FUN\_004306c4。 | 已注释 | — |
| [0x42f674](0x42f674.c) | \`FUN\_0042f674\` | 功能未能确认；函数体调用了 FUN\_004306d8。 | 未确认 | — |
| [0x42f6a4](0x42f6a4.c) | \`FUN\_0042f6a4\` | 将调用转交给 FUN\_00430708。 | 已注释 | — |
| [0x42f6c0](0x42f6c0.c) | \`FUN\_0042f6c0\` | 将调用转交给 FUN\_00430720。 | 已注释 | — |
| [0x42f6e0](0x42f6e0.c) | \`FUN\_0042f6e0\` | 将调用转交给 FUN\_00430734。 | 已注释 | — |
| [0x42f700](0x42f700.c) | \`FUN\_0042f700\` | 功能未能确认；函数体调用了 FUN\_00430748。 | 未确认 | — |
| [0x42f730](0x42f730.c) | \`FUN\_0042f730\` | 将调用转交给 FUN\_00430778。 | 已注释 | — |
| [0x42f74c](0x42f74c.c) | \`FUN\_0042f74c\` | 将调用转交给 FUN\_00430790。 | 已注释 | — |
| [0x42f76c](0x42f76c.c) | \`FUN\_0042f76c\` | 将调用转交给 FUN\_004307a4。 | 已注释 | — |
| [0x42f78c](0x42f78c.c) | \`FUN\_0042f78c\` | 功能未能确认；函数体调用了 FUN\_004307b8。 | 未确认 | — |
| [0x42f7bc](0x42f7bc.c) | \`FUN\_0042f7bc\` | 将调用转交给 FUN\_004307e8。 | 已注释 | — |
| [0x42f7d8](0x42f7d8.c) | \`FUN\_0042f7d8\` | 将调用转交给 FUN\_00430800。 | 已注释 | — |
| [0x42f7f8](0x42f7f8.c) | \`FUN\_0042f7f8\` | 将调用转交给 FUN\_00430814。 | 已注释 | — |
| [0x42f818](0x42f818.c) | \`FUN\_0042f818\` | 功能未能确认；函数体调用了 FUN\_00430828。 | 未确认 | — |
| [0x42f848](0x42f848.c) | \`FUN\_0042f848\` | 将调用转交给 FUN\_00430858。 | 已注释 | — |
| [0x42f864](0x42f864.c) | \`FUN\_0042f864\` | 将调用转交给 FUN\_00430870。 | 已注释 | — |
| [0x42f884](0x42f884.c) | \`FUN\_0042f884\` | 将调用转交给 FUN\_00430884。 | 已注释 | — |
| [0x42f8a4](0x42f8a4.c) | \`FUN\_0042f8a4\` | 功能未能确认；函数体调用了 FUN\_00430898。 | 未确认 | — |
| [0x42f8d4](0x42f8d4.c) | \`FUN\_0042f8d4\` | 将调用转交给 FUN\_004308c8。 | 已注释 | — |
| [0x42f8f0](0x42f8f0.c) | \`FUN\_0042f8f0\` | 将调用转交给 FUN\_004308e0。 | 已注释 | — |
| [0x42f910](0x42f910.c) | \`FUN\_0042f910\` | 将调用转交给 FUN\_004308f4。 | 已注释 | — |
| [0x42f930](0x42f930.c) | \`FUN\_0042f930\` | 功能未能确认；函数体调用了 FUN\_00430908。 | 未确认 | — |
| [0x42f960](0x42f960.c) | \`FUN\_0042f960\` | 将调用转交给 FUN\_00430938。 | 已注释 | — |
| [0x42f97c](0x42f97c.c) | \`FUN\_0042f97c\` | 将调用转交给 FUN\_00430950。 | 已注释 | — |
| [0x42f99c](0x42f99c.c) | \`FUN\_0042f99c\` | 将调用转交给 FUN\_00430964。 | 已注释 | — |
| [0x42f9bc](0x42f9bc.c) | \`FUN\_0042f9bc\` | 功能未能确认；函数体调用了 FUN\_00430978。 | 未确认 | — |
| [0x42f9ec](0x42f9ec.c) | \`FUN\_0042f9ec\` | 将调用转交给 FUN\_004309a8。 | 已注释 | — |
| [0x42fa08](0x42fa08.c) | \`FUN\_0042fa08\` | 将调用转交给 FUN\_004309c0。 | 已注释 | — |
| [0x42fa28](0x42fa28.c) | \`FUN\_0042fa28\` | 将调用转交给 FUN\_004309d4。 | 已注释 | — |
| [0x42fa48](0x42fa48.c) | \`FUN\_0042fa48\` | 功能未能确认；函数体调用了 FUN\_004309e8。 | 未确认 | — |
| [0x42fa78](0x42fa78.c) | \`FUN\_0042fa78\` | 将调用转交给 FUN\_00430a18。 | 已注释 | — |
| [0x42fa94](0x42fa94.c) | \`FUN\_0042fa94\` | 将调用转交给 FUN\_00430a30。 | 已注释 | — |
| [0x42fab4](0x42fab4.c) | \`FUN\_0042fab4\` | 将调用转交给 FUN\_00430a44。 | 已注释 | — |
| [0x42fad4](0x42fad4.c) | \`FUN\_0042fad4\` | 功能未能确认；函数体调用了 FUN\_00430a58。 | 未确认 | — |
| [0x42fb04](0x42fb04.c) | \`FUN\_0042fb04\` | 将调用转交给 FUN\_00430a88。 | 已注释 | — |
| [0x42fb20](0x42fb20.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42fb40](0x42fb40.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42fb60](0x42fb60.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42fb90](0x42fb90.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42fba4](0x42fba4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x42fbe8](0x42fbe8.c) | \`FUN\_0042fbe8\` | 将调用转交给 FUN\_00430bac。 | 已注释 | — |
| [0x42fc08](0x42fc08.c) | \`FUN\_0042fc08\` | 将调用转交给 FUN\_00430bc0。 | 已注释 | — |
| [0x42fc28](0x42fc28.c) | \`FUN\_0042fc28\` | 功能未能确认；函数体调用了 FUN\_00430bd4。 | 未确认 | — |
| [0x42fc58](0x42fc58.c) | \`FUN\_0042fc58\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42fc6c](0x42fc6c.c) | \`FUN\_0042fc6c\` | 功能未能确认；可见对 swap、\_\_shared\_ptr 的调用。 | 未确认 | — |
| [0x42fcb0](0x42fcb0.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x42fccc](0x42fccc.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42fd04](0x42fd04.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42fd18](0x42fd18.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x42fd3c](0x42fd3c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x42fd78](0x42fd78.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x42fda8](0x42fda8.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42fde0](0x42fde0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x42fe00](0x42fe00.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x42fe30](0x42fe30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x42fe7c](0x42fe7c.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x42fe94](0x42fe94.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x42fedc](0x42fedc.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x42fffc](0x42fffc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x430010](0x430010.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x430028](0x430028.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_nodes\` | 功能未能确认；可见对 \_M\_next、\_M\_deallocate\_node 的调用。 | 未确认 | — |
| [0x430074](0x430074.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x4300c0](0x4300c0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x4300f8](0x4300f8.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x430130](0x430130.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x430184](0x430184.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x4301a0](0x4301a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4301b8](0x4301b8.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x4301dc](0x4301dc.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x4301fc](0x4301fc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\_Rb\_tree\_impl\` | 构造 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x430248](0x430248.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_S\_right、\_M\_erase 的调用。 | 未确认 | — |
| [0x4302a8](0x4302a8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x4302c0](0x4302c0.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x4302d8](0x4302d8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::\_Alloc\_node\` | 构造 \_Alloc\_node 对象。 | 已注释 | — |
| [0x4302fc](0x4302fc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | \_Rb\_tree：返回尾后迭代器。 | 已注释 | — |
| [0x430324](0x430324.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_const\_iterator\` | 构造 \_Rb\_tree\_const\_iterator 对象。 | 已注释 | — |
| [0x43034c](0x43034c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、\_Rb\_tree\_iterator 的调用。 | 未确认 | — |
| [0x4303dc](0x4303dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4303f0](0x4303f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x430404](0x430404.c) | \`FUN\_00430404\` | 功能未能确认；函数体调用了 FUN\_00431ac4。 | 未确认 | — |
| [0x430450](0x430450.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x430468](0x430468.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x430480](0x430480.c) | \`FUN\_00430480\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430494](0x430494.c) | \`FUN\_00430494\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4304a8](0x4304a8.c) | \`FUN\_004304a8\` | 将调用转交给 FUN\_00431b60。 | 已注释 | — |
| [0x4304d8](0x4304d8.c) | \`FUN\_004304d8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4304f0](0x4304f0.c) | \`FUN\_004304f0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430504](0x430504.c) | \`FUN\_00430504\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430518](0x430518.c) | \`FUN\_00430518\` | 将调用转交给 FUN\_00431be0。 | 已注释 | — |
| [0x430548](0x430548.c) | \`FUN\_00430548\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x430560](0x430560.c) | \`FUN\_00430560\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430574](0x430574.c) | \`FUN\_00430574\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430588](0x430588.c) | \`FUN\_00430588\` | 将调用转交给 FUN\_00431c60。 | 已注释 | — |
| [0x4305b8](0x4305b8.c) | \`FUN\_004305b8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4305d0](0x4305d0.c) | \`FUN\_004305d0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4305e4](0x4305e4.c) | \`FUN\_004305e4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4305f8](0x4305f8.c) | \`FUN\_004305f8\` | 将调用转交给 FUN\_00431ce0。 | 已注释 | — |
| [0x430628](0x430628.c) | \`FUN\_00430628\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x430640](0x430640.c) | \`FUN\_00430640\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430654](0x430654.c) | \`FUN\_00430654\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430668](0x430668.c) | \`FUN\_00430668\` | 将调用转交给 FUN\_00431d60。 | 已注释 | — |
| [0x430698](0x430698.c) | \`FUN\_00430698\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4306b0](0x4306b0.c) | \`FUN\_004306b0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4306c4](0x4306c4.c) | \`FUN\_004306c4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4306d8](0x4306d8.c) | \`FUN\_004306d8\` | 将调用转交给 FUN\_00431de0。 | 已注释 | — |
| [0x430708](0x430708.c) | \`FUN\_00430708\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x430720](0x430720.c) | \`FUN\_00430720\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430734](0x430734.c) | \`FUN\_00430734\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430748](0x430748.c) | \`FUN\_00430748\` | 将调用转交给 FUN\_00431e60。 | 已注释 | — |
| [0x430778](0x430778.c) | \`FUN\_00430778\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x430790](0x430790.c) | \`FUN\_00430790\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4307a4](0x4307a4.c) | \`FUN\_004307a4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4307b8](0x4307b8.c) | \`FUN\_004307b8\` | 将调用转交给 FUN\_00431ee0。 | 已注释 | — |
| [0x4307e8](0x4307e8.c) | \`FUN\_004307e8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x430800](0x430800.c) | \`FUN\_00430800\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430814](0x430814.c) | \`FUN\_00430814\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430828](0x430828.c) | \`FUN\_00430828\` | 将调用转交给 FUN\_00431f60。 | 已注释 | — |
| [0x430858](0x430858.c) | \`FUN\_00430858\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x430870](0x430870.c) | \`FUN\_00430870\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430884](0x430884.c) | \`FUN\_00430884\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430898](0x430898.c) | \`FUN\_00430898\` | 将调用转交给 FUN\_00431fe0。 | 已注释 | — |
| [0x4308c8](0x4308c8.c) | \`FUN\_004308c8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4308e0](0x4308e0.c) | \`FUN\_004308e0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4308f4](0x4308f4.c) | \`FUN\_004308f4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430908](0x430908.c) | \`FUN\_00430908\` | 将调用转交给 FUN\_00432060。 | 已注释 | — |
| [0x430938](0x430938.c) | \`FUN\_00430938\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x430950](0x430950.c) | \`FUN\_00430950\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430964](0x430964.c) | \`FUN\_00430964\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430978](0x430978.c) | \`FUN\_00430978\` | 将调用转交给 FUN\_004320e0。 | 已注释 | — |
| [0x4309a8](0x4309a8.c) | \`FUN\_004309a8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4309c0](0x4309c0.c) | \`FUN\_004309c0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4309d4](0x4309d4.c) | \`FUN\_004309d4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4309e8](0x4309e8.c) | \`FUN\_004309e8\` | 将调用转交给 FUN\_00432160。 | 已注释 | — |
| [0x430a18](0x430a18.c) | \`FUN\_00430a18\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x430a30](0x430a30.c) | \`FUN\_00430a30\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430a44](0x430a44.c) | \`FUN\_00430a44\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430a58](0x430a58.c) | \`FUN\_00430a58\` | 将调用转交给 FUN\_004321e0。 | 已注释 | — |
| [0x430a88](0x430a88.c) | \`FUN\_00430a88\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x430aa0](0x430aa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x430ab4](0x430ab4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x430ac8](0x430ac8.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x430af8](0x430af8.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x430b0c](0x430b0c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x430b68](0x430b68.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x430bac](0x430bac.c) | \`FUN\_00430bac\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430bc0](0x430bc0.c) | \`FUN\_00430bc0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x430bd4](0x430bd4.c) | \`FUN\_00430bd4\` | 将调用转交给 FUN\_00432388。 | 已注释 | — |
| [0x430c04](0x430c04.c) | \`FUN\_00430c04\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x430c18](0x430c18.c) | \`FUN\_00430c18\` | 功能未能确认；可见对 \_\_shared\_count、\_M\_swap 的调用。 | 未确认 | — |
| [0x430c74](0x430c74.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x430cb8](0x430cb8.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x430cd4](0x430cd4.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x430d10](0x430d10.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x430de8](0x430de8.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x430e10](0x430e10.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x430e5c](0x430e5c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x430e80](0x430e80.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x430ea8](0x430ea8.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x430ee4](0x430ee4.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x430fbc](0x430fbc.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x430fd8](0x430fd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x430ffc](0x430ffc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x431010](0x431010.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x4310fc](0x4310fc.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x431114](0x431114.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x4311e8](0x4311e8.c) | \`std::\_\_detail::\_\_distance\_fw&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x43120c](0x43120c.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x431260](0x431260.c) | \`std::\_\_detail::\_Insert\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::insert\` | \_Insert\_base：插入元素。 | 已注释 | — |
| [0x4312b0](0x4312b0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x4312c8](0x4312c8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x431350](0x431350.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x43138c](0x43138c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x431400](0x431400.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x43141c](0x43141c.c) | \`std::\_\_hash\_enum&lt;mmi::notification::NotificationID2,true&gt;::operator()\` | \_\_hash\_enum：执行函数调用运算。 | 已注释 | — |
| [0x431440](0x431440.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x431474](0x431474.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x431560](0x431560.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x431584](0x431584.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x431598](0x431598.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4315ac](0x4315ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4315c0](0x4315c0.c) | \`std::move&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x4315d4](0x4315d4.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x4315fc](0x4315fc.c) | \`std::\_Rb\_tree\_key\_compare&lt;std::less&lt;UpgradeFailedCode&gt;&gt;::\_Rb\_tree\_key\_compare\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x431614](0x431614.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_right\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x43162c](0x43162c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_left\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x431644](0x431644.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_drop\_node\` | 功能未能确认；可见对 \_M\_destroy\_node、\_M\_put\_node 的调用。 | 未确认 | — |
| [0x431678](0x431678.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_iterator\` | 构造 \_Rb\_tree\_iterator 对象。 | 已注释 | — |
| [0x43169c](0x43169c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 功能未能确认；可见对 \_M\_const\_cast、\_M\_end 的调用。 | 未确认 | — |
| [0x4319a8](0x4319a8.c) | \`std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x4319c0](0x4319c0.c) | \`std::forward&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x4319d4](0x4319d4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认；可见对 \_M\_end、\_S\_key 的调用。 | 未确认 | — |
| [0x431ac4](0x431ac4.c) | \`FUN\_00431ac4\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x431b60](0x431b60.c) | \`FUN\_00431b60\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x431be0](0x431be0.c) | \`FUN\_00431be0\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x431c60](0x431c60.c) | \`FUN\_00431c60\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x431ce0](0x431ce0.c) | \`FUN\_00431ce0\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x431d60](0x431d60.c) | \`FUN\_00431d60\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x431de0](0x431de0.c) | \`FUN\_00431de0\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x431e60](0x431e60.c) | \`FUN\_00431e60\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x431ee0](0x431ee0.c) | \`FUN\_00431ee0\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x431f60](0x431f60.c) | \`FUN\_00431f60\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x431fe0](0x431fe0.c) | \`FUN\_00431fe0\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x432060](0x432060.c) | \`FUN\_00432060\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x4320e0](0x4320e0.c) | \`FUN\_004320e0\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x432160](0x432160.c) | \`FUN\_00432160\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x4321e0](0x4321e0.c) | \`FUN\_004321e0\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x432260](0x432260.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4322e0](0x4322e0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x432320](0x432320.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x432334](0x432334.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x432388](0x432388.c) | \`FUN\_00432388\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x432408](0x432408.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x43241c](0x43241c.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x432470](0x432470.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x432484](0x432484.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x4324a4](0x4324a4.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4324b8](0x4324b8.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x4324dc](0x4324dc.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x432518](0x432518.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x432534](0x432534.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x43258c](0x43258c.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x4325ac](0x4325ac.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x4325c0](0x4325c0.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x4325e4](0x4325e4.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x432620](0x432620.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x43263c](0x43263c.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x432660](0x432660.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\_base\` | 构造 \_Hashtable\_base 对象。 | 已注释 | — |
| [0x4326b0](0x4326b0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x4326e0](0x4326e0.c) | \`std::\_\_detail::\_\_distance\_fw&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x432708](0x432708.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x4327a0](0x4327a0.c) | \`std::\_\_detail::\_Insert\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_conjure\_hashtable\` | 原样返回传入的 this。 | 已注释 | — |
| [0x4327b4](0x4327b4.c) | \`std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_AllocNode\` | 构造 \_AllocNode 对象。 | 已注释 | — |
| [0x4327d8](0x4327d8.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const&amp;,std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_extract、\_\_detail::\_Select1st::operator 的调用。 | 未确认 | — |
| [0x4328b8](0x4328b8.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x4328d4](0x4328d4.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x4328f0](0x4328f0.c) | \`std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x432914](0x432914.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;&gt;::destroy&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x43293c](0x43293c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x43296c](0x43296c.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x432988](0x432988.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x4329ac](0x4329ac.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x4329cc](0x4329cc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x4329fc](0x4329fc.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;mmi::notification::NotificationID2&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x432a10](0x432a10.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x432a2c](0x432a2c.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x432a84](0x432a84.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x432ab4](0x432ab4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x432acc](0x432acc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_destroy\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、\_M\_valptr 的调用。 | 未确认 | — |
| [0x432b10](0x432b10.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_put\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、deallocate 的调用。 | 未确认 | — |
| [0x432b40](0x432b40.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_const\_cast\` | 功能未能确认；可见对 \_Rb\_tree\_iterator 的调用。 | 未确认 | — |
| [0x432b68](0x432b68.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_end\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x432b80](0x432b80.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::size\` | \_Rb\_tree：返回元素数量。 | 已注释 | — |
| [0x432b98](0x432b98.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_rightmost\` | 返回表达式 this + 0x20 的值。 | 已注释 | — |
| [0x432bb0](0x432bb0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 功能未能确认；可见对 \_S\_value 的调用。 | 未确认 | — |
| [0x432bd8](0x432bd8.c) | \`std::less&lt;UpgradeFailedCode&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x432c0c](0x432c0c.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x432c50](0x432c50.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 功能未能确认；可见对 \_M\_begin、\_M\_end 的调用。 | 未确认 | — |
| [0x432da0](0x432da0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_leftmost\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x432db8](0x432db8.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x432e00](0x432e00.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator--\` | \_Rb\_tree\_iterator：执行递减操作。 | 已注释 | — |
| [0x432e30](0x432e30.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator++\` | \_Rb\_tree\_iterator：执行递增操作。 | 已注释 | — |
| [0x432e60](0x432e60.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x432ea4](0x432ea4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::operator()\` | \_Alloc\_node：执行函数调用运算。 | 已注释 | — |
| [0x432ee0](0x432ee0.c) | \`FUN\_00432ee0\` | 功能未能确认；可见对 get、allocator 的调用。 | 未确认 | — |
| [0x433004](0x433004.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x433078](0x433078.c) | \`FUN\_00433078\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x433188](0x433188.c) | \`FUN\_00433188\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4331a0](0x4331a0.c) | \`FUN\_004331a0\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x4332b0](0x4332b0.c) | \`FUN\_004332b0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4332c8](0x4332c8.c) | \`FUN\_004332c8\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x4333d8](0x4333d8.c) | \`FUN\_004333d8\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x43344c](0x43344c.c) | \`FUN\_0043344c\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x43355c](0x43355c.c) | \`FUN\_0043355c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x433574](0x433574.c) | \`FUN\_00433574\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x433684](0x433684.c) | \`FUN\_00433684\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x4336f8](0x4336f8.c) | \`FUN\_004336f8\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x433808](0x433808.c) | \`FUN\_00433808\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x433820](0x433820.c) | \`FUN\_00433820\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x433930](0x433930.c) | \`FUN\_00433930\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x433948](0x433948.c) | \`FUN\_00433948\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x433a58](0x433a58.c) | \`FUN\_00433a58\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x433a70](0x433a70.c) | \`FUN\_00433a70\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x433b80](0x433b80.c) | \`FUN\_00433b80\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x433b98](0x433b98.c) | \`FUN\_00433b98\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x433ca8](0x433ca8.c) | \`FUN\_00433ca8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x433cc0](0x433cc0.c) | \`FUN\_00433cc0\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x433dd0](0x433dd0.c) | \`FUN\_00433dd0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x433de8](0x433de8.c) | \`FUN\_00433de8\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x433ef8](0x433ef8.c) | \`FUN\_00433ef8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x433f10](0x433f10.c) | \`FUN\_00433f10\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x434020](0x434020.c) | \`FUN\_00434020\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x434038](0x434038.c) | \`FUN\_00434038\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x434148](0x434148.c) | \`FUN\_00434148\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x4341bc](0x4341bc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x4342cc](0x4342cc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x434320](0x434320.c) | \`FUN\_00434320\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x434430](0x434430.c) | \`FUN\_00434430\` | 功能未能确认；可见对 std::\_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x4344a4](0x4344a4.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x4344b8](0x4344b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4344cc](0x4344cc.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_Hash\_code\_base\` | 构造 \_Hash\_code\_base 对象。 | 已注释 | — |
| [0x434518](0x434518.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::equal\_to&lt;mmi::notification::NotificationID2&gt;const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x43453c](0x43453c.c) | \`std::forward&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x434550](0x434550.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x434580](0x434580.c) | \`std::distance&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x4345bc](0x4345bc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x4345e4](0x4345e4.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x4345f8](0x4345f8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x434614](0x434614.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x434638](0x434638.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x434660](0x434660.c) | \`std::make\_pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false,false&gt;,bool&gt;\` | 由两个实参构造 pair 对象。 | 已注释 | 调用约定未知 |
| [0x4346ac](0x4346ac.c) | \`std::forward&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x4346c0](0x4346c0.c) | \`std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::operator()\` | \_AllocNode：执行函数调用运算。 | 已注释 | — |
| [0x4346fc](0x4346fc.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x434828](0x434828.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x434844](0x434844.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x434858](0x434858.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::destroy&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x43487c](0x43487c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x4348a0](0x4348a0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x4348bc](0x4348bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4348d0](0x4348d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4348e4](0x4348e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x434908](0x434908.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43491c](0x43491c.c) | \`std::\_\_detail::\_Equal\_helper&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x434968](0x434968.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x434984](0x434984.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x4349a0](0x4349a0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x434a24](0x434a24.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Node\_allocator\` | 原样返回传入的 this。 | 已注释 | — |
| [0x434a38](0x434a38.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x434a58](0x434a58.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x434a80](0x434a80.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x434ab0](0x434ab0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 功能未能确认；可见对 \_M\_valptr 的调用。 | 未确认 | — |
| [0x434acc](0x434acc.c) | \`std::forward&lt;std::\_Rb\_tree\_node\_base\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x434ae0](0x434ae0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 功能未能确认；可见对 \_S\_value 的调用。 | 未确认 | — |
| [0x434b08](0x434b08.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | \_Rb\_tree：返回起始迭代器。 | 已注释 | — |
| [0x434b30](0x434b30.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator==\` | \_Rb\_tree\_iterator：比较两个值是否相等。 | 已注释 | — |
| [0x434b60](0x434b60.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x434ba8](0x434ba8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_create\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_get\_node 的调用。 | 未确认 | — |
| [0x434be8](0x434be8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x434c0c](0x434c0c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x434c2c](0x434c2c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x434c6c](0x434c6c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x434cb4](0x434cb4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x434cd4](0x434cd4.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x434ce8](0x434ce8.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x434d10](0x434d10.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x434d30](0x434d30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x434d50](0x434d50.c) | \`FUN\_00434d50\` | 功能未能确认；可见对 \_Sp\_counted\_base、allocator 的调用。 | 未确认 | — |
| [0x434e00](0x434e00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x434e20](0x434e20.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x434e38](0x434e38.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x434e68](0x434e68.c) | \`FUN\_00434e68\` | 将调用转交给 FUN\_00437ac0。 | 已注释 | — |
| [0x434e8c](0x434e8c.c) | \`FUN\_00434e8c\` | 将调用转交给 FUN\_00437ad4。 | 已注释 | — |
| [0x434eac](0x434eac.c) | \`FUN\_00434eac\` | 功能未能确认；函数体调用了 FUN\_00437ae8、FUN\_00437b10。 | 未确认 | — |
| [0x434eec](0x434eec.c) | \`FUN\_00434eec\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x434f34](0x434f34.c) | \`FUN\_00434f34\` | 将调用转交给 FUN\_00437b80。 | 已注释 | — |
| [0x434f54](0x434f54.c) | \`FUN\_00434f54\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x434f68](0x434f68.c) | \`FUN\_00434f68\` | 将调用转交给 FUN\_00437b94。 | 已注释 | — |
| [0x434f90](0x434f90.c) | \`FUN\_00434f90\` | 将调用转交给 FUN\_0042f398。 | 已注释 | — |
| [0x434fb0](0x434fb0.c) | \`FUN\_00434fb0\` | 将调用转交给 FUN\_00434f90。 | 已注释 | — |
| [0x434fd0](0x434fd0.c) | \`FUN\_00434fd0\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43506c](0x43506c.c) | \`FUN\_0043506c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x43508c](0x43508c.c) | \`FUN\_0043508c\` | 将调用转交给 FUN\_00437c1c。 | 已注释 | — |
| [0x4350b0](0x4350b0.c) | \`FUN\_004350b0\` | 将调用转交给 FUN\_00437c30。 | 已注释 | — |
| [0x4350d0](0x4350d0.c) | \`FUN\_004350d0\` | 功能未能确认；函数体调用了 FUN\_00437c44、FUN\_00437c6c。 | 未确认 | — |
| [0x435110](0x435110.c) | \`FUN\_00435110\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x435158](0x435158.c) | \`FUN\_00435158\` | 将调用转交给 FUN\_00437cdc。 | 已注释 | — |
| [0x435178](0x435178.c) | \`FUN\_00435178\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43518c](0x43518c.c) | \`FUN\_0043518c\` | 将调用转交给 FUN\_00437cf0。 | 已注释 | — |
| [0x4351b4](0x4351b4.c) | \`FUN\_004351b4\` | 将调用转交给 FUN\_0042f424。 | 已注释 | — |
| [0x4351d4](0x4351d4.c) | \`FUN\_004351d4\` | 将调用转交给 FUN\_004351b4。 | 已注释 | — |
| [0x4351f4](0x4351f4.c) | \`FUN\_004351f4\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x435290](0x435290.c) | \`FUN\_00435290\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x4352b0](0x4352b0.c) | \`FUN\_004352b0\` | 将调用转交给 FUN\_00437d78。 | 已注释 | — |
| [0x4352d4](0x4352d4.c) | \`FUN\_004352d4\` | 将调用转交给 FUN\_00437d8c。 | 已注释 | — |
| [0x4352f4](0x4352f4.c) | \`FUN\_004352f4\` | 功能未能确认；函数体调用了 FUN\_00437da0、FUN\_00437dc8。 | 未确认 | — |
| [0x435334](0x435334.c) | \`FUN\_00435334\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x43537c](0x43537c.c) | \`FUN\_0043537c\` | 将调用转交给 FUN\_00437e38。 | 已注释 | — |
| [0x43539c](0x43539c.c) | \`FUN\_0043539c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4353b0](0x4353b0.c) | \`FUN\_004353b0\` | 将调用转交给 FUN\_00437e4c。 | 已注释 | — |
| [0x4353d8](0x4353d8.c) | \`FUN\_004353d8\` | 将调用转交给 FUN\_0042f4b0。 | 已注释 | — |
| [0x4353f8](0x4353f8.c) | \`FUN\_004353f8\` | 将调用转交给 FUN\_004353d8。 | 已注释 | — |
| [0x435418](0x435418.c) | \`FUN\_00435418\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x4354b4](0x4354b4.c) | \`FUN\_004354b4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x4354d4](0x4354d4.c) | \`FUN\_004354d4\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x4354ec](0x4354ec.c) | \`FUN\_004354ec\` | 将调用转交给 FUN\_00437ed4。 | 已注释 | — |
| [0x43551c](0x43551c.c) | \`FUN\_0043551c\` | 将调用转交给 FUN\_00437f2c。 | 已注释 | — |
| [0x435540](0x435540.c) | \`FUN\_00435540\` | 将调用转交给 FUN\_00437f40。 | 已注释 | — |
| [0x435560](0x435560.c) | \`FUN\_00435560\` | 功能未能确认；函数体调用了 FUN\_00437f54、FUN\_00437f7c。 | 未确认 | — |
| [0x4355a0](0x4355a0.c) | \`FUN\_004355a0\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x4355e8](0x4355e8.c) | \`FUN\_004355e8\` | 将调用转交给 FUN\_00437fec。 | 已注释 | — |
| [0x435608](0x435608.c) | \`FUN\_00435608\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43561c](0x43561c.c) | \`FUN\_0043561c\` | 将调用转交给 FUN\_00438000。 | 已注释 | — |
| [0x435644](0x435644.c) | \`FUN\_00435644\` | 将调用转交给 FUN\_0042f53c。 | 已注释 | — |
| [0x435664](0x435664.c) | \`FUN\_00435664\` | 将调用转交给 FUN\_00435644。 | 已注释 | — |
| [0x435684](0x435684.c) | \`FUN\_00435684\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x435720](0x435720.c) | \`FUN\_00435720\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x435740](0x435740.c) | \`FUN\_00435740\` | 将调用转交给 FUN\_00438088。 | 已注释 | — |
| [0x435764](0x435764.c) | \`FUN\_00435764\` | 将调用转交给 FUN\_0043809c。 | 已注释 | — |
| [0x435784](0x435784.c) | \`FUN\_00435784\` | 功能未能确认；函数体调用了 FUN\_004380b0、FUN\_004380d8。 | 未确认 | — |
| [0x4357c4](0x4357c4.c) | \`FUN\_004357c4\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x43580c](0x43580c.c) | \`FUN\_0043580c\` | 将调用转交给 FUN\_00438148。 | 已注释 | — |
| [0x43582c](0x43582c.c) | \`FUN\_0043582c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435840](0x435840.c) | \`FUN\_00435840\` | 将调用转交给 FUN\_0043815c。 | 已注释 | — |
| [0x435868](0x435868.c) | \`FUN\_00435868\` | 将调用转交给 FUN\_0042f5c8。 | 已注释 | — |
| [0x435888](0x435888.c) | \`FUN\_00435888\` | 将调用转交给 FUN\_00435868。 | 已注释 | — |
| [0x4358a8](0x4358a8.c) | \`FUN\_004358a8\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x435944](0x435944.c) | \`FUN\_00435944\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x435964](0x435964.c) | \`FUN\_00435964\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x43597c](0x43597c.c) | \`FUN\_0043597c\` | 将调用转交给 FUN\_004381e4。 | 已注释 | — |
| [0x4359ac](0x4359ac.c) | \`FUN\_004359ac\` | 将调用转交给 FUN\_0043823c。 | 已注释 | — |
| [0x4359d0](0x4359d0.c) | \`FUN\_004359d0\` | 将调用转交给 FUN\_00438250。 | 已注释 | — |
| [0x4359f0](0x4359f0.c) | \`FUN\_004359f0\` | 功能未能确认；函数体调用了 FUN\_00438264、FUN\_0043828c。 | 未确认 | — |
| [0x435a30](0x435a30.c) | \`FUN\_00435a30\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x435a78](0x435a78.c) | \`FUN\_00435a78\` | 将调用转交给 FUN\_004382fc。 | 已注释 | — |
| [0x435a98](0x435a98.c) | \`FUN\_00435a98\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435aac](0x435aac.c) | \`FUN\_00435aac\` | 将调用转交给 FUN\_00438310。 | 已注释 | — |
| [0x435ad4](0x435ad4.c) | \`FUN\_00435ad4\` | 将调用转交给 FUN\_0042f654。 | 已注释 | — |
| [0x435af4](0x435af4.c) | \`FUN\_00435af4\` | 将调用转交给 FUN\_00435ad4。 | 已注释 | — |
| [0x435b14](0x435b14.c) | \`FUN\_00435b14\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x435bb0](0x435bb0.c) | \`FUN\_00435bb0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x435bd0](0x435bd0.c) | \`FUN\_00435bd0\` | 将调用转交给 FUN\_00438398。 | 已注释 | — |
| [0x435bf4](0x435bf4.c) | \`FUN\_00435bf4\` | 将调用转交给 FUN\_004383ac。 | 已注释 | — |
| [0x435c14](0x435c14.c) | \`FUN\_00435c14\` | 功能未能确认；函数体调用了 FUN\_004383c0、FUN\_004383e8。 | 未确认 | — |
| [0x435c54](0x435c54.c) | \`FUN\_00435c54\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x435c9c](0x435c9c.c) | \`FUN\_00435c9c\` | 将调用转交给 FUN\_00438458。 | 已注释 | — |
| [0x435cbc](0x435cbc.c) | \`FUN\_00435cbc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435cd0](0x435cd0.c) | \`FUN\_00435cd0\` | 将调用转交给 FUN\_0043846c。 | 已注释 | — |
| [0x435cf8](0x435cf8.c) | \`FUN\_00435cf8\` | 将调用转交给 FUN\_0042f6e0。 | 已注释 | — |
| [0x435d18](0x435d18.c) | \`FUN\_00435d18\` | 将调用转交给 FUN\_00435cf8。 | 已注释 | — |
| [0x435d38](0x435d38.c) | \`FUN\_00435d38\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x435dd4](0x435dd4.c) | \`FUN\_00435dd4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x435df4](0x435df4.c) | \`FUN\_00435df4\` | 将调用转交给 FUN\_004384f4。 | 已注释 | — |
| [0x435e18](0x435e18.c) | \`FUN\_00435e18\` | 将调用转交给 FUN\_00438508。 | 已注释 | — |
| [0x435e38](0x435e38.c) | \`FUN\_00435e38\` | 功能未能确认；函数体调用了 FUN\_0043851c、FUN\_00438544。 | 未确认 | — |
| [0x435e78](0x435e78.c) | \`FUN\_00435e78\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x435ec0](0x435ec0.c) | \`FUN\_00435ec0\` | 将调用转交给 FUN\_004385b4。 | 已注释 | — |
| [0x435ee0](0x435ee0.c) | \`FUN\_00435ee0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435ef4](0x435ef4.c) | \`FUN\_00435ef4\` | 将调用转交给 FUN\_004385c8。 | 已注释 | — |
| [0x435f1c](0x435f1c.c) | \`FUN\_00435f1c\` | 将调用转交给 FUN\_0042f76c。 | 已注释 | — |
| [0x435f3c](0x435f3c.c) | \`FUN\_00435f3c\` | 将调用转交给 FUN\_00435f1c。 | 已注释 | — |
| [0x435f5c](0x435f5c.c) | \`FUN\_00435f5c\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x435ff8](0x435ff8.c) | \`FUN\_00435ff8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x436018](0x436018.c) | \`FUN\_00436018\` | 将调用转交给 FUN\_00438650。 | 已注释 | — |
| [0x43603c](0x43603c.c) | \`FUN\_0043603c\` | 将调用转交给 FUN\_00438664。 | 已注释 | — |
| [0x43605c](0x43605c.c) | \`FUN\_0043605c\` | 功能未能确认；函数体调用了 FUN\_00438678、FUN\_004386a0。 | 未确认 | — |
| [0x43609c](0x43609c.c) | \`FUN\_0043609c\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x4360e4](0x4360e4.c) | \`FUN\_004360e4\` | 将调用转交给 FUN\_00438710。 | 已注释 | — |
| [0x436104](0x436104.c) | \`FUN\_00436104\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x436118](0x436118.c) | \`FUN\_00436118\` | 将调用转交给 FUN\_00438724。 | 已注释 | — |
| [0x436140](0x436140.c) | \`FUN\_00436140\` | 将调用转交给 FUN\_0042f7f8。 | 已注释 | — |
| [0x436160](0x436160.c) | \`FUN\_00436160\` | 将调用转交给 FUN\_00436140。 | 已注释 | — |
| [0x436180](0x436180.c) | \`FUN\_00436180\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43621c](0x43621c.c) | \`FUN\_0043621c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x43623c](0x43623c.c) | \`FUN\_0043623c\` | 将调用转交给 FUN\_004387ac。 | 已注释 | — |
| [0x436260](0x436260.c) | \`FUN\_00436260\` | 将调用转交给 FUN\_004387c0。 | 已注释 | — |
| [0x436280](0x436280.c) | \`FUN\_00436280\` | 功能未能确认；函数体调用了 FUN\_004387d4、FUN\_004387fc。 | 未确认 | — |
| [0x4362c0](0x4362c0.c) | \`FUN\_004362c0\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x436308](0x436308.c) | \`FUN\_00436308\` | 将调用转交给 FUN\_0043886c。 | 已注释 | — |
| [0x436328](0x436328.c) | \`FUN\_00436328\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43633c](0x43633c.c) | \`FUN\_0043633c\` | 将调用转交给 FUN\_00438880。 | 已注释 | — |
| [0x436364](0x436364.c) | \`FUN\_00436364\` | 将调用转交给 FUN\_0042f884。 | 已注释 | — |
| [0x436384](0x436384.c) | \`FUN\_00436384\` | 将调用转交给 FUN\_00436364。 | 已注释 | — |
| [0x4363a4](0x4363a4.c) | \`FUN\_004363a4\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x436440](0x436440.c) | \`FUN\_00436440\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x436460](0x436460.c) | \`FUN\_00436460\` | 将调用转交给 FUN\_00438908。 | 已注释 | — |
| [0x436484](0x436484.c) | \`FUN\_00436484\` | 将调用转交给 FUN\_0043891c。 | 已注释 | — |
| [0x4364a4](0x4364a4.c) | \`FUN\_004364a4\` | 功能未能确认；函数体调用了 FUN\_00438930、FUN\_00438958。 | 未确认 | — |
| [0x4364e4](0x4364e4.c) | \`FUN\_004364e4\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x43652c](0x43652c.c) | \`FUN\_0043652c\` | 将调用转交给 FUN\_004389c8。 | 已注释 | — |
| [0x43654c](0x43654c.c) | \`FUN\_0043654c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x436560](0x436560.c) | \`FUN\_00436560\` | 将调用转交给 FUN\_004389dc。 | 已注释 | — |
| [0x436588](0x436588.c) | \`FUN\_00436588\` | 将调用转交给 FUN\_0042f910。 | 已注释 | — |
| [0x4365a8](0x4365a8.c) | \`FUN\_004365a8\` | 将调用转交给 FUN\_00436588。 | 已注释 | — |
| [0x4365c8](0x4365c8.c) | \`FUN\_004365c8\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x436664](0x436664.c) | \`FUN\_00436664\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x436684](0x436684.c) | \`FUN\_00436684\` | 将调用转交给 FUN\_00438a64。 | 已注释 | — |
| [0x4366a8](0x4366a8.c) | \`FUN\_004366a8\` | 将调用转交给 FUN\_00438a78。 | 已注释 | — |
| [0x4366c8](0x4366c8.c) | \`FUN\_004366c8\` | 功能未能确认；函数体调用了 FUN\_00438a8c、FUN\_00438ab4。 | 未确认 | — |
| [0x436708](0x436708.c) | \`FUN\_00436708\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x436750](0x436750.c) | \`FUN\_00436750\` | 将调用转交给 FUN\_00438b24。 | 已注释 | — |
| [0x436770](0x436770.c) | \`FUN\_00436770\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x436784](0x436784.c) | \`FUN\_00436784\` | 将调用转交给 FUN\_00438b38。 | 已注释 | — |
| [0x4367ac](0x4367ac.c) | \`FUN\_004367ac\` | 将调用转交给 FUN\_0042f99c。 | 已注释 | — |
| [0x4367cc](0x4367cc.c) | \`FUN\_004367cc\` | 将调用转交给 FUN\_004367ac。 | 已注释 | — |
| [0x4367ec](0x4367ec.c) | \`FUN\_004367ec\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x436888](0x436888.c) | \`FUN\_00436888\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x4368a8](0x4368a8.c) | \`FUN\_004368a8\` | 将调用转交给 FUN\_00438bc0。 | 已注释 | — |
| [0x4368cc](0x4368cc.c) | \`FUN\_004368cc\` | 将调用转交给 FUN\_00438bd4。 | 已注释 | — |
| [0x4368ec](0x4368ec.c) | \`FUN\_004368ec\` | 功能未能确认；函数体调用了 FUN\_00438be8、FUN\_00438c10。 | 未确认 | — |
| [0x43692c](0x43692c.c) | \`FUN\_0043692c\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x436974](0x436974.c) | \`FUN\_00436974\` | 将调用转交给 FUN\_00438c80。 | 已注释 | — |
| [0x436994](0x436994.c) | \`FUN\_00436994\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4369a8](0x4369a8.c) | \`FUN\_004369a8\` | 将调用转交给 FUN\_00438c94。 | 已注释 | — |
| [0x4369d0](0x4369d0.c) | \`FUN\_004369d0\` | 将调用转交给 FUN\_0042fa28。 | 已注释 | — |
| [0x4369f0](0x4369f0.c) | \`FUN\_004369f0\` | 将调用转交给 FUN\_004369d0。 | 已注释 | — |
| [0x436a10](0x436a10.c) | \`FUN\_00436a10\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x436aac](0x436aac.c) | \`FUN\_00436aac\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x436acc](0x436acc.c) | \`FUN\_00436acc\` | 将调用转交给 FUN\_00438d1c。 | 已注释 | — |
| [0x436af0](0x436af0.c) | \`FUN\_00436af0\` | 将调用转交给 FUN\_00438d30。 | 已注释 | — |
| [0x436b10](0x436b10.c) | \`FUN\_00436b10\` | 功能未能确认；函数体调用了 FUN\_00438d44、FUN\_00438d6c。 | 未确认 | — |
| [0x436b50](0x436b50.c) | \`FUN\_00436b50\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x436b98](0x436b98.c) | \`FUN\_00436b98\` | 将调用转交给 FUN\_00438ddc。 | 已注释 | — |
| [0x436bb8](0x436bb8.c) | \`FUN\_00436bb8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x436bcc](0x436bcc.c) | \`FUN\_00436bcc\` | 将调用转交给 FUN\_00438df0。 | 已注释 | — |
| [0x436bf4](0x436bf4.c) | \`FUN\_00436bf4\` | 将调用转交给 FUN\_0042fab4。 | 已注释 | — |
| [0x436c14](0x436c14.c) | \`FUN\_00436c14\` | 将调用转交给 FUN\_00436bf4。 | 已注释 | — |
| [0x436c34](0x436c34.c) | \`FUN\_00436c34\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x436cd0](0x436cd0.c) | \`FUN\_00436cd0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x436cf0](0x436cf0.c) | \`FUN\_00436cf0\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x436d08](0x436d08.c) | \`FUN\_00436d08\` | 将调用转交给 FUN\_00438e78。 | 已注释 | — |
| [0x436d38](0x436d38.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x436d5c](0x436d5c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x436d7c](0x436d7c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x436dbc](0x436dbc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x436e04](0x436e04.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x436e24](0x436e24.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x436e38](0x436e38.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x436e60](0x436e60.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x436e80](0x436e80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x436ea0](0x436ea0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x436f3c](0x436f3c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x436f5c](0x436f5c.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x436f74](0x436f74.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x436fa4](0x436fa4.c) | \`FUN\_00436fa4\` | 将调用转交给 FUN\_00439084。 | 已注释 | — |
| [0x436fc8](0x436fc8.c) | \`FUN\_00436fc8\` | 将调用转交给 FUN\_00439098。 | 已注释 | — |
| [0x436fe8](0x436fe8.c) | \`FUN\_00436fe8\` | 功能未能确认；函数体调用了 FUN\_004390ac、FUN\_004390d4。 | 未确认 | — |
| [0x437028](0x437028.c) | \`FUN\_00437028\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x437070](0x437070.c) | \`FUN\_00437070\` | 将调用转交给 FUN\_00439144。 | 已注释 | — |
| [0x437090](0x437090.c) | \`FUN\_00437090\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4370a4](0x4370a4.c) | \`FUN\_004370a4\` | 将调用转交给 FUN\_00439158。 | 已注释 | — |
| [0x4370cc](0x4370cc.c) | \`FUN\_004370cc\` | 将调用转交给 FUN\_0042fc08。 | 已注释 | — |
| [0x4370ec](0x4370ec.c) | \`FUN\_004370ec\` | 将调用转交给 FUN\_004370cc。 | 已注释 | — |
| [0x43710c](0x43710c.c) | \`FUN\_0043710c\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x4371a8](0x4371a8.c) | \`FUN\_004371a8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x4371c8](0x4371c8.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x4371e0](0x4371e0.c) | \`FUN\_004371e0\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x437210](0x437210.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x43724c](0x43724c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_Hashtable\_ebo\_helper&lt;std::\_\_detail::\_Select1st\_const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x437270](0x437270.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;mmi::notification::NotificationID2&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::hash&lt;mmi::notification::NotificationID2&gt;const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x437294](0x437294.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_Hashtable\_ebo\_helper&lt;std::\_\_detail::\_Mod\_range\_hashing\_const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x4372b8](0x4372b8.c) | \`std::forward&lt;std::equal\_to&lt;mmi::notification::NotificationID2&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x4372cc](0x4372cc.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x4372f4](0x4372f4.c) | \`std::\_\_iterator\_category&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x437308](0x437308.c) | \`std::\_\_distance&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 返回表达式 (param\_2 - param\_1 &gt;&gt; 4) \* -0x3333333333333333 的值。 | 已注释 | — |
| [0x43733c](0x43733c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x43738c](0x43738c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4373a0](0x4373a0.c) | \`std::get&lt;0ul,mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x4373bc](0x4373bc.c) | \`std::forward&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false,false&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x4373d0](0x4373d0.c) | \`std::pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false,false&gt;,bool&gt;::pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false,false&gt;,bool,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x43741c](0x43741c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x43743c](0x43743c.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x43745c](0x43745c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x43753c](0x43753c.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x4375a8](0x4375a8.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x4375c4](0x4375c4.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x4375e8](0x4375e8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x437604](0x437604.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x43770c](0x43770c.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x437720](0x437720.c) | \`std::equal\_to&lt;mmi::notification::NotificationID2&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x437754](0x437754.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x437768](0x437768.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43777c](0x43777c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x437798](0x437798.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x4377b4](0x4377b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x4377d8](0x4377d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x4377fc](0x4377fc.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x43781c](0x43781c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 功能未能确认；可见对 \_M\_valptr 的调用。 | 未确认 | — |
| [0x437838](0x437838.c) | \`std::forward&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x43784c](0x43784c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x437870](0x437870.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_construct\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、\_M\_valptr 的调用。 | 未确认 | — |
| [0x4378fc](0x4378fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x437910](0x437910.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x437924](0x437924.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x43794c](0x43794c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x43798c](0x43798c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x4379bc](0x4379bc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4379d0](0x4379d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4379e8](0x4379e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x437a10](0x437a10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x437a30](0x437a30.c) | \`FUN\_00437a30\` | 功能未能确认；函数体调用了 FUN\_00439624。 | 未确认 | — |
| [0x437a68](0x437a68.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x437ac0](0x437ac0.c) | \`FUN\_00437ac0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437ad4](0x437ad4.c) | \`FUN\_00437ad4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437ae8](0x437ae8.c) | \`FUN\_00437ae8\` | 将调用转交给 FUN\_00439748。 | 已注释 | — |
| [0x437b10](0x437b10.c) | \`FUN\_00437b10\` | 功能未能确认；函数体调用了 FUN\_004397ac。 | 未确认 | — |
| [0x437b50](0x437b50.c) | \`FUN\_00437b50\` | 将调用转交给 FUN\_004397c0。 | 已注释 | — |
| [0x437b80](0x437b80.c) | \`FUN\_00437b80\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x437b94](0x437b94.c) | \`FUN\_00437b94\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437bac](0x437bac.c) | \`FUN\_00437bac\` | 将调用转交给 FUN\_004397e4。 | 已注释 | — |
| [0x437bd4](0x437bd4.c) | \`FUN\_00437bd4\` | 将调用转交给 FUN\_0043980c。 | 已注释 | — |
| [0x437bf4](0x437bf4.c) | \`FUN\_00437bf4\` | 将调用转交给 FUN\_00439828。 | 已注释 | — |
| [0x437c1c](0x437c1c.c) | \`FUN\_00437c1c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437c30](0x437c30.c) | \`FUN\_00437c30\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437c44](0x437c44.c) | \`FUN\_00437c44\` | 将调用转交给 FUN\_00439888。 | 已注释 | — |
| [0x437c6c](0x437c6c.c) | \`FUN\_00437c6c\` | 功能未能确认；函数体调用了 FUN\_004398e4。 | 未确认 | — |
| [0x437cac](0x437cac.c) | \`FUN\_00437cac\` | 将调用转交给 FUN\_004398f8。 | 已注释 | — |
| [0x437cdc](0x437cdc.c) | \`FUN\_00437cdc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x437cf0](0x437cf0.c) | \`FUN\_00437cf0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437d08](0x437d08.c) | \`FUN\_00437d08\` | 将调用转交给 FUN\_0043991c。 | 已注释 | — |
| [0x437d30](0x437d30.c) | \`FUN\_00437d30\` | 将调用转交给 FUN\_00439944。 | 已注释 | — |
| [0x437d50](0x437d50.c) | \`FUN\_00437d50\` | 将调用转交给 FUN\_00439960。 | 已注释 | — |
| [0x437d78](0x437d78.c) | \`FUN\_00437d78\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437d8c](0x437d8c.c) | \`FUN\_00437d8c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437da0](0x437da0.c) | \`FUN\_00437da0\` | 将调用转交给 FUN\_004399c0。 | 已注释 | — |
| [0x437dc8](0x437dc8.c) | \`FUN\_00437dc8\` | 功能未能确认；函数体调用了 FUN\_00439a1c。 | 未确认 | — |
| [0x437e08](0x437e08.c) | \`FUN\_00437e08\` | 将调用转交给 FUN\_00439a30。 | 已注释 | — |
| [0x437e38](0x437e38.c) | \`FUN\_00437e38\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x437e4c](0x437e4c.c) | \`FUN\_00437e4c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437e64](0x437e64.c) | \`FUN\_00437e64\` | 将调用转交给 FUN\_00439a54。 | 已注释 | — |
| [0x437e8c](0x437e8c.c) | \`FUN\_00437e8c\` | 将调用转交给 FUN\_00439a7c。 | 已注释 | — |
| [0x437eac](0x437eac.c) | \`FUN\_00437eac\` | 将调用转交给 FUN\_00439a98。 | 已注释 | — |
| [0x437ed4](0x437ed4.c) | \`FUN\_00437ed4\` | 功能未能确认；函数体调用了 FUN\_00439af8。 | 未确认 | — |
| [0x437f2c](0x437f2c.c) | \`FUN\_00437f2c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437f40](0x437f40.c) | \`FUN\_00437f40\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x437f54](0x437f54.c) | \`FUN\_00437f54\` | 将调用转交给 FUN\_00439b18。 | 已注释 | — |
| [0x437f7c](0x437f7c.c) | \`FUN\_00437f7c\` | 功能未能确认；函数体调用了 FUN\_00439b7c。 | 未确认 | — |
| [0x437fbc](0x437fbc.c) | \`FUN\_00437fbc\` | 将调用转交给 FUN\_00439b90。 | 已注释 | — |
| [0x437fec](0x437fec.c) | \`FUN\_00437fec\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x438000](0x438000.c) | \`FUN\_00438000\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438018](0x438018.c) | \`FUN\_00438018\` | 将调用转交给 FUN\_00439bb4。 | 已注释 | — |
| [0x438040](0x438040.c) | \`FUN\_00438040\` | 将调用转交给 FUN\_00439bdc。 | 已注释 | — |
| [0x438060](0x438060.c) | \`FUN\_00438060\` | 将调用转交给 FUN\_00439bf8。 | 已注释 | — |
| [0x438088](0x438088.c) | \`FUN\_00438088\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43809c](0x43809c.c) | \`FUN\_0043809c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4380b0](0x4380b0.c) | \`FUN\_004380b0\` | 将调用转交给 FUN\_00439c58。 | 已注释 | — |
| [0x4380d8](0x4380d8.c) | \`FUN\_004380d8\` | 功能未能确认；函数体调用了 FUN\_00439cbc。 | 未确认 | — |
| [0x438118](0x438118.c) | \`FUN\_00438118\` | 将调用转交给 FUN\_00439cd0。 | 已注释 | — |
| [0x438148](0x438148.c) | \`FUN\_00438148\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43815c](0x43815c.c) | \`FUN\_0043815c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438174](0x438174.c) | \`FUN\_00438174\` | 将调用转交给 FUN\_00439cf4。 | 已注释 | — |
| [0x43819c](0x43819c.c) | \`FUN\_0043819c\` | 将调用转交给 FUN\_00439d1c。 | 已注释 | — |
| [0x4381bc](0x4381bc.c) | \`FUN\_004381bc\` | 将调用转交给 FUN\_00439d38。 | 已注释 | — |
| [0x4381e4](0x4381e4.c) | \`FUN\_004381e4\` | 功能未能确认；函数体调用了 FUN\_00439d98。 | 未确认 | — |
| [0x43823c](0x43823c.c) | \`FUN\_0043823c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438250](0x438250.c) | \`FUN\_00438250\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438264](0x438264.c) | \`FUN\_00438264\` | 将调用转交给 FUN\_00439db8。 | 已注释 | — |
| [0x43828c](0x43828c.c) | \`FUN\_0043828c\` | 功能未能确认；函数体调用了 FUN\_00439e1c。 | 未确认 | — |
| [0x4382cc](0x4382cc.c) | \`FUN\_004382cc\` | 将调用转交给 FUN\_00439e30。 | 已注释 | — |
| [0x4382fc](0x4382fc.c) | \`FUN\_004382fc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x438310](0x438310.c) | \`FUN\_00438310\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438328](0x438328.c) | \`FUN\_00438328\` | 将调用转交给 FUN\_00439e54。 | 已注释 | — |
| [0x438350](0x438350.c) | \`FUN\_00438350\` | 将调用转交给 FUN\_00439e7c。 | 已注释 | — |
| [0x438370](0x438370.c) | \`FUN\_00438370\` | 将调用转交给 FUN\_00439e98。 | 已注释 | — |
| [0x438398](0x438398.c) | \`FUN\_00438398\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4383ac](0x4383ac.c) | \`FUN\_004383ac\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4383c0](0x4383c0.c) | \`FUN\_004383c0\` | 将调用转交给 FUN\_00439ef8。 | 已注释 | — |
| [0x4383e8](0x4383e8.c) | \`FUN\_004383e8\` | 功能未能确认；函数体调用了 FUN\_00439f54。 | 未确认 | — |
| [0x438428](0x438428.c) | \`FUN\_00438428\` | 将调用转交给 FUN\_00439f68。 | 已注释 | — |
| [0x438458](0x438458.c) | \`FUN\_00438458\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43846c](0x43846c.c) | \`FUN\_0043846c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438484](0x438484.c) | \`FUN\_00438484\` | 将调用转交给 FUN\_00439f8c。 | 已注释 | — |
| [0x4384ac](0x4384ac.c) | \`FUN\_004384ac\` | 将调用转交给 FUN\_00439fb4。 | 已注释 | — |
| [0x4384cc](0x4384cc.c) | \`FUN\_004384cc\` | 将调用转交给 FUN\_00439fd0。 | 已注释 | — |
| [0x4384f4](0x4384f4.c) | \`FUN\_004384f4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438508](0x438508.c) | \`FUN\_00438508\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43851c](0x43851c.c) | \`FUN\_0043851c\` | 将调用转交给 FUN\_0043a030。 | 已注释 | — |
| [0x438544](0x438544.c) | \`FUN\_00438544\` | 功能未能确认；函数体调用了 FUN\_0043a094。 | 未确认 | — |
| [0x438584](0x438584.c) | \`FUN\_00438584\` | 将调用转交给 FUN\_0043a0a8。 | 已注释 | — |
| [0x4385b4](0x4385b4.c) | \`FUN\_004385b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4385c8](0x4385c8.c) | \`FUN\_004385c8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4385e0](0x4385e0.c) | \`FUN\_004385e0\` | 将调用转交给 FUN\_0043a0cc。 | 已注释 | — |
| [0x438608](0x438608.c) | \`FUN\_00438608\` | 将调用转交给 FUN\_0043a0f4。 | 已注释 | — |
| [0x438628](0x438628.c) | \`FUN\_00438628\` | 将调用转交给 FUN\_0043a110。 | 已注释 | — |
| [0x438650](0x438650.c) | \`FUN\_00438650\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438664](0x438664.c) | \`FUN\_00438664\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438678](0x438678.c) | \`FUN\_00438678\` | 将调用转交给 FUN\_0043a170。 | 已注释 | — |
| [0x4386a0](0x4386a0.c) | \`FUN\_004386a0\` | 功能未能确认；函数体调用了 FUN\_0043a1cc。 | 未确认 | — |
| [0x4386e0](0x4386e0.c) | \`FUN\_004386e0\` | 将调用转交给 FUN\_0043a1e0。 | 已注释 | — |
| [0x438710](0x438710.c) | \`FUN\_00438710\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x438724](0x438724.c) | \`FUN\_00438724\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43873c](0x43873c.c) | \`FUN\_0043873c\` | 将调用转交给 FUN\_0043a204。 | 已注释 | — |
| [0x438764](0x438764.c) | \`FUN\_00438764\` | 将调用转交给 FUN\_0043a22c。 | 已注释 | — |
| [0x438784](0x438784.c) | \`FUN\_00438784\` | 将调用转交给 FUN\_0043a248。 | 已注释 | — |
| [0x4387ac](0x4387ac.c) | \`FUN\_004387ac\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4387c0](0x4387c0.c) | \`FUN\_004387c0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4387d4](0x4387d4.c) | \`FUN\_004387d4\` | 将调用转交给 FUN\_0043a2a8。 | 已注释 | — |
| [0x4387fc](0x4387fc.c) | \`FUN\_004387fc\` | 功能未能确认；函数体调用了 FUN\_0043a30c。 | 未确认 | — |
| [0x43883c](0x43883c.c) | \`FUN\_0043883c\` | 将调用转交给 FUN\_0043a320。 | 已注释 | — |
| [0x43886c](0x43886c.c) | \`FUN\_0043886c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x438880](0x438880.c) | \`FUN\_00438880\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438898](0x438898.c) | \`FUN\_00438898\` | 将调用转交给 FUN\_0043a344。 | 已注释 | — |
| [0x4388c0](0x4388c0.c) | \`FUN\_004388c0\` | 将调用转交给 FUN\_0043a36c。 | 已注释 | — |
| [0x4388e0](0x4388e0.c) | \`FUN\_004388e0\` | 将调用转交给 FUN\_0043a388。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x438908](0x438908.c) | \`FUN\_00438908\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x43891c](0x43891c.c) | \`FUN\_0043891c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438930](0x438930.c) | \`FUN\_00438930\` | 将调用转交给 FUN\_0043a3e8。 | 已注释 | — |
| [0x438958](0x438958.c) | \`FUN\_00438958\` | 功能未能确认；函数体调用了 FUN\_0043a44c。 | 未确认 | — |
| [0x438998](0x438998.c) | \`FUN\_00438998\` | 将调用转交给 FUN\_0043a460。 | 已注释 | — |
| [0x4389c8](0x4389c8.c) | \`FUN\_004389c8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4389dc](0x4389dc.c) | \`FUN\_004389dc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4389f4](0x4389f4.c) | \`FUN\_004389f4\` | 将调用转交给 FUN\_0043a484。 | 已注释 | — |
| [0x438a1c](0x438a1c.c) | \`FUN\_00438a1c\` | 将调用转交给 FUN\_0043a4ac。 | 已注释 | — |
| [0x438a3c](0x438a3c.c) | \`FUN\_00438a3c\` | 将调用转交给 FUN\_0043a4c8。 | 已注释 | — |
| [0x438a64](0x438a64.c) | \`FUN\_00438a64\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438a78](0x438a78.c) | \`FUN\_00438a78\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438a8c](0x438a8c.c) | \`FUN\_00438a8c\` | 将调用转交给 FUN\_0043a528。 | 已注释 | — |
| [0x438ab4](0x438ab4.c) | \`FUN\_00438ab4\` | 功能未能确认；函数体调用了 FUN\_0043a58c。 | 未确认 | — |
| [0x438af4](0x438af4.c) | \`FUN\_00438af4\` | 将调用转交给 FUN\_0043a5a0。 | 已注释 | — |
| [0x438b24](0x438b24.c) | \`FUN\_00438b24\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x438b38](0x438b38.c) | \`FUN\_00438b38\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438b50](0x438b50.c) | \`FUN\_00438b50\` | 将调用转交给 FUN\_0043a5c4。 | 已注释 | — |
| [0x438b78](0x438b78.c) | \`FUN\_00438b78\` | 将调用转交给 FUN\_0043a5ec。 | 已注释 | — |
| [0x438b98](0x438b98.c) | \`FUN\_00438b98\` | 将调用转交给 FUN\_0043a608。 | 已注释 | — |
| [0x438bc0](0x438bc0.c) | \`FUN\_00438bc0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438bd4](0x438bd4.c) | \`FUN\_00438bd4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438be8](0x438be8.c) | \`FUN\_00438be8\` | 将调用转交给 FUN\_0043a668。 | 已注释 | — |
| [0x438c10](0x438c10.c) | \`FUN\_00438c10\` | 功能未能确认；函数体调用了 FUN\_0043a6cc。 | 未确认 | — |
| [0x438c50](0x438c50.c) | \`FUN\_00438c50\` | 将调用转交给 FUN\_0043a6e0。 | 已注释 | — |
| [0x438c80](0x438c80.c) | \`FUN\_00438c80\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x438c94](0x438c94.c) | \`FUN\_00438c94\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438cac](0x438cac.c) | \`FUN\_00438cac\` | 将调用转交给 FUN\_0043a704。 | 已注释 | — |
| [0x438cd4](0x438cd4.c) | \`FUN\_00438cd4\` | 将调用转交给 FUN\_0043a72c。 | 已注释 | — |
| [0x438cf4](0x438cf4.c) | \`FUN\_00438cf4\` | 将调用转交给 FUN\_0043a748。 | 已注释 | — |
| [0x438d1c](0x438d1c.c) | \`FUN\_00438d1c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438d30](0x438d30.c) | \`FUN\_00438d30\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438d44](0x438d44.c) | \`FUN\_00438d44\` | 将调用转交给 FUN\_0043a7a8。 | 已注释 | — |
| [0x438d6c](0x438d6c.c) | \`FUN\_00438d6c\` | 功能未能确认；函数体调用了 FUN\_0043a80c。 | 未确认 | — |
| [0x438dac](0x438dac.c) | \`FUN\_00438dac\` | 将调用转交给 FUN\_0043a820。 | 已注释 | — |
| [0x438ddc](0x438ddc.c) | \`FUN\_00438ddc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x438df0](0x438df0.c) | \`FUN\_00438df0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x438e08](0x438e08.c) | \`FUN\_00438e08\` | 将调用转交给 FUN\_0043a844。 | 已注释 | — |
| [0x438e30](0x438e30.c) | \`FUN\_00438e30\` | 将调用转交给 FUN\_0043a86c。 | 已注释 | — |
| [0x438e50](0x438e50.c) | \`FUN\_00438e50\` | 将调用转交给 FUN\_0043a888。 | 已注释 | — |
| [0x438e78](0x438e78.c) | \`FUN\_00438e78\` | 功能未能确认；函数体调用了 FUN\_0043a8e8。 | 未确认 | — |
| [0x438ed0](0x438ed0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x438ee4](0x438ee4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x438ef8](0x438ef8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x438f20](0x438f20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x438f60](0x438f60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x438f90](0x438f90.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x438fa4](0x438fa4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x438fbc](0x438fbc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x438fe4](0x438fe4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x439004](0x439004.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x43902c](0x43902c.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x439084](0x439084.c) | \`FUN\_00439084\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x439098](0x439098.c) | \`FUN\_00439098\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4390ac](0x4390ac.c) | \`FUN\_004390ac\` | 将调用转交给 FUN\_0043aa6c。 | 已注释 | — |
| [0x4390d4](0x4390d4.c) | \`FUN\_004390d4\` | 功能未能确认；函数体调用了 FUN\_0043aac8。 | 未确认 | — |
| [0x439114](0x439114.c) | \`FUN\_00439114\` | 将调用转交给 FUN\_0043aadc。 | 已注释 | — |
| [0x439144](0x439144.c) | \`FUN\_00439144\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x439158](0x439158.c) | \`FUN\_00439158\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x439170](0x439170.c) | \`FUN\_00439170\` | 将调用转交给 FUN\_0043ab00。 | 已注释 | — |
| [0x439198](0x439198.c) | \`FUN\_00439198\` | 将调用转交给 FUN\_0043ab28。 | 已注释 | — |
| [0x4391b8](0x4391b8.c) | \`FUN\_004391b8\` | 将调用转交给 FUN\_0043abd0。 | 已注释 | — |
| [0x4391e0](0x4391e0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x439238](0x439238.c) | \`std::forward&lt;std::\_\_detail::\_Select1st\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x43924c](0x43924c.c) | \`std::forward&lt;std::hash&lt;mmi::notification::NotificationID2&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x439260](0x439260.c) | \`std::forward&lt;std::\_\_detail::\_Mod\_range\_hashing\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x439274](0x439274.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x43928c](0x43928c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x4392a0](0x4392a0.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;\` | 返回表达式 (NotificationID2 \*)param\_1 的值。 | 已注释 | — |
| [0x4392b4](0x4392b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x4392dc](0x4392dc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;&gt;::construct&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x439314](0x439314.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x439478](0x439478.c) | \`std::forward&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x43948c](0x43948c.c) | \`std::get&lt;0ul,mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x4394a8](0x4394a8.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x4394c8](0x4394c8.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x4394dc](0x4394dc.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x4394f8](0x4394f8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x439520](0x439520.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x439558](0x439558.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x4395a8](0x4395a8.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x4395bc](0x4395bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x4395e0](0x4395e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x439608](0x439608.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x439624](0x439624.c) | \`FUN\_00439624\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4396c4](0x4396c4.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x4396e4](0x4396e4.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x439748](0x439748.c) | \`FUN\_00439748\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x4397ac](0x4397ac.c) | \`FUN\_004397ac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4397c0](0x4397c0.c) | \`FUN\_004397c0\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x4397e4](0x4397e4.c) | \`FUN\_004397e4\` | 将调用转交给 FUN\_00434f68。 | 已注释 | — |
| [0x43980c](0x43980c.c) | \`FUN\_0043980c\` | 将调用转交给 FUN\_0043affc。 | 已注释 | — |
| [0x439828](0x439828.c) | \`FUN\_00439828\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x439888](0x439888.c) | \`FUN\_00439888\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x4398e4](0x4398e4.c) | \`FUN\_004398e4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4398f8](0x4398f8.c) | \`FUN\_004398f8\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x43991c](0x43991c.c) | \`FUN\_0043991c\` | 将调用转交给 FUN\_0043518c。 | 已注释 | — |
| [0x439944](0x439944.c) | \`FUN\_00439944\` | 将调用转交给 FUN\_0043b030。 | 已注释 | — |
| [0x439960](0x439960.c) | \`FUN\_00439960\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4399c0](0x4399c0.c) | \`FUN\_004399c0\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x439a1c](0x439a1c.c) | \`FUN\_00439a1c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x439a30](0x439a30.c) | \`FUN\_00439a30\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x439a54](0x439a54.c) | \`FUN\_00439a54\` | 将调用转交给 FUN\_004353b0。 | 已注释 | — |
| [0x439a7c](0x439a7c.c) | \`FUN\_00439a7c\` | 将调用转交给 FUN\_0043b05c。 | 已注释 | — |
| [0x439a98](0x439a98.c) | \`FUN\_00439a98\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x439af8](0x439af8.c) | \`FUN\_00439af8\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x439b18](0x439b18.c) | \`FUN\_00439b18\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x439b7c](0x439b7c.c) | \`FUN\_00439b7c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x439b90](0x439b90.c) | \`FUN\_00439b90\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x439bb4](0x439bb4.c) | \`FUN\_00439bb4\` | 将调用转交给 FUN\_0043561c。 | 已注释 | — |
| [0x439bdc](0x439bdc.c) | \`FUN\_00439bdc\` | 将调用转交给 FUN\_0043b090。 | 已注释 | — |
| [0x439bf8](0x439bf8.c) | \`FUN\_00439bf8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x439c58](0x439c58.c) | \`FUN\_00439c58\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x439cbc](0x439cbc.c) | \`FUN\_00439cbc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x439cd0](0x439cd0.c) | \`FUN\_00439cd0\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x439cf4](0x439cf4.c) | \`FUN\_00439cf4\` | 将调用转交给 FUN\_00435840。 | 已注释 | — |
| [0x439d1c](0x439d1c.c) | \`FUN\_00439d1c\` | 将调用转交给 FUN\_0043b0c4。 | 已注释 | — |
| [0x439d38](0x439d38.c) | \`FUN\_00439d38\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x439d98](0x439d98.c) | \`FUN\_00439d98\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x439db8](0x439db8.c) | \`FUN\_00439db8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x439e1c](0x439e1c.c) | \`FUN\_00439e1c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x439e30](0x439e30.c) | \`FUN\_00439e30\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x439e54](0x439e54.c) | \`FUN\_00439e54\` | 将调用转交给 FUN\_00435aac。 | 已注释 | — |
| [0x439e7c](0x439e7c.c) | \`FUN\_00439e7c\` | 将调用转交给 FUN\_0043b0f8。 | 已注释 | — |
| [0x439e98](0x439e98.c) | \`FUN\_00439e98\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x439ef8](0x439ef8.c) | \`FUN\_00439ef8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x439f54](0x439f54.c) | \`FUN\_00439f54\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x439f68](0x439f68.c) | \`FUN\_00439f68\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x439f8c](0x439f8c.c) | \`FUN\_00439f8c\` | 将调用转交给 FUN\_00435cd0。 | 已注释 | — |
| [0x439fb4](0x439fb4.c) | \`FUN\_00439fb4\` | 将调用转交给 FUN\_0043b12c。 | 已注释 | — |
| [0x439fd0](0x439fd0.c) | \`FUN\_00439fd0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43a030](0x43a030.c) | \`FUN\_0043a030\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x43a094](0x43a094.c) | \`FUN\_0043a094\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43a0a8](0x43a0a8.c) | \`FUN\_0043a0a8\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x43a0cc](0x43a0cc.c) | \`FUN\_0043a0cc\` | 将调用转交给 FUN\_00435ef4。 | 已注释 | — |
| [0x43a0f4](0x43a0f4.c) | \`FUN\_0043a0f4\` | 将调用转交给 FUN\_0043b160。 | 已注释 | — |
| [0x43a110](0x43a110.c) | \`FUN\_0043a110\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43a170](0x43a170.c) | \`FUN\_0043a170\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x43a1cc](0x43a1cc.c) | \`FUN\_0043a1cc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43a1e0](0x43a1e0.c) | \`FUN\_0043a1e0\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x43a204](0x43a204.c) | \`FUN\_0043a204\` | 将调用转交给 FUN\_00436118。 | 已注释 | — |
| [0x43a22c](0x43a22c.c) | \`FUN\_0043a22c\` | 将调用转交给 FUN\_0043b18c。 | 已注释 | — |
| [0x43a248](0x43a248.c) | \`FUN\_0043a248\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43a2a8](0x43a2a8.c) | \`FUN\_0043a2a8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x43a30c](0x43a30c.c) | \`FUN\_0043a30c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43a320](0x43a320.c) | \`FUN\_0043a320\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x43a344](0x43a344.c) | \`FUN\_0043a344\` | 将调用转交给 FUN\_0043633c。 | 已注释 | — |
| [0x43a36c](0x43a36c.c) | \`FUN\_0043a36c\` | 将调用转交给 FUN\_0043b1c0。 | 已注释 | — |
| [0x43a388](0x43a388.c) | \`FUN\_0043a388\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43a3e8](0x43a3e8.c) | \`FUN\_0043a3e8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x43a44c](0x43a44c.c) | \`FUN\_0043a44c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43a460](0x43a460.c) | \`FUN\_0043a460\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x43a484](0x43a484.c) | \`FUN\_0043a484\` | 将调用转交给 FUN\_00436560。 | 已注释 | — |
| [0x43a4ac](0x43a4ac.c) | \`FUN\_0043a4ac\` | 将调用转交给 FUN\_0043b1f4。 | 已注释 | — |
| [0x43a4c8](0x43a4c8.c) | \`FUN\_0043a4c8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43a528](0x43a528.c) | \`FUN\_0043a528\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x43a58c](0x43a58c.c) | \`FUN\_0043a58c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43a5a0](0x43a5a0.c) | \`FUN\_0043a5a0\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x43a5c4](0x43a5c4.c) | \`FUN\_0043a5c4\` | 将调用转交给 FUN\_00436784。 | 已注释 | — |
| [0x43a5ec](0x43a5ec.c) | \`FUN\_0043a5ec\` | 将调用转交给 FUN\_0043b228。 | 已注释 | — |
| [0x43a608](0x43a608.c) | \`FUN\_0043a608\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43a668](0x43a668.c) | \`FUN\_0043a668\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x43a6cc](0x43a6cc.c) | \`FUN\_0043a6cc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43a6e0](0x43a6e0.c) | \`FUN\_0043a6e0\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x43a704](0x43a704.c) | \`FUN\_0043a704\` | 将调用转交给 FUN\_004369a8。 | 已注释 | — |
| [0x43a72c](0x43a72c.c) | \`FUN\_0043a72c\` | 将调用转交给 FUN\_0043b25c。 | 已注释 | — |
| [0x43a748](0x43a748.c) | \`FUN\_0043a748\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43a7a8](0x43a7a8.c) | \`FUN\_0043a7a8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x43a80c](0x43a80c.c) | \`FUN\_0043a80c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43a820](0x43a820.c) | \`FUN\_0043a820\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x43a844](0x43a844.c) | \`FUN\_0043a844\` | 将调用转交给 FUN\_00436bcc。 | 已注释 | — |
| [0x43a86c](0x43a86c.c) | \`FUN\_0043a86c\` | 将调用转交给 FUN\_0043b290。 | 已注释 | — |
| [0x43a888](0x43a888.c) | \`FUN\_0043a888\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43a8e8](0x43a8e8.c) | \`FUN\_0043a8e8\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x43a908](0x43a908.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x43a96c](0x43a96c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x43a980](0x43a980.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x43a9a4](0x43a9a4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x43a9cc](0x43a9cc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x43a9e8](0x43a9e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x43aa4c](0x43aa4c.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x43aa6c](0x43aa6c.c) | \`FUN\_0043aa6c\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x43aac8](0x43aac8.c) | \`FUN\_0043aac8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43aadc](0x43aadc.c) | \`FUN\_0043aadc\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x43ab00](0x43ab00.c) | \`FUN\_0043ab00\` | 将调用转交给 FUN\_004370a4。 | 已注释 | — |
| [0x43ab28](0x43ab28.c) | \`FUN\_0043ab28\` | 将调用转交给 FUN\_0043b2f0。 | 已注释 | — |
| [0x43ab44](0x43ab44.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x43ab78](0x43ab78.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x43aba0](0x43aba0.c) | \`FUN\_0043aba0\` | 功能未能确认；可见对 mmi::utils::Handler::Handler 的调用。 | 未确认 | — |
| [0x43abd0](0x43abd0.c) | \`FUN\_0043abd0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43ac40](0x43ac40.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x43ac60](0x43ac60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x43acc4](0x43acc4.c) | \`std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x43ad0c](0x43ad0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::construct&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x43ad80](0x43ad80.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;\` | 返回表达式 (NotificationID2 \*)param\_1 的值。 | 已注释 | — |
| [0x43ad94](0x43ad94.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x43adb0](0x43adb0.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x43adc4](0x43adc4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x43ae20](0x43ae20.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x43ae68](0x43ae68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x43aedc](0x43aedc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x43aef0](0x43aef0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x43af04](0x43af04.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x43af28](0x43af28.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x43af60](0x43af60.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x43af88](0x43af88.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x43afdc](0x43afdc.c) | \`FUN\_0043afdc\` | 直接返回常量 0xae4c415c9882b9。 | 已注释 | — |
| [0x43affc](0x43affc.c) | \`FUN\_0043affc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b010](0x43b010.c) | \`FUN\_0043b010\` | 直接返回常量 0x124924924924924。 | 已注释 | — |
| [0x43b030](0x43b030.c) | \`FUN\_0043b030\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b044](0x43b044.c) | \`FUN\_0043b044\` | 直接返回常量 0x155555555555555。 | 已注释 | — |
| [0x43b05c](0x43b05c.c) | \`FUN\_0043b05c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b070](0x43b070.c) | \`FUN\_0043b070\` | 直接返回常量 0xd79435e50d7943。 | 已注释 | — |
| [0x43b090](0x43b090.c) | \`FUN\_0043b090\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b0a4](0x43b0a4.c) | \`FUN\_0043b0a4\` | 直接返回常量 0xea0ea0ea0ea0ea。 | 已注释 | — |
| [0x43b0c4](0x43b0c4.c) | \`FUN\_0043b0c4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b0d8](0x43b0d8.c) | \`FUN\_0043b0d8\` | 直接返回常量 0xd20d20d20d20d2。 | 已注释 | — |
| [0x43b0f8](0x43b0f8.c) | \`FUN\_0043b0f8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b10c](0x43b10c.c) | \`FUN\_0043b10c\` | 直接返回常量 0x82082082082082。 | 已注释 | — |
| [0x43b12c](0x43b12c.c) | \`FUN\_0043b12c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b140](0x43b140.c) | \`FUN\_0043b140\` | 直接返回常量 0x8ad8f2fba93868。 | 已注释 | — |
| [0x43b160](0x43b160.c) | \`FUN\_0043b160\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b174](0x43b174.c) | \`FUN\_0043b174\` | 直接返回常量 0xcccccccccccccc。 | 已注释 | — |
| [0x43b18c](0x43b18c.c) | \`FUN\_0043b18c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b1a0](0x43b1a0.c) | \`FUN\_0043b1a0\` | 直接返回常量 0x3d226357e16ece。 | 已注释 | — |
| [0x43b1c0](0x43b1c0.c) | \`FUN\_0043b1c0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b1d4](0x43b1d4.c) | \`FUN\_0043b1d4\` | 直接返回常量 0xa72f05397829cb。 | 已注释 | — |
| [0x43b1f4](0x43b1f4.c) | \`FUN\_0043b1f4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b208](0x43b208.c) | \`FUN\_0043b208\` | 直接返回常量 0x572620ae4c415c。 | 已注释 | — |
| [0x43b228](0x43b228.c) | \`FUN\_0043b228\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b23c](0x43b23c.c) | \`FUN\_0043b23c\` | 直接返回常量 0x13b13b13b13b13b。 | 已注释 | — |
| [0x43b25c](0x43b25c.c) | \`FUN\_0043b25c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b270](0x43b270.c) | \`FUN\_0043b270\` | 直接返回常量 0x67b23a5440cf64。 | 已注释 | — |
| [0x43b290](0x43b290.c) | \`FUN\_0043b290\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b2a4](0x43b2a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x43b2c4](0x43b2c4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x43b2d8](0x43b2d8.c) | \`FUN\_0043b2d8\` | 直接返回常量 0x555555555555555。 | 已注释 | — |
| [0x43b2f0](0x43b2f0.c) | \`FUN\_0043b2f0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43b304](0x43b304.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x43b328](0x43b328.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x43b348](0x43b348.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x43b368](0x43b368.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x43b388](0x43b388.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x43b39c](0x43b39c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x43b3bc](0x43b3bc.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x43b3f0](0x43b3f0.c) | \`FUN\_0043b3f0\` | 功能未能确认；可见对 Handler 的调用。 | 未确认 | — |
| [0x43b420](0x43b420.c) | \`FUN\_0043b420\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43b448](0x43b448.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~map\` | 析构 map 对象。 | 已注释 | — |
| [0x43b468](0x43b468.c) | \`FUN\_0043b468\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43b4a4](0x43b4a4.c) | \`FUN\_0043b4a4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43b4cc](0x43b4cc.c) | \`FUN\_0043b4cc\` | 功能未能确认；函数体调用了 FUN\_0043ca30、FUN\_00439198。 | 未确认 | — |
| [0x43b510](0x43b510.c) | \`FUN\_0043b510\` | 功能未能确认；函数体调用了 FUN\_0043ca30、FUN\_00436fa4。 | 未确认 | — |
| [0x43b5b0](0x43b5b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x43b5ec](0x43b5ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x43b614](0x43b614.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x43b658](0x43b658.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x43b6b0](0x43b6b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x43b6f8](0x43b6f8.c) | \`FUN\_0043b6f8\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43b734](0x43b734.c) | \`FUN\_0043b734\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43b75c](0x43b75c.c) | \`FUN\_0043b75c\` | 功能未能确认；函数体调用了 FUN\_0043cab8、FUN\_00438e30。 | 未确认 | — |
| [0x43b7a0](0x43b7a0.c) | \`FUN\_0043b7a0\` | 功能未能确认；函数体调用了 FUN\_0043cab8、FUN\_00436acc。 | 未确认 | — |
| [0x43b840](0x43b840.c) | \`FUN\_0043b840\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43b87c](0x43b87c.c) | \`FUN\_0043b87c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43b8a4](0x43b8a4.c) | \`FUN\_0043b8a4\` | 功能未能确认；函数体调用了 FUN\_0043cafc、FUN\_00438cd4。 | 未确认 | — |
| [0x43b8e8](0x43b8e8.c) | \`FUN\_0043b8e8\` | 功能未能确认；函数体调用了 FUN\_0043cafc、FUN\_004368a8。 | 未确认 | — |
| [0x43b988](0x43b988.c) | \`FUN\_0043b988\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43b9c4](0x43b9c4.c) | \`FUN\_0043b9c4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43b9ec](0x43b9ec.c) | \`FUN\_0043b9ec\` | 功能未能确认；函数体调用了 FUN\_0043cb40、FUN\_00438b78。 | 未确认 | — |
| [0x43ba30](0x43ba30.c) | \`FUN\_0043ba30\` | 功能未能确认；函数体调用了 FUN\_0043cb40、FUN\_00436684。 | 未确认 | — |
| [0x43bad0](0x43bad0.c) | \`FUN\_0043bad0\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43bb0c](0x43bb0c.c) | \`FUN\_0043bb0c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43bb34](0x43bb34.c) | \`FUN\_0043bb34\` | 功能未能确认；函数体调用了 FUN\_0043cb84、FUN\_00438a1c。 | 未确认 | — |
| [0x43bb78](0x43bb78.c) | \`FUN\_0043bb78\` | 功能未能确认；函数体调用了 FUN\_0043cb84、FUN\_00436460。 | 未确认 | — |
| [0x43bc18](0x43bc18.c) | \`FUN\_0043bc18\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43bc54](0x43bc54.c) | \`FUN\_0043bc54\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43bc7c](0x43bc7c.c) | \`FUN\_0043bc7c\` | 功能未能确认；函数体调用了 FUN\_0043cbc8、FUN\_004388c0。 | 未确认 | — |
| [0x43bcc0](0x43bcc0.c) | \`FUN\_0043bcc0\` | 功能未能确认；函数体调用了 FUN\_0043cbc8、FUN\_0043623c。 | 未确认 | — |
| [0x43bd60](0x43bd60.c) | \`FUN\_0043bd60\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43bd9c](0x43bd9c.c) | \`FUN\_0043bd9c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43bdc4](0x43bdc4.c) | \`FUN\_0043bdc4\` | 功能未能确认；函数体调用了 FUN\_0043cc0c、FUN\_00438764。 | 未确认 | — |
| [0x43be08](0x43be08.c) | \`FUN\_0043be08\` | 功能未能确认；函数体调用了 FUN\_0043cc0c、FUN\_00436018。 | 未确认 | — |
| [0x43bea8](0x43bea8.c) | \`FUN\_0043bea8\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43bee4](0x43bee4.c) | \`FUN\_0043bee4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43bf0c](0x43bf0c.c) | \`FUN\_0043bf0c\` | 功能未能确认；函数体调用了 FUN\_0043cc50、FUN\_00438608。 | 未确认 | — |
| [0x43bf50](0x43bf50.c) | \`FUN\_0043bf50\` | 功能未能确认；函数体调用了 FUN\_0043cc50、FUN\_00435df4。 | 未确认 | — |
| [0x43bff0](0x43bff0.c) | \`FUN\_0043bff0\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43c02c](0x43c02c.c) | \`FUN\_0043c02c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43c054](0x43c054.c) | \`FUN\_0043c054\` | 功能未能确认；函数体调用了 FUN\_0043cc94、FUN\_004384ac。 | 未确认 | — |
| [0x43c098](0x43c098.c) | \`FUN\_0043c098\` | 功能未能确认；函数体调用了 FUN\_0043cc94、FUN\_00435bd0。 | 未确认 | — |
| [0x43c138](0x43c138.c) | \`FUN\_0043c138\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43c174](0x43c174.c) | \`FUN\_0043c174\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43c19c](0x43c19c.c) | \`FUN\_0043c19c\` | 功能未能确认；函数体调用了 FUN\_0043ccd8、FUN\_00438350。 | 未确认 | — |
| [0x43c1e0](0x43c1e0.c) | \`FUN\_0043c1e0\` | 功能未能确认；函数体调用了 FUN\_0043ccd8、FUN\_004359ac。 | 未确认 | — |
| [0x43c280](0x43c280.c) | \`FUN\_0043c280\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43c2bc](0x43c2bc.c) | \`FUN\_0043c2bc\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43c2e4](0x43c2e4.c) | \`FUN\_0043c2e4\` | 功能未能确认；函数体调用了 FUN\_0043cd1c、FUN\_0043819c。 | 未确认 | — |
| [0x43c328](0x43c328.c) | \`FUN\_0043c328\` | 功能未能确认；函数体调用了 FUN\_0043cd1c、FUN\_00435740。 | 未确认 | — |
| [0x43c3c8](0x43c3c8.c) | \`FUN\_0043c3c8\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43c404](0x43c404.c) | \`FUN\_0043c404\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43c42c](0x43c42c.c) | \`FUN\_0043c42c\` | 功能未能确认；函数体调用了 FUN\_0043cd60、FUN\_00438040。 | 未确认 | — |
| [0x43c470](0x43c470.c) | \`FUN\_0043c470\` | 功能未能确认；函数体调用了 FUN\_0043cd60、FUN\_0043551c。 | 未确认 | — |
| [0x43c510](0x43c510.c) | \`FUN\_0043c510\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43c54c](0x43c54c.c) | \`FUN\_0043c54c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43c574](0x43c574.c) | \`FUN\_0043c574\` | 功能未能确认；函数体调用了 FUN\_0043cda4、FUN\_00437e8c。 | 未确认 | — |
| [0x43c5b8](0x43c5b8.c) | \`FUN\_0043c5b8\` | 功能未能确认；函数体调用了 FUN\_0043cda4、FUN\_004352b0。 | 未确认 | — |
| [0x43c658](0x43c658.c) | \`FUN\_0043c658\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43c694](0x43c694.c) | \`FUN\_0043c694\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43c6bc](0x43c6bc.c) | \`FUN\_0043c6bc\` | 功能未能确认；函数体调用了 FUN\_0043cde8、FUN\_00437d30。 | 未确认 | — |
| [0x43c700](0x43c700.c) | \`FUN\_0043c700\` | 功能未能确认；函数体调用了 FUN\_0043cde8、FUN\_0043508c。 | 未确认 | — |
| [0x43c7a0](0x43c7a0.c) | \`FUN\_0043c7a0\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x43c7dc](0x43c7dc.c) | \`FUN\_0043c7dc\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x43c804](0x43c804.c) | \`FUN\_0043c804\` | 功能未能确认；函数体调用了 FUN\_0043ce2c、FUN\_00437bd4。 | 未确认 | — |
| [0x43c848](0x43c848.c) | \`FUN\_0043c848\` | 功能未能确认；函数体调用了 FUN\_0043ce2c、FUN\_00434e68。 | 未确认 | — |
| [0x43c8e8](0x43c8e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x43c924](0x43c924.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x43c94c](0x43c94c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x43c990](0x43c990.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x43c9e8](0x43c9e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x43ca30](0x43ca30.c) | \`FUN\_0043ca30\` | 将调用转交给 FUN\_0043ceb4。 | 已注释 | — |
| [0x43ca4c](0x43ca4c.c) | \`FUN\_0043ca4c\` | 将调用转交给 FUN\_0043cec8。 | 已注释 | — |
| [0x43ca74](0x43ca74.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x43ca90](0x43ca90.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x43cab8](0x43cab8.c) | \`FUN\_0043cab8\` | 将调用转交给 FUN\_0043cf30。 | 已注释 | — |
| [0x43cad4](0x43cad4.c) | \`FUN\_0043cad4\` | 将调用转交给 FUN\_0043cf44。 | 已注释 | — |
| [0x43cafc](0x43cafc.c) | \`FUN\_0043cafc\` | 将调用转交给 FUN\_0043cf78。 | 已注释 | — |
| [0x43cb18](0x43cb18.c) | \`FUN\_0043cb18\` | 将调用转交给 FUN\_0043cf8c。 | 已注释 | — |
| [0x43cb40](0x43cb40.c) | \`FUN\_0043cb40\` | 将调用转交给 FUN\_0043cfc0。 | 已注释 | — |
| [0x43cb5c](0x43cb5c.c) | \`FUN\_0043cb5c\` | 将调用转交给 FUN\_0043cfd4。 | 已注释 | — |
| [0x43cb84](0x43cb84.c) | \`FUN\_0043cb84\` | 将调用转交给 FUN\_0043d008。 | 已注释 | — |
| [0x43cba0](0x43cba0.c) | \`FUN\_0043cba0\` | 将调用转交给 FUN\_0043d01c。 | 已注释 | — |
| [0x43cbc8](0x43cbc8.c) | \`FUN\_0043cbc8\` | 将调用转交给 FUN\_0043d050。 | 已注释 | — |
| [0x43cbe4](0x43cbe4.c) | \`FUN\_0043cbe4\` | 将调用转交给 FUN\_0043d064。 | 已注释 | — |
| [0x43cc0c](0x43cc0c.c) | \`FUN\_0043cc0c\` | 将调用转交给 FUN\_0043d098。 | 已注释 | — |
| [0x43cc28](0x43cc28.c) | \`FUN\_0043cc28\` | 将调用转交给 FUN\_0043d0ac。 | 已注释 | — |
| [0x43cc50](0x43cc50.c) | \`FUN\_0043cc50\` | 将调用转交给 FUN\_0043d0e0。 | 已注释 | — |
| [0x43cc6c](0x43cc6c.c) | \`FUN\_0043cc6c\` | 将调用转交给 FUN\_0043d0f4。 | 已注释 | — |
| [0x43cc94](0x43cc94.c) | \`FUN\_0043cc94\` | 将调用转交给 FUN\_0043d128。 | 已注释 | — |
| [0x43ccb0](0x43ccb0.c) | \`FUN\_0043ccb0\` | 将调用转交给 FUN\_0043d13c。 | 已注释 | — |
| [0x43ccd8](0x43ccd8.c) | \`FUN\_0043ccd8\` | 将调用转交给 FUN\_0043d170。 | 已注释 | — |
| [0x43ccf4](0x43ccf4.c) | \`FUN\_0043ccf4\` | 将调用转交给 FUN\_0043d184。 | 已注释 | — |
| [0x43cd1c](0x43cd1c.c) | \`FUN\_0043cd1c\` | 将调用转交给 FUN\_0043d1b8。 | 已注释 | — |
| [0x43cd38](0x43cd38.c) | \`FUN\_0043cd38\` | 将调用转交给 FUN\_0043d1cc。 | 已注释 | — |
| [0x43cd60](0x43cd60.c) | \`FUN\_0043cd60\` | 将调用转交给 FUN\_0043d200。 | 已注释 | — |
| [0x43cd7c](0x43cd7c.c) | \`FUN\_0043cd7c\` | 将调用转交给 FUN\_0043d214。 | 已注释 | — |
| [0x43cda4](0x43cda4.c) | \`FUN\_0043cda4\` | 将调用转交给 FUN\_0043d248。 | 已注释 | — |
| [0x43cdc0](0x43cdc0.c) | \`FUN\_0043cdc0\` | 将调用转交给 FUN\_0043d25c。 | 已注释 | — |
| [0x43cde8](0x43cde8.c) | \`FUN\_0043cde8\` | 将调用转交给 FUN\_0043d290。 | 已注释 | — |
| [0x43ce04](0x43ce04.c) | \`FUN\_0043ce04\` | 将调用转交给 FUN\_0043d2a4。 | 已注释 | — |
| [0x43ce2c](0x43ce2c.c) | \`FUN\_0043ce2c\` | 将调用转交给 FUN\_0043d2d8。 | 已注释 | — |
| [0x43ce48](0x43ce48.c) | \`FUN\_0043ce48\` | 将调用转交给 FUN\_0043d2ec。 | 已注释 | — |
| [0x43ce70](0x43ce70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x43ce8c](0x43ce8c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x43ceb4](0x43ceb4.c) | \`FUN\_0043ceb4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43cec8](0x43cec8.c) | \`FUN\_0043cec8\` | 功能未能确认。 | 未确认 | — |
| [0x43cef8](0x43cef8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43cf0c](0x43cf0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x43cf30](0x43cf30.c) | \`FUN\_0043cf30\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43cf44](0x43cf44.c) | \`FUN\_0043cf44\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43cf78](0x43cf78.c) | \`FUN\_0043cf78\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43cf8c](0x43cf8c.c) | \`FUN\_0043cf8c\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43cfc0](0x43cfc0.c) | \`FUN\_0043cfc0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43cfd4](0x43cfd4.c) | \`FUN\_0043cfd4\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x43d008](0x43d008.c) | \`FUN\_0043d008\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d01c](0x43d01c.c) | \`FUN\_0043d01c\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43d050](0x43d050.c) | \`FUN\_0043d050\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d064](0x43d064.c) | \`FUN\_0043d064\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43d098](0x43d098.c) | \`FUN\_0043d098\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d0ac](0x43d0ac.c) | \`FUN\_0043d0ac\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43d0e0](0x43d0e0.c) | \`FUN\_0043d0e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d0f4](0x43d0f4.c) | \`FUN\_0043d0f4\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x43d128](0x43d128.c) | \`FUN\_0043d128\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d13c](0x43d13c.c) | \`FUN\_0043d13c\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43d170](0x43d170.c) | \`FUN\_0043d170\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d184](0x43d184.c) | \`FUN\_0043d184\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43d1b8](0x43d1b8.c) | \`FUN\_0043d1b8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d1cc](0x43d1cc.c) | \`FUN\_0043d1cc\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43d200](0x43d200.c) | \`FUN\_0043d200\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d214](0x43d214.c) | \`FUN\_0043d214\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x43d248](0x43d248.c) | \`FUN\_0043d248\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d25c](0x43d25c.c) | \`FUN\_0043d25c\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43d290](0x43d290.c) | \`FUN\_0043d290\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d2a4](0x43d2a4.c) | \`FUN\_0043d2a4\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43d2d8](0x43d2d8.c) | \`FUN\_0043d2d8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d2ec](0x43d2ec.c) | \`FUN\_0043d2ec\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x43d320](0x43d320.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43d334](0x43d334.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x43d368](0x43d368.c) | \`FUN\_0043d368\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x43d3ec](0x43d3ec.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x466000](0x466000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466008](0x466008.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466010](0x466010.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466018](0x466018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466020](0x466020.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466028](0x466028.c) | \`&lt;EXTERNAL&gt;::mmi::password::PasswordManagerService::PasswordManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466030](0x466030.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466038](0x466038.c) | \`&lt;EXTERNAL&gt;::mmi::system::SystemManagerService::SystemManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466040](0x466040.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466048](0x466048.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466058](0x466058.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466060](0x466060.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466068](0x466068.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466070](0x466070.c) | \`&lt;EXTERNAL&gt;::mmi::notification::NotificationManagerService2::NotificationManagerService2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466078](0x466078.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466080](0x466080.c) | \`&lt;EXTERNAL&gt;::mmi::theme::ThemeManagerService::ThemeManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466088](0x466088.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466090](0x466090.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466098](0x466098.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4660a0](0x4660a0.c) | \`&lt;EXTERNAL&gt;::mmi::settings::SettingsManagerService::SettingsManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4660a8](0x4660a8.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4660b0](0x4660b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4660b8](0x4660b8.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4660c0](0x4660c0.c) | \`&lt;EXTERNAL&gt;::mmi::charge::ChargeManagerService::ChargeManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4660c8](0x4660c8.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4660d0](0x4660d0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4660d8](0x4660d8.c) | \`&lt;EXTERNAL&gt;::mmi::time::TimeManagerService::TimeManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4660e0](0x4660e0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4660e8](0x4660e8.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4660f0](0x4660f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4660f8](0x4660f8.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466100](0x466100.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466108](0x466108.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466110](0x466110.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466118](0x466118.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466120](0x466120.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466128](0x466128.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466130](0x466130.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466138](0x466138.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466140](0x466140.c) | \`&lt;EXTERNAL&gt;::mmi::four\_g::FourGManagerService::FourGManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466148](0x466148.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466150](0x466150.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466158](0x466158.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466160](0x466160.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466168](0x466168.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466170](0x466170.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466178](0x466178.c) | \`&lt;EXTERNAL&gt;::mmi::imu::IMUManagerService::IMUManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466180](0x466180.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466188](0x466188.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466190](0x466190.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466198](0x466198.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4661a0](0x4661a0.c) | \`&lt;EXTERNAL&gt;::mmi::ate::AteManagerService::AteManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4661a8](0x4661a8.c) | \`&lt;EXTERNAL&gt;::mmi::input::InputManagerService::InputManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4661b0](0x4661b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4661b8](0x4661b8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4661c0](0x4661c0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4661c8](0x4661c8.c) | \`&lt;EXTERNAL&gt;::mmi::vehicle::VehicleInfoManagerService::VehicleInfoManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4661d0](0x4661d0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4661d8](0x4661d8.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4661e0](0x4661e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4661e8](0x4661e8.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4661f8](0x4661f8.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466200](0x466200.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466208](0x466208.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466210](0x466210.c) | \`&lt;EXTERNAL&gt;::mmi::vehicle\_controller::VehicleControllerManagerService::VehicleControllerManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466218](0x466218.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcFinish\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x466220](0x466220.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466228](0x466228.c) | \`&lt;EXTERNAL&gt;::mmi::weather::WeatherManagerService::WeatherManagerService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x466230](0x466230.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
