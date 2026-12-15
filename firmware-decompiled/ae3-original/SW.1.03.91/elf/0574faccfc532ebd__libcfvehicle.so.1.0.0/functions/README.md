<!-- index_readmes.py -->

# libcfvehicle.so.1.0.0 · AArch64 · 0574faccfc53 函数索引

[上级组件](../README.md)

正文 268 · 未确认 140 · 截断正文 83 · 无正文 1 · 外部符号 159 · 控制流预警 217

地址分段：[0x110f78–0x14d2c0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x110f78](0x110f78.c) | \`\_init\` | 调用 FUN\_0011c34c 并返回其结果。 | 已注释 | — |
| [0x110f90](0x110f90.c) | \`FUN\_00110f90\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x110fb0](0x110fb0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::vehicle::IVehichleInfoObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::vehicle::IVehichleInfoObserver&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x110fc0](0x110fc0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x110fd0](0x110fd0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x110fe0](0x110fe0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 将调用转发给外部函数 mmi::utils::Looper::stop。 | 外部符号 | 调用约定未知 |
| [0x110ff0](0x110ff0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x111000](0x111000.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 将调用转发给外部函数 mmi::utils::Message::setWhat。 | 外部符号 | 调用约定未知 |
| [0x111010](0x111010.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x111020](0x111020.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 将调用转发给外部函数 mmi::utils::Message::findString。 | 外部符号 | 调用约定未知 |
| [0x111030](0x111030.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x111040](0x111040.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 将调用转发给外部函数 mmi::utils::Looper::Looper。 | 外部符号 | — |
| [0x111050](0x111050.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x111060](0x111060.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x111070](0x111070.c) | \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\` | 构造 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x111080](0x111080.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getString\` | 将调用转发给外部函数 mmi::utils::MmiStorage::getString。 | 外部符号 | 调用约定未知 |
| [0x111090](0x111090.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 将调用转发给外部函数 mmi::utils::Message::setTarget。 | 外部符号 | — |
| [0x1110a0](0x1110a0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x1110b0](0x1110b0.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_power\_consumption\_info\_t,mmi::vehicle::VehicleInfoPowerConsumption&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | — |
| [0x1110c0](0x1110c0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1110d0](0x1110d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setString\` | 将调用转发给外部函数 mmi::utils::MmiStorage::setString。 | 外部符号 | 调用约定未知 |
| [0x1110e0](0x1110e0.c) | \`mmi::vehicle::VehicleInfoManager::onRpcNotify\` | VehicleInfoManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x1110f0](0x1110f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleRpcClientListener,std::allocator&lt;mmi::vehicle::VehicleRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x111100](0x111100.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x111110](0x111110.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 将调用转发给外部函数 mmi::utils::Message::post。 | 外部符号 | 调用约定未知 |
| [0x111120](0x111120.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x111130](0x111130.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_trip\_today\_t,mmi::vehicle::VehicleInfoTodayTrip&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | — |
| [0x111140](0x111140.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x111150](0x111150.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x111160](0x111160.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x111170](0x111170.c) | \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\` | 构造 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x111180](0x111180.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x111190](0x111190.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::post\` | 将调用转发给外部函数 mmi::utils::Looper::post。 | 外部符号 | — |
| [0x1111a0](0x1111a0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x1111b0](0x1111b0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 将调用转发给外部函数 mmi::mmi\_strerror。 | 外部符号 | — |
| [0x1111c0](0x1111c0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x1111d0](0x1111d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 将调用转发给外部函数 \_\_cxa\_allocate\_exception。 | 外部符号 | — |
| [0x1111e0](0x1111e0.c) | \`mmi::vehicle::VehicleInfoManagerService::onCPProperty\` | VehicleInfoManagerService：处理 CPProperty 事件。 | 已注释 | — |
| [0x1111f0](0x1111f0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x111200](0x111200.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x111210](0x111210.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x111220](0x111220.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x111230](0x111230.c) | \`&lt;EXTERNAL&gt;::mmi::GetSystemUtcTimeMs\` | 将调用转发给外部函数 mmi::GetSystemUtcTimeMs。 | 外部符号 | 调用约定未知 |
| [0x111240](0x111240.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 将调用转发给外部函数 std::\_Hash\_bytes。 | 外部符号 | 调用约定未知 |
| [0x111250](0x111250.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x111260](0x111260.c) | \`mmi::vehicle::VehicleInfoManagerService::handleVehRecogSts\` | VehicleInfoManagerService：处理 VehRecogSts。 | 已注释 | — |
| [0x111270](0x111270.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x111280](0x111280.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x111290](0x111290.c) | \`\_\_gnu\_cxx::\_\_to\_xstring&lt;std::\_\_cxx11::string,char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1112a0](0x1112a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 将调用转发给外部函数 mmi::utils::Looper::registerHandler。 | 外部符号 | — |
| [0x1112b0](0x1112b0.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x1112c0](0x1112c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 将调用转交给 \_M\_default\_append。 | 已注释 | — |
| [0x1112d0](0x1112d0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x1112e0](0x1112e0.c) | \`mmi::notification::NotificationInfoConfig::\~NotificationInfoConfig\` | 析构 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x1112f0](0x1112f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x111300](0x111300.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 将调用转发给外部函数 mmi::utils::Handler::Handler。 | 外部符号 | — |
| [0x111310](0x111310.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 将调用转发给外部函数 \_\_cxa\_throw。 | 外部符号 | 子程序不返回 |
| [0x111320](0x111320.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x111330](0x111330.c) | \`std::\_\_throw\_bad\_weak\_ptr\` | 将调用转交给 \_\_throw\_bad\_weak\_ptr，不传入参数。 | 已注释 | 调用约定未知 |
| [0x111340](0x111340.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x111350](0x111350.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x111360](0x111360.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x111370](0x111370.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x111380](0x111380.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 将调用转发给外部函数 mmi::utils::Looper::start。 | 外部符号 | 调用约定未知 |
| [0x111390](0x111390.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x1113a0](0x1113a0.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x1113b0](0x1113b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 将调用转发给外部函数 mmi::utils::Message::setInt32。 | 外部符号 | 调用约定未知 |
| [0x1113c0](0x1113c0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x1113d0](0x1113d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 将调用转发给外部函数 mmi::utils::defaultFutureHolder。 | 外部符号 | 调用约定未知 |
| [0x1113e0](0x1113e0.c) | \`&lt;EXTERNAL&gt;::mmi::notification::defaultNotificationManager2\` | 将调用转发给外部函数 mmi::notification::defaultNotificationManager2。 | 外部符号 | 调用约定未知 |
| [0x1113f0](0x1113f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Condition::\~Condition。 | 外部符号 | — |
| [0x111400](0x111400.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::system\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x111410](0x111410.c) | \`mmi::vehicle::VehicleInfoManagerService::handleUpkeepData\` | VehicleInfoManagerService：处理 UpkeepData。 | 已注释 | — |
| [0x111420](0x111420.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x111430](0x111430.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x111440](0x111440.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt。 | 外部符号 | 调用约定未知 |
| [0x111450](0x111450.c) | \`&lt;EXTERNAL&gt;::mmi::power::defaultPowerManager\` | 将调用转发给外部函数 mmi::power::defaultPowerManager。 | 外部符号 | 调用约定未知 |
| [0x111460](0x111460.c) | \`mmi::vehicle::VehicleInfoManager::VehicleInfoManager\` | 构造 VehicleInfoManager 对象。 | 已注释 | — |
| [0x111470](0x111470.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x111480](0x111480.c) | \`mmi::vehicle::VehicleInfoManagerService::refreshTime\` | 将调用转交给 refreshTime。 | 已注释 | — |
| [0x111490](0x111490.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x1114a0](0x1114a0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1114b0](0x1114b0.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x1114c0](0x1114c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x1114d0](0x1114d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x1114e0](0x1114e0.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_trip1\_info\_t,mmi::vehicle::VehicleInfoTrip1&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | — |
| [0x1114f0](0x1114f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x111500](0x111500.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x111510](0x111510.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_trip\_info\_t,mmi::vehicle::VehicleInfoTrip&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | — |
| [0x111520](0x111520.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 将调用转发给外部函数 mmi::utils::Looper::setName。 | 外部符号 | 调用约定未知 |
| [0x111530](0x111530.c) | \`mmi::vehicle::VehicleInfoManager::initRpcClient\` | VehicleInfoManager：初始化 RpcClient。 | 已注释 | — |
| [0x111540](0x111540.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x111550](0x111550.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 将调用转发给外部函数 std::thread::detach。 | 外部符号 | 调用约定未知 |
| [0x111560](0x111560.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 将调用转发给外部函数 mmi::utils::Message::setString。 | 外部符号 | 调用约定未知 |
| [0x111570](0x111570.c) | \`&lt;EXTERNAL&gt;::mmi::cp::defaultCpManager\` | 将调用转发给外部函数 mmi::cp::defaultCpManager。 | 外部符号 | 调用约定未知 |
| [0x111580](0x111580.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x111590](0x111590.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1115a0](0x1115a0.c) | \`mmi::vehicle::VehicleInfoManagerService::sendNotificationData\` | VehicleInfoManagerService：发送 NotificationData。 | 已注释 | — |
| [0x1115b0](0x1115b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x1115c0](0x1115c0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x1115d0](0x1115d0.c) | \`mmi::vehicle::VehicleInfoManagerService::onRpcRequest\` | VehicleInfoManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x1115e0](0x1115e0.c) | \`mmi::vehicle::VehicleInfoManagerService::handleRefreshData\` | VehicleInfoManagerService：处理 RefreshData。 | 已注释 | — |
| [0x1115f0](0x1115f0.c) | \`&lt;EXTERNAL&gt;::mmi::audio::defaultAudioEffectManager\` | 将调用转发给外部函数 mmi::audio::defaultAudioEffectManager。 | 外部符号 | 调用约定未知 |
| [0x111600](0x111600.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 将调用转发给外部函数 mmi::utils::Message::findInt32。 | 外部符号 | 调用约定未知 |
| [0x111610](0x111610.c) | \`&lt;EXTERNAL&gt;::mmi::utils::CFThreadPool::CFThreadPool\` | 将调用转发给外部函数 mmi::utils::CFThreadPool::CFThreadPool。 | 外部符号 | — |
| [0x111620](0x111620.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 将调用转发给外部函数 mmi::utils::Message::Message。 | 外部符号 | — |
| [0x111630](0x111630.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 将调用转发给外部函数 mmi::utils::Condition::Condition。 | 外部符号 | — |
| [0x111640](0x111640.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x111650](0x111650.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x111660](0x111660.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x111670](0x111670.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_bms\_info\_t,mmi::vehicle::VehicleInfoBms&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | — |
| [0x111680](0x111680.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 将调用转发给外部函数 mmi::utils::Looper::unregisterHandler。 | 外部符号 | 调用约定未知 |
| [0x111690](0x111690.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1116a0](0x1116a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 将调用转发给外部函数 mmi::utils::createRpcServer。 | 外部符号 | 调用约定未知 |
| [0x1116b0](0x1116b0.c) | \`mmi::vehicle::VehicleInfoManager::\~VehicleInfoManager\` | 析构 VehicleInfoManager 对象。 | 已注释 | — |
| [0x1116c0](0x1116c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x1116d0](0x1116d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 将调用转发给外部函数 mmi::utils::Message::setPriority。 | 外部符号 | — |
| [0x1116e0](0x1116e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 将调用转发给外部函数 mmi::utils::Condition::notify\_all。 | 外部符号 | 调用约定未知 |
| [0x1116f0](0x1116f0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::vehicle::IVehichleInfoObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::vehicle::IVehichleInfoObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::vehicle::IVehichleInfoObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x111700](0x111700.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Looper::\~Looper。 | 外部符号 | — |
| [0x111710](0x111710.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x111720](0x111720.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_maint\_info,mmi::vehicle::VehicleInfoUpkeep&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | — |
| [0x111730](0x111730.c) | \`entry\` | 功能未能确认；可见对 std::ios\_base::Init::Init 的调用。 | 未确认 | — |
| [0x111808](0x111808.c) | \`FUN\_00111808\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x11c348](0x11c348.c) | \`\_INIT\_2\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x11c34c](0x11c34c.c) | \`FUN\_0011c34c\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x11c360](0x11c360.c) | \`FUN\_0011c360\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11c390](0x11c390.c) | \`FUN\_0011c390\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11c3c8](0x11c3c8.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0011c360。 | 未确认 | — |
| [0x11c410](0x11c410.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11c460](0x11c460.c) | \`FUN\_0011c460\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x11c4a8](0x11c4a8.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c4b0](0x11c4b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c4b8](0x11c4b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x11c4d0](0x11c4d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c4d8](0x11c4d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c4e0](0x11c4e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c4e8](0x11c4e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c4f0](0x11c4f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c4f8](0x11c4f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c500](0x11c500.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoManager,std::allocator&lt;mmi::vehicle::VehicleInfoManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c508](0x11c508.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoManager,std::allocator&lt;mmi::vehicle::VehicleInfoManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x11c520](0x11c520.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c528](0x11c528.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c530](0x11c530.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c538](0x11c538.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleRpcClientListener,std::allocator&lt;mmi::vehicle::VehicleRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c540](0x11c540.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x11c550](0x11c550.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c558](0x11c558.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c560](0x11c560.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c568](0x11c568.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c570](0x11c570.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c578](0x11c578.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c580](0x11c580.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c588](0x11c588.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoManager,std::allocator&lt;mmi::vehicle::VehicleInfoManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c590](0x11c590.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c598](0x11c598.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c5a0](0x11c5a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c5a8](0x11c5a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleRpcClientListener,std::allocator&lt;mmi::vehicle::VehicleRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c5b0](0x11c5b0.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x11c5d0](0x11c5d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleRpcClientListener,std::allocator&lt;mmi::vehicle::VehicleRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c5d8](0x11c5d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c5e0](0x11c5e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c5e8](0x11c5e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c5f0](0x11c5f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoManager,std::allocator&lt;mmi::vehicle::VehicleInfoManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c5f8](0x11c5f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c600](0x11c600.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c608](0x11c608.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c610](0x11c610.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c618](0x11c618.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c620](0x11c620.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c628](0x11c628.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11c630](0x11c630.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x11c638](0x11c638.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x11c680](0x11c680.c) | \`mmi::utils::CFDefaultTaskRunner::execute\` | 功能未能确认；可见对 std::thread::\_M\_start\_thread、std::thread::detach 的调用。 | 未确认 | 子程序不返回 |
| [0x11c7a8](0x11c7a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleRpcClientListener,std::allocator&lt;mmi::vehicle::VehicleRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11c800](0x11c800.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11c858](0x11c858.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11c8b0](0x11c8b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11c908](0x11c908.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoManager,std::allocator&lt;mmi::vehicle::VehicleInfoManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11c960](0x11c960.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11c9b8](0x11c9b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11ca10](0x11ca10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11ca68](0x11ca68.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11cac0](0x11cac0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11cb18](0x11cb18.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11cb70](0x11cb70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11cbc8](0x11cbc8.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x11cc20](0x11cc20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块 |
| [0x11cd68](0x11cd68.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块 |
| [0x11ceb0](0x11ceb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块 |
| [0x11cff8](0x11cff8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x11d0b8](0x11d0b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x11d178](0x11d178.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x11d238](0x11d238.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoBms&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoBms&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x11d2f8](0x11d2f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::vehicle::VehicleInfoPowerConsumption&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x11d3b8](0x11d3b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoTrip&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::vehicle::VehicleInfoTrip&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x11d478](0x11d478.c) | \`std::weak\_ptr&lt;mmi::vehicle::IVehicleInfoManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x11d4d0](0x11d4d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleRpcClientListener,std::allocator&lt;mmi::vehicle::VehicleRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x11d8c8](0x11d8c8.c) | \`FUN\_0011d8c8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | 移除不可达块 |
| [0x11d9f8](0x11d9f8.c) | \`FUN\_0011d9f8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | 移除不可达块 |
| [0x11db28](0x11db28.c) | \`FUN\_0011db28\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | 移除不可达块 |
| [0x11dc58](0x11dc58.c) | \`mmi::vehicle::VehicleInfoManager::\~VehicleInfoManager\` | 析构 VehicleInfoManager 对象。 | 已注释 | 移除不可达块 |
| [0x11e040](0x11e040.c) | \`mmi::vehicle::VehicleInfoManager::\~VehicleInfoManager\` | 析构 VehicleInfoManager 对象。 | 已注释 | — |
| [0x11e068](0x11e068.c) | \`std::\_\_throw\_bad\_weak\_ptr\` | 功能未能确认。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x11e0a0](0x11e0a0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x11e158](0x11e158.c) | \`FUN\_0011e158\` | 功能未能确认；记录 VIManager 日志“VehicleInfoManager::refreshData: success”。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x11e428](0x11e428.c) | \`FUN\_0011e428\` | 功能未能确认；可见对 mmi::mmi\_strerror、mmi::utils::defaultFutureHolder 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x11e708](0x11e708.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x11e758](0x11e758.c) | \`mmi::vehicle::VehicleInfoManager::onRpcNotify\` | VehicleInfoManager：处理 RpcNotify 事件。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x11faa0](0x11faa0.c) | \`mmi::vehicle::VehicleRpcClientListener::onNotify\` | VehicleRpcClientListener：处理 Notify 事件。 | 已注释 | 移除不可达块 |
| [0x11fcf0](0x11fcf0.c) | \`mmi::vehicle::VehicleInfoManager::initRpcClient\` | VehicleInfoManager：初始化 RpcClient。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x120260](0x120260.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1202d0](0x1202d0.c) | \`FUN\_001202d0\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mmi::utils::Condition::notify\_all 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x120a60](0x120a60.c) | \`FUN\_00120a60\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mmi::utils::Condition::notify\_all 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x121238](0x121238.c) | \`FUN\_00121238\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mmi::utils::Condition::notify\_all 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1219e0](0x1219e0.c) | \`FUN\_001219e0\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mmi::utils::Condition::notify\_all 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x121f58](0x121f58.c) | \`FUN\_00121f58\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mmi::utils::Condition::notify\_all 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1224d0](0x1224d0.c) | \`FUN\_001224d0\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mmi::utils::Condition::notify\_all 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x122a48](0x122a48.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::vehicle::IVehichleInfoObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::vehicle::IVehichleInfoObserver&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | 移除不可达块 |
| [0x122ba8](0x122ba8.c) | \`mmi::vehicle::VehicleInfoManager::unregisterObserver\` | VehicleInfoManager：注销 Observer。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x122dd0](0x122dd0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::vehicle::IVehichleInfoObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::vehicle::IVehichleInfoObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::vehicle::IVehichleInfoObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | 移除不可达块 |
| [0x122fb0](0x122fb0.c) | \`mmi::vehicle::VehicleInfoManager::registerObserver\` | VehicleInfoManager：注册 Observer。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1234a8](0x1234a8.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 std::\_\_throw\_length\_error、UndefinedInstructionException 的调用。 | 未确认 | 不返回 |
| [0x123640](0x123640.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 std::\_\_throw\_length\_error、UndefinedInstructionException 的调用。 | 未确认 | 不返回 |
| [0x123908](0x123908.c) | \`mmi::vehicle::VehicleInfoManager::VehicleInfoManager\` | 构造 VehicleInfoManager 对象。 | 已注释 | — |
| [0x123a90](0x123a90.c) | \`mmi::vehicle::defaultVehicleInfoManager\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、VehicleInfoManager::VehicleInfoManager 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x123ef8](0x123ef8.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x123f40](0x123f40.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、\_Unwind\_Resume 的调用。 | 未确认 | 子程序不返回 |
| [0x124060](0x124060.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash、\_M\_rehash 的调用。 | 未确认 | — |
| [0x124188](0x124188.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x124378](0x124378.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x124568](0x124568.c) | \`mmi::vehicle::VehicleInfoManager::getBms\` | 功能未能确认；可见对 mmi::utils::Condition::Condition、mmi::utils::defaultFutureHolder 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x125430](0x125430.c) | \`mmi::vehicle::VehicleInfoManager::refreshData\` | 功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread\_rwlock\_wrlock 的调用。 | 未确认 | 移除不可达块、子程序不返回、不返回 |
| [0x125d90](0x125d90.c) | \`mmi::vehicle::VehicleInfoManager::getTrip\` | 功能未能确认；可见对 mmi::utils::Condition::Condition、mmi::utils::defaultFutureHolder 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x126c58](0x126c58.c) | \`mmi::vehicle::VehicleInfoManager::getPowerConsumption\` | 功能未能确认；可见对 mmi::utils::Condition::Condition、mmi::utils::defaultFutureHolder 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x127b20](0x127b20.c) | \`mmi::cp::ICPPropertyListener::onChannelStatusUpdate\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127b28](0x127b28.c) | \`mmi::cp::ICPPropertyListener::onChannelWriteError\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127b30](0x127b30.c) | \`mmi::power::IPowerObserver::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127b38](0x127b38.c) | \`mmi::power::IPowerObserver::onSystemPowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127b40](0x127b40.c) | \`mmi::power::IPowerObserver::onDelayedPowerOff\` | IPowerObserver：处理 DelayedPowerOff 事件。 | 已注释 | — |
| [0x127b48](0x127b48.c) | \`mmi::power::IPowerObserver::onDelayedPowerOff2\` | IPowerObserver：处理 DelayedPowerOff2 事件。 | 已注释 | — |
| [0x127b50](0x127b50.c) | \`FUN\_00127b50\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x127b80](0x127b80.c) | \`FUN\_00127b80\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x127bb0](0x127bb0.c) | \`FUN\_00127bb0\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x127c08](0x127c08.c) | \`FUN\_00127c08\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x127c88](0x127c88.c) | \`FUN\_00127c88\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x127cc8](0x127cc8.c) | \`FUN\_00127cc8\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x127cf8](0x127cf8.c) | \`mmi::vehicle::VehicleInfoCPListener::\~VehicleInfoCPListener\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d00](0x127d00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::notification::NotificationInfo,std::allocator&lt;mmi::notification::NotificationInfo&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d08](0x127d08.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleListenHandler,std::allocator&lt;mmi::vehicle::VehicleListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d10](0x127d10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleListenHandler,std::allocator&lt;mmi::vehicle::VehicleListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d18](0x127d18.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoRpcRequestHandler,std::allocator&lt;mmi::vehicle::VehicleInfoRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d20](0x127d20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoRpcRequestHandler,std::allocator&lt;mmi::vehicle::VehicleInfoRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d28](0x127d28.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehiclePowerObserver,std::allocator&lt;mmi::vehicle::VehiclePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d30](0x127d30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehiclePowerObserver,std::allocator&lt;mmi::vehicle::VehiclePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d38](0x127d38.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoCPListener,std::allocator&lt;mmi::vehicle::VehicleInfoCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d40](0x127d40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoCPListener,std::allocator&lt;mmi::vehicle::VehicleInfoCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x127d58](0x127d58.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoHandler,std::allocator&lt;mmi::vehicle::VehicleInfoHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d60](0x127d60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoHandler,std::allocator&lt;mmi::vehicle::VehicleInfoHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x127d78](0x127d78.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d80](0x127d80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d88](0x127d88.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127d90](0x127d90.c) | \`mmi::vehicle::VehiclePowerObserver::onVehiclePowerStatus\` | VehiclePowerObserver：处理 VehiclePowerStatus 事件。 | 已注释 | — |
| [0x127db8](0x127db8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x127e10](0x127e10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x127e68](0x127e68.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x127ec0](0x127ec0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoHandler,std::allocator&lt;mmi::vehicle::VehicleInfoHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x127f18](0x127f18.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoCPListener,std::allocator&lt;mmi::vehicle::VehicleInfoCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x127f70](0x127f70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehiclePowerObserver,std::allocator&lt;mmi::vehicle::VehiclePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x127fc8](0x127fc8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoRpcRequestHandler,std::allocator&lt;mmi::vehicle::VehicleInfoRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x128020](0x128020.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleListenHandler,std::allocator&lt;mmi::vehicle::VehicleListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x128078](0x128078.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::notification::NotificationInfo,std::allocator&lt;mmi::notification::NotificationInfo&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1280d0](0x1280d0.c) | \`mmi::vehicle::VehicleInfoCPListener::\~VehicleInfoCPListener\` | 析构 VehicleInfoCPListener 对象。 | 已注释 | — |
| [0x1280d8](0x1280d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1280e0](0x1280e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1280e8](0x1280e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1280f0](0x1280f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoHandler,std::allocator&lt;mmi::vehicle::VehicleInfoHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1280f8](0x1280f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoCPListener,std::allocator&lt;mmi::vehicle::VehicleInfoCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x128100](0x128100.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehiclePowerObserver,std::allocator&lt;mmi::vehicle::VehiclePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x128108](0x128108.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoRpcRequestHandler,std::allocator&lt;mmi::vehicle::VehicleInfoRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x128110](0x128110.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleListenHandler,std::allocator&lt;mmi::vehicle::VehicleListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x128118](0x128118.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::notification::NotificationInfo,std::allocator&lt;mmi::notification::NotificationInfo&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x128120](0x128120.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x128138](0x128138.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::notification::NotificationInfo,std::allocator&lt;mmi::notification::NotificationInfo&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x128140](0x128140.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::notification::NotificationInfo,std::allocator&lt;mmi::notification::NotificationInfo&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x128190](0x128190.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleListenHandler,std::allocator&lt;mmi::vehicle::VehicleListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x128198](0x128198.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoRpcRequestHandler,std::allocator&lt;mmi::vehicle::VehicleInfoRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1281a0](0x1281a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehiclePowerObserver,std::allocator&lt;mmi::vehicle::VehiclePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1281a8](0x1281a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoCPListener,std::allocator&lt;mmi::vehicle::VehicleInfoCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1281b0](0x1281b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::vehicle::VehicleInfoHandler,std::allocator&lt;mmi::vehicle::VehicleInfoHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1281b8](0x1281b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1281c0](0x1281c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1281c8](0x1281c8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1281d0](0x1281d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x1281e0](0x1281e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x1281e8](0x1281e8.c) | \`FUN\_001281e8\` | 功能未能确认；可见对 \_mmi\_vlog 的调用。 | 未确认 | — |
| [0x1282f8](0x1282f8.c) | \`FUN\_001282f8\` | 功能未能确认；可见对 std::\_\_throw\_length\_error、UndefinedInstructionException 的调用。 | 未确认 | 不返回 |
| [0x128360](0x128360.c) | \`FUN\_00128360\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、UndefinedInstructionException 的调用。 | 未确认 | 不返回 |
| [0x128440](0x128440.c) | \`FUN\_00128440\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、strlen 的调用。 | 未确认 | — |
| [0x128480](0x128480.c) | \`FUN\_00128480\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1284c8](0x1284c8.c) | \`mmi::vehicle::VehicleInfoHandler::\~VehicleInfoHandler\` | 析构 VehicleInfoHandler 对象。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x128530](0x128530.c) | \`mmi::vehicle::VehicleInfoHandler::\~VehicleInfoHandler\` | 析构 VehicleInfoHandler 对象。 | 已注释 | 移除不可达块 |
| [0x1285c8](0x1285c8.c) | \`mmi::vehicle::VehicleInfoManagerService::\~VehicleInfoManagerService\` | 析构 VehicleInfoManagerService 对象。 | 已注释 | 移除不可达块 |
| [0x128c70](0x128c70.c) | \`mmi::utils::Message::\~Message\` | 析构 Message 对象。 | 已注释 | 移除不可达块 |
| [0x128fd8](0x128fd8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x129350](0x129350.c) | \`mmi::utils::Message::\~Message\` | 析构 Message 对象。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x1296a0](0x1296a0.c) | \`mmi::vehicle::VehicleInfoManagerService::\~VehicleInfoManagerService\` | 析构 VehicleInfoManagerService 对象。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x129d40](0x129d40.c) | \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\` | 构造 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x129dd0](0x129dd0.c) | \`mmi::notification::NotificationInfoConfig::\~NotificationInfoConfig\` | 析构 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x129e20](0x129e20.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | 移除不可达块 |
| [0x129e68](0x129e68.c) | \`mmi::vehicle::VehicleInfoManagerService::handleUpkeepData\` | VehicleInfoManagerService：处理 UpkeepData。 | 已注释 | — |
| [0x129ec8](0x129ec8.c) | \`\_\_gnu\_cxx::\_\_to\_xstring&lt;std::\_\_cxx11::string,char&gt;\` | 功能未能确认；函数体调用了 FUN\_00128360。 | 未确认 | — |
| [0x129f80](0x129f80.c) | \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\` | 构造 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x12a020](0x12a020.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x12a0c8](0x12a0c8.c) | \`std::unordered\_map&lt;mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,std::hash&lt;mmi::notification::NotificationID2&gt;,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;&gt;::\~unordered\_map\` | 析构 unordered\_map 对象。 | 已注释 | — |
| [0x12a0d0](0x12a0d0.c) | \`mmi::vehicle::VehicleInfoManagerService::stop\` | 功能未能确认；可见对 mmi::utils::Looper::unregisterHandler、mmi::utils::Looper::stop 的调用。 | 未确认 | 移除不可达块 |
| [0x12a338](0x12a338.c) | \`mmi::vehicle::VehicleInfoManagerService::VehicleInfoManagerService\` | 构造 VehicleInfoManagerService 对象。 | 已注释 | 移除不可达块 |
| [0x12a9b8](0x12a9b8.c) | \`mmi::vehicle::VehicleInfoManagerService::sendNotificationData\` | VehicleInfoManagerService：发送 NotificationData。 | 已注释 | 移除不可达块 |
| [0x12ac80](0x12ac80.c) | \`mmi::vehicle::VehicleInfoManagerService::handleVehRecogSts\` | VehicleInfoManagerService：处理 VehRecogSts。 | 已注释 | — |
| [0x12ad28](0x12ad28.c) | \`mmi::vehicle::VehicleInfoManagerService::sendNotificationData\` | VehicleInfoManagerService：发送 NotificationData。 | 已注释 | 移除不可达块 |
| [0x12b000](0x12b000.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_bms\_info\_t,mmi::vehicle::VehicleInfoBms&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x12b1e0](0x12b1e0.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_trip\_info\_t,mmi::vehicle::VehicleInfoTrip&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x12b3c0](0x12b3c0.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_trip1\_info\_t,mmi::vehicle::VehicleInfoTrip1&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x12b5a0](0x12b5a0.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_power\_consumption\_info\_t,mmi::vehicle::VehicleInfoPowerConsumption&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x12b768](0x12b768.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_trip\_today\_t,mmi::vehicle::VehicleInfoTodayTrip&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x12b930](0x12b930.c) | \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify&lt;cfcp\_dash\_maint\_info,mmi::vehicle::VehicleInfoUpkeep&gt;\` | VehicleInfoManagerService：更新 CachedDataAndNotify。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x12bae0](0x12bae0.c) | \`mmi::vehicle::VehicleInfoManagerService::onCPProperty\` | VehicleInfoManagerService：处理 CPProperty 事件。 | 已注释 | 移除不可达块 |
| [0x12bf60](0x12bf60.c) | \`FUN\_0012bf60\` | 功能未能确认；可见对 memcpy、\_M\_release 的调用。 | 未确认 | 移除不可达块 |
| [0x12c1e8](0x12c1e8.c) | \`mmi::vehicle::VehicleInfoManagerService::handleRefreshData\` | VehicleInfoManagerService：处理 RefreshData。 | 已注释 | — |
| [0x12c2a8](0x12c2a8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 功能未能确认；可见对 std::\_\_throw\_length\_error、\_M\_default\_append 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x12c3d0](0x12c3d0.c) | \`mmi::vehicle::VehicleInfoManagerService::onRpcRequest\` | VehicleInfoManagerService：处理 RpcRequest 事件。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x12c730](0x12c730.c) | \`mmi::vehicle::VehicleInfoManagerService::refreshTime\` | 功能未能确认；可见对 std::chrono::\_V2::system\_clock::now、localtime 的调用。 | 未确认 | 移除不可达块、类型传播不收敛 |
| [0x12ceb8](0x12ceb8.c) | \`mmi::vehicle::VehicleInfoManagerService::start\` | 功能未能确认；记录 Vehicle 日志“start”。 | 未确认 | 移除不可达块 |
| [0x12d140](0x12d140.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x12d218](0x12d218.c) | \`mmi::vehicle::VehicleInfoHandler::onMessageReceived\` | VehicleInfoHandler：处理 MessageReceived 事件。 | 已注释 | 移除不可达块 |
| [0x12d980](0x12d980.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x12da88](0x12da88.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x12db90](0x12db90.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash、\_M\_rehash 的调用。 | 未确认 | — |
| [0x12dcb0](0x12dcb0.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | 移除不可达块 |
| [0x12dd88](0x12dd88.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash、\_M\_rehash 的调用。 | 未确认 | — |
| [0x12deb0](0x12deb0.c) | \`mmi::vehicle::VehicleListenHandler::handleClientListening\` | VehicleListenHandler：处理 ClientListening。 | 已注释 | 移除不可达块 |
| [0x12e2d0](0x12e2d0.c) | \`mmi::vehicle::VehicleInfoCPListener::onPropertyUpdate\` | VehicleInfoCPListener：处理 PropertyUpdate 事件。 | 已注释 | 移除不可达块 |
| [0x12e8b0](0x12e8b0.c) | \`mmi::vehicle::VehicleInfoRpcRequestHandler::handleRequest\` | VehicleInfoRpcRequestHandler：处理 Request。 | 已注释 | 移除不可达块 |
| [0x12ee08](0x12ee08.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x14d000](0x14d000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d008](0x14d008.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d010](0x14d010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d018](0x14d018.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d020](0x14d020.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d028](0x14d028.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d030](0x14d030.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d038](0x14d038.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d040](0x14d040.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d048](0x14d048.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d050](0x14d050.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d058](0x14d058.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d060](0x14d060.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d068](0x14d068.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d070](0x14d070.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d078](0x14d078.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d088](0x14d088.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d090](0x14d090.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d098](0x14d098.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d0a0](0x14d0a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0a8](0x14d0a8.c) | \`&lt;EXTERNAL&gt;::std::bad\_weak\_ptr::\~bad\_weak\_ptr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0b0](0x14d0b0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d0c8](0x14d0c8.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0d0](0x14d0d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0d8](0x14d0d8.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0e0](0x14d0e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0e8](0x14d0e8.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0f0](0x14d0f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d0f8](0x14d0f8.c) | \`&lt;EXTERNAL&gt;::mmi::GetSystemUtcTimeMs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d100](0x14d100.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d108](0x14d108.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d110](0x14d110.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d118](0x14d118.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d120](0x14d120.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d128](0x14d128.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d130](0x14d130.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d138](0x14d138.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d140](0x14d140.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d148](0x14d148.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d150](0x14d150.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d158](0x14d158.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d160](0x14d160.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d168](0x14d168.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d170](0x14d170.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d178](0x14d178.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d180](0x14d180.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d188](0x14d188.c) | \`&lt;EXTERNAL&gt;::mmi::notification::defaultNotificationManager2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d190](0x14d190.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d198](0x14d198.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d1a0](0x14d1a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d1a8](0x14d1a8.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d1b0](0x14d1b0.c) | \`&lt;EXTERNAL&gt;::mmi::power::defaultPowerManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d1b8](0x14d1b8.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d1c0](0x14d1c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d1c8](0x14d1c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d1d0](0x14d1d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d1d8](0x14d1d8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d1f0](0x14d1f0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d1f8](0x14d1f8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d200](0x14d200.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d208](0x14d208.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d210](0x14d210.c) | \`&lt;EXTERNAL&gt;::mmi::cp::defaultCpManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d218](0x14d218.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d220](0x14d220.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d228](0x14d228.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d230](0x14d230.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d238](0x14d238.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d240](0x14d240.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d248](0x14d248.c) | \`&lt;EXTERNAL&gt;::mmi::audio::defaultAudioEffectManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d250](0x14d250.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d258](0x14d258.c) | \`&lt;EXTERNAL&gt;::mmi::utils::CFThreadPool::CFThreadPool\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d260](0x14d260.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d268](0x14d268.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d270](0x14d270.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d278](0x14d278.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d280](0x14d280.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d288](0x14d288.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d290](0x14d290.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d298](0x14d298.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d2a8](0x14d2a8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d2b0](0x14d2b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d2b8](0x14d2b8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d2c0](0x14d2c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
