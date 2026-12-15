<!-- index_readmes.py -->

# cf_bt · AArch64 · 405dbd3a6e27 函数索引

[上级组件](../README.md)

正文 1636 · 未确认 889 · 截断正文 141 · 无正文 28 · 外部符号 282 · 控制流预警 329

地址分段：[0x417e88–0x44c5fc](#range-0) · [0x44c614–0x4c3470](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x417e88](0x417e88.c) | \`\_init\` | 调用 FUN\_004187d8 并返回其结果。 | 已注释 | — |
| [0x417ea0](0x417ea0.c) | \`FUN\_00417ea0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x417ec0](0x417ec0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::notifyClients\` | 将调用转发给外部函数 mmi::utils::BaseService::notifyClients。 | 外部符号 | — |
| [0x417ed0](0x417ed0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x417ee0](0x417ee0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x417ef0](0x417ef0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x417f00](0x417f00.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；本地入口关联外部符号 std::ifstream::\~ifstream。 | 外部符号 | — |
| [0x417f10](0x417f10.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range\_fmt。 | 外部符号 | 调用约定未知 |
| [0x417f20](0x417f20.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x417f30](0x417f30.c) | \`&lt;EXTERNAL&gt;::mmi::utils::openOrCreateStorage\` | 将调用转发给外部函数 mmi::utils::openOrCreateStorage。 | 外部符号 | 调用约定未知 |
| [0x417f40](0x417f40.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x417f50](0x417f50.c) | \`&lt;EXTERNAL&gt;::GOCBT\_InquiryDevice\` | 将调用转发给外部函数 GOCBT\_InquiryDevice。 | 外部符号 | — |
| [0x417f60](0x417f60.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x417f70](0x417f70.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；本地入口关联外部符号 mmi::utils::BaseService::\~BaseService。 | 外部符号 | — |
| [0x417f80](0x417f80.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x417f90](0x417f90.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x417fa0](0x417fa0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x417fb0](0x417fb0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_A2DP\_SwitchStream\` | 将调用转发给外部函数 GOCBT\_A2DP\_SwitchStream。 | 外部符号 | — |
| [0x417fc0](0x417fc0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::ofstream\` | 将调用转发给外部函数 std::ofstream::ofstream。 | 外部符号 | — |
| [0x417fd0](0x417fd0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x417fe0](0x417fe0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_invalid\_argument\` | 将调用转发给外部函数 std::\_\_throw\_invalid\_argument。 | 外部符号 | 调用约定未知 |
| [0x417ff0](0x417ff0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_Reset\` | 将调用转发给外部函数 GOCBT\_Reset。 | 外部符号 | — |
| [0x418000](0x418000.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x418010](0x418010.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x418020](0x418020.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Accept\_ThrParty\` | 将调用转发给外部函数 GOCBT\_HFP\_Accept\_ThrParty。 | 外部符号 | — |
| [0x418030](0x418030.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 将调用转发给外部函数 \_\_floatunditf。 | 外部符号 | — |
| [0x418040](0x418040.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x418050](0x418050.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::initRpcServer\` | 将调用转发给外部函数 mmi::utils::BaseService::initRpcServer。 | 外部符号 | 调用约定未知 |
| [0x418060](0x418060.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x418070](0x418070.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x418080](0x418080.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x418090](0x418090.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x4180a0](0x4180a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 将调用转发给外部函数 \_\_cxa\_guard\_acquire，用于检查局部静态对象是否需要初始化。 | 外部符号 | — |
| [0x4180b0](0x4180b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::\~stringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::stringstream::\~stringstream。 | 外部符号 | — |
| [0x4180c0](0x4180c0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x4180d0](0x4180d0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x4180e0](0x4180e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 将调用转发给外部函数 \_\_cxa\_guard\_abort。 | 外部符号 | — |
| [0x4180f0](0x4180f0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_GetPairedDeviceInfo\` | 将调用转发给外部函数 GOCBT\_GetPairedDeviceInfo。 | 外部符号 | — |
| [0x418100](0x418100.c) | \`&lt;EXTERNAL&gt;::mmi::GetSystemUtcTimeMs\` | 将调用转发给外部函数 mmi::GetSystemUtcTimeMs。 | 外部符号 | 调用约定未知 |
| [0x418110](0x418110.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::setProperty。 | 外部符号 | — |
| [0x418120](0x418120.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 将调用转发给外部函数 \_\_divtf3。 | 外部符号 | — |
| [0x418130](0x418130.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::stringstream\` | 将调用转发给外部函数 std::\_\_cxx11::stringstream::stringstream。 | 外部符号 | — |
| [0x418140](0x418140.c) | \`&lt;EXTERNAL&gt;::ftell\` | 将调用转发给外部函数 ftell。 | 外部符号 | 调用约定未知 |
| [0x418150](0x418150.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x418160](0x418160.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 将调用转发给外部函数 fgetc。 | 外部符号 | 调用约定未知 |
| [0x418170](0x418170.c) | \`&lt;EXTERNAL&gt;::std::ifstream::rdbuf\` | 将调用转发给外部函数 std::ifstream::rdbuf。 | 外部符号 | 调用约定未知 |
| [0x418180](0x418180.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x418190](0x418190.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x4181a0](0x4181a0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x4181b0](0x4181b0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x4181c0](0x4181c0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x4181d0](0x4181d0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_StartAutoConnect\` | 将调用转发给外部函数 GOCBT\_StartAutoConnect。 | 外部符号 | — |
| [0x4181e0](0x4181e0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_GetAddr\` | 将调用转发给外部函数 GOCBT\_GetAddr。 | 外部符号 | — |
| [0x4181f0](0x4181f0.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 将调用转发给外部函数 mmi\_log\_init。 | 外部符号 | — |
| [0x418200](0x418200.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 将调用转发给外部函数 \_\_cxa\_guard\_release，用于标记局部静态对象初始化完成。 | 外部符号 | — |
| [0x418210](0x418210.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x418220](0x418220.c) | \`&lt;EXTERNAL&gt;::GOCBT\_DisconnectHeadsetDevice\` | 将调用转发给外部函数 GOCBT\_DisconnectHeadsetDevice。 | 外部符号 | — |
| [0x418230](0x418230.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x418240](0x418240.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 将调用转发给外部函数 mmi::utils::BaseService::setName。 | 外部符号 | 调用约定未知 |
| [0x418250](0x418250.c) | \`&lt;EXTERNAL&gt;::GOCBT\_DeleteAllPairedDevice\` | 将调用转发给外部函数 GOCBT\_DeleteAllPairedDevice。 | 外部符号 | — |
| [0x418260](0x418260.c) | \`&lt;EXTERNAL&gt;::powf\` | 将调用转发给外部函数 powf。 | 外部符号 | 调用约定未知 |
| [0x418270](0x418270.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x418280](0x418280.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x418290](0x418290.c) | \`&lt;EXTERNAL&gt;::GOCBT\_ConnectDevice\` | 将调用转发给外部函数 GOCBT\_ConnectDevice。 | 外部符号 | — |
| [0x4182a0](0x4182a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range。 | 外部符号 | 调用约定未知 |
| [0x4182b0](0x4182b0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_A2DP\_GetAudioStreamState\` | 将调用转发给外部函数 GOCBT\_A2DP\_GetAudioStreamState。 | 外部符号 | — |
| [0x4182c0](0x4182c0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::close\` | 将调用转发给外部函数 std::ifstream::close。 | 外部符号 | 调用约定未知 |
| [0x4182d0](0x4182d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::unregisterProperty。 | 外部符号 | 调用约定未知 |
| [0x4182e0](0x4182e0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_AVRCP\_SetPlayerAPPValue\` | 将调用转发给外部函数 GOCBT\_AVRCP\_SetPlayerAPPValue。 | 外部符号 | — |
| [0x4182f0](0x4182f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::replyClientExt\` | 将调用转发给外部函数 mmi::utils::BaseService::replyClientExt。 | 外部符号 | — |
| [0x418300](0x418300.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x418310](0x418310.c) | \`&lt;EXTERNAL&gt;::GOCBT\_Enable\` | 将调用转发给外部函数 GOCBT\_Enable。 | 外部符号 | — |
| [0x418320](0x418320.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x418330](0x418330.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；本地入口关联外部符号 std::ios\_base::Init::\~Init。 | 外部符号 | — |
| [0x418340](0x418340.c) | \`&lt;EXTERNAL&gt;::mmi::system::defaultSystemManager\` | 将调用转发给外部函数 mmi::system::defaultSystemManager。 | 外部符号 | 调用约定未知 |
| [0x418350](0x418350.c) | \`&lt;EXTERNAL&gt;::GOCBT\_GetConnectDevice\` | 将调用转发给外部函数 GOCBT\_GetConnectDevice。 | 外部符号 | — |
| [0x418360](0x418360.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x418370](0x418370.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x418380](0x418380.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Reject\_ThrParty\` | 将调用转发给外部函数 GOCBT\_HFP\_Reject\_ThrParty。 | 外部符号 | — |
| [0x418390](0x418390.c) | \`&lt;EXTERNAL&gt;::GOCBT\_GetBtVersion\` | 将调用转发给外部函数 GOCBT\_GetBtVersion。 | 外部符号 | — |
| [0x4183a0](0x4183a0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x4183b0](0x4183b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::str\` | 将调用转发给外部函数 std::\_\_cxx11::stringstream::str。 | 外部符号 | 调用约定未知 |
| [0x4183c0](0x4183c0.c) | \`&lt;EXTERNAL&gt;::mmi::notification::defaultNotificationManager2\` | 将调用转发给外部函数 mmi::notification::defaultNotificationManager2。 | 外部符号 | 调用约定未知 |
| [0x4183d0](0x4183d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 将调用转发给外部函数 mmi::utils::rpcInit。 | 外部符号 | 调用约定未知 |
| [0x4183e0](0x4183e0.c) | \`&lt;EXTERNAL&gt;::ldexpf\` | 将调用转发给外部函数 ldexpf。 | 外部符号 | 调用约定未知 |
| [0x4183f0](0x4183f0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x418400](0x418400.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt。 | 外部符号 | 调用约定未知 |
| [0x418410](0x418410.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 将调用转发给外部函数 \_\_extendsftf2。 | 外部符号 | — |
| [0x418420](0x418420.c) | \`&lt;EXTERNAL&gt;::GOCBT\_Disable\` | 将调用转发给外部函数 GOCBT\_Disable。 | 外部符号 | — |
| [0x418430](0x418430.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x418440](0x418440.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x418450](0x418450.c) | \`&lt;EXTERNAL&gt;::std::ofstream::\~ofstream\` | 功能未能确认；本地入口关联外部符号 std::ofstream::\~ofstream。 | 外部符号 | — |
| [0x418460](0x418460.c) | \`&lt;EXTERNAL&gt;::std::ofstream::is\_open\` | 将调用转发给外部函数 std::ofstream::is\_open。 | 外部符号 | 调用约定未知 |
| [0x418470](0x418470.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::init\` | 将调用转发给外部函数 mmi::utils::MmiStorage::init。 | 外部符号 | 调用约定未知 |
| [0x418480](0x418480.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 将调用转发给外部函数 ungetc。 | 外部符号 | 调用约定未知 |
| [0x418490](0x418490.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x4184a0](0x4184a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x4184b0](0x4184b0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Reject\` | 将调用转发给外部函数 GOCBT\_HFP\_Reject。 | 外部符号 | — |
| [0x4184c0](0x4184c0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Dial\` | 将调用转发给外部函数 GOCBT\_HFP\_Dial。 | 外部符号 | — |
| [0x4184d0](0x4184d0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x4184e0](0x4184e0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_Init\` | 将调用转发给外部函数 GOCBT\_Init。 | 外部符号 | — |
| [0x4184f0](0x4184f0.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x418500](0x418500.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::\~ostringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::ostringstream::\~ostringstream。 | 外部符号 | — |
| [0x418510](0x418510.c) | \`&lt;EXTERNAL&gt;::GOCBT\_AVRCP\_ControlCmd\` | 将调用转发给外部函数 GOCBT\_AVRCP\_ControlCmd。 | 外部符号 | — |
| [0x418520](0x418520.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x418530](0x418530.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 将调用转发给外部函数 \_\_trunctfdf2。 | 外部符号 | — |
| [0x418540](0x418540.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x418550](0x418550.c) | \`&lt;EXTERNAL&gt;::std::ofstream::close\` | 将调用转发给外部函数 std::ofstream::close。 | 外部符号 | 调用约定未知 |
| [0x418560](0x418560.c) | \`&lt;EXTERNAL&gt;::GOCBT\_DisonnectDevice\` | 将调用转发给外部函数 GOCBT\_DisonnectDevice。 | 外部符号 | — |
| [0x418570](0x418570.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x418580](0x418580.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Answer\` | 将调用转发给外部函数 GOCBT\_HFP\_Answer。 | 外部符号 | — |
| [0x418590](0x418590.c) | \`&lt;EXTERNAL&gt;::std::ifstream::is\_open\` | 将调用转发给外部函数 std::ifstream::is\_open。 | 外部符号 | 调用约定未知 |
| [0x4185a0](0x4185a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x4185b0](0x4185b0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x4185c0](0x4185c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 将调用转发给外部函数 mmi::utils::BaseService::start。 | 外部符号 | 调用约定未知 |
| [0x4185d0](0x4185d0.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::steady\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x4185e0](0x4185e0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x4185f0](0x4185f0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_ConnectHeadsetDevice\` | 将调用转发给外部函数 GOCBT\_ConnectHeadsetDevice。 | 外部符号 | — |
| [0x418600](0x418600.c) | \`&lt;EXTERNAL&gt;::GOCBT\_SetLocalDeviceName\` | 将调用转发给外部函数 GOCBT\_SetLocalDeviceName。 | 外部符号 | — |
| [0x418610](0x418610.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_GetBattchg\` | 将调用转发给外部函数 GOCBT\_HFP\_GetBattchg。 | 外部符号 | — |
| [0x418620](0x418620.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x418630](0x418630.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x418640](0x418640.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x418650](0x418650.c) | \`&lt;EXTERNAL&gt;::std::endl&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；本地入口关联外部符号 std::endl。 | 外部符号 | 调用约定未知 |
| [0x418660](0x418660.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x418670](0x418670.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x418680](0x418680.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x418690](0x418690.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x4186a0](0x4186a0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 将调用转发给外部函数 std::ifstream::ifstream。 | 外部符号 | — |
| [0x4186b0](0x4186b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x4186c0](0x4186c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x4186d0](0x4186d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 将调用转发给外部函数 mmi::utils::BaseService::BaseService。 | 外部符号 | — |
| [0x4186e0](0x4186e0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x4186f0](0x4186f0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x418700](0x418700.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x418710](0x418710.c) | \`&lt;EXTERNAL&gt;::GOCBT\_PB\_Download\` | 将调用转发给外部函数 GOCBT\_PB\_Download。 | 外部符号 | — |
| [0x418720](0x418720.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::ostringstream\` | 将调用转发给外部函数 std::\_\_cxx11::ostringstream::ostringstream。 | 外部符号 | — |
| [0x418730](0x418730.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::str\` | 将调用转发给外部函数 std::\_\_cxx11::ostringstream::str。 | 外部符号 | 调用约定未知 |
| [0x418740](0x418740.c) | \`&lt;EXTERNAL&gt;::GOCBT\_DeletePairedDevice\` | 将调用转发给外部函数 GOCBT\_DeletePairedDevice。 | 外部符号 | — |
| [0x418750](0x418750.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Terminate\` | 将调用转发给外部函数 GOCBT\_HFP\_Terminate。 | 外部符号 | — |
| [0x418760](0x418760.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x418770](0x418770.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::registerProperty。 | 外部符号 | 调用约定未知 |
| [0x418780](0x418780.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x418790](0x418790.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x4187d8](0x4187d8.c) | \`FUN\_004187d8\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x4187f0](0x4187f0.c) | \`FUN\_004187f0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x418820](0x418820.c) | \`FUN\_00418820\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x418858](0x418858.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_004187f0。 | 未确认 | — |
| [0x418888](0x418888.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x41888c](0x41888c.c) | \`FUN\_0041888c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x4188b0](0x4188b0.c) | \`FUN\_004188b0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x4188e0](0x4188e0.c) | \`FUN\_004188e0\` | 功能未能确认。 | 未确认 | — |
| [0x41891c](0x41891c.c) | \`FUN\_0041891c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x418968](0x418968.c) | \`FUN\_00418968\` | 功能未能确认。 | 未确认 | — |
| [0x4189dc](0x4189dc.c) | \`FUN\_004189dc\` | 功能未能确认；可见对 signal、mmi\_log\_init 的调用。 | 未确认 | — |
| [0x418d9c](0x418d9c.c) | \`FUN\_00418d9c\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x42a2e8](0x42a2e8.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00418d9c。 | 已注释 | — |
| [0x42a304](0x42a304.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x42a31c](0x42a31c.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42a334](0x42a334.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x42a35c](0x42a35c.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x42a398](0x42a398.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x42a3e8](0x42a3e8.c) | \`std::hash&lt;unsigned\_int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x42a400](0x42a400.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x42a41c](0x42a41c.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x42a44c](0x42a44c.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_Prime\_rehash\_policy\` | 构造 \_Prime\_rehash\_policy 对象。 | 已注释 | — |
| [0x42a478](0x42a478.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_bkt\_for\_elements\` | 功能未能确认；可见对 \_\_floatunditf、\_\_extendsftf2 的调用。 | 未确认 | — |
| [0x42a4c0](0x42a4c0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x42a4d8](0x42a4d8.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x42a4fc](0x42a4fc.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x42a51c](0x42a51c.c) | \`std::atomic&lt;bool&gt;::operator=\` | atomic：执行赋值操作。 | 已注释 | — |
| [0x42a544](0x42a544.c) | \`std::atomic::operator.cast.to.bool\` | atomic：将对象转换为布尔值。 | 已注释 | — |
| [0x42a590](0x42a590.c) | \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\` | 构造 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x42a630](0x42a630.c) | \`mmi::notification::NotificationInfoConfig::\~NotificationInfoConfig\` | 析构 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x42a660](0x42a660.c) | \`std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x42a684](0x42a684.c) | \`std::unordered\_map&lt;mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,std::hash&lt;mmi::notification::NotificationID2&gt;,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;&gt;::\~unordered\_map\` | 析构 unordered\_map 对象。 | 已注释 | — |
| [0x42a6a4](0x42a6a4.c) | \`FUN\_0042a6a4\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x42a6c8](0x42a6c8.c) | \`FUN\_0042a6c8\` | 将调用转交给 FUN\_0042a6a4。 | 已注释 | — |
| [0x42a6e8](0x42a6e8.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x42a740](0x42a740.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x42a770](0x42a770.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x42a790](0x42a790.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x42a7b8](0x42a7b8.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x42a7d0](0x42a7d0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x42a804](0x42a804.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x42a83c](0x42a83c.c) | \`std::\_\_atomic\_base&lt;bool&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x42a88c](0x42a88c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x42a920](0x42a920.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x42a9d4](0x42a9d4.c) | \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\` | 构造 NotificationInfoConfig 对象。 | 已注释 | — |
| [0x42aa88](0x42aa88.c) | \`std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;::pair&lt;mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42aae0](0x42aae0.c) | \`std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42ab00](0x42ab00.c) | \`std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42ab20](0x42ab20.c) | \`std::unordered\_map&lt;mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,std::hash&lt;mmi::notification::NotificationID2&gt;,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x42ab68](0x42ab68.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;,true&gt;::\~\_Hashtable\_ebo\_helper\` | 析构 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x42ab88](0x42ab88.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\~\_Hashtable\_alloc\` | 析构 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x42aba8](0x42aba8.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x42abd8](0x42abd8.c) | \`FUN\_0042abd8\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x42abfc](0x42abfc.c) | \`FUN\_0042abfc\` | 将调用转交给 FUN\_0042b168。 | 已注释 | — |
| [0x42ac18](0x42ac18.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x42ac30](0x42ac30.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x42ac78](0x42ac78.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x42ac98](0x42ac98.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x42acd0](0x42acd0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x42ad00](0x42ad00.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x42ad90](0x42ad90.c) | \`std::forward&lt;bool&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42ada4](0x42ada4.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x42add4](0x42add4.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x42ade8](0x42ade8.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x42ae28](0x42ae28.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x42ae58](0x42ae58.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x42ae94](0x42ae94.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x42aea8](0x42aea8.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x42aef8](0x42aef8.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x42af1c](0x42af1c.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x42af64](0x42af64.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x42af8c](0x42af8c.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x42afb0](0x42afb0.c) | \`std::forward&lt;mmi::notification::NotificationID2&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42afc4](0x42afc4.c) | \`std::forward&lt;mmi::notification::NotificationInfoConfig&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42afd8](0x42afd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42afec](0x42afec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42b000](0x42b000.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x42b090](0x42b090.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42b0b0](0x42b0b0.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x42b114](0x42b114.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x42b148](0x42b148.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x42b168](0x42b168.c) | \`FUN\_0042b168\` | 将调用转交给 FUN\_0042b638。 | 已注释 | — |
| [0x42b184](0x42b184.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x42b1a0](0x42b1a0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42b1d8](0x42b1d8.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x42b1ec](0x42b1ec.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x42b210](0x42b210.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x42b240](0x42b240.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42b278](0x42b278.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x42b298](0x42b298.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x42b2c8](0x42b2c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x42b314](0x42b314.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x42b32c](0x42b32c.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x42b374](0x42b374.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x42b494](0x42b494.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42b4a8](0x42b4a8.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x42b4c0](0x42b4c0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_nodes\` | 功能未能确认；可见对 \_M\_next、\_M\_deallocate\_node 的调用。 | 未确认 | — |
| [0x42b50c](0x42b50c.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x42b558](0x42b558.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x42b590](0x42b590.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x42b5c8](0x42b5c8.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x42b61c](0x42b61c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x42b638](0x42b638.c) | \`FUN\_0042b638\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42b650](0x42b650.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x42b66c](0x42b66c.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x42b6a8](0x42b6a8.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x42b780](0x42b780.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42b7a8](0x42b7a8.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x42b7f4](0x42b7f4.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x42b830](0x42b830.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x42b908](0x42b908.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x42b924](0x42b924.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x42b948](0x42b948.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42b95c](0x42b95c.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x42ba48](0x42ba48.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x42ba60](0x42ba60.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x42bb34](0x42bb34.c) | \`std::\_\_detail::\_\_distance\_fw&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42bb58](0x42bb58.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x42bbac](0x42bbac.c) | \`std::\_\_detail::\_Insert\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::insert\` | \_Insert\_base：插入元素。 | 已注释 | — |
| [0x42bbfc](0x42bbfc.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x42bc14](0x42bc14.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x42bc9c](0x42bc9c.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x42bcd8](0x42bcd8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x42bd4c](0x42bd4c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x42bd68](0x42bd68.c) | \`std::\_\_hash\_enum&lt;mmi::notification::NotificationID2,true&gt;::operator()\` | \_\_hash\_enum：执行函数调用运算。 | 已注释 | — |
| [0x42bd8c](0x42bd8c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x42bdc0](0x42bdc0.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x42beac](0x42beac.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x42bed0](0x42bed0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x42bee4](0x42bee4.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x42bef8](0x42bef8.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x42bf18](0x42bf18.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42bf2c](0x42bf2c.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x42bf50](0x42bf50.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x42bf8c](0x42bf8c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42bfa8](0x42bfa8.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x42bfc8](0x42bfc8.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42bfdc](0x42bfdc.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x42c000](0x42c000.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x42c03c](0x42c03c.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x42c058](0x42c058.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42c07c](0x42c07c.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\_base\` | 构造 \_Hashtable\_base 对象。 | 已注释 | — |
| [0x42c0cc](0x42c0cc.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x42c0fc](0x42c0fc.c) | \`std::\_\_detail::\_\_distance\_fw&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x42c124](0x42c124.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x42c1bc](0x42c1bc.c) | \`std::\_\_detail::\_Insert\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_conjure\_hashtable\` | 原样返回传入的 this。 | 已注释 | — |
| [0x42c1d0](0x42c1d0.c) | \`std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_AllocNode\` | 构造 \_AllocNode 对象。 | 已注释 | — |
| [0x42c1f4](0x42c1f4.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const&amp;,std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_extract、\_\_detail::\_Select1st::operator 的调用。 | 未确认 | — |
| [0x42c2d4](0x42c2d4.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x42c2f0](0x42c2f0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x42c30c](0x42c30c.c) | \`std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42c330](0x42c330.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;&gt;::destroy&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x42c358](0x42c358.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x42c388](0x42c388.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x42c3a4](0x42c3a4.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42c3c8](0x42c3c8.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x42c3e8](0x42c3e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x42c418](0x42c418.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;mmi::notification::NotificationID2&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42c42c](0x42c42c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x42c448](0x42c448.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x42c4a0](0x42c4a0.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x42c4d0](0x42c4d0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x42c4e4](0x42c4e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42c4f8](0x42c4f8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_Hash\_code\_base\` | 构造 \_Hash\_code\_base 对象。 | 已注释 | — |
| [0x42c544](0x42c544.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::equal\_to&lt;mmi::notification::NotificationID2&gt;const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x42c568](0x42c568.c) | \`std::forward&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42c57c](0x42c57c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x42c5ac](0x42c5ac.c) | \`std::distance&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x42c5e8](0x42c5e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x42c610](0x42c610.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x42c624](0x42c624.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x42c640](0x42c640.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x42c664](0x42c664.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x42c68c](0x42c68c.c) | \`std::make\_pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false,false&gt;,bool&gt;\` | 由两个实参构造 pair 对象。 | 已注释 | 调用约定未知 |
| [0x42c6d8](0x42c6d8.c) | \`std::forward&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42c6ec](0x42c6ec.c) | \`std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::operator()\` | \_AllocNode：执行函数调用运算。 | 已注释 | — |
| [0x42c728](0x42c728.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x42c854](0x42c854.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x42c870](0x42c870.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42c884](0x42c884.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::destroy&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x42c8a8](0x42c8a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x42c8cc](0x42c8cc.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x42c8e8](0x42c8e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42c8fc](0x42c8fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42c910](0x42c910.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x42c934](0x42c934.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42c948](0x42c948.c) | \`std::\_\_detail::\_Equal\_helper&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x42c994](0x42c994.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x42c9b0](0x42c9b0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x42c9cc](0x42c9cc.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x42ca50](0x42ca50.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42ca64](0x42ca64.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_Hashtable\_ebo\_helper&lt;std::\_\_detail::\_Select1st\_const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x42ca88](0x42ca88.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;mmi::notification::NotificationID2&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::hash&lt;mmi::notification::NotificationID2&gt;const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x42caac](0x42caac.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_Hashtable\_ebo\_helper&lt;std::\_\_detail::\_Mod\_range\_hashing\_const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x42cad0](0x42cad0.c) | \`std::forward&lt;std::equal\_to&lt;mmi::notification::NotificationID2&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42cae4](0x42cae4.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x42cb0c](0x42cb0c.c) | \`std::\_\_iterator\_category&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x42cb20](0x42cb20.c) | \`std::\_\_distance&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const\*&gt;\` | 返回表达式 (param\_2 - param\_1 &gt;&gt; 4) \* -0x3333333333333333 的值。 | 已注释 | — |
| [0x42cb54](0x42cb54.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x42cba4](0x42cba4.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42cbb8](0x42cbb8.c) | \`std::get&lt;0ul,mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x42cbd4](0x42cbd4.c) | \`std::forward&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false,false&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42cbe8](0x42cbe8.c) | \`std::pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false,false&gt;,bool&gt;::pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false,false&gt;,bool,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x42cc34](0x42cc34.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x42cc54](0x42cc54.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x42cc74](0x42cc74.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x42cd54](0x42cd54.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x42cdc0](0x42cdc0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x42cddc](0x42cddc.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x42ce00](0x42ce00.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42ce1c](0x42ce1c.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x42cf24](0x42cf24.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x42cf38](0x42cf38.c) | \`std::equal\_to&lt;mmi::notification::NotificationID2&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x42cf6c](0x42cf6c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x42cf80](0x42cf80.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x42cf9c](0x42cf9c.c) | \`std::forward&lt;std::\_\_detail::\_Select1st\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42cfb0](0x42cfb0.c) | \`std::forward&lt;std::hash&lt;mmi::notification::NotificationID2&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42cfc4](0x42cfc4.c) | \`std::forward&lt;std::\_\_detail::\_Mod\_range\_hashing\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42cfd8](0x42cfd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42cff0](0x42cff0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42d004](0x42d004.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;\` | 返回表达式 (NotificationID2 \*)param\_1 的值。 | 已注释 | — |
| [0x42d018](0x42d018.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x42d040](0x42d040.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;&gt;::construct&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x42d078](0x42d078.c) | \`std::\_Hashtable&lt;mmi::notification::NotificationID2,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::notification::NotificationID2&gt;,std::hash&lt;mmi::notification::NotificationID2&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x42d1dc](0x42d1dc.c) | \`std::forward&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x42d1f0](0x42d1f0.c) | \`std::get&lt;0ul,mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x42d20c](0x42d20c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x42d22c](0x42d22c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x42d290](0x42d290.c) | \`std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x42d2d8](0x42d2d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::construct&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x42d34c](0x42d34c.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;\` | 返回表达式 (NotificationID2 \*)param\_1 的值。 | 已注释 | — |
| [0x42d360](0x42d360.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x42d37c](0x42d37c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x42d39c](0x42d39c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::notification::NotificationID2\_const,mmi::notification::NotificationInfoConfig&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x42d3b0](0x42d3b0.c) | \`FUN\_0042d3b0\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x42d3d4](0x42d3d4.c) | \`FUN\_0042d3d4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x42d404](0x42d404.c) | \`FUN\_0042d404\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x42d434](0x42d434.c) | \`FUN\_0042d434\` | 功能未能确认。 | 未确认 | — |
| [0x42d470](0x42d470.c) | \`FUN\_0042d470\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x42d4a0](0x42d4a0.c) | \`FUN\_0042d4a0\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_weak\_release。 | 未确认 | — |
| [0x42d4ec](0x42d4ec.c) | \`FUN\_0042d4ec\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x42d53c](0x42d53c.c) | \`FUN\_0042d53c\` | 功能未能确认；可见对 shared\_ptr、mmi::utils::BaseService::notifyClients 的调用。 | 未确认 | — |
| [0x42d628](0x42d628.c) | \`FUN\_0042d628\` | 功能未能确认；可见对 data、memcpy 的调用。 | 未确认 | — |
| [0x42d6d4](0x42d6d4.c) | \`FUN\_0042d6d4\` | 功能未能确认；可见对 data、memcpy 的调用。 | 未确认 | — |
| [0x42d780](0x42d780.c) | \`FUN\_0042d780\` | 功能未能确认；记录 BtManagerService 日志“Incoming call, notify MCU”。 | 未确认 | — |
| [0x42d964](0x42d964.c) | \`FUN\_0042d964\` | 功能未能确认；可见对 data、memcpy 的调用。 | 未确认 | — |
| [0x42da4c](0x42da4c.c) | \`FUN\_0042da4c\` | 功能未能确认；可见对 data、shared\_ptr 的调用。 | 未确认 | — |
| [0x42dafc](0x42dafc.c) | \`FUN\_0042dafc\` | 功能未能确认；可见对 data、shared\_ptr 的调用。 | 未确认 | — |
| [0x42dbdc](0x42dbdc.c) | \`FUN\_0042dbdc\` | 功能未能确认；可见对 data、memcpy 的调用。 | 未确认 | — |
| [0x42dc88](0x42dc88.c) | \`FUN\_0042dc88\` | 功能未能确认；可见对 data、memcpy 的调用。 | 未确认 | — |
| [0x42dd34](0x42dd34.c) | \`FUN\_0042dd34\` | 功能未能确认；可见对 data、memcpy 的调用。 | 未确认 | — |
| [0x42de78](0x42de78.c) | \`FUN\_0042de78\` | 功能未能确认；可见对 data、memcpy 的调用。 | 未确认 | — |
| [0x42dfc8](0x42dfc8.c) | \`FUN\_0042dfc8\` | 功能未能确认；可见对 data、memcpy 的调用。 | 未确认 | — |
| [0x42e118](0x42e118.c) | \`FUN\_0042e118\` | 功能未能确认；可见对 data、memcpy 的调用。 | 未确认 | — |
| [0x42e25c](0x42e25c.c) | \`FUN\_0042e25c\` | 功能未能确认；记录 BtManagerService 日志“BtManagerService::BtManagerService”。 | 未确认 | — |
| [0x42e8e8](0x42e8e8.c) | \`FUN\_0042e8e8\` | 功能未能确认；可见对 shared\_ptr、string 的调用。 | 未确认 | — |
| [0x42e99c](0x42e99c.c) | \`FUN\_0042e99c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x42e9c4](0x42e9c4.c) | \`FUN\_0042e9c4\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x42ead4](0x42ead4.c) | \`FUN\_0042ead4\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::start”。 | 未确认 | — |
| [0x42eb38](0x42eb38.c) | \`FUN\_0042eb38\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::stop”。 | 未确认 | — |
| [0x42fcb4](0x42fcb4.c) | \`FUN\_0042fcb4\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::startScan”。 | 未确认 | — |
| [0x42fd44](0x42fd44.c) | \`FUN\_0042fd44\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::stopScan”。 | 未确认 | — |
| [0x42fdd4](0x42fdd4.c) | \`FUN\_0042fdd4\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::connectDevice”。 | 未确认 | — |
| [0x42fee4](0x42fee4.c) | \`FUN\_0042fee4\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::disconnectDevice”。 | 未确认 | — |
| [0x42ff74](0x42ff74.c) | \`FUN\_0042ff74\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::removePairedDevice”。 | 未确认 | — |
| [0x430084](0x430084.c) | \`FUN\_00430084\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::getPairedDevices”。 | 未确认 | — |
| [0x4301d8](0x4301d8.c) | \`FUN\_004301d8\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::getConnectedDevice”。 | 未确认 | — |
| [0x43028c](0x43028c.c) | \`FUN\_0043028c\` | 功能未能确认；可见对 resize、data 的调用。 | 未确认 | — |
| [0x430324](0x430324.c) | \`FUN\_00430324\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::removeAllPairedDevices”。 | 未确认 | — |
| [0x4303b4](0x4303b4.c) | \`FUN\_004303b4\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、resize 的调用。 | 未确认 | — |
| [0x43044c](0x43044c.c) | \`FUN\_0043044c\` | 功能未能确认；可见对 resize、data 的调用。 | 未确认 | — |
| [0x430590](0x430590.c) | \`FUN\_00430590\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、resize 的调用。 | 未确认 | — |
| [0x430628](0x430628.c) | \`FUN\_00430628\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::disableBt”。 | 未确认 | — |
| [0x4306b8](0x4306b8.c) | \`FUN\_004306b8\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::enableBt”。 | 未确认 | — |
| [0x4310a8](0x4310a8.c) | \`FUN\_004310a8\` | 功能未能确认；可见对 resize、data 的调用。 | 未确认 | — |
| [0x431114](0x431114.c) | \`FUN\_00431114\` | 功能未能确认；可见对 resize、data 的调用。 | 未确认 | — |
| [0x431180](0x431180.c) | \`FUN\_00431180\` | 功能未能确认；可见对 resize、data 的调用。 | 未确认 | — |
| [0x43125c](0x43125c.c) | \`FUN\_0043125c\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::answerCall”。 | 未确认 | — |
| [0x4312ec](0x4312ec.c) | \`FUN\_004312ec\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::rejectCall”。 | 未确认 | — |
| [0x43137c](0x43137c.c) | \`FUN\_0043137c\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::dialNumber”。 | 未确认 | — |
| [0x431488](0x431488.c) | \`FUN\_00431488\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::endCall”。 | 未确认 | — |
| [0x431518](0x431518.c) | \`FUN\_00431518\` | 直接返回常量 0。 | 已注释 | — |
| [0x431530](0x431530.c) | \`FUN\_00431530\` | 直接返回常量 0。 | 已注释 | — |
| [0x431548](0x431548.c) | \`FUN\_00431548\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::getCallState”。 | 未确认 | — |
| [0x4315d8](0x4315d8.c) | \`FUN\_004315d8\` | 直接返回常量 0。 | 已注释 | — |
| [0x4315f0](0x4315f0.c) | \`FUN\_004315f0\` | 直接返回常量 0。 | 已注释 | — |
| [0x431608](0x431608.c) | \`FUN\_00431608\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::getCallRecord”。 | 未确认 | — |
| [0x431794](0x431794.c) | \`FUN\_00431794\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::setPlayMode”。 | 未确认 | — |
| [0x43187c](0x43187c.c) | \`FUN\_0043187c\` | 功能未能确认；可见对 resize、data 的调用。 | 未确认 | — |
| [0x431914](0x431914.c) | \`FUN\_00431914\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::playMusic”。 | 未确认 | — |
| [0x431974](0x431974.c) | \`FUN\_00431974\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::pauseMusic”。 | 未确认 | — |
| [0x4319d4](0x4319d4.c) | \`FUN\_004319d4\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::stopMusic”。 | 未确认 | — |
| [0x431a34](0x431a34.c) | \`FUN\_00431a34\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::nextMusic”。 | 未确认 | — |
| [0x431a94](0x431a94.c) | \`FUN\_00431a94\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::previousMusic”。 | 未确认 | — |
| [0x431af4](0x431af4.c) | \`FUN\_00431af4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x431b0c](0x431b0c.c) | \`FUN\_00431b0c\` | 功能未能确认；可见对 resize、data 的调用。 | 未确认 | — |
| [0x431ba4](0x431ba4.c) | \`FUN\_00431ba4\` | 功能未能确认；记录 BtManagerService 日志“btManagerService::getCurrentMusicInfo”。 | 未确认 | — |
| [0x431c48](0x431c48.c) | \`FUN\_00431c48\` | 功能未能确认；可见对 resize、data 的调用。 | 未确认 | — |
| [0x431ce0](0x431ce0.c) | \`FUN\_00431ce0\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x431f98](0x431f98.c) | \`FUN\_00431f98\` | 功能未能确认；可见对 std::\_\_cxx11::string::empty、std::\_\_cxx11::string::length 的调用。 | 未确认 | — |
| [0x432060](0x432060.c) | \`FUN\_00432060\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x4321e0](0x4321e0.c) | \`FUN\_004321e0\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x432324](0x432324.c) | \`FUN\_00432324\` | 功能未能确认；可见对 std::ofstream::ofstream、std::ofstream::is\_open 的调用。 | 未确认 | — |
| [0x432404](0x432404.c) | \`FUN\_00432404\` | 功能未能确认；记录 BtManagerService 日志“No music information.”。 | 未确认 | — |
| [0x432688](0x432688.c) | \`FUN\_00432688\` | 功能未能确认；记录 BtManagerService 日志“No music information.”。 | 未确认 | — |
| [0x43290c](0x43290c.c) | \`FUN\_0043290c\` | 功能未能确认；可见对 mmi::GetSystemUtcTimeMs 的调用。 | 未确认 | — |
| [0x4329c8](0x4329c8.c) | \`FUN\_004329c8\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x432ae8](0x432ae8.c) | \`FUN\_00432ae8\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x432b78](0x432b78.c) | \`FUN\_00432b78\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x432c08](0x432c08.c) | \`FUN\_00432c08\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x432c98](0x432c98.c) | \`FUN\_00432c98\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x432d28](0x432d28.c) | \`FUN\_00432d28\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x432db8](0x432db8.c) | \`FUN\_00432db8\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x432e48](0x432e48.c) | \`FUN\_00432e48\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x432ed8](0x432ed8.c) | \`FUN\_00432ed8\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x432f68](0x432f68.c) | \`FUN\_00432f68\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x432ff8](0x432ff8.c) | \`FUN\_00432ff8\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x433088](0x433088.c) | \`FUN\_00433088\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x433118](0x433118.c) | \`FUN\_00433118\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x4331a8](0x4331a8.c) | \`FUN\_004331a8\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x433238](0x433238.c) | \`FUN\_00433238\` | 直接返回常量 1。 | 已注释 | — |
| [0x43324c](0x43324c.c) | \`FUN\_0043324c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x433260](0x433260.c) | \`FUN\_00433260\` | 功能未能确认；函数体调用了 FUN\_0043324c、FUN\_00434420。 | 未确认 | — |
| [0x43329c](0x43329c.c) | \`FUN\_0043329c\` | 功能未能确认；函数体调用了 FUN\_00434474、FUN\_0042d53c。 | 未确认 | — |
| [0x4332e4](0x4332e4.c) | \`FUN\_004332e4\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x43339c](0x43339c.c) | \`FUN\_0043339c\` | 直接返回常量 1。 | 已注释 | — |
| [0x4333b0](0x4333b0.c) | \`FUN\_004333b0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4333c4](0x4333c4.c) | \`FUN\_004333c4\` | 功能未能确认；函数体调用了 FUN\_004333b0、FUN\_00434530。 | 未确认 | — |
| [0x433400](0x433400.c) | \`FUN\_00433400\` | 功能未能确认；函数体调用了 FUN\_00434584、FUN\_0044a770。 | 未确认 | — |
| [0x433444](0x433444.c) | \`FUN\_00433444\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x4334fc](0x4334fc.c) | \`FUN\_004334fc\` | 直接返回常量 1。 | 已注释 | — |
| [0x433510](0x433510.c) | \`FUN\_00433510\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x433524](0x433524.c) | \`FUN\_00433524\` | 功能未能确认；函数体调用了 FUN\_00433510、FUN\_00434640。 | 未确认 | — |
| [0x433560](0x433560.c) | \`FUN\_00433560\` | 功能未能确认；函数体调用了 FUN\_00434694、FUN\_0044a784。 | 未确认 | — |
| [0x4335a4](0x4335a4.c) | \`FUN\_004335a4\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x43365c](0x43365c.c) | \`FUN\_0043365c\` | 直接返回常量 1。 | 已注释 | — |
| [0x433670](0x433670.c) | \`FUN\_00433670\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x433684](0x433684.c) | \`FUN\_00433684\` | 功能未能确认；函数体调用了 FUN\_00433670、FUN\_00434750。 | 未确认 | — |
| [0x4336c0](0x4336c0.c) | \`FUN\_004336c0\` | 功能未能确认；函数体调用了 FUN\_004347a4、FUN\_0044a798。 | 未确认 | — |
| [0x433704](0x433704.c) | \`FUN\_00433704\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x4337bc](0x4337bc.c) | \`FUN\_004337bc\` | 直接返回常量 1。 | 已注释 | — |
| [0x4337d0](0x4337d0.c) | \`FUN\_004337d0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4337e4](0x4337e4.c) | \`FUN\_004337e4\` | 功能未能确认；函数体调用了 FUN\_004337d0、FUN\_00434860。 | 未确认 | — |
| [0x433820](0x433820.c) | \`FUN\_00433820\` | 功能未能确认；函数体调用了 FUN\_004348b4、FUN\_0044a7ac。 | 未确认 | — |
| [0x433864](0x433864.c) | \`FUN\_00433864\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x43391c](0x43391c.c) | \`FUN\_0043391c\` | 直接返回常量 1。 | 已注释 | — |
| [0x433930](0x433930.c) | \`FUN\_00433930\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x433944](0x433944.c) | \`FUN\_00433944\` | 功能未能确认；函数体调用了 FUN\_00433930、FUN\_00434970。 | 未确认 | — |
| [0x433980](0x433980.c) | \`FUN\_00433980\` | 功能未能确认；函数体调用了 FUN\_004349c4、FUN\_0044a7c0。 | 未确认 | — |
| [0x4339c4](0x4339c4.c) | \`FUN\_004339c4\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x433a7c](0x433a7c.c) | \`FUN\_00433a7c\` | 直接返回常量 1。 | 已注释 | — |
| [0x433a90](0x433a90.c) | \`FUN\_00433a90\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x433aa4](0x433aa4.c) | \`FUN\_00433aa4\` | 功能未能确认；函数体调用了 FUN\_00433a90、FUN\_00434a80。 | 未确认 | — |
| [0x433ae0](0x433ae0.c) | \`FUN\_00433ae0\` | 功能未能确认；函数体调用了 FUN\_00434ad4、FUN\_0042dafc。 | 未确认 | — |
| [0x433b28](0x433b28.c) | \`FUN\_00433b28\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x433be0](0x433be0.c) | \`FUN\_00433be0\` | 直接返回常量 1。 | 已注释 | — |
| [0x433bf4](0x433bf4.c) | \`FUN\_00433bf4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x433c08](0x433c08.c) | \`FUN\_00433c08\` | 功能未能确认；函数体调用了 FUN\_00433bf4、FUN\_00434b90。 | 未确认 | — |
| [0x433c44](0x433c44.c) | \`FUN\_00433c44\` | 功能未能确认；函数体调用了 FUN\_00434be4、FUN\_0044a7d4。 | 未确认 | — |
| [0x433c88](0x433c88.c) | \`FUN\_00433c88\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x433d40](0x433d40.c) | \`FUN\_00433d40\` | 直接返回常量 1。 | 已注释 | — |
| [0x433d54](0x433d54.c) | \`FUN\_00433d54\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x433d68](0x433d68.c) | \`FUN\_00433d68\` | 功能未能确认；函数体调用了 FUN\_00433d54、FUN\_00434ca0。 | 未确认 | — |
| [0x433da4](0x433da4.c) | \`FUN\_00433da4\` | 功能未能确认；函数体调用了 FUN\_00434cf4、FUN\_0044a7d4。 | 未确认 | — |
| [0x433de8](0x433de8.c) | \`FUN\_00433de8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x433ea0](0x433ea0.c) | \`FUN\_00433ea0\` | 直接返回常量 1。 | 已注释 | — |
| [0x433eb4](0x433eb4.c) | \`FUN\_00433eb4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x433ec8](0x433ec8.c) | \`FUN\_00433ec8\` | 功能未能确认；函数体调用了 FUN\_00433eb4、FUN\_00434db0。 | 未确认 | — |
| [0x433f04](0x433f04.c) | \`FUN\_00433f04\` | 功能未能确认；函数体调用了 FUN\_00434e04、FUN\_0044a7e8。 | 未确认 | — |
| [0x433f48](0x433f48.c) | \`FUN\_00433f48\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x434000](0x434000.c) | \`FUN\_00434000\` | 直接返回常量 1。 | 已注释 | — |
| [0x434014](0x434014.c) | \`FUN\_00434014\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x434028](0x434028.c) | \`FUN\_00434028\` | 功能未能确认；函数体调用了 FUN\_00434014、FUN\_00434ec0。 | 未确认 | — |
| [0x434064](0x434064.c) | \`FUN\_00434064\` | 功能未能确认；函数体调用了 FUN\_00434f14、FUN\_0044a7fc。 | 未确认 | — |
| [0x4340a8](0x4340a8.c) | \`FUN\_004340a8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x434160](0x434160.c) | \`FUN\_00434160\` | 直接返回常量 1。 | 已注释 | — |
| [0x434174](0x434174.c) | \`FUN\_00434174\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x434188](0x434188.c) | \`FUN\_00434188\` | 功能未能确认；函数体调用了 FUN\_00434174、FUN\_00434fd0。 | 未确认 | — |
| [0x4341c4](0x4341c4.c) | \`FUN\_004341c4\` | 功能未能确认；函数体调用了 FUN\_00435024、FUN\_0044a784。 | 未确认 | — |
| [0x434208](0x434208.c) | \`FUN\_00434208\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x4342c0](0x4342c0.c) | \`FUN\_004342c0\` | 直接返回常量 1。 | 已注释 | — |
| [0x4342d4](0x4342d4.c) | \`FUN\_004342d4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4342e8](0x4342e8.c) | \`FUN\_004342e8\` | 功能未能确认；函数体调用了 FUN\_004342d4、FUN\_004350e0。 | 未确认 | — |
| [0x434324](0x434324.c) | \`FUN\_00434324\` | 功能未能确认；函数体调用了 FUN\_00435134、FUN\_0044a770。 | 未确认 | — |
| [0x434368](0x434368.c) | \`FUN\_00434368\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x434420](0x434420.c) | \`FUN\_00434420\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434474](0x434474.c) | \`FUN\_00434474\` | 功能未能确认；函数体调用了 FUN\_004351f0、FUN\_0043520c。 | 未确认 | — |
| [0x43449c](0x43449c.c) | \`FUN\_0043449c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4344b8](0x4344b8.c) | \`FUN\_004344b8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43450c](0x43450c.c) | \`FUN\_0043450c\` | 将调用转交给 FUN\_00435220。 | 已注释 | — |
| [0x434530](0x434530.c) | \`FUN\_00434530\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434584](0x434584.c) | \`FUN\_00434584\` | 功能未能确认；函数体调用了 FUN\_0043523c、FUN\_00435258。 | 未确认 | — |
| [0x4345ac](0x4345ac.c) | \`FUN\_004345ac\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4345c8](0x4345c8.c) | \`FUN\_004345c8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43461c](0x43461c.c) | \`FUN\_0043461c\` | 将调用转交给 FUN\_0043526c。 | 已注释 | — |
| [0x434640](0x434640.c) | \`FUN\_00434640\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434694](0x434694.c) | \`FUN\_00434694\` | 功能未能确认；函数体调用了 FUN\_00435288、FUN\_004352a4。 | 未确认 | — |
| [0x4346bc](0x4346bc.c) | \`FUN\_004346bc\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4346d8](0x4346d8.c) | \`FUN\_004346d8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43472c](0x43472c.c) | \`FUN\_0043472c\` | 将调用转交给 FUN\_004352b8。 | 已注释 | — |
| [0x434750](0x434750.c) | \`FUN\_00434750\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4347a4](0x4347a4.c) | \`FUN\_004347a4\` | 功能未能确认；函数体调用了 FUN\_004352d4、FUN\_004352f0。 | 未确认 | — |
| [0x4347cc](0x4347cc.c) | \`FUN\_004347cc\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4347e8](0x4347e8.c) | \`FUN\_004347e8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43483c](0x43483c.c) | \`FUN\_0043483c\` | 将调用转交给 FUN\_00435304。 | 已注释 | — |
| [0x434860](0x434860.c) | \`FUN\_00434860\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4348b4](0x4348b4.c) | \`FUN\_004348b4\` | 功能未能确认；函数体调用了 FUN\_00435320、FUN\_0043533c。 | 未确认 | — |
| [0x4348dc](0x4348dc.c) | \`FUN\_004348dc\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4348f8](0x4348f8.c) | \`FUN\_004348f8\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x43494c](0x43494c.c) | \`FUN\_0043494c\` | 将调用转交给 FUN\_00435350。 | 已注释 | — |
| [0x434970](0x434970.c) | \`FUN\_00434970\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4349c4](0x4349c4.c) | \`FUN\_004349c4\` | 功能未能确认；函数体调用了 FUN\_0043536c、FUN\_00435388。 | 未确认 | — |
| [0x4349ec](0x4349ec.c) | \`FUN\_004349ec\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x434a08](0x434a08.c) | \`FUN\_00434a08\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434a5c](0x434a5c.c) | \`FUN\_00434a5c\` | 将调用转交给 FUN\_0043539c。 | 已注释 | — |
| [0x434a80](0x434a80.c) | \`FUN\_00434a80\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434ad4](0x434ad4.c) | \`FUN\_00434ad4\` | 功能未能确认；函数体调用了 FUN\_004353b8、FUN\_004353d4。 | 未确认 | — |
| [0x434afc](0x434afc.c) | \`FUN\_00434afc\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x434b18](0x434b18.c) | \`FUN\_00434b18\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434b6c](0x434b6c.c) | \`FUN\_00434b6c\` | 将调用转交给 FUN\_004353e8。 | 已注释 | — |
| [0x434b90](0x434b90.c) | \`FUN\_00434b90\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434be4](0x434be4.c) | \`FUN\_00434be4\` | 功能未能确认；函数体调用了 FUN\_00435404、FUN\_00435420。 | 未确认 | — |
| [0x434c0c](0x434c0c.c) | \`FUN\_00434c0c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x434c28](0x434c28.c) | \`FUN\_00434c28\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434c7c](0x434c7c.c) | \`FUN\_00434c7c\` | 将调用转交给 FUN\_00435434。 | 已注释 | — |
| [0x434ca0](0x434ca0.c) | \`FUN\_00434ca0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434cf4](0x434cf4.c) | \`FUN\_00434cf4\` | 功能未能确认；函数体调用了 FUN\_00435450、FUN\_0043546c。 | 未确认 | — |
| [0x434d1c](0x434d1c.c) | \`FUN\_00434d1c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x434d38](0x434d38.c) | \`FUN\_00434d38\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434d8c](0x434d8c.c) | \`FUN\_00434d8c\` | 将调用转交给 FUN\_00435480。 | 已注释 | — |
| [0x434db0](0x434db0.c) | \`FUN\_00434db0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434e04](0x434e04.c) | \`FUN\_00434e04\` | 功能未能确认；函数体调用了 FUN\_0043549c、FUN\_004354b8。 | 未确认 | — |
| [0x434e2c](0x434e2c.c) | \`FUN\_00434e2c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x434e48](0x434e48.c) | \`FUN\_00434e48\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434e9c](0x434e9c.c) | \`FUN\_00434e9c\` | 将调用转交给 FUN\_004354cc。 | 已注释 | — |
| [0x434ec0](0x434ec0.c) | \`FUN\_00434ec0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434f14](0x434f14.c) | \`FUN\_00434f14\` | 功能未能确认；函数体调用了 FUN\_004354e8、FUN\_00435504。 | 未确认 | — |
| [0x434f3c](0x434f3c.c) | \`FUN\_00434f3c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x434f58](0x434f58.c) | \`FUN\_00434f58\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x434fac](0x434fac.c) | \`FUN\_00434fac\` | 将调用转交给 FUN\_00435518。 | 已注释 | — |
| [0x434fd0](0x434fd0.c) | \`FUN\_00434fd0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x435024](0x435024.c) | \`FUN\_00435024\` | 功能未能确认；函数体调用了 FUN\_00435534、FUN\_00435550。 | 未确认 | — |
| [0x43504c](0x43504c.c) | \`FUN\_0043504c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435068](0x435068.c) | \`FUN\_00435068\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4350bc](0x4350bc.c) | \`FUN\_004350bc\` | 将调用转交给 FUN\_00435564。 | 已注释 | — |
| [0x4350e0](0x4350e0.c) | \`FUN\_004350e0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x435134](0x435134.c) | \`FUN\_00435134\` | 功能未能确认；函数体调用了 FUN\_00435580、FUN\_0043559c。 | 未确认 | — |
| [0x43515c](0x43515c.c) | \`FUN\_0043515c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435178](0x435178.c) | \`FUN\_00435178\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4351cc](0x4351cc.c) | \`FUN\_004351cc\` | 将调用转交给 FUN\_004355b0。 | 已注释 | — |
| [0x4351f0](0x4351f0.c) | \`FUN\_004351f0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x43520c](0x43520c.c) | \`FUN\_0043520c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435220](0x435220.c) | \`FUN\_00435220\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x43523c](0x43523c.c) | \`FUN\_0043523c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435258](0x435258.c) | \`FUN\_00435258\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43526c](0x43526c.c) | \`FUN\_0043526c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435288](0x435288.c) | \`FUN\_00435288\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4352a4](0x4352a4.c) | \`FUN\_004352a4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4352b8](0x4352b8.c) | \`FUN\_004352b8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4352d4](0x4352d4.c) | \`FUN\_004352d4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4352f0](0x4352f0.c) | \`FUN\_004352f0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435304](0x435304.c) | \`FUN\_00435304\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435320](0x435320.c) | \`FUN\_00435320\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x43533c](0x43533c.c) | \`FUN\_0043533c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435350](0x435350.c) | \`FUN\_00435350\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x43536c](0x43536c.c) | \`FUN\_0043536c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435388](0x435388.c) | \`FUN\_00435388\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43539c](0x43539c.c) | \`FUN\_0043539c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4353b8](0x4353b8.c) | \`FUN\_004353b8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4353d4](0x4353d4.c) | \`FUN\_004353d4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4353e8](0x4353e8.c) | \`FUN\_004353e8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435404](0x435404.c) | \`FUN\_00435404\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435420](0x435420.c) | \`FUN\_00435420\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435434](0x435434.c) | \`FUN\_00435434\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435450](0x435450.c) | \`FUN\_00435450\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x43546c](0x43546c.c) | \`FUN\_0043546c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435480](0x435480.c) | \`FUN\_00435480\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x43549c](0x43549c.c) | \`FUN\_0043549c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4354b8](0x4354b8.c) | \`FUN\_004354b8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4354cc](0x4354cc.c) | \`FUN\_004354cc\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4354e8](0x4354e8.c) | \`FUN\_004354e8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435504](0x435504.c) | \`FUN\_00435504\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435518](0x435518.c) | \`FUN\_00435518\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435534](0x435534.c) | \`FUN\_00435534\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435550](0x435550.c) | \`FUN\_00435550\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435564](0x435564.c) | \`FUN\_00435564\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x435580](0x435580.c) | \`FUN\_00435580\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x43559c](0x43559c.c) | \`FUN\_0043559c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4355b0](0x4355b0.c) | \`FUN\_004355b0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x4355cc](0x4355cc.c) | \`FUN\_004355cc\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x446bb0](0x446bb0.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_004355cc。 | 已注释 | — |
| [0x446bcc](0x446bcc.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x446c40](0x446c40.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x446c80](0x446c80.c) | \`std::\_\_cxx11::stoi\` | 功能未能确认；可见对 string::c\_str 的调用。 | 未确认 | — |
| [0x446cc4](0x446cc4.c) | \`std::\_\_cxx11::to\_string\` | 功能未能确认。 | 未确认 | — |
| [0x446d0c](0x446d0c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x446d24](0x446d24.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x446d4c](0x446d4c.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x446d60](0x446d60.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x446d74](0x446d74.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x446d90](0x446d90.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x446dd0](0x446dd0.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x446df0](0x446df0.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x446e10](0x446e10.c) | \`std::operator\~\` | 功能未能确认。 | 未确认 | — |
| [0x446e28](0x446e28.c) | \`std::operator\|=\` | 功能未能确认。 | 未确认 | — |
| [0x446e60](0x446e60.c) | \`std::operator&amp;=\` | 功能未能确认。 | 未确认 | — |
| [0x446e98](0x446e98.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x446eb8](0x446eb8.c) | \`std::ios\_base::setf\` | 功能未能确认。 | 未确认 | — |
| [0x446ef0](0x446ef0.c) | \`std::ios\_base::setf\` | 功能未能确认。 | 未确认 | — |
| [0x446f50](0x446f50.c) | \`std::uppercase\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x446f74](0x446f74.c) | \`std::hex\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x446f9c](0x446f9c.c) | \`mmi::utils::BaseService::onListenerUpdate\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x446fb8](0x446fb8.c) | \`mmi::utils::BaseService::onChannelWriteError\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x446fd0](0x446fd0.c) | \`mmi::utils::BaseService::onKeyEvent\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x446fec](0x446fec.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x447004](0x447004.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x447020](0x447020.c) | \`mmi::notification::NotificationInfo::NotificationInfo\` | 构造 NotificationInfo 对象。 | 已注释 | — |
| [0x447160](0x447160.c) | \`std::setw\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x447174](0x447174.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x447198](0x447198.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4471bc](0x4471bc.c) | \`std::shared\_ptr&lt;mmi::system::ISystemManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4471dc](0x4471dc.c) | \`std::\_\_shared\_ptr&lt;mmi::notification::INotificationManager2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x447200](0x447200.c) | \`std::shared\_ptr&lt;mmi::notification::INotificationManager2&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x447220](0x447220.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x447244](0x447244.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x447264](0x447264.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4472ac](0x4472ac.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x4472d4](0x4472d4.c) | \`FUN\_004472d4\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x4472f4](0x4472f4.c) | \`FUN\_004472f4\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x447314](0x447314.c) | \`FUN\_00447314\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x447334](0x447334.c) | \`FUN\_00447334\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x447354](0x447354.c) | \`FUN\_00447354\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x447374](0x447374.c) | \`FUN\_00447374\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x447394](0x447394.c) | \`FUN\_00447394\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x4473b4](0x4473b4.c) | \`FUN\_004473b4\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x4473d4](0x4473d4.c) | \`FUN\_004473d4\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x4473f4](0x4473f4.c) | \`FUN\_004473f4\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x447414](0x447414.c) | \`FUN\_00447414\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x44745c](0x44745c.c) | \`FUN\_0044745c\` | 将调用转交给 FUN\_00447414。 | 已注释 | — |
| [0x447484](0x447484.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 直接返回常量 1。 | 已注释 | — |
| [0x44748c](0x44748c.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x447494](0x447494.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4474b8](0x4474b8.c) | \`std::shared\_ptr&lt;mmi::utils::ICfStorage&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4474d8](0x4474d8.c) | \`FUN\_004474d8\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x4474fc](0x4474fc.c) | \`FUN\_004474fc\` | 将调用转交给 FUN\_004474d8。 | 已注释 | — |
| [0x44751c](0x44751c.c) | \`FUN\_0044751c\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x447564](0x447564.c) | \`FUN\_00447564\` | 将调用转交给 FUN\_0044751c。 | 已注释 | — |
| [0x44758c](0x44758c.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x4475a8](0x4475a8.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,int,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\_Save\_errno\` | 构造 \_Save\_errno 对象。 | 已注释 | — |
| [0x4475d8](0x4475d8.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,int,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\~\_Save\_errno\` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x447614](0x447614.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,int,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Range\_chk::\_S\_chk(long,std::integral\_constant&lt;bool,true&gt;)\` | 功能未能确认。 | 未确认 | — |
| [0x447654](0x447654.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,int,char,int&gt;\` | 功能未能确认；可见对 \_Save\_errno::\_Save\_errno、std::\_\_throw\_invalid\_argument 的调用。 | 未确认 | — |
| [0x447758](0x447758.c) | \`\_\_gnu\_cxx::\_\_to\_xstring&lt;std::\_\_cxx11::string,char&gt;\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x447894](0x447894.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x4478b4](0x4478b4.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x4478c8](0x4478c8.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::insert、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x447910](0x447910.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x447934](0x447934.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x447984](0x447984.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x4479a4](0x4479a4.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x4479c4](0x4479c4.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x447a34](0x447a34.c) | \`FUN\_00447a34\` | 功能未能确认；可见对 \_\_weak\_count 的调用。 | 未确认 | — |
| [0x447a58](0x447a58.c) | \`FUN\_00447a58\` | 将调用转交给 FUN\_00448ee8。 | 已注释 | — |
| [0x447a78](0x447a78.c) | \`FUN\_00447a78\` | 将调用转交给 FUN\_00447a34。 | 已注释 | — |
| [0x447a98](0x447a98.c) | \`FUN\_00447a98\` | 将调用转交给 FUN\_00447a58。 | 已注释 | — |
| [0x447ab8](0x447ab8.c) | \`FUN\_00447ab8\` | 将调用转交给 FUN\_00447a78。 | 已注释 | — |
| [0x447ad8](0x447ad8.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x447b38](0x447b38.c) | \`FUN\_00447b38\` | 将调用转交给 FUN\_00448f48。 | 已注释 | — |
| [0x447b58](0x447b58.c) | \`FUN\_00447b58\` | 将调用转交给 FUN\_00447b38。 | 已注释 | — |
| [0x447b78](0x447b78.c) | \`FUN\_00447b78\` | 功能未能确认；函数体调用了 FUN\_00447b58。 | 未确认 | — |
| [0x447ba0](0x447ba0.c) | \`FUN\_00447ba0\` | 功能未能确认；函数体调用了 FUN\_00448f70、FUN\_00448f8c。 | 未确认 | — |
| [0x447bfc](0x447bfc.c) | \`FUN\_00447bfc\` | 将调用转交给 FUN\_00448fe8。 | 已注释 | — |
| [0x447c1c](0x447c1c.c) | \`FUN\_00447c1c\` | 将调用转交给 FUN\_00449014。 | 已注释 | — |
| [0x447c3c](0x447c3c.c) | \`FUN\_00447c3c\` | 功能未能确认；函数体调用了 FUN\_00449040、FUN\_00449054。 | 未确认 | — |
| [0x447c78](0x447c78.c) | \`FUN\_00447c78\` | 功能未能确认；函数体调用了 FUN\_00449098、FUN\_004490ac。 | 未确认 | — |
| [0x447cb4](0x447cb4.c) | \`FUN\_00447cb4\` | 将 &amp;DAT\_00487718 写入 \*param\_1。 | 已注释 | — |
| [0x447cd8](0x447cd8.c) | \`FUN\_00447cd8\` | 功能未能确认；函数体调用了 FUN\_00447cb4。 | 未确认 | — |
| [0x447d08](0x447d08.c) | \`FUN\_00447d08\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x447d4c](0x447d4c.c) | \`FUN\_00447d4c\` | 功能未能确认；函数体调用了 FUN\_00449118、FUN\_00449134。 | 未确认 | — |
| [0x447da8](0x447da8.c) | \`FUN\_00447da8\` | 功能未能确认；函数体调用了 FUN\_004491f0、FUN\_00449190。 | 未确认 | — |
| [0x447df8](0x447df8.c) | \`FUN\_00447df8\` | 将调用转交给 FUN\_0044924c。 | 已注释 | — |
| [0x447e14](0x447e14.c) | \`FUN\_00447e14\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x447e90](0x447e90.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x447ed8](0x447ed8.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x447f3c](0x447f3c.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x447f58](0x447f58.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x447f80](0x447f80.c) | \`FUN\_00447f80\` | 返回表达式 (param\_1\[1\] - \*param\_1 &gt;&gt; 3) \* -0x7063e7063e7063e7 的值。 | 已注释 | — |
| [0x447fc0](0x447fc0.c) | \`FUN\_00447fc0\` | 将调用转交给 FUN\_004493a8。 | 已注释 | — |
| [0x447fe8](0x447fe8.c) | \`FUN\_00447fe8\` | 功能未能确认；函数体调用了 FUN\_004493c0。 | 未确认 | — |
| [0x44800c](0x44800c.c) | \`FUN\_0044800c\` | 功能未能确认；函数体调用了 FUN\_004493c0。 | 未确认 | — |
| [0x448034](0x448034.c) | \`FUN\_00448034\` | 功能未能确认；函数体调用了 FUN\_004493e8。 | 未确认 | — |
| [0x448078](0x448078.c) | \`FUN\_00448078\` | 功能未能确认。 | 未确认 | — |
| [0x4480a0](0x4480a0.c) | \`FUN\_004480a0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4480b8](0x4480b8.c) | \`FUN\_004480b8\` | 将调用转交给 FUN\_004493fc。 | 已注释 | — |
| [0x4480e0](0x4480e0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x4481c4](0x4481c4.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x448488](0x448488.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x4484b0](0x4484b0.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x4484dc](0x4484dc.c) | \`std::\_\_cxx11::string::pop\_back\` | string：移除末尾元素。 | 已注释 | — |
| [0x448510](0x448510.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x44852c](0x44852c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x448550](0x448550.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x448578](0x448578.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x448594](0x448594.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x4485b8](0x4485b8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::resize\` | vector：调整元素数量。 | 已注释 | — |
| [0x44865c](0x44865c.c) | \`FUN\_0044865c\` | 将调用转交给 FUN\_0044982c。 | 已注释 | — |
| [0x448678](0x448678.c) | \`FUN\_00448678\` | 将调用转交给 FUN\_00449840。 | 已注释 | — |
| [0x44869c](0x44869c.c) | \`FUN\_0044869c\` | 将调用转交给 FUN\_0044865c。 | 已注释 | — |
| [0x4486b8](0x4486b8.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x448700](0x448700.c) | \`FUN\_00448700\` | 功能未能确认；函数体调用了 FUN\_0044869c、FUN\_004498c8。 | 未确认 | — |
| [0x448748](0x448748.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x448764](0x448764.c) | \`FUN\_00448764\` | 功能未能确认；函数体调用了 FUN\_004499b0、FUN\_004499c4。 | 未确认 | — |
| [0x4487b4](0x4487b4.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::steady\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x4487cc](0x4487cc.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::mersenne\_twister\_engine\` | 构造 mersenne\_twister\_engine 对象。 | 已注释 | — |
| [0x4487f4](0x4487f4.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x44880c](0x44880c.c) | \`std::uniform\_int\_distribution&lt;int&gt;::uniform\_int\_distribution\` | 构造 uniform\_int\_distribution 对象。 | 已注释 | — |
| [0x44883c](0x44883c.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x4489a4](0x4489a4.c) | \`std::uniform\_int\_distribution&lt;int&gt;::operator()\` | uniform\_int\_distribution：执行函数调用运算。 | 已注释 | — |
| [0x4489d0](0x4489d0.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x4489fc](0x4489fc.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认；可见对 push\_back 的调用。 | 未确认 | — |
| [0x448a24](0x448a24.c) | \`std::\_\_cxx11::string::substr\` | 功能未能确认；可见对 \_M\_check、string 的调用。 | 未确认 | — |
| [0x448a7c](0x448a7c.c) | \`std::setfill&lt;char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x448a90](0x448a90.c) | \`FUN\_00448a90\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x448b58](0x448b58.c) | \`FUN\_00448b58\` | 将调用转交给 FUN\_00449f6c。 | 已注释 | — |
| [0x448b74](0x448b74.c) | \`std::\_\_cxx11::string::string&lt;char\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x448be0](0x448be0.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x448bf4](0x448bf4.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x448c2c](0x448c2c.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x448c40](0x448c40.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x448c7c](0x448c7c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x448c9c](0x448c9c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x448cec](0x448cec.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x448d00](0x448d00.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x448d2c](0x448d2c.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x448d44](0x448d44.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x448d6c](0x448d6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x448d80](0x448d80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x448d94](0x448d94.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x448dbc](0x448dbc.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x448dd4](0x448dd4.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x448e0c](0x448e0c.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x448e48](0x448e48.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x448ee8](0x448ee8.c) | \`FUN\_00448ee8\` | 功能未能确认；可见对 \_\_weak\_count 的调用。 | 未确认 | — |
| [0x448f14](0x448f14.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x448f48](0x448f48.c) | \`FUN\_00448f48\` | 功能未能确认；函数体调用了 FUN\_0044a350、FUN\_0044a370。 | 未确认 | — |
| [0x448f70](0x448f70.c) | \`FUN\_00448f70\` | 将调用转交给 FUN\_0044a38c。 | 已注释 | — |
| [0x448f8c](0x448f8c.c) | \`FUN\_00448f8c\` | 将调用转交给 FUN\_0044a3a8。 | 已注释 | — |
| [0x448fa8](0x448fa8.c) | \`FUN\_00448fa8\` | 功能未能确认；通过 \*param\_2 + 8 处的函数指针间接调用。 | 未确认 | — |
| [0x448fe8](0x448fe8.c) | \`FUN\_00448fe8\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x449014](0x449014.c) | \`FUN\_00449014\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x449040](0x449040.c) | \`FUN\_00449040\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x449054](0x449054.c) | \`FUN\_00449054\` | 功能未能确认；可见对 swap、\_\_shared\_ptr 的调用。 | 未确认 | — |
| [0x449098](0x449098.c) | \`FUN\_00449098\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4490ac](0x4490ac.c) | \`FUN\_004490ac\` | 功能未能确认；可见对 swap、\_\_shared\_ptr 的调用。 | 未确认 | — |
| [0x4490f0](0x4490f0.c) | \`FUN\_004490f0\` | 将调用转交给 FUN\_0044a548。 | 已注释 | — |
| [0x449118](0x449118.c) | \`FUN\_00449118\` | 将调用转交给 FUN\_0044a584。 | 已注释 | — |
| [0x449134](0x449134.c) | \`FUN\_00449134\` | 将调用转交给 FUN\_0044a5a0。 | 已注释 | — |
| [0x449150](0x449150.c) | \`FUN\_00449150\` | 功能未能确认；通过 \*param\_2 + 8 处的函数指针间接调用。 | 未确认 | — |
| [0x449190](0x449190.c) | \`FUN\_00449190\` | 功能未能确认；函数体调用了 FUN\_00448f70、FUN\_0044a5d0。 | 未确认 | — |
| [0x4491f0](0x4491f0.c) | \`FUN\_004491f0\` | 功能未能确认；函数体调用了 FUN\_0044a624、FUN\_00449118。 | 未确认 | — |
| [0x449220](0x449220.c) | \`FUN\_00449220\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x449234](0x449234.c) | \`FUN\_00449234\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x44924c](0x44924c.c) | \`FUN\_0044924c\` | 将调用转交给 FUN\_0044a640。 | 已注释 | — |
| [0x449268](0x449268.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x449288](0x449288.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x4492a8](0x4492a8.c) | \`FUN\_004492a8\` | 功能未能确认；函数体调用了 FUN\_0044a688。 | 未确认 | — |
| [0x449308](0x449308.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x449330](0x449330.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x449374](0x449374.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x449390](0x449390.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4493a8](0x4493a8.c) | \`FUN\_004493a8\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x4493c0](0x4493c0.c) | \`FUN\_004493c0\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4493e8](0x4493e8.c) | \`FUN\_004493e8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4493fc](0x4493fc.c) | \`FUN\_004493fc\` | 功能未能确认；函数体调用了 FUN\_0044a810、FUN\_0044a83c。 | 未确认 | — |
| [0x449440](0x449440.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x449468](0x449468.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x449480](0x449480.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x4494a4](0x4494a4.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x4494d0](0x4494d0.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 功能未能确认；可见对 length、\_M\_data 的调用。 | 未确认 | — |
| [0x449590](0x449590.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x4495ac](0x4495ac.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x4495c8](0x4495c8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 功能未能确认；可见对 \_M\_check\_len、size 的调用。 | 未确认 | — |
| [0x4497dc](0x4497dc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x44982c](0x44982c.c) | \`FUN\_0044982c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x449840](0x449840.c) | \`FUN\_00449840\` | 返回表达式 param\_1 + param\_2 的值。 | 已注释 | — |
| [0x449860](0x449860.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x449874](0x449874.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x4498c8](0x4498c8.c) | \`FUN\_004498c8\` | 直接返回常量 6。 | 已注释 | — |
| [0x4498dc](0x4498dc.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44990c](0x44990c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x449928](0x449928.c) | \`FUN\_00449928\` | 将调用转交给 FUN\_0044abf0。 | 已注释 | — |
| [0x449948](0x449948.c) | \`FUN\_00449948\` | 功能未能确认；函数体调用了 FUN\_0044ac10、FUN\_00449928。 | 未确认 | — |
| [0x4499b0](0x4499b0.c) | \`FUN\_004499b0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4499c4](0x4499c4.c) | \`FUN\_004499c4\` | 将调用转交给 FUN\_0044ac4c。 | 已注释 | — |
| [0x4499f0](0x4499f0.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::seed\` | 功能未能确认；可见将 0x270 写入 this 偏移 0x1380 处的操作。 | 未确认 | — |
| [0x449abc](0x449abc.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::param\_type\` | 构造 param\_type 对象。 | 已注释 | — |
| [0x449af0](0x449af0.c) | \`std::uniform\_int\_distribution&lt;int&gt;::operator()\` | uniform\_int\_distribution：执行函数调用运算。 | 已注释 | — |
| [0x449c68](0x449c68.c) | \`std::\_\_cxx11::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x449d04](0x449d04.c) | \`std::\_\_cxx11::string::\_M\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x449d6c](0x449d6c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x449e38](0x449e38.c) | \`std::allocator&lt;mmi::notification::NotificationInfo&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x449e58](0x449e58.c) | \`std::allocator&lt;mmi::notification::NotificationInfo&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x449e78](0x449e78.c) | \`std::forward&lt;unsigned\_long&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x449e8c](0x449e8c.c) | \`std::forward&lt;mmi::notification::NotificationID2&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x449ea0](0x449ea0.c) | \`FUN\_00449ea0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x449eb4](0x449eb4.c) | \`std::forward&lt;bool&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x449ec8](0x449ec8.c) | \`FUN\_00449ec8\` | 功能未能确认；函数体调用了 FUN\_00449ea0、FUN\_0044af7c。 | 未确认 | — |
| [0x449f6c](0x449f6c.c) | \`FUN\_00449f6c\` | 将调用转交给 FUN\_0044b028。 | 已注释 | — |
| [0x449f88](0x449f88.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x449ff8](0x449ff8.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x44a068](0x44a068.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x44a0a4](0x44a0a4.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x44a0e0](0x44a0e0.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44a108](0x44a108.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x44a1e4](0x44a1e4.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x44a224](0x44a224.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x44a23c](0x44a23c.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44a250](0x44a250.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x44a278](0x44a278.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x44a2b0](0x44a2b0.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44a2e0](0x44a2e0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x44a2fc](0x44a2fc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x44a350](0x44a350.c) | \`FUN\_0044a350\` | 将调用转交给 FUN\_0044b40c。 | 已注释 | — |
| [0x44a370](0x44a370.c) | \`FUN\_0044a370\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x44a38c](0x44a38c.c) | \`FUN\_0044a38c\` | 将调用转交给 FUN\_0044b420。 | 已注释 | — |
| [0x44a3a8](0x44a3a8.c) | \`FUN\_0044a3a8\` | 将调用转交给 FUN\_0044b43c。 | 已注释 | — |
| [0x44a3c4](0x44a3c4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x44a3e0](0x44a3e0.c) | \`FUN\_0044a3e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a3f4](0x44a3f4.c) | \`FUN\_0044a3f4\` | 功能未能确认；可见对 \_\_shared\_count、\_M\_swap 的调用。 | 未确认 | — |
| [0x44a450](0x44a450.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x44a494](0x44a494.c) | \`FUN\_0044a494\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a4a8](0x44a4a8.c) | \`FUN\_0044a4a8\` | 功能未能确认；可见对 \_\_shared\_count、\_M\_swap 的调用。 | 未确认 | — |
| [0x44a504](0x44a504.c) | \`std::\_\_shared\_ptr&lt;mmi::notification::INotificationManager2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x44a548](0x44a548.c) | \`FUN\_0044a548\` | 功能未能确认；函数体调用了 FUN\_0044b568、FUN\_00449118。 | 未确认 | — |
| [0x44a584](0x44a584.c) | \`FUN\_0044a584\` | 将调用转交给 FUN\_0044b588。 | 已注释 | — |
| [0x44a5a0](0x44a5a0.c) | \`FUN\_0044a5a0\` | 将调用转交给 FUN\_0044b5a4。 | 已注释 | — |
| [0x44a5bc](0x44a5bc.c) | \`FUN\_0044a5bc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a5d0](0x44a5d0.c) | \`FUN\_0044a5d0\` | 功能未能确认；函数体调用了 FUN\_0044a5bc。 | 未确认 | — |
| [0x44a624](0x44a624.c) | \`FUN\_0044a624\` | 将调用转交给 FUN\_0044b5c0。 | 已注释 | — |
| [0x44a640](0x44a640.c) | \`FUN\_0044a640\` | 功能未能确认；函数体调用了 FUN\_0044b5e0。 | 未确认 | — |
| [0x44a660](0x44a660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44a674](0x44a674.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44a688](0x44a688.c) | \`FUN\_0044a688\` | 功能未能确认；函数体调用了 FUN\_0044b5fc。 | 未确认 | — |
| [0x44a6f0](0x44a6f0.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x44a70c](0x44a70c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x44a758](0x44a758.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x44a770](0x44a770.c) | \`FUN\_0044a770\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a784](0x44a784.c) | \`FUN\_0044a784\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a798](0x44a798.c) | \`FUN\_0044a798\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a7ac](0x44a7ac.c) | \`FUN\_0044a7ac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a7c0](0x44a7c0.c) | \`FUN\_0044a7c0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a7d4](0x44a7d4.c) | \`FUN\_0044a7d4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a7e8](0x44a7e8.c) | \`FUN\_0044a7e8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a7fc](0x44a7fc.c) | \`FUN\_0044a7fc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44a810](0x44a810.c) | \`FUN\_0044a810\` | 将调用转交给 FUN\_0044b750。 | 已注释 | — |
| [0x44a83c](0x44a83c.c) | \`FUN\_0044a83c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x44a8b0](0x44a8b0.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44a8d8](0x44a8d8.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x44a924](0x44a924.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x44a93c](0x44a93c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x44a954](0x44a954.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x44a968](0x44a968.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44a990](0x44a990.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x44aa5c](0x44aa5c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x44aa94](0x44aa94.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x44aae4](0x44aae4.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44ab10](0x44ab10.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x44ab4c](0x44ab4c.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x44ab60](0x44ab60.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x44ab94](0x44ab94.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x44abd8](0x44abd8.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x44abf0](0x44abf0.c) | \`FUN\_0044abf0\` | 将调用转交给 FUN\_0044b9f4。 | 已注释 | — |
| [0x44ac10](0x44ac10.c) | \`FUN\_0044ac10\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x44ac4c](0x44ac4c.c) | \`FUN\_0044ac4c\` | 将调用转交给 FUN\_0044ba38。 | 已注释 | — |
| [0x44ac74](0x44ac74.c) | \`std::\_\_detail::\_\_mod&lt;unsigned\_long,4294967296ul,1ul,0ul&gt;\` | 功能未能确认；可见对 \_\_calc 的调用。 | 未确认 | — |
| [0x44ac90](0x44ac90.c) | \`std::\_\_detail::\_\_mod&lt;unsigned\_long,624ul,1ul,0ul&gt;\` | 功能未能确认；可见对 \_\_calc 的调用。 | 未确认 | — |
| [0x44acac](0x44acac.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::b\` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x44acc4](0x44acc4.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::a\` | 返回表达式 \*(undefined4 \*)this 的值。 | 已注释 | — |
| [0x44acdc](0x44acdc.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::operator()\` | mersenne\_twister\_engine：执行函数调用运算。 | 已注释 | — |
| [0x44ad94](0x44ad94.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x44aeec](0x44aeec.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x44af54](0x44af54.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::notification::NotificationInfo&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44af68](0x44af68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::notification::NotificationInfo&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44af7c](0x44af7c.c) | \`FUN\_0044af7c\` | 功能未能确认；函数体调用了 FUN\_00449ea0、FUN\_0044bc94。 | 未确认 | — |
| [0x44b028](0x44b028.c) | \`FUN\_0044b028\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x44b040](0x44b040.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x44b2f4](0x44b2f4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x44b318](0x44b318.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x44b340](0x44b340.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x44b370](0x44b370.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44b388](0x44b388.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x44b3b0](0x44b3b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x44b3d8](0x44b3d8.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44b40c](0x44b40c.c) | \`FUN\_0044b40c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x44b420](0x44b420.c) | \`FUN\_0044b420\` | 将调用转交给 FUN\_0044bf34。 | 已注释 | — |
| [0x44b43c](0x44b43c.c) | \`FUN\_0044b43c\` | 将调用转交给 FUN\_0044bf50。 | 已注释 | — |
| [0x44b458](0x44b458.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x44b498](0x44b498.c) | \`std::move&lt;mmi::system::ISystemManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x44b4ac](0x44b4ac.c) | \`std::swap&lt;mmi::system::ISystemManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x44b500](0x44b500.c) | \`std::move&lt;mmi::notification::INotificationManager2\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x44b514](0x44b514.c) | \`std::swap&lt;mmi::notification::INotificationManager2\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x44b568](0x44b568.c) | \`FUN\_0044b568\` | 将调用转交给 FUN\_0044bf6c。 | 已注释 | — |
| [0x44b588](0x44b588.c) | \`FUN\_0044b588\` | 将调用转交给 FUN\_0044bf94。 | 已注释 | — |
| [0x44b5a4](0x44b5a4.c) | \`FUN\_0044b5a4\` | 将调用转交给 FUN\_0044bfb0。 | 已注释 | — |
| [0x44b5c0](0x44b5c0.c) | \`FUN\_0044b5c0\` | 功能未能确认；函数体调用了 FUN\_0044bfcc。 | 未确认 | — |
| [0x44b5e0](0x44b5e0.c) | \`FUN\_0044b5e0\` | 将调用转交给 FUN\_0044bfe8。 | 已注释 | — |
| [0x44b5fc](0x44b5fc.c) | \`FUN\_0044b5fc\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x44b6b4](0x44b6b4.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x44b750](0x44b750.c) | \`FUN\_0044b750\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x44b7d8](0x44b7d8.c) | \`FUN\_0044b7d8\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x44b7f0](0x44b7f0.c) | \`FUN\_0044b7f0\` | 将调用转交给 FUN\_0044c2c0。 | 已注释 | — |
| [0x44b820](0x44b820.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44b84c](0x44b84c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x44b86c](0x44b86c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x44b894](0x44b894.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x44b8b8](0x44b8b8.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x44b8e8](0x44b8e8.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44b910](0x44b910.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x44b940](0x44b940.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x44b998](0x44b998.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x44b9f4](0x44b9f4.c) | \`FUN\_0044b9f4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x44ba08](0x44ba08.c) | \`FUN\_0044ba08\` | 将调用转交给 FUN\_0044c458。 | 已注释 | — |
| [0x44ba38](0x44ba38.c) | \`FUN\_0044ba38\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x44ba50](0x44ba50.c) | \`std::\_\_detail::\_Mod&lt;unsigned\_long,4294967296ul,1ul,0ul,true,true&gt;::\_\_calc\` | 返回表达式 param\_1 &amp; 0xffffffff 的值。 | 已注释 | — |
| [0x44ba78](0x44ba78.c) | \`std::\_\_detail::\_Mod&lt;unsigned\_long,624ul,1ul,0ul,true,true&gt;::\_\_calc\` | 功能未能确认。 | 未确认 | — |
| [0x44bad4](0x44bad4.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::\_M\_gen\_rand\` | 功能未能确认；可见将 0 写入 this 偏移 0x1380 处的操作。 | 未确认 | — |
| [0x44bc94](0x44bc94.c) | \`FUN\_0044bc94\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x44bd98](0x44bd98.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x44be24](0x44be24.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x44be7c](0x44be7c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x44bea0](0x44bea0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44beb8](0x44beb8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x44bf08](0x44bf08.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x44bf34](0x44bf34.c) | \`FUN\_0044bf34\` | 将调用转交给 FUN\_0044c6a4。 | 已注释 | — |
| [0x44bf50](0x44bf50.c) | \`FUN\_0044bf50\` | 将调用转交给 FUN\_0044c6b8。 | 已注释 | — |
| [0x44bf6c](0x44bf6c.c) | \`FUN\_0044bf6c\` | 功能未能确认；函数体调用了 FUN\_0044c6d4、FUN\_0044c6f4。 | 未确认 | — |
| [0x44bf94](0x44bf94.c) | \`FUN\_0044bf94\` | 将调用转交给 FUN\_0044c710。 | 已注释 | — |
| [0x44bfb0](0x44bfb0.c) | \`FUN\_0044bfb0\` | 将调用转交给 FUN\_0044c724。 | 已注释 | — |
| [0x44bfcc](0x44bfcc.c) | \`FUN\_0044bfcc\` | 将调用转交给 FUN\_0044c740。 | 已注释 | — |
| [0x44bfe8](0x44bfe8.c) | \`FUN\_0044bfe8\` | 将调用转交给 FUN\_0044c75c。 | 已注释 | — |
| [0x44c004](0x44c004.c) | \`FUN\_0044c004\` | 功能未能确认；可见对 get、allocator 的调用。 | 未确认 | — |
| [0x44c144](0x44c144.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44c15c](0x44c15c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x44c280](0x44c280.c) | \`FUN\_0044c280\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x44c2c0](0x44c2c0.c) | \`FUN\_0044c2c0\` | 功能未能确认；函数体调用了 FUN\_0044cab0。 | 未确认 | — |
| [0x44c318](0x44c318.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x44c348](0x44c348.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x44c364](0x44c364.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x44c378](0x44c378.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x44c3c4](0x44c3c4.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x44c3e8](0x44c3e8.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x44c41c](0x44c41c.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44c434](0x44c434.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x44c458](0x44c458.c) | \`FUN\_0044c458\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x44c47c](0x44c47c.c) | \`FUN\_0044c47c\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x44c5fc](0x44c5fc.c) | \`FUN\_0044c5fc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x44c614](0x44c614.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x44c648](0x44c648.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x44c65c](0x44c65c.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x44c6a4](0x44c6a4.c) | \`FUN\_0044c6a4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44c6b8](0x44c6b8.c) | \`FUN\_0044c6b8\` | 将调用转交给 FUN\_0044ce74。 | 已注释 | — |
| [0x44c6d4](0x44c6d4.c) | \`FUN\_0044c6d4\` | 将调用转交给 FUN\_0044ce88。 | 已注释 | — |
| [0x44c6f4](0x44c6f4.c) | \`FUN\_0044c6f4\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x44c710](0x44c710.c) | \`FUN\_0044c710\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44c724](0x44c724.c) | \`FUN\_0044c724\` | 将调用转交给 FUN\_0044ce9c。 | 已注释 | — |
| [0x44c740](0x44c740.c) | \`FUN\_0044c740\` | 将调用转交给 FUN\_0044ceb0。 | 已注释 | — |
| [0x44c75c](0x44c75c.c) | \`FUN\_0044c75c\` | 将调用转交给 FUN\_0044cecc。 | 已注释 | — |
| [0x44c778](0x44c778.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x44c79c](0x44c79c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x44c7bc](0x44c7bc.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x44c7fc](0x44c7fc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x44c844](0x44c844.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x44c864](0x44c864.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x44c878](0x44c878.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x44c8a0](0x44c8a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x44c8c0](0x44c8c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x44c8e0](0x44c8e0.c) | \`FUN\_0044c8e0\` | 功能未能确认；可见对 \_Sp\_counted\_base、allocator 的调用。 | 未确认 | — |
| [0x44c9a4](0x44c9a4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x44c9c4](0x44c9c4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x44ca74](0x44ca74.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x44cab0](0x44cab0.c) | \`FUN\_0044cab0\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x44cad0](0x44cad0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x44cb34](0x44cb34.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x44cb48](0x44cb48.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x44cb74](0x44cb74.c) | \`FUN\_0044cb74\` | 将调用转交给 FUN\_0044d148。 | 已注释 | — |
| [0x44cb98](0x44cb98.c) | \`FUN\_0044cb98\` | 将调用转交给 FUN\_0044d15c。 | 已注释 | — |
| [0x44cbb8](0x44cbb8.c) | \`FUN\_0044cbb8\` | 功能未能确认；函数体调用了 FUN\_0044d170、FUN\_0044d198。 | 未确认 | — |
| [0x44cbf8](0x44cbf8.c) | \`FUN\_0044cbf8\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x44cc40](0x44cc40.c) | \`FUN\_0044cc40\` | 将调用转交给 FUN\_0044d208。 | 已注释 | — |
| [0x44cc60](0x44cc60.c) | \`FUN\_0044cc60\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44cc74](0x44cc74.c) | \`std::allocator&lt;mmi::notification::NotificationInfo&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x44cc9c](0x44cc9c.c) | \`FUN\_0044cc9c\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x44ccbc](0x44ccbc.c) | \`FUN\_0044ccbc\` | 将调用转交给 FUN\_0044cc9c。 | 已注释 | — |
| [0x44ccdc](0x44ccdc.c) | \`FUN\_0044ccdc\` | 功能未能确认；可见对 \_Sp\_counted\_base、allocator 的调用。 | 未确认 | — |
| [0x44cdec](0x44cdec.c) | \`FUN\_0044cdec\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x44ce0c](0x44ce0c.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x44ce20](0x44ce20.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x44ce74](0x44ce74.c) | \`FUN\_0044ce74\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44ce88](0x44ce88.c) | \`FUN\_0044ce88\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x44ce9c](0x44ce9c.c) | \`FUN\_0044ce9c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44ceb0](0x44ceb0.c) | \`FUN\_0044ceb0\` | 将调用转交给 FUN\_0044d370。 | 已注释 | — |
| [0x44cecc](0x44cecc.c) | \`FUN\_0044cecc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44cee0](0x44cee0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44cef4](0x44cef4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44cf08](0x44cf08.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x44cf30](0x44cf30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x44cf70](0x44cf70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x44cfa0](0x44cfa0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44cfb4](0x44cfb4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44cfcc](0x44cfcc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x44cff4](0x44cff4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x44d014](0x44d014.c) | \`FUN\_0044d014\` | 功能未能确认；函数体调用了 FUN\_0044d45c。 | 未确认 | — |
| [0x44d068](0x44d068.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x44d0a0](0x44d0a0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x44d0d8](0x44d0d8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x44d100](0x44d100.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x44d148](0x44d148.c) | \`FUN\_0044d148\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x44d15c](0x44d15c.c) | \`FUN\_0044d15c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x44d170](0x44d170.c) | \`FUN\_0044d170\` | 将调用转交给 FUN\_0044d62c。 | 已注释 | — |
| [0x44d198](0x44d198.c) | \`FUN\_0044d198\` | 功能未能确认；函数体调用了 FUN\_0044d688。 | 未确认 | — |
| [0x44d1d8](0x44d1d8.c) | \`FUN\_0044d1d8\` | 将调用转交给 FUN\_0044d69c。 | 已注释 | — |
| [0x44d208](0x44d208.c) | \`FUN\_0044d208\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44d21c](0x44d21c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::notification::NotificationInfo&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44d234](0x44d234.c) | \`FUN\_0044d234\` | 将调用转交给 FUN\_0044d6c0。 | 已注释 | — |
| [0x44d25c](0x44d25c.c) | \`FUN\_0044d25c\` | 将调用转交给 FUN\_0044d6e8。 | 已注释 | — |
| [0x44d27c](0x44d27c.c) | \`FUN\_0044d27c\` | 功能未能确认；函数体调用了 FUN\_00449ea0、FUN\_0044d704。 | 未确认 | — |
| [0x44d314](0x44d314.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x44d328](0x44d328.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x44d33c](0x44d33c.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x44d370](0x44d370.c) | \`FUN\_0044d370\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44d384](0x44d384.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x44d3e0](0x44d3e0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x44d3f4](0x44d3f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x44d418](0x44d418.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x44d440](0x44d440.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x44d45c](0x44d45c.c) | \`FUN\_0044d45c\` | 功能未能确认；可见对 allocator、vector 的调用。 | 未确认 | — |
| [0x44d520](0x44d520.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x44d5b8](0x44d5b8.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x44d5d8](0x44d5d8.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x44d62c](0x44d62c.c) | \`FUN\_0044d62c\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x44d688](0x44d688.c) | \`FUN\_0044d688\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44d69c](0x44d69c.c) | \`FUN\_0044d69c\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x44d6c0](0x44d6c0.c) | \`FUN\_0044d6c0\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x44d6e8](0x44d6e8.c) | \`FUN\_0044d6e8\` | 将调用转交给 FUN\_0044d9c4。 | 已注释 | — |
| [0x44d704](0x44d704.c) | \`FUN\_0044d704\` | 功能未能确认；可见对 mmi::notification::NotificationInfo::NotificationInfo 的调用。 | 未确认 | — |
| [0x44d7d8](0x44d7d8.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x44d83c](0x44d83c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x44d854](0x44d854.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x44d868](0x44d868.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x44d888](0x44d888.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x44d8a8](0x44d8a8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x44d908](0x44d908.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x44d960](0x44d960.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x44d978](0x44d978.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x44d9ac](0x44d9ac.c) | \`FUN\_0044d9ac\` | 直接返回常量 0x222222222222222。 | 已注释 | — |
| [0x44d9c4](0x44d9c4.c) | \`FUN\_0044d9c4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44d9d8](0x44d9d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44d9ec](0x44d9ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44da00](0x44da00.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x44da20](0x44da20.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x44da74](0x44da74.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x44dac0](0x44dac0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_fill\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x44db18](0x44db18.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x44db68](0x44db68.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x44dbc0](0x44dbc0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x44dc00](0x44dc00.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x44dc5c](0x44dc5c.c) | \`std::\_\_uninitialized\_fill\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44dc8c](0x44dc8c.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x44dcb4](0x44dcb4.c) | \`std::uninitialized\_fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x44dce8](0x44dce8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x44dd00](0x44dd00.c) | \`std::\_\_uninitialized\_fill\_n&lt;true&gt;::\_\_uninit\_fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x44dd2c](0x44dd2c.c) | \`FUN\_0044dd2c\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x44dd5c](0x44dd5c.c) | \`FUN\_0044dd5c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x44dd84](0x44dd84.c) | \`FUN\_0044dd84\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x44ddc0](0x44ddc0.c) | \`FUN\_0044ddc0\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x44dde8](0x44dde8.c) | \`FUN\_0044dde8\` | 功能未能确认；函数体调用了 FUN\_0044e0a4、FUN\_0044d25c。 | 未确认 | — |
| [0x44de2c](0x44de2c.c) | \`FUN\_0044de2c\` | 功能未能确认；函数体调用了 FUN\_0044e0a4、FUN\_0044cb74。 | 未确认 | — |
| [0x44decc](0x44decc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x44df08](0x44df08.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x44df30](0x44df30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x44df74](0x44df74.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x44dfcc](0x44dfcc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x44e014](0x44e014.c) | \`FUN\_0044e014\` | 功能未能确认。 | 未确认 | — |
| [0x44e060](0x44e060.c) | \`FUN\_0044e060\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x44e08c](0x44e08c.c) | \`FUN\_0044e08c\` | 直接返回常量 0。 | 已注释 | — |
| [0x44e0a4](0x44e0a4.c) | \`FUN\_0044e0a4\` | 将调用转交给 FUN\_0044e12c。 | 已注释 | — |
| [0x44e0c0](0x44e0c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::notification::NotificationInfo&gt;&gt;::destroy&lt;mmi::notification::NotificationInfo&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x44e0e8](0x44e0e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x44e104](0x44e104.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x44e12c](0x44e12c.c) | \`FUN\_0044e12c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44e140](0x44e140.c) | \`mmi::notification::NotificationInfo::\~NotificationInfo\` | 析构 NotificationInfo 对象。 | 已注释 | — |
| [0x44e170](0x44e170.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::notification::NotificationInfo&gt;::destroy&lt;mmi::notification::NotificationInfo&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x44e194](0x44e194.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x44e1a8](0x44e1a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x44e1cc](0x44e1cc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x44e21c](0x44e21c.c) | \`FUN\_0044e21c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x44e290](0x44e290.c) | \`FUN\_0044e290\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x44e338](0x44e338.c) | \`FUN\_0044e338\` | 从文件流读取数据（fread）。 | 已注释 | — |
| [0x44e36c](0x44e36c.c) | \`FUN\_0044e36c\` | 功能未能确认；可见对 fseek、fgetc 的调用。 | 未确认 | — |
| [0x44e3c0](0x44e3c0.c) | \`FUN\_0044e3c0\` | 功能未能确认；可见对 feof、ferror 的调用。 | 未确认 | — |
| [0x44e400](0x44e400.c) | \`FUN\_0044e400\` | 将调用转交给 FUN\_0044e290。 | 已注释 | — |
| [0x44e434](0x44e434.c) | \`FUN\_0044e434\` | 功能未能确认。 | 未确认 | — |
| [0x44e47c](0x44e47c.c) | \`FUN\_0044e47c\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x44e4a4](0x44e4a4.c) | \`FUN\_0044e4a4\` | 分配堆内存（malloc）。 | 已注释 | — |
| [0x44e4c0](0x44e4c0.c) | \`FUN\_0044e4c0\` | 返回表达式 -1 &lt; param\_2 &amp;&amp; param\_1 &lt;= 0x7fffffff - param\_2 的值。 | 已注释 | — |
| [0x44e504](0x44e504.c) | \`FUN\_0044e504\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x44e568](0x44e568.c) | \`FUN\_0044e568\` | 功能未能确认；函数体调用了 FUN\_0044e504、FUN\_0044e4c0。 | 未确认 | — |
| [0x44e5c0](0x44e5c0.c) | \`FUN\_0044e5c0\` | 功能未能确认；函数体调用了 FUN\_0044e504、FUN\_0044e4c0。 | 未确认 | — |
| [0x44e640](0x44e640.c) | \`FUN\_0044e640\` | 功能未能确认；函数体调用了 FUN\_0044e504、FUN\_0044e4c0。 | 未确认 | — |
| [0x44e6f0](0x44e6f0.c) | \`FUN\_0044e6f0\` | 功能未能确认；函数体调用了 FUN\_0044e568、FUN\_0044e4a4。 | 未确认 | — |
| [0x44e754](0x44e754.c) | \`FUN\_0044e754\` | 功能未能确认；函数体调用了 FUN\_0044e5c0、FUN\_0044e4a4。 | 未确认 | — |
| [0x44e7c8](0x44e7c8.c) | \`FUN\_0044e7c8\` | 功能未能确认；函数体调用了 FUN\_0044e640、FUN\_0044e4a4。 | 未确认 | — |
| [0x44e84c](0x44e84c.c) | \`FUN\_0044e84c\` | 功能未能确认。 | 未确认 | — |
| [0x44e8ec](0x44e8ec.c) | \`FUN\_0044e8ec\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x44e9b4](0x44e9b4.c) | \`FUN\_0044e9b4\` | 释放堆内存（free）。 | 已注释 | — |
| [0x44e9d4](0x44e9d4.c) | \`FUN\_0044e9d4\` | 将 param\_1 写入 DAT\_004c1c68。 | 已注释 | — |
| [0x44e9f8](0x44e9f8.c) | \`FUN\_0044e9f8\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x44ea34](0x44ea34.c) | \`FUN\_0044ea34\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x44ecf8](0x44ecf8.c) | \`FUN\_0044ecf8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44edbc](0x44edbc.c) | \`FUN\_0044edbc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x44eea4](0x44eea4.c) | \`FUN\_0044eea4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x44efe4](0x44efe4.c) | \`FUN\_0044efe4\` | 功能未能确认；函数体调用了 FUN\_0044eea4。 | 未确认 | — |
| [0x44f074](0x44f074.c) | \`FUN\_0044f074\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x44f1fc](0x44f1fc.c) | \`FUN\_0044f1fc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x44f38c](0x44f38c.c) | \`FUN\_0044f38c\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x44f460](0x44f460.c) | \`FUN\_0044f460\` | 打开文件流 并返回调用结果。 | 已注释 | — |
| [0x44f48c](0x44f48c.c) | \`FUN\_0044f48c\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x44f510](0x44f510.c) | \`FUN\_0044f510\` | 功能未能确认；可见对 fseek 的调用。 | 未确认 | — |
| [0x44f594](0x44f594.c) | \`FUN\_0044f594\` | 功能未能确认；可见对 fseek 的调用。 | 未确认 | — |
| [0x44f618](0x44f618.c) | \`FUN\_0044f618\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x44f69c](0x44f69c.c) | \`FUN\_0044f69c\` | 功能未能确认；函数体调用了 FUN\_0044e21c、FUN\_0044f1fc。 | 未确认 | — |
| [0x44f6ec](0x44f6ec.c) | \`FUN\_0044f6ec\` | 功能未能确认；函数体调用了 FUN\_0044e290、FUN\_0044f1fc。 | 未确认 | — |
| [0x44f8c8](0x44f8c8.c) | \`FUN\_0044f8c8\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x44f9cc](0x44f9cc.c) | \`FUN\_0044f9cc\` | 功能未能确认；函数体调用了 FUN\_0044e21c、FUN\_0044f8c8。 | 未确认 | — |
| [0x44fa1c](0x44fa1c.c) | \`FUN\_0044fa1c\` | 功能未能确认；函数体调用了 FUN\_0044e290、FUN\_0044f8c8。 | 未确认 | — |
| [0x44fa6c](0x44fa6c.c) | \`FUN\_0044fa6c\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x44faf0](0x44faf0.c) | \`FUN\_0044faf0\` | 功能未能确认；函数体调用了 FUN\_0044e400、FUN\_0044f8c8。 | 未确认 | — |
| [0x44fb38](0x44fb38.c) | \`FUN\_0044fb38\` | 功能未能确认；函数体调用了 FUN\_0044e21c、FUN\_00462608。 | 未确认 | — |
| [0x44fb68](0x44fb68.c) | \`FUN\_0044fb68\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x44fbbc](0x44fbbc.c) | \`FUN\_0044fbbc\` | 功能未能确认；可见对 ftell、fseek 的调用。 | 未确认 | — |
| [0x44fc08](0x44fc08.c) | \`FUN\_0044fc08\` | 功能未能确认；函数体调用了 FUN\_0044e290、FUN\_00462608。 | 未确认 | — |
| [0x44fc38](0x44fc38.c) | \`FUN\_0044fc38\` | 将 param\_1 写入 DAT\_004b54a8。 | 已注释 | — |
| [0x44fc5c](0x44fc5c.c) | \`FUN\_0044fc5c\` | 将 param\_1 写入 DAT\_004b54ac。 | 已注释 | — |
| [0x44fcd8](0x44fcd8.c) | \`FUN\_0044fcd8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x44fdbc](0x44fdbc.c) | \`FUN\_0044fdbc\` | 功能未能确认；函数体调用了 FUN\_0044fcd8。 | 未确认 | — |
| [0x44fe3c](0x44fe3c.c) | \`FUN\_0044fe3c\` | 功能未能确认；通过 param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x44fec4](0x44fec4.c) | \`FUN\_0044fec4\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x44ffa0](0x44ffa0.c) | \`FUN\_0044ffa0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x4500e8](0x4500e8.c) | \`FUN\_004500e8\` | 功能未能确认；函数体调用了 FUN\_0044fdbc。 | 未确认 | — |
| [0x45012c](0x45012c.c) | \`FUN\_0045012c\` | 功能未能确认；函数体调用了 FUN\_004500e8。 | 未确认 | — |
| [0x450168](0x450168.c) | \`FUN\_00450168\` | 功能未能确认；函数体调用了 FUN\_0044fdbc。 | 未确认 | — |
| [0x4501a4](0x4501a4.c) | \`FUN\_004501a4\` | 功能未能确认；函数体调用了 FUN\_00450168。 | 未确认 | — |
| [0x4501e0](0x4501e0.c) | \`FUN\_004501e0\` | 返回表达式 param\_1 \* 0x4d + param\_2 \* 0x96 + param\_3 \* 0x1d &gt;&gt; 8 &amp; 0xff 的值。 | 已注释 | — |
| [0x45022c](0x45022c.c) | \`FUN\_0045022c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x450a2c](0x450a2c.c) | \`FUN\_00450a2c\` | 返回表达式 param\_1 \* 0x4d + param\_2 \* 0x96 + param\_3 \* 0x1d &gt;&gt; 8 &amp; 0xffff 的值。 | 已注释 | — |
| [0x450a78](0x450a78.c) | \`FUN\_00450a78\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x451290](0x451290.c) | \`FUN\_00451290\` | 功能未能确认；检查 param\_4 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x4514a4](0x4514a4.c) | \`FUN\_004514a4\` | 功能未能确认；检查 param\_4 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x451710](0x451710.c) | \`FUN\_00451710\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x4519f8](0x4519f8.c) | \`FUN\_004519f8\` | 功能未能确认。 | 未确认 | — |
| [0x451b9c](0x451b9c.c) | \`FUN\_00451b9c\` | 功能未能确认；函数体调用了 FUN\_0044fdbc。 | 未确认 | — |
| [0x451cc4](0x451cc4.c) | \`FUN\_00451cc4\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x451fa4](0x451fa4.c) | \`FUN\_00451fa4\` | 功能未能确认；函数体调用了 FUN\_00451b9c。 | 未确认 | — |
| [0x4520e0](0x4520e0.c) | \`FUN\_004520e0\` | 功能未能确认；函数体调用了 FUN\_00451b9c。 | 未确认 | — |
| [0x4521e0](0x4521e0.c) | \`FUN\_004521e0\` | 功能未能确认；函数体调用了 FUN\_00451b9c。 | 未确认 | — |
| [0x45227c](0x45227c.c) | \`FUN\_0045227c\` | 功能未能确认；检查 uVar5 与掩码 0xf 按位与的结果是否为零。 | 未确认 | — |
| [0x452678](0x452678.c) | \`FUN\_00452678\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x4528c0](0x4528c0.c) | \`FUN\_004528c0\` | 功能未能确认；检查 uVar6 与掩码 0xf 按位与的结果是否为零。 | 未确认 | — |
| [0x452f98](0x452f98.c) | \`FUN\_00452f98\` | 功能未能确认；可见返回表达式 param\_1 &amp; 0xff。 | 未确认 | — |
| [0x452fe4](0x452fe4.c) | \`FUN\_00452fe4\` | 功能未能确认；函数体调用了 FUN\_00452f98。 | 未确认 | — |
| [0x45390c](0x45390c.c) | \`FUN\_0045390c\` | 功能未能确认；可见将 0xff 写入 param\_1 偏移 0x905 处的操作。 | 未确认 | — |
| [0x4539ac](0x4539ac.c) | \`FUN\_004539ac\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4824 处的操作。 | 未确认 | — |
| [0x453a88](0x453a88.c) | \`FUN\_00453a88\` | 功能未能确认；函数体调用了 FUN\_004539ac、FUN\_0045227c。 | 未确认 | — |
| [0x454830](0x454830.c) | \`FUN\_00454830\` | 功能未能确认。 | 未确认 | — |
| [0x4548b4](0x4548b4.c) | \`FUN\_004548b4\` | 功能未能确认；函数体调用了 FUN\_00454830。 | 未确认 | — |
| [0x454b04](0x454b04.c) | \`FUN\_00454b04\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x909 处的操作。 | 未确认 | — |
| [0x45524c](0x45524c.c) | \`FUN\_0045524c\` | 功能未能确认；可见将 0x3f 写入 param\_1 偏移 0x907 处的操作。 | 未确认 | — |
| [0x45565c](0x45565c.c) | \`FUN\_0045565c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x455824](0x455824.c) | \`FUN\_00455824\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x90a 处的操作。 | 未确认 | — |
| [0x4564a0](0x4564a0.c) | \`FUN\_004564a0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x909 处的操作。 | 未确认 | — |
| [0x456630](0x456630.c) | \`FUN\_00456630\` | 功能未能确认；函数体调用了 FUN\_0044fe3c、FUN\_0044fdbc。 | 未确认 | — |
| [0x4566e4](0x4566e4.c) | \`FUN\_004566e4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x90d 处的操作。 | 未确认 | — |
| [0x456950](0x456950.c) | \`FUN\_00456950\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x456974](0x456974.c) | \`FUN\_00456974\` | 功能未能确认。 | 未确认 | — |
| [0x456a0c](0x456a0c.c) | \`FUN\_00456a0c\` | 功能未能确认；检查条件 param\_4 == 1。 | 未确认 | — |
| [0x457090](0x457090.c) | \`FUN\_00457090\` | 功能未能确认。 | 未确认 | — |
| [0x4570d4](0x4570d4.c) | \`FUN\_004570d4\` | 将调用转交给 FUN\_0045565c。 | 已注释 | — |
| [0x457108](0x457108.c) | \`FUN\_00457108\` | 功能未能确认。 | 未确认 | — |
| [0x457148](0x457148.c) | \`FUN\_00457148\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x458134](0x458134.c) | \`FUN\_00458134\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x4581d4](0x4581d4.c) | \`FUN\_004581d4\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x458258](0x458258.c) | \`FUN\_00458258\` | 功能未能确认；函数体调用了 FUN\_004564a0、FUN\_0044e434。 | 未确认 | — |
| [0x45832c](0x45832c.c) | \`FUN\_0045832c\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x4583b4](0x4583b4.c) | \`FUN\_004583b4\` | 功能未能确认。 | 未确认 | — |
| [0x458460](0x458460.c) | \`FUN\_00458460\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x4584c4](0x4584c4.c) | \`FUN\_004584c4\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x45885c](0x45885c.c) | \`FUN\_0045885c\` | 返回表达式 param\_1\[1\] &lt;= \*param\_1 的值。 | 已注释 | — |
| [0x458888](0x458888.c) | \`FUN\_00458888\` | 功能未能确认；函数体调用了 FUN\_0045885c。 | 未确认 | — |
| [0x4588cc](0x4588cc.c) | \`FUN\_004588cc\` | 功能未能确认；函数体调用了 FUN\_00458888。 | 未确认 | — |
| [0x458968](0x458968.c) | \`FUN\_00458968\` | 功能未能确认；函数体调用了 FUN\_004588cc。 | 未确认 | — |
| [0x4589f0](0x4589f0.c) | \`FUN\_004589f0\` | 功能未能确认；函数体调用了 FUN\_00458460。 | 未确认 | — |
| [0x458b34](0x458b34.c) | \`FUN\_00458b34\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x458c38](0x458c38.c) | \`FUN\_00458c38\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x458d90](0x458d90.c) | \`FUN\_00458d90\` | 功能未能确认；函数体调用了 FUN\_00458b34、FUN\_0044e47c。 | 未确认 | — |
| [0x459118](0x459118.c) | \`FUN\_00459118\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x459434](0x459434.c) | \`FUN\_00459434\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x459654](0x459654.c) | \`FUN\_00459654\` | 功能未能确认；检查 uVar2 与掩码 0x20 按位与的结果是否为零。 | 未确认 | — |
| [0x459758](0x459758.c) | \`FUN\_00459758\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x4598fc](0x4598fc.c) | \`FUN\_004598fc\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x459964](0x459964.c) | \`FUN\_00459964\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x459a34](0x459a34.c) | \`FUN\_00459a34\` | 将调用转交给 FUN\_00459964。 | 已注释 | — |
| [0x459a64](0x459a64.c) | \`FUN\_00459a64\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x459d1c](0x459d1c.c) | \`FUN\_00459d1c\` | 功能未能确认；函数体调用了 FUN\_0045012c。 | 未确认 | — |
| [0x459d4c](0x459d4c.c) | \`FUN\_00459d4c\` | 功能未能确认；函数体调用了 FUN\_0044fdbc、FUN\_0044e47c。 | 未确认 | — |
| [0x459dc4](0x459dc4.c) | \`FUN\_00459dc4\` | 功能未能确认。 | 未确认 | — |
| [0x459e84](0x459e84.c) | \`FUN\_00459e84\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x45a054](0x45a054.c) | \`FUN\_0045a054\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x45ace4](0x45ace4.c) | \`FUN\_0045ace4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x45b124](0x45b124.c) | \`FUN\_0045b124\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x45b2b0](0x45b2b0.c) | \`FUN\_0045b2b0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x45b43c](0x45b43c.c) | \`FUN\_0045b43c\` | 功能未能确认；检查条件 param\_4 == 3。 | 未确认 | — |
| [0x45b648](0x45b648.c) | \`FUN\_0045b648\` | 将 param\_1 写入 DAT\_004c1c6c。 | 已注释 | — |
| [0x45b66c](0x45b66c.c) | \`FUN\_0045b66c\` | 将 param\_1 写入 DAT\_004c1c70。 | 已注释 | — |
| [0x45b690](0x45b690.c) | \`FUN\_0045b690\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x45b708](0x45b708.c) | \`FUN\_0045b708\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x45b9cc](0x45b9cc.c) | \`FUN\_0045b9cc\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x45c7b4](0x45c7b4.c) | \`FUN\_0045c7b4\` | 功能未能确认；检查条件 \*param\_6 == 8。 | 未确认 | — |
| [0x45c9fc](0x45c9fc.c) | \`FUN\_0045c9fc\` | 功能未能确认；函数体调用了 FUN\_0045c7b4。 | 未确认 | — |
| [0x45ca48](0x45ca48.c) | \`FUN\_0045ca48\` | 功能未能确认；函数体调用了 FUN\_00459d4c、FUN\_0044e434。 | 未确认 | — |
| [0x45ca74](0x45ca74.c) | \`FUN\_0045ca74\` | 功能未能确认；函数体调用了 FUN\_0045b9cc、FUN\_0044e434。 | 未确认 | — |
| [0x45cb38](0x45cb38.c) | \`FUN\_0045cb38\` | 功能未能确认；函数体调用了 FUN\_0045ca74。 | 未确认 | — |
| [0x45cb74](0x45cb74.c) | \`FUN\_0045cb74\` | 功能未能确认；函数体调用了 FUN\_0045ca74、FUN\_0044e434。 | 未确认 | — |
| [0x45cbe0](0x45cbe0.c) | \`FUN\_0045cbe0\` | 功能未能确认；函数体调用了 FUN\_0044fdbc、FUN\_004501a4。 | 未确认 | — |
| [0x45ccc0](0x45ccc0.c) | \`FUN\_0045ccc0\` | 功能未能确认；函数体调用了 FUN\_0045cbe0、FUN\_0044e434。 | 未确认 | — |
| [0x45ccec](0x45ccec.c) | \`FUN\_0045ccec\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x45cdc4](0x45cdc4.c) | \`FUN\_0045cdc4\` | 功能未能确认。 | 未确认 | — |
| [0x45ce54](0x45ce54.c) | \`FUN\_0045ce54\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x45cf58](0x45cf58.c) | \`FUN\_0045cf58\` | 功能未能确认；检查条件 param\_2 == 3。 | 未确认 | — |
| [0x45d054](0x45d054.c) | \`FUN\_0045d054\` | 功能未能确认；检查条件 param\_2\[1\] &lt; 0。 | 未确认 | — |
| [0x45d558](0x45d558.c) | \`FUN\_0045d558\` | 功能未能确认；检查条件 param\_1\[1\] &lt; 0x1000001。 | 未确认 | — |
| [0x45e570](0x45e570.c) | \`FUN\_0045e570\` | 功能未能确认；检查条件 param\_1 == 0x10。 | 未确认 | — |
| [0x45e630](0x45e630.c) | \`FUN\_0045e630\` | 功能未能确认；函数体调用了 FUN\_0044fdbc、FUN\_0044e434。 | 未确认 | — |
| [0x45e8ec](0x45e8ec.c) | \`FUN\_0045e8ec\` | 功能未能确认；函数体调用了 FUN\_0044fdbc、FUN\_0044fec4。 | 未确认 | — |
| [0x45eafc](0x45eafc.c) | \`FUN\_0045eafc\` | 功能未能确认；函数体调用了 FUN\_00450168。 | 未确认 | — |
| [0x45ec24](0x45ec24.c) | \`FUN\_0045ec24\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x45f4fc](0x45f4fc.c) | \`FUN\_0045f4fc\` | 功能未能确认；可见返回表达式 iVar1 == 0x38425053。 | 未确认 | — |
| [0x45f540](0x45f540.c) | \`FUN\_0045f540\` | 功能未能确认；函数体调用了 FUN\_0044fdbc。 | 未确认 | — |
| [0x45f6ac](0x45f6ac.c) | \`FUN\_0045f6ac\` | 功能未能确认；检查条件 \*param\_6 == 0x10。 | 未确认 | — |
| [0x46002c](0x46002c.c) | \`FUN\_0046002c\` | 功能未能确认；函数体调用了 FUN\_0044fdbc。 | 未确认 | — |
| [0x4600a0](0x4600a0.c) | \`FUN\_004600a0\` | 功能未能确认；函数体调用了 FUN\_0046002c、FUN\_0044fdbc。 | 未确认 | — |
| [0x460140](0x460140.c) | \`FUN\_00460140\` | 功能未能确认；函数体调用了 FUN\_0044fe3c、FUN\_0044e47c。 | 未确认 | — |
| [0x4601fc](0x4601fc.c) | \`FUN\_004601fc\` | 功能未能确认。 | 未确认 | — |
| [0x460280](0x460280.c) | \`FUN\_00460280\` | 功能未能确认；检查 local\_4 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x4607f8](0x4607f8.c) | \`FUN\_004607f8\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x460a2c](0x460a2c.c) | \`FUN\_00460a2c\` | 功能未能确认；函数体调用了 FUN\_004600a0、FUN\_0044e434。 | 未确认 | — |
| [0x460a58](0x460a58.c) | \`FUN\_00460a58\` | 功能未能确认；函数体调用了 FUN\_0044fdbc。 | 未确认 | — |
| [0x460b34](0x460b34.c) | \`FUN\_00460b34\` | 功能未能确认；函数体调用了 FUN\_00460a58、FUN\_0044e434。 | 未确认 | — |
| [0x460b60](0x460b60.c) | \`FUN\_00460b60\` | 功能未能确认；函数体调用了 FUN\_0044fdbc。 | 未确认 | — |
| [0x460c44](0x460c44.c) | \`FUN\_00460c44\` | 功能未能确认；检查条件 \*param\_2 &lt; 0x1000001。 | 未确认 | — |
| [0x460e90](0x460e90.c) | \`FUN\_00460e90\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x460f5c](0x460f5c.c) | \`FUN\_00460f5c\` | 功能未能确认；函数体调用了 FUN\_00460f5c。 | 未确认 | — |
| [0x461204](0x461204.c) | \`FUN\_00461204\` | 功能未能确认；函数体调用了 FUN\_0044fdbc、FUN\_0044fec4。 | 未确认 | — |
| [0x46160c](0x46160c.c) | \`FUN\_0046160c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x461f0c](0x461f0c.c) | \`FUN\_00461f0c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x461f98](0x461f98.c) | \`FUN\_00461f98\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x46241c](0x46241c.c) | \`FUN\_0046241c\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x46254c](0x46254c.c) | \`FUN\_0046254c\` | 将调用转交给 FUN\_00460e90。 | 已注释 | — |
| [0x462580](0x462580.c) | \`FUN\_00462580\` | 功能未能确认；函数体调用了 FUN\_0044e434、FUN\_0044fdbc。 | 未确认 | — |
| [0x462608](0x462608.c) | \`FUN\_00462608\` | 功能未能确认；函数体调用了 FUN\_00462580、FUN\_0044e434。 | 未确认 | — |
| [0x46266c](0x46266c.c) | \`FUN\_0046266c\` | 功能未能确认；函数体调用了 FUN\_0044fdbc、FUN\_0044fe3c。 | 未确认 | — |
| [0x462764](0x462764.c) | \`FUN\_00462764\` | 功能未能确认；检查条件 param\_2\[3\] != 0。 | 未确认 | — |
| [0x462938](0x462938.c) | \`FUN\_00462938\` | 功能未能确认；可见对 strcmp、strncmp 的调用。 | 未确认 | — |
| [0x4630bc](0x4630bc.c) | \`FUN\_004630bc\` | 功能未能确认；可见对 strcmp、strncmp 的调用。 | 未确认 | — |
| [0x4632bc](0x4632bc.c) | \`FUN\_004632bc\` | 功能未能确认；函数体调用了 FUN\_0045d054、FUN\_0044e434。 | 未确认 | — |
| [0x4633b0](0x4633b0.c) | \`FUN\_004633b0\` | 功能未能确认；函数体调用了 FUN\_0045012c、FUN\_004500e8。 | 未确认 | — |
| [0x463548](0x463548.c) | \`FUN\_00463548\` | 功能未能确认；函数体调用了 FUN\_0045012c、FUN\_004500e8。 | 未确认 | — |
| [0x46362c](0x46362c.c) | \`FUN\_0046362c\` | 功能未能确认；检查 local\_4 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x463898](0x463898.c) | \`FUN\_00463898\` | 功能未能确认；函数体调用了 FUN\_0044fdbc、FUN\_0044e434。 | 未确认 | — |
| [0x463904](0x463904.c) | \`FUN\_00463904\` | 功能未能确认；检查条件 \*param\_6 == 0。 | 未确认 | — |
| [0x463c14](0x463c14.c) | \`FUN\_00463c14\` | 功能未能确认。 | 未确认 | — |
| [0x463c78](0x463c78.c) | \`FUN\_00463c78\` | 功能未能确认；函数体调用了 FUN\_0044fe3c、FUN\_00463c14。 | 未确认 | — |
| [0x463d78](0x463d78.c) | \`FUN\_00463d78\` | 功能未能确认。 | 未确认 | — |
| [0x463dac](0x463dac.c) | \`FUN\_00463dac\` | 功能未能确认；函数体调用了 FUN\_0044fe3c、FUN\_00463d78。 | 未确认 | — |
| [0x463e8c](0x463e8c.c) | \`FUN\_00463e8c\` | 功能未能确认；函数体调用了 FUN\_0044e434、FUN\_0044fdbc。 | 未确认 | — |
| [0x464068](0x464068.c) | \`FUN\_00464068\` | 功能未能确认；可见返回表达式 iVar1 == 0x10。 | 未确认 | — |
| [0x4640b0](0x4640b0.c) | \`FUN\_004640b0\` | 功能未能确认；函数体调用了 FUN\_0045832c、FUN\_0045cb38。 | 未确认 | — |
| [0x46428c](0x46428c.c) | \`FUN\_0046428c\` | 功能未能确认；函数体调用了 FUN\_0045cb74、FUN\_00463548。 | 未确认 | — |
| [0x464310](0x464310.c) | \`FUN\_00464310\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x464388](0x464388.c) | \`FUN\_00464388\` | 功能未能确认；可见对 ftell、fseek 的调用。 | 未确认 | — |
| [0x4643ec](0x4643ec.c) | \`FUN\_004643ec\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x46444c](0x46444c.c) | \`FUN\_0046444c\` | 功能未能确认；可见对 ftell、fseek 的调用。 | 未确认 | — |
| [0x464498](0x464498.c) | \`FUN\_00464498\` | 功能未能确认；函数体调用了 FUN\_0044e21c、FUN\_004640b0。 | 未确认 | — |
| [0x4644e0](0x4644e0.c) | \`FUN\_004644e0\` | 功能未能确认；函数体调用了 FUN\_0044e290、FUN\_004640b0。 | 未确认 | — |
| [0x464528](0x464528.c) | \`FUN\_00464528\` | 功能未能确认；函数体调用了 FUN\_0044e21c、FUN\_0046428c。 | 未确认 | — |
| [0x464588](0x464588.c) | \`FUN\_00464588\` | 功能未能确认；记录 BtCommandExecutorGoc 日志“load image failed”。 | 未确认 | — |
| [0x464808](0x464808.c) | \`FUN\_00464808\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x464864](0x464864.c) | \`FUN\_00464864\` | 功能未能确认；记录 BtCommandExecutorGoc 日志“use callRecordSaveInfoList”。 | 未确认 | — |
| [0x464a04](0x464a04.c) | \`FUN\_00464a04\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x464ab0](0x464ab0.c) | \`FUN\_00464ab0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x464b70](0x464b70.c) | \`FUN\_00464b70\` | 功能未能确认；函数体调用了 FUN\_00447fe8、FUN\_0044800c。 | 未确认 | — |
| [0x464c0c](0x464c0c.c) | \`FUN\_00464c0c\` | 功能未能确认；函数体调用了 FUN\_00447fe8、FUN\_0044800c。 | 未确认 | — |
| [0x464c9c](0x464c9c.c) | \`FUN\_00464c9c\` | 功能未能确认；可见对 \_mmi\_vlog 的调用。 | 未确认 | — |
| [0x464d70](0x464d70.c) | \`FUN\_00464d70\` | 功能未能确认；记录 BtCommandExecutorGoc 日志“is\_phone\_device”。 | 未确认 | — |
| [0x464e30](0x464e30.c) | \`FUN\_00464e30\` | 功能未能确认；检查条件 param\_1 == 2。 | 未确认 | — |
| [0x464ed8](0x464ed8.c) | \`FUN\_00464ed8\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x465168](0x465168.c) | \`FUN\_00465168\` | 将调用转交给 FUN\_0047b4b0。 | 已注释 | — |
| [0x465194](0x465194.c) | \`FUN\_00465194\` | 将调用转交给 FUN\_0047b50c。 | 已注释 | — |
| [0x4651c0](0x4651c0.c) | \`FUN\_004651c0\` | 将调用转交给 FUN\_0047b568。 | 已注释 | — |
| [0x469110](0x469110.c) | \`FUN\_00469110\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x47a97c](0x47a97c.c) | \`\_INIT\_3\` | 将调用转交给 FUN\_00469110。 | 已注释 | — |
| [0x47a998](0x47a998.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x47a9bc](0x47a9bc.c) | \`FUN\_0047a9bc\` | 将 &amp;DAT\_00487718 写入 \*param\_1。 | 已注释 | — |
| [0x47a9e0](0x47a9e0.c) | \`FUN\_0047a9e0\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x47aa08](0x47aa08.c) | \`FUN\_0047aa08\` | 功能未能确认；函数体调用了 FUN\_0047a9bc。 | 未确认 | — |
| [0x47aa38](0x47aa38.c) | \`FUN\_0047aa38\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x47aa60](0x47aa60.c) | \`FUN\_0047aa60\` | 将调用转交给 ldexpf。 | 已注释 | — |
| [0x47aa84](0x47aa84.c) | \`FUN\_0047aa84\` | 将调用转交给 powf。 | 已注释 | — |
| [0x47aaa8](0x47aaa8.c) | \`FUN\_0047aaa8\` | 将调用转交给 FUN\_0047acd4。 | 已注释 | — |
| [0x47aacc](0x47aacc.c) | \`FUN\_0047aacc\` | 功能未能确认；函数体调用了 FUN\_0047ad44。 | 未确认 | — |
| [0x47aafc](0x47aafc.c) | \`FUN\_0047aafc\` | 功能未能确认。 | 未确认 | — |
| [0x47ab64](0x47ab64.c) | \`FUN\_0047ab64\` | 功能未能确认。 | 未确认 | — |
| [0x47abac](0x47abac.c) | \`FUN\_0047abac\` | 将调用转交给 FUN\_0047ad84。 | 已注释 | — |
| [0x47abcc](0x47abcc.c) | \`FUN\_0047abcc\` | 将调用转交给 FUN\_0047ada4。 | 已注释 | — |
| [0x47abec](0x47abec.c) | \`FUN\_0047abec\` | 将调用转交给 FUN\_0047abac。 | 已注释 | — |
| [0x47ac0c](0x47ac0c.c) | \`FUN\_0047ac0c\` | 将调用转交给 FUN\_0047abcc。 | 已注释 | — |
| [0x47ac2c](0x47ac2c.c) | \`FUN\_0047ac2c\` | 功能未能确认；可见对 std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base、std::\_\_detail::\_Prime\_rehash\_policy::\_Prime\_rehash\_policy 的调用。 | 未确认 | — |
| [0x47ac94](0x47ac94.c) | \`FUN\_0047ac94\` | 将调用转交给 FUN\_0047ac2c。 | 已注释 | — |
| [0x47acb4](0x47acb4.c) | \`FUN\_0047acb4\` | 将调用转交给 FUN\_0047adc4。 | 已注释 | — |
| [0x47acd4](0x47acd4.c) | \`FUN\_0047acd4\` | 将调用转交给 FUN\_0047c2e0。 | 已注释 | — |
| [0x47acf4](0x47acf4.c) | \`FUN\_0047acf4\` | 功能未能确认；函数体调用了 FUN\_0047c364、FUN\_0047c378。 | 未确认 | — |
| [0x47ad44](0x47ad44.c) | \`FUN\_0047ad44\` | 将调用转交给 FUN\_0047c3a4。 | 已注释 | — |
| [0x47ad64](0x47ad64.c) | \`FUN\_0047ad64\` | 将调用转交给 FUN\_0047c3e4。 | 已注释 | — |
| [0x47ad84](0x47ad84.c) | \`FUN\_0047ad84\` | 将调用转交给 FUN\_0047c46c。 | 已注释 | — |
| [0x47ada4](0x47ada4.c) | \`FUN\_0047ada4\` | 将调用转交给 FUN\_0047c480。 | 已注释 | — |
| [0x47adc4](0x47adc4.c) | \`FUN\_0047adc4\` | 功能未能确认；函数体调用了 FUN\_0047c494、FUN\_0047c4f8。 | 未确认 | — |
| [0x47adf4](0x47adf4.c) | \`FUN\_0047adf4\` | 将调用转交给 FUN\_0047c52c。 | 已注释 | — |
| [0x47ae18](0x47ae18.c) | \`FUN\_0047ae18\` | 调用 FUN\_0047c5fc 并返回其结果。 | 已注释 | — |
| [0x47ae38](0x47ae38.c) | \`FUN\_0047ae38\` | 将调用转交给 FUN\_0047c624。 | 已注释 | — |
| [0x47ae54](0x47ae54.c) | \`FUN\_0047ae54\` | 将调用转交给 FUN\_0047c650。 | 已注释 | — |
| [0x47ae70](0x47ae70.c) | \`FUN\_0047ae70\` | 返回表达式 \*param\_1 != \*param\_2 的值。 | 已注释 | — |
| [0x47aea0](0x47aea0.c) | \`FUN\_0047aea0\` | 功能未能确认；函数体调用了 FUN\_0047c674。 | 未确认 | — |
| [0x47aec0](0x47aec0.c) | \`FUN\_0047aec0\` | 将调用转交给 FUN\_0047c6a4。 | 已注释 | — |
| [0x47aee0](0x47aee0.c) | \`FUN\_0047aee0\` | 将调用转交给 FUN\_0047c6c0。 | 已注释 | — |
| [0x47af0c](0x47af0c.c) | \`FUN\_0047af0c\` | 功能未能确认；函数体调用了 FUN\_0047c710、FUN\_0047c740。 | 未确认 | — |
| [0x47af48](0x47af48.c) | \`FUN\_0047af48\` | 直接返回常量 0。 | 已注释 | — |
| [0x47af50](0x47af50.c) | \`FUN\_0047af50\` | 直接返回常量 1。 | 已注释 | — |
| [0x47af58](0x47af58.c) | \`FUN\_0047af58\` | 功能未能确认；函数体调用了 FUN\_0047af48、FUN\_0047af50。 | 未确认 | — |
| [0x47b2f0](0x47b2f0.c) | \`FUN\_0047b2f0\` | 功能未能确认；函数体调用了 FUN\_0047c9b8。 | 未确认 | — |
| [0x47b314](0x47b314.c) | \`FUN\_0047b314\` | 功能未能确认；函数体调用了 FUN\_0047c9b8。 | 未确认 | — |
| [0x47b33c](0x47b33c.c) | \`FUN\_0047b33c\` | 功能未能确认；函数体调用了 FUN\_0047c9e0。 | 未确认 | — |
| [0x47b380](0x47b380.c) | \`FUN\_0047b380\` | 功能未能确认。 | 未确认 | — |
| [0x47b3a8](0x47b3a8.c) | \`FUN\_0047b3a8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x47b3c0](0x47b3c0.c) | \`FUN\_0047b3c0\` | 功能未能确认；函数体调用了 FUN\_0047c9f4。 | 未确认 | — |
| [0x47b3e4](0x47b3e4.c) | \`FUN\_0047b3e4\` | 功能未能确认；函数体调用了 FUN\_0047c9f4。 | 未确认 | — |
| [0x47b40c](0x47b40c.c) | \`FUN\_0047b40c\` | 功能未能确认；函数体调用了 FUN\_0047ca1c。 | 未确认 | — |
| [0x47b450](0x47b450.c) | \`FUN\_0047b450\` | 功能未能确认。 | 未确认 | — |
| [0x47b478](0x47b478.c) | \`FUN\_0047b478\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x47b490](0x47b490.c) | \`FUN\_0047b490\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b4b0](0x47b4b0.c) | \`FUN\_0047b4b0\` | 功能未能确认；函数体调用了 FUN\_0047ca30、FUN\_0047cac0。 | 未确认 | — |
| [0x47b4ec](0x47b4ec.c) | \`FUN\_0047b4ec\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b50c](0x47b50c.c) | \`FUN\_0047b50c\` | 功能未能确认；函数体调用了 FUN\_0047cb20、FUN\_0047cbb0。 | 未确认 | — |
| [0x47b548](0x47b548.c) | \`FUN\_0047b548\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b568](0x47b568.c) | \`FUN\_0047b568\` | 功能未能确认；函数体调用了 FUN\_0047cc10、FUN\_0047cca0。 | 未确认 | — |
| [0x47b5a4](0x47b5a4.c) | \`FUN\_0047b5a4\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b5c4](0x47b5c4.c) | \`FUN\_0047b5c4\` | 功能未能确认；函数体调用了 FUN\_0047cd00、FUN\_0047cd90。 | 未确认 | — |
| [0x47b600](0x47b600.c) | \`FUN\_0047b600\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b620](0x47b620.c) | \`FUN\_0047b620\` | 功能未能确认；函数体调用了 FUN\_0047cdf0、FUN\_0047ce80。 | 未确认 | — |
| [0x47b65c](0x47b65c.c) | \`FUN\_0047b65c\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b67c](0x47b67c.c) | \`FUN\_0047b67c\` | 功能未能确认；函数体调用了 FUN\_0047cee0、FUN\_0047cf70。 | 未确认 | — |
| [0x47b6b8](0x47b6b8.c) | \`FUN\_0047b6b8\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b6d8](0x47b6d8.c) | \`FUN\_0047b6d8\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x47b6f8](0x47b6f8.c) | \`FUN\_0047b6f8\` | 功能未能确认；函数体调用了 FUN\_0047cfd0、FUN\_0047cfe4。 | 未确认 | — |
| [0x47b770](0x47b770.c) | \`FUN\_0047b770\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b790](0x47b790.c) | \`FUN\_0047b790\` | 功能未能确认；函数体调用了 FUN\_0047d164、FUN\_0047d1f4。 | 未确认 | — |
| [0x47b7cc](0x47b7cc.c) | \`FUN\_0047b7cc\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b7ec](0x47b7ec.c) | \`FUN\_0047b7ec\` | 功能未能确认；函数体调用了 FUN\_0047d254、FUN\_0047d2e4。 | 未确认 | — |
| [0x47b828](0x47b828.c) | \`FUN\_0047b828\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b848](0x47b848.c) | \`FUN\_0047b848\` | 功能未能确认；函数体调用了 FUN\_0047d344、FUN\_0047d3d4。 | 未确认 | — |
| [0x47b884](0x47b884.c) | \`FUN\_0047b884\` | 将调用转交给 std::\_Function\_base::\_Function\_base。 | 已注释 | — |
| [0x47b8a4](0x47b8a4.c) | \`FUN\_0047b8a4\` | 功能未能确认；可见对 \_Function\_base 的调用。 | 未确认 | — |
| [0x47b8c4](0x47b8c4.c) | \`FUN\_0047b8c4\` | 功能未能确认；函数体调用了 FUN\_0047d434、FUN\_0047d4c4。 | 未确认 | — |
| [0x47b900](0x47b900.c) | \`FUN\_0047b900\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47b928](0x47b928.c) | \`FUN\_0047b928\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47b984](0x47b984.c) | \`FUN\_0047b984\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47b9ac](0x47b9ac.c) | \`FUN\_0047b9ac\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47ba08](0x47ba08.c) | \`FUN\_0047ba08\` | 将调用转交给 FUN\_0047d524。 | 已注释 | — |
| [0x47ba34](0x47ba34.c) | \`FUN\_0047ba34\` | 功能未能确认；函数体调用了 FUN\_0047b3e4、FUN\_0047d5ac。 | 未确认 | — |
| [0x47bab4](0x47bab4.c) | \`FUN\_0047bab4\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47badc](0x47badc.c) | \`FUN\_0047badc\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47bb38](0x47bb38.c) | \`FUN\_0047bb38\` | 调用 FUN\_0047d820 并返回其结果。 | 已注释 | — |
| [0x47bb5c](0x47bb5c.c) | \`FUN\_0047bb5c\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47bbb8](0x47bbb8.c) | \`FUN\_0047bbb8\` | 调用 FUN\_0047b900 并返回其结果。 | 已注释 | — |
| [0x47bbdc](0x47bbdc.c) | \`FUN\_0047bbdc\` | 调用 FUN\_0047b984 并返回其结果。 | 已注释 | — |
| [0x47bc00](0x47bc00.c) | \`FUN\_0047bc00\` | 将调用转交给 FUN\_0047d848。 | 已注释 | — |
| [0x47bc2c](0x47bc2c.c) | \`FUN\_0047bc2c\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47bc54](0x47bc54.c) | \`FUN\_0047bc54\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47bcb0](0x47bcb0.c) | \`FUN\_0047bcb0\` | 功能未能确认；函数体调用了 FUN\_004493c0。 | 未确认 | — |
| [0x47bd00](0x47bd00.c) | \`FUN\_0047bd00\` | 功能未能确认；函数体调用了 FUN\_004493c0。 | 未确认 | — |
| [0x47bd54](0x47bd54.c) | \`FUN\_0047bd54\` | 功能未能确认；函数体调用了 FUN\_004493e8。 | 未确认 | — |
| [0x47bd84](0x47bd84.c) | \`FUN\_0047bd84\` | 功能未能确认；函数体调用了 FUN\_00447fe8、FUN\_0047d898。 | 未确认 | — |
| [0x47bdd8](0x47bdd8.c) | \`FUN\_0047bdd8\` | 功能未能确认；函数体调用了 FUN\_0044800c、FUN\_0047da00。 | 未确认 | — |
| [0x47be58](0x47be58.c) | \`FUN\_0047be58\` | 调用 FUN\_0047dc5c 并返回其结果。 | 已注释 | — |
| [0x47be7c](0x47be7c.c) | \`FUN\_0047be7c\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47bed8](0x47bed8.c) | \`FUN\_0047bed8\` | 调用 FUN\_0047dc84 并返回其结果。 | 已注释 | — |
| [0x47befc](0x47befc.c) | \`FUN\_0047befc\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47bf58](0x47bf58.c) | \`FUN\_0047bf58\` | 调用 FUN\_0047dcac 并返回其结果。 | 已注释 | — |
| [0x47bf7c](0x47bf7c.c) | \`FUN\_0047bf7c\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47bfd8](0x47bfd8.c) | \`FUN\_0047bfd8\` | 调用 FUN\_0047dcd4 并返回其结果。 | 已注释 | — |
| [0x47bffc](0x47bffc.c) | \`FUN\_0047bffc\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47c058](0x47c058.c) | \`FUN\_0047c058\` | 调用 FUN\_0047dcfc 并返回其结果。 | 已注释 | — |
| [0x47c07c](0x47c07c.c) | \`FUN\_0047c07c\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47c0d8](0x47c0d8.c) | \`FUN\_0047c0d8\` | 功能未能确认；函数体调用了 FUN\_0047b314、FUN\_0047dd70。 | 未确认 | — |
| [0x47c158](0x47c158.c) | \`FUN\_0047c158\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47c180](0x47c180.c) | \`FUN\_0047c180\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x47c1dc](0x47c1dc.c) | \`FUN\_0047c1dc\` | 功能未能确认；函数体调用了 FUN\_00447f80、FUN\_0047c7b4。 | 未确认 | — |
| [0x47c2c0](0x47c2c0.c) | \`FUN\_0047c2c0\` | 将调用转交给 FUN\_0047e0d4。 | 已注释 | — |
| [0x47c2e0](0x47c2e0.c) | \`FUN\_0047c2e0\` | 将调用转交给 FUN\_0047e09c。 | 已注释 | — |
| [0x47c300](0x47c300.c) | \`FUN\_0047c300\` | 功能未能确认；函数体调用了 FUN\_0047e0f4、FUN\_0047c2c0。 | 未确认 | — |
| [0x47c364](0x47c364.c) | \`FUN\_0047c364\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47c378](0x47c378.c) | \`FUN\_0047c378\` | 将调用转交给 FUN\_0047e130。 | 已注释 | — |
| [0x47c3a4](0x47c3a4.c) | \`FUN\_0047c3a4\` | 将调用转交给 FUN\_0047e158。 | 已注释 | — |
| [0x47c3c4](0x47c3c4.c) | \`FUN\_0047c3c4\` | 将调用转交给 FUN\_0047e1c8。 | 已注释 | — |
| [0x47c3e4](0x47c3e4.c) | \`FUN\_0047c3e4\` | 将调用转交给 FUN\_0047e190。 | 已注释 | — |
| [0x47c404](0x47c404.c) | \`FUN\_0047c404\` | 功能未能确认；函数体调用了 FUN\_0047e1e8、FUN\_0047c3c4。 | 未确认 | — |
| [0x47c46c](0x47c46c.c) | \`FUN\_0047c46c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x47c480](0x47c480.c) | \`FUN\_0047c480\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x47c494](0x47c494.c) | \`FUN\_0047c494\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x47c4f8](0x47c4f8.c) | \`FUN\_0047c4f8\` | 将调用转交给 FUN\_0047e288。 | 已注释 | — |
| [0x47c52c](0x47c52c.c) | \`FUN\_0047c52c\` | 功能未能确认；可见返回表达式 lVar1 + 4。 | 未确认 | — |
| [0x47c5fc](0x47c5fc.c) | \`FUN\_0047c5fc\` | 功能未能确认；可见返回表达式 lVar1 == 0。 | 未确认 | — |
| [0x47c624](0x47c624.c) | \`FUN\_0047c624\` | 功能未能确认；函数体调用了 FUN\_0047e224、FUN\_0047e668。 | 未确认 | — |
| [0x47c650](0x47c650.c) | \`FUN\_0047c650\` | 功能未能确认；函数体调用了 FUN\_0047e668。 | 未确认 | — |
| [0x47c674](0x47c674.c) | \`FUN\_0047c674\` | 功能未能确认；函数体调用了 FUN\_0047e690。 | 未确认 | — |
| [0x47c6a4](0x47c6a4.c) | \`FUN\_0047c6a4\` | 将调用转交给 FUN\_0047e6a8。 | 已注释 | — |
| [0x47c6c0](0x47c6c0.c) | \`FUN\_0047c6c0\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x47c710](0x47c710.c) | \`FUN\_0047c710\` | 功能未能确认；函数体调用了 FUN\_0047e6c8。 | 未确认 | — |
| [0x47c740](0x47c740.c) | \`FUN\_0047c740\` | 功能未能确认；函数体调用了 FUN\_0047e6c8。 | 未确认 | — |
| [0x47c770](0x47c770.c) | \`FUN\_0047c770\` | 功能未能确认；函数体调用了 FUN\_0047e6f0。 | 未确认 | — |
| [0x47c7b4](0x47c7b4.c) | \`FUN\_0047c7b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47c7c8](0x47c7c8.c) | \`FUN\_0047c7c8\` | 直接返回常量 0。 | 已注释 | — |
| [0x47c7e0](0x47c7e0.c) | \`FUN\_0047c7e0\` | 将调用转交给 FUN\_0047e704。 | 已注释 | — |
| [0x47c808](0x47c808.c) | \`FUN\_0047c808\` | 返回表达式 (param\_1\[2\] - \*param\_1 &gt;&gt; 3) \* -0x7063e7063e7063e7 的值。 | 已注释 | — |
| [0x47c848](0x47c848.c) | \`FUN\_0047c848\` | 功能未能确认；函数体调用了 FUN\_0047e720、FUN\_004499b0。 | 未确认 | — |
| [0x47c8cc](0x47c8cc.c) | \`FUN\_0047c8cc\` | 功能未能确认；函数体调用了 FUN\_0047e758、FUN\_0047e76c。 | 未确认 | — |
| [0x47c914](0x47c914.c) | \`FUN\_0047c914\` | 将调用转交给 FUN\_0047e7d4。 | 已注释 | — |
| [0x47c940](0x47c940.c) | \`FUN\_0047c940\` | 功能未能确认；函数体调用了 FUN\_0047e7fc、FUN\_0047e810。 | 未确认 | — |
| [0x47c988](0x47c988.c) | \`FUN\_0047c988\` | 将调用转交给 FUN\_0047e864。 | 已注释 | — |
| [0x47c9b8](0x47c9b8.c) | \`FUN\_0047c9b8\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x47c9e0](0x47c9e0.c) | \`FUN\_0047c9e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47c9f4](0x47c9f4.c) | \`FUN\_0047c9f4\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x47ca1c](0x47ca1c.c) | \`FUN\_0047ca1c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47ca30](0x47ca30.c) | \`FUN\_0047ca30\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47cac0](0x47cac0.c) | \`FUN\_0047cac0\` | 功能未能确认；函数体调用了 FUN\_0047e97c。 | 未确认 | — |
| [0x47cb20](0x47cb20.c) | \`FUN\_0047cb20\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47cbb0](0x47cbb0.c) | \`FUN\_0047cbb0\` | 功能未能确认；函数体调用了 FUN\_0047e9e4。 | 未确认 | — |
| [0x47cc10](0x47cc10.c) | \`FUN\_0047cc10\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47cca0](0x47cca0.c) | \`FUN\_0047cca0\` | 功能未能确认；函数体调用了 FUN\_0047ea4c。 | 未确认 | — |
| [0x47cd00](0x47cd00.c) | \`FUN\_0047cd00\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47cd90](0x47cd90.c) | \`FUN\_0047cd90\` | 功能未能确认；函数体调用了 FUN\_0047eab4。 | 未确认 | — |
| [0x47cdf0](0x47cdf0.c) | \`FUN\_0047cdf0\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47ce80](0x47ce80.c) | \`FUN\_0047ce80\` | 功能未能确认；函数体调用了 FUN\_0047eb1c。 | 未确认 | — |
| [0x47cee0](0x47cee0.c) | \`FUN\_0047cee0\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47cf70](0x47cf70.c) | \`FUN\_0047cf70\` | 功能未能确认；函数体调用了 FUN\_0047eb84。 | 未确认 | — |
| [0x47cfd0](0x47cfd0.c) | \`FUN\_0047cfd0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47cfe4](0x47cfe4.c) | \`FUN\_0047cfe4\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47d074](0x47d074.c) | \`FUN\_0047d074\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47d104](0x47d104.c) | \`FUN\_0047d104\` | 功能未能确认；函数体调用了 FUN\_0047ed84。 | 未确认 | — |
| [0x47d164](0x47d164.c) | \`FUN\_0047d164\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47d1f4](0x47d1f4.c) | \`FUN\_0047d1f4\` | 功能未能确认；函数体调用了 FUN\_0047edec。 | 未确认 | — |
| [0x47d254](0x47d254.c) | \`FUN\_0047d254\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47d2e4](0x47d2e4.c) | \`FUN\_0047d2e4\` | 功能未能确认；函数体调用了 FUN\_0047ee54。 | 未确认 | — |
| [0x47d344](0x47d344.c) | \`FUN\_0047d344\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47d3d4](0x47d3d4.c) | \`FUN\_0047d3d4\` | 功能未能确认；函数体调用了 FUN\_0047eebc。 | 未确认 | — |
| [0x47d434](0x47d434.c) | \`FUN\_0047d434\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x47d4c4](0x47d4c4.c) | \`FUN\_0047d4c4\` | 功能未能确认；函数体调用了 FUN\_0047ef24。 | 未确认 | — |
| [0x47d524](0x47d524.c) | \`FUN\_0047d524\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x47d574](0x47d574.c) | \`FUN\_0047d574\` | 功能未能确认；函数体调用了 FUN\_0047efb8、FUN\_0047efcc。 | 未确认 | — |
| [0x47d5ac](0x47d5ac.c) | \`FUN\_0047d5ac\` | 功能未能确认；函数体调用了 FUN\_0047f028、FUN\_0047b3c0。 | 未确认 | — |
| [0x47d80c](0x47d80c.c) | \`FUN\_0047d80c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47d820](0x47d820.c) | \`FUN\_0047d820\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47d848](0x47d848.c) | \`FUN\_0047d848\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x47d898](0x47d898.c) | \`FUN\_0047d898\` | 功能未能确认；函数体调用了 FUN\_0047f1fc。 | 未确认 | — |
| [0x47d8c8](0x47d8c8.c) | \`FUN\_0047d8c8\` | 功能未能确认；函数体调用了 FUN\_0047f224。 | 未确认 | — |
| [0x47d91c](0x47d91c.c) | \`FUN\_0047d91c\` | 功能未能确认；函数体调用了 FUN\_0047bcb0、FUN\_0044800c。 | 未确认 | — |
| [0x47d9c8](0x47d9c8.c) | \`FUN\_0047d9c8\` | 功能未能确认；函数体调用了 FUN\_0047f2a8、FUN\_0047f2bc。 | 未确认 | — |
| [0x47da00](0x47da00.c) | \`FUN\_0047da00\` | 功能未能确认；函数体调用了 FUN\_0047f318、FUN\_00447fe8。 | 未确认 | — |
| [0x47dc5c](0x47dc5c.c) | \`FUN\_0047dc5c\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47dc84](0x47dc84.c) | \`FUN\_0047dc84\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47dcac](0x47dcac.c) | \`FUN\_0047dcac\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47dcd4](0x47dcd4.c) | \`FUN\_0047dcd4\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47dcfc](0x47dcfc.c) | \`FUN\_0047dcfc\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47dd24](0x47dd24.c) | \`FUN\_0047dd24\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47dd38](0x47dd38.c) | \`FUN\_0047dd38\` | 功能未能确认；函数体调用了 FUN\_0047f4c0、FUN\_0047f4d4。 | 未确认 | — |
| [0x47dd70](0x47dd70.c) | \`FUN\_0047dd70\` | 功能未能确认；函数体调用了 FUN\_0047f530、FUN\_0047b2f0。 | 未确认 | — |
| [0x47dfe8](0x47dfe8.c) | \`FUN\_0047dfe8\` | 功能未能确认；函数体调用了 FUN\_0047f6cc。 | 未确认 | — |
| [0x47e018](0x47e018.c) | \`FUN\_0047e018\` | 功能未能确认；函数体调用了 FUN\_0047f6fc、FUN\_0047f73c。 | 未确认 | — |
| [0x47e06c](0x47e06c.c) | \`FUN\_0047e06c\` | 将调用转交给 FUN\_0047f7b0。 | 已注释 | — |
| [0x47e09c](0x47e09c.c) | \`FUN\_0047e09c\` | 功能未能确认；函数体调用了 FUN\_0047f7e4。 | 未确认 | — |
| [0x47e0d4](0x47e0d4.c) | \`FUN\_0047e0d4\` | 将调用转交给 FUN\_0047f804。 | 已注释 | — |
| [0x47e0f4](0x47e0f4.c) | \`FUN\_0047e0f4\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x47e130](0x47e130.c) | \`FUN\_0047e130\` | 将调用转交给 FUN\_0047f848。 | 已注释 | — |
| [0x47e158](0x47e158.c) | \`FUN\_0047e158\` | 功能未能确认；函数体调用了 FUN\_0047f860。 | 未确认 | — |
| [0x47e190](0x47e190.c) | \`FUN\_0047e190\` | 功能未能确认；函数体调用了 FUN\_0047f880。 | 未确认 | — |
| [0x47e1c8](0x47e1c8.c) | \`FUN\_0047e1c8\` | 将调用转交给 FUN\_0047f8a0。 | 已注释 | — |
| [0x47e1e8](0x47e1e8.c) | \`FUN\_0047e1e8\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x47e224](0x47e224.c) | \`FUN\_0047e224\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x47e23c](0x47e23c.c) | \`FUN\_0047e23c\` | 功能未能确认；函数体调用了 FUN\_0047e690、FUN\_0047f8e4。 | 未确认 | — |
| [0x47e288](0x47e288.c) | \`FUN\_0047e288\` | 功能未能确认；函数体调用了 FUN\_0047f96c、FUN\_0047f9a8。 | 未确认 | — |
| [0x47e2d4](0x47e2d4.c) | \`FUN\_0047e2d4\` | 功能未能确认；函数体调用了 FUN\_0047fa1c、FUN\_0047ab64。 | 未确认 | — |
| [0x47e2fc](0x47e2fc.c) | \`FUN\_0047e2fc\` | 将调用转交给 FUN\_0047fa38。 | 已注释 | — |
| [0x47e334](0x47e334.c) | \`FUN\_0047e334\` | 功能未能确认；函数体调用了 FUN\_0047fa6c。 | 未确认 | — |
| [0x47e388](0x47e388.c) | \`FUN\_0047e388\` | 将调用转交给 FUN\_0047fb58。 | 已注释 | — |
| [0x47e3b0](0x47e3b0.c) | \`FUN\_0047e3b0\` | 将调用转交给 std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base。 | 已注释 | — |
| [0x47e3d0](0x47e3d0.c) | \`FUN\_0047e3d0\` | 将调用转交给 FUN\_0047e3b0。 | 已注释 | — |
| [0x47e3f0](0x47e3f0.c) | \`FUN\_0047e3f0\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x47e504](0x47e504.c) | \`FUN\_0047e504\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x47e630](0x47e630.c) | \`FUN\_0047e630\` | 将调用转交给 FUN\_0047e6a8。 | 已注释 | — |
| [0x47e650](0x47e650.c) | \`FUN\_0047e650\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x47e668](0x47e668.c) | \`FUN\_0047e668\` | 将调用转交给 FUN\_0047fecc。 | 已注释 | — |
| [0x47e690](0x47e690.c) | \`FUN\_0047e690\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x47e6a8](0x47e6a8.c) | \`FUN\_0047e6a8\` | 将调用转交给 FUN\_0047fef0。 | 已注释 | — |
| [0x47e6c8](0x47e6c8.c) | \`FUN\_0047e6c8\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x47e6f0](0x47e6f0.c) | \`FUN\_0047e6f0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47e704](0x47e704.c) | \`FUN\_0047e704\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x47e720](0x47e720.c) | \`FUN\_0047e720\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x47e758](0x47e758.c) | \`FUN\_0047e758\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47e76c](0x47e76c.c) | \`FUN\_0047e76c\` | 功能未能确认；函数体调用了 FUN\_0047ff34、FUN\_0047ff54。 | 未确认 | — |
| [0x47e7d4](0x47e7d4.c) | \`FUN\_0047e7d4\` | 将调用转交给 FUN\_0047ffa8。 | 已注释 | — |
| [0x47e7fc](0x47e7fc.c) | \`FUN\_0047e7fc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47e810](0x47e810.c) | \`FUN\_0047e810\` | 功能未能确认；函数体调用了 FUN\_0047ffc0、FUN\_0047ffd4。 | 未确认 | — |
| [0x47e864](0x47e864.c) | \`FUN\_0047e864\` | 将调用转交给 FUN\_00480008。 | 已注释 | — |
| [0x47e898](0x47e898.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x47e8ac](0x47e8ac.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x47e900](0x47e900.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x47e914](0x47e914.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x47e968](0x47e968.c) | \`FUN\_0047e968\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47e97c](0x47e97c.c) | \`FUN\_0047e97c\` | 功能未能确认；函数体调用了 FUN\_0047e968。 | 未确认 | — |
| [0x47e9d0](0x47e9d0.c) | \`FUN\_0047e9d0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47e9e4](0x47e9e4.c) | \`FUN\_0047e9e4\` | 功能未能确认；函数体调用了 FUN\_0047e9d0。 | 未确认 | — |
| [0x47ea38](0x47ea38.c) | \`FUN\_0047ea38\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47ea4c](0x47ea4c.c) | \`FUN\_0047ea4c\` | 功能未能确认；函数体调用了 FUN\_0047ea38。 | 未确认 | — |
| [0x47eaa0](0x47eaa0.c) | \`FUN\_0047eaa0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47eab4](0x47eab4.c) | \`FUN\_0047eab4\` | 功能未能确认；函数体调用了 FUN\_0047eaa0。 | 未确认 | — |
| [0x47eb08](0x47eb08.c) | \`FUN\_0047eb08\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47eb1c](0x47eb1c.c) | \`FUN\_0047eb1c\` | 功能未能确认；函数体调用了 FUN\_0047eb08。 | 未确认 | — |
| [0x47eb70](0x47eb70.c) | \`FUN\_0047eb70\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47eb84](0x47eb84.c) | \`FUN\_0047eb84\` | 功能未能确认；函数体调用了 FUN\_0047eb70。 | 未确认 | — |
| [0x47ebd8](0x47ebd8.c) | \`FUN\_0047ebd8\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty 的调用。 | 未确认 | — |
| [0x47ec00](0x47ec00.c) | \`FUN\_0047ec00\` | 调用 FUN\_0047ebd8 并返回其结果。 | 已注释 | — |
| [0x47ec20](0x47ec20.c) | \`FUN\_0047ec20\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47ec34](0x47ec34.c) | \`FUN\_0047ec34\` | 功能未能确认；函数体调用了 FUN\_0047ec20、FUN\_00480034。 | 未确认 | — |
| [0x47ec70](0x47ec70.c) | \`FUN\_0047ec70\` | 功能未能确认；函数体调用了 FUN\_0048008c、FUN\_0047dd24。 | 未确认 | — |
| [0x47ecb8](0x47ecb8.c) | \`FUN\_0047ecb8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x47ed70](0x47ed70.c) | \`FUN\_0047ed70\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47ed84](0x47ed84.c) | \`FUN\_0047ed84\` | 功能未能确认；函数体调用了 FUN\_0047ed70。 | 未确认 | — |
| [0x47edd8](0x47edd8.c) | \`FUN\_0047edd8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47edec](0x47edec.c) | \`FUN\_0047edec\` | 功能未能确认；函数体调用了 FUN\_0047edd8。 | 未确认 | — |
| [0x47ee40](0x47ee40.c) | \`FUN\_0047ee40\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47ee54](0x47ee54.c) | \`FUN\_0047ee54\` | 功能未能确认；函数体调用了 FUN\_0047ee40。 | 未确认 | — |
| [0x47eea8](0x47eea8.c) | \`FUN\_0047eea8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47eebc](0x47eebc.c) | \`FUN\_0047eebc\` | 功能未能确认；函数体调用了 FUN\_0047eea8。 | 未确认 | — |
| [0x47ef10](0x47ef10.c) | \`FUN\_0047ef10\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47ef24](0x47ef24.c) | \`FUN\_0047ef24\` | 功能未能确认；函数体调用了 FUN\_0047ef10。 | 未确认 | — |
| [0x47ef78](0x47ef78.c) | \`FUN\_0047ef78\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47ef8c](0x47ef8c.c) | \`FUN\_0047ef8c\` | 将调用转交给 FUN\_004801e8。 | 已注释 | — |
| [0x47efb8](0x47efb8.c) | \`FUN\_0047efb8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47efcc](0x47efcc.c) | \`FUN\_0047efcc\` | 调用 operator\_new 分配对象存储空间；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x47f028](0x47f028.c) | \`FUN\_0047f028\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x47f0f4](0x47f0f4.c) | \`FUN\_0047f0f4\` | 功能未能确认；函数体调用了 FUN\_0047ca1c。 | 未确认 | — |
| [0x47f14c](0x47f14c.c) | \`FUN\_0047f14c\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x47f184](0x47f184.c) | \`FUN\_0047f184\` | 功能未能确认；函数体调用了 FUN\_00480298、FUN\_004802bc。 | 未确认 | — |
| [0x47f1d4](0x47f1d4.c) | \`FUN\_0047f1d4\` | 将调用转交给 FUN\_004802ec。 | 已注释 | — |
| [0x47f1fc](0x47f1fc.c) | \`FUN\_0047f1fc\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x47f224](0x47f224.c) | \`FUN\_0047f224\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47f238](0x47f238.c) | \`FUN\_0047f238\` | 功能未能确认；函数体调用了 FUN\_00480304、FUN\_00480318。 | 未确认 | — |
| [0x47f280](0x47f280.c) | \`FUN\_0047f280\` | 将调用转交给 FUN\_00480380。 | 已注释 | — |
| [0x47f2a8](0x47f2a8.c) | \`FUN\_0047f2a8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47f2bc](0x47f2bc.c) | \`FUN\_0047f2bc\` | 调用 operator\_new 分配对象存储空间；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x47f318](0x47f318.c) | \`FUN\_0047f318\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x47f3e4](0x47f3e4.c) | \`FUN\_0047f3e4\` | 功能未能确认；函数体调用了 FUN\_004493e8。 | 未确认 | — |
| [0x47f438](0x47f438.c) | \`FUN\_0047f438\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x47f470](0x47f470.c) | \`FUN\_0047f470\` | 功能未能确认；函数体调用了 FUN\_0048041c、FUN\_00480440。 | 未确认 | — |
| [0x47f4c0](0x47f4c0.c) | \`FUN\_0047f4c0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47f4d4](0x47f4d4.c) | \`FUN\_0047f4d4\` | 调用 operator\_new 分配对象存储空间；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x47f530](0x47f530.c) | \`FUN\_0047f530\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x47f5fc](0x47f5fc.c) | \`FUN\_0047f5fc\` | 功能未能确认；函数体调用了 FUN\_0047c9e0。 | 未确认 | — |
| [0x47f654](0x47f654.c) | \`FUN\_0047f654\` | 功能未能确认；函数体调用了 FUN\_00480490、FUN\_004804b4。 | 未确认 | — |
| [0x47f6a4](0x47f6a4.c) | \`FUN\_0047f6a4\` | 将调用转交给 FUN\_004804e4。 | 已注释 | — |
| [0x47f6cc](0x47f6cc.c) | \`FUN\_0047f6cc\` | 功能未能确认；函数体调用了 FUN\_004804fc。 | 未确认 | — |
| [0x47f6fc](0x47f6fc.c) | \`FUN\_0047f6fc\` | 功能未能确认；函数体调用了 FUN\_004804fc。 | 未确认 | — |
| [0x47f73c](0x47f73c.c) | \`FUN\_0047f73c\` | 功能未能确认；函数体调用了 FUN\_0047e720。 | 未确认 | — |
| [0x47f7b0](0x47f7b0.c) | \`FUN\_0047f7b0\` | 将调用转交给 FUN\_00480524。 | 已注释 | — |
| [0x47f7e4](0x47f7e4.c) | \`FUN\_0047f7e4\` | 将调用转交给 FUN\_00480550。 | 已注释 | — |
| [0x47f804](0x47f804.c) | \`FUN\_0047f804\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x47f818](0x47f818.c) | \`FUN\_0047f818\` | 将调用转交给 FUN\_00480564。 | 已注释 | — |
| [0x47f848](0x47f848.c) | \`FUN\_0047f848\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x47f860](0x47f860.c) | \`FUN\_0047f860\` | 将调用转交给 FUN\_00480588。 | 已注释 | — |
| [0x47f880](0x47f880.c) | \`FUN\_0047f880\` | 将调用转交给 FUN\_0048059c。 | 已注释 | — |
| [0x47f8a0](0x47f8a0.c) | \`FUN\_0047f8a0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x47f8b4](0x47f8b4.c) | \`FUN\_0047f8b4\` | 将调用转交给 FUN\_004805b0。 | 已注释 | — |
| [0x47f8e4](0x47f8e4.c) | \`FUN\_0047f8e4\` | 功能未能确认；函数体调用了 FUN\_004805d4、FUN\_0047fb80。 | 未确认 | — |
| [0x47f96c](0x47f96c.c) | \`FUN\_0047f96c\` | 返回表达式 param\_2 == param\_1 + 0x30 的值。 | 已注释 | — |
| [0x47f9a8](0x47f9a8.c) | \`FUN\_0047f9a8\` | 功能未能确认；可见对 pointer\_to、deallocate 的调用。 | 未确认 | — |
| [0x47fa1c](0x47fa1c.c) | \`FUN\_0047fa1c\` | 将调用转交给 FUN\_0048063c。 | 已注释 | — |
| [0x47fa38](0x47fa38.c) | \`FUN\_0047fa38\` | 功能未能确认；可见对 std::\_\_detail::\_Mod\_range\_hashing::operator 的调用。 | 未确认 | — |
| [0x47fa6c](0x47fa6c.c) | \`FUN\_0047fa6c\` | 功能未能确认；函数体调用了 FUN\_0048066c、FUN\_0047e690。 | 未确认 | — |
| [0x47fb58](0x47fb58.c) | \`FUN\_0047fb58\` | 将调用转交给 FUN\_004806f4。 | 已注释 | — |
| [0x47fb80](0x47fb80.c) | \`FUN\_0047fb80\` | 将调用转交给 FUN\_00480718。 | 已注释 | — |
| [0x47fb9c](0x47fb9c.c) | \`FUN\_0047fb9c\` | 将调用转交给 FUN\_0048072c。 | 已注释 | — |
| [0x47fbc4](0x47fbc4.c) | \`FUN\_0047fbc4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47fbd8](0x47fbd8.c) | \`FUN\_0047fbd8\` | 将调用转交给 FUN\_00480788。 | 已注释 | — |
| [0x47fbfc](0x47fbfc.c) | \`FUN\_0047fbfc\` | 将调用转交给 FUN\_0048079c。 | 已注释 | — |
| [0x47fc1c](0x47fc1c.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x47fc30](0x47fc30.c) | \`FUN\_0047fc30\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47fc44](0x47fc44.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x47fc58](0x47fc58.c) | \`FUN\_0047fc58\` | 功能未能确认；函数体调用了 FUN\_0047fc30、FUN\_004807d8。 | 未确认 | — |
| [0x47fcc0](0x47fcc0.c) | \`FUN\_0047fcc0\` | 将调用转交给 FUN\_00480878。 | 已注释 | — |
| [0x47fcf0](0x47fcf0.c) | \`FUN\_0047fcf0\` | 将调用转交给 FUN\_0048089c。 | 已注释 | — |
| [0x47fd5c](0x47fd5c.c) | \`FUN\_0047fd5c\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x47fd78](0x47fd78.c) | \`FUN\_0047fd78\` | 功能未能确认；函数体调用了 FUN\_00480a00、FUN\_00480a14。 | 未确认 | — |
| [0x47fd9c](0x47fd9c.c) | \`FUN\_0047fd9c\` | 将 param\_3 写入 param\_2 偏移 0x10 处的字段。 | 已注释 | — |
| [0x47fdc4](0x47fdc4.c) | \`FUN\_0047fdc4\` | 功能未能确认；检查条件 \*param\_3 != 0。 | 未确认 | — |
| [0x47fecc](0x47fecc.c) | \`FUN\_0047fecc\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x47fef0](0x47fef0.c) | \`FUN\_0047fef0\` | 将调用转交给 FUN\_00480a30。 | 已注释 | — |
| [0x47ff0c](0x47ff0c.c) | \`FUN\_0047ff0c\` | 将调用转交给 FUN\_00480a44。 | 已注释 | — |
| [0x47ff34](0x47ff34.c) | \`FUN\_0047ff34\` | 功能未能确认；函数体调用了 FUN\_0047e6f0。 | 未确认 | — |
| [0x47ff54](0x47ff54.c) | \`FUN\_0047ff54\` | 功能未能确认；函数体调用了 FUN\_0047c9e0。 | 未确认 | — |
| [0x47ff74](0x47ff74.c) | \`FUN\_0047ff74\` | 将调用转交给 FUN\_00480aa8。 | 已注释 | — |
| [0x47ffa8](0x47ffa8.c) | \`FUN\_0047ffa8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x47ffc0](0x47ffc0.c) | \`FUN\_0047ffc0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x47ffd4](0x47ffd4.c) | \`FUN\_0047ffd4\` | 将调用转交给 FUN\_00480aa8。 | 已注释 | — |
| [0x480008](0x480008.c) | \`FUN\_00480008\` | 将调用转交给 FUN\_0047c940。 | 已注释 | — |
| [0x480034](0x480034.c) | \`FUN\_00480034\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x48008c](0x48008c.c) | \`FUN\_0048008c\` | 功能未能确认；函数体调用了 FUN\_00480b7c。 | 未确认 | — |
| [0x4800b4](0x4800b4.c) | \`FUN\_004800b4\` | 功能未能确认；可见对 std::\_Function\_base::\_M\_empty、std::\_\_throw\_bad\_function\_call 的调用。 | 未确认 | — |
| [0x480110](0x480110.c) | \`FUN\_00480110\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x48012c](0x48012c.c) | \`FUN\_0048012c\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x48019c](0x48019c.c) | \`FUN\_0048019c\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x4801e8](0x4801e8.c) | \`FUN\_004801e8\` | 将调用转交给 FUN\_00480b98。 | 已注释 | — |
| [0x480210](0x480210.c) | \`FUN\_00480210\` | 功能未能确认；函数体调用了 FUN\_00480bcc、FUN\_00480bb0。 | 未确认 | — |
| [0x480230](0x480230.c) | \`FUN\_00480230\` | 返回表达式 (param\_1\[1\] - \*param\_1 &gt;&gt; 1) \* -0x7f01fc07f01fc07f 的值。 | 已注释 | — |
| [0x480270](0x480270.c) | \`FUN\_00480270\` | 将调用转交给 FUN\_00480be0。 | 已注释 | — |
| [0x480298](0x480298.c) | \`FUN\_00480298\` | 功能未能确认；函数体调用了 FUN\_00480c3c。 | 未确认 | — |
| [0x4802bc](0x4802bc.c) | \`FUN\_004802bc\` | 将调用转交给 FUN\_00480c60。 | 已注释 | — |
| [0x4802ec](0x4802ec.c) | \`FUN\_004802ec\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x480304](0x480304.c) | \`FUN\_00480304\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x480318](0x480318.c) | \`FUN\_00480318\` | 功能未能确认；函数体调用了 FUN\_00480c94、FUN\_00480cb4。 | 未确认 | — |
| [0x480380](0x480380.c) | \`FUN\_00480380\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x480398](0x480398.c) | \`FUN\_00480398\` | 功能未能确认；函数体调用了 FUN\_00480d04、FUN\_00480ce8。 | 未确认 | — |
| [0x4803b8](0x4803b8.c) | \`FUN\_004803b8\` | 返回表达式 (param\_1\[1\] - \*param\_1) \* 0xe2c4a6886a4c2e1 的值。 | 已注释 | — |
| [0x4803f4](0x4803f4.c) | \`FUN\_004803f4\` | 将调用转交给 FUN\_00480d18。 | 已注释 | — |
| [0x48041c](0x48041c.c) | \`FUN\_0048041c\` | 功能未能确认；函数体调用了 FUN\_00480d78。 | 未确认 | — |
| [0x480440](0x480440.c) | \`FUN\_00480440\` | 将调用转交给 FUN\_00480d9c。 | 已注释 | — |
| [0x480470](0x480470.c) | \`FUN\_00480470\` | 功能未能确认；函数体调用了 FUN\_0047c7b4、FUN\_00480dd0。 | 未确认 | — |
| [0x480490](0x480490.c) | \`FUN\_00480490\` | 功能未能确认；函数体调用了 FUN\_00480dec。 | 未确认 | — |
| [0x4804b4](0x4804b4.c) | \`FUN\_004804b4\` | 将调用转交给 FUN\_00480e10。 | 已注释 | — |
| [0x4804e4](0x4804e4.c) | \`FUN\_004804e4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4804fc](0x4804fc.c) | \`FUN\_004804fc\` | 将调用转交给 FUN\_00480e44。 | 已注释 | — |
| [0x480524](0x480524.c) | \`FUN\_00480524\` | 将调用转交给 FUN\_00480e5c。 | 已注释 | — |
| [0x480550](0x480550.c) | \`FUN\_00480550\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x480564](0x480564.c) | \`FUN\_00480564\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x480588](0x480588.c) | \`FUN\_00480588\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x48059c](0x48059c.c) | \`FUN\_0048059c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4805b0](0x4805b0.c) | \`FUN\_004805b0\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x4805d4](0x4805d4.c) | \`FUN\_004805d4\` | 将调用转交给 FUN\_00480ea4。 | 已注释 | — |
| [0x4805f0](0x4805f0.c) | \`FUN\_004805f0\` | 将调用转交给 FUN\_00480ec0。 | 已注释 | — |
| [0x480618](0x480618.c) | \`FUN\_00480618\` | 功能未能确认；可见对 new\_allocator 的调用。 | 未确认 | — |
| [0x48063c](0x48063c.c) | \`FUN\_0048063c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x480650](0x480650.c) | \`FUN\_00480650\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x48066c](0x48066c.c) | \`FUN\_0048066c\` | 功能未能确认；函数体调用了 FUN\_00480f4c、FUN\_00480f68。 | 未确认 | — |
| [0x4806c4](0x4806c4.c) | \`FUN\_004806c4\` | 将调用转交给 FUN\_00480f84。 | 已注释 | — |
| [0x4806f4](0x4806f4.c) | \`FUN\_004806f4\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x480718](0x480718.c) | \`FUN\_00480718\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x48072c](0x48072c.c) | \`FUN\_0048072c\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x480788](0x480788.c) | \`FUN\_00480788\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x48079c](0x48079c.c) | \`FUN\_0048079c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4807b0](0x4807b0.c) | \`FUN\_004807b0\` | 将调用转交给 FUN\_00480fdc。 | 已注释 | — |
| [0x4807d8](0x4807d8.c) | \`FUN\_004807d8\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x480878](0x480878.c) | \`FUN\_00480878\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x48089c](0x48089c.c) | \`FUN\_0048089c\` | 功能未能确认；函数体调用了 FUN\_00481058、FUN\_0047e224。 | 未确认 | — |
| [0x480a00](0x480a00.c) | \`FUN\_00480a00\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x480a14](0x480a14.c) | \`FUN\_00480a14\` | 将调用转交给 FUN\_004810ac。 | 已注释 | — |
| [0x480a30](0x480a30.c) | \`FUN\_00480a30\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x480a44](0x480a44.c) | \`FUN\_00480a44\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x480aa8](0x480aa8.c) | \`FUN\_00480aa8\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x480b4c](0x480b4c.c) | \`FUN\_00480b4c\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x480b7c](0x480b7c.c) | \`FUN\_00480b7c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x480b98](0x480b98.c) | \`FUN\_00480b98\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x480bb0](0x480bb0.c) | \`FUN\_00480bb0\` | 将调用转交给 FUN\_00481140。 | 已注释 | — |
| [0x480bcc](0x480bcc.c) | \`FUN\_00480bcc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x480be0](0x480be0.c) | \`FUN\_00480be0\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x480c3c](0x480c3c.c) | \`FUN\_00480c3c\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x480c60](0x480c60.c) | \`FUN\_00480c60\` | 将调用转交给 FUN\_00481160。 | 已注释 | — |
| [0x480c94](0x480c94.c) | \`FUN\_00480c94\` | 功能未能确认；函数体调用了 FUN\_004493e8。 | 未确认 | — |
| [0x480cb4](0x480cb4.c) | \`FUN\_00480cb4\` | 将调用转交给 FUN\_0048118c。 | 已注释 | — |
| [0x480ce8](0x480ce8.c) | \`FUN\_00480ce8\` | 将调用转交给 FUN\_00481220。 | 已注释 | — |
| [0x480d04](0x480d04.c) | \`FUN\_00480d04\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x480d18](0x480d18.c) | \`FUN\_00480d18\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x480d78](0x480d78.c) | \`FUN\_00480d78\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x480d9c](0x480d9c.c) | \`FUN\_00480d9c\` | 将调用转交给 FUN\_00481240。 | 已注释 | — |
| [0x480dd0](0x480dd0.c) | \`FUN\_00480dd0\` | 将调用转交给 FUN\_004810c0。 | 已注释 | — |
| [0x480dec](0x480dec.c) | \`FUN\_00480dec\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x480e10](0x480e10.c) | \`FUN\_00480e10\` | 将调用转交给 FUN\_0048126c。 | 已注释 | — |
| [0x480e44](0x480e44.c) | \`FUN\_00480e44\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x480e5c](0x480e5c.c) | \`FUN\_00480e5c\` | 功能未能确认；函数体调用了 FUN\_0047e758、FUN\_00481298。 | 未确认 | — |
| [0x480ea4](0x480ea4.c) | \`FUN\_00480ea4\` | 将调用转交给 FUN\_0047fbc4。 | 已注释 | — |
| [0x480ec0](0x480ec0.c) | \`FUN\_00480ec0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x480ed8](0x480ed8.c) | \`FUN\_00480ed8\` | 功能未能确认；函数体调用了 FUN\_0047c6a4、FUN\_0047fd78。 | 未确认 | — |
| [0x480f4c](0x480f4c.c) | \`FUN\_00480f4c\` | 将调用转交给 FUN\_00481318。 | 已注释 | — |
| [0x480f68](0x480f68.c) | \`FUN\_00480f68\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x480f84](0x480f84.c) | \`FUN\_00480f84\` | 功能未能确认；可见对 std::\_\_detail::\_Mod\_range\_hashing::operator 的调用。 | 未确认 | — |
| [0x480fc4](0x480fc4.c) | \`FUN\_00480fc4\` | 直接返回常量 0xaaaaaaaaaaaaaaa。 | 已注释 | — |
| [0x480fdc](0x480fdc.c) | \`FUN\_00480fdc\` | 功能未能确认；函数体调用了 FUN\_0048132c、FUN\_00481348。 | 未确认 | — |
| [0x48101c](0x48101c.c) | \`FUN\_0048101c\` | 功能未能确认；函数体调用了 FUN\_0048135c。 | 未确认 | — |
| [0x481058](0x481058.c) | \`FUN\_00481058\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x4810ac](0x4810ac.c) | \`FUN\_004810ac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4810c0](0x4810c0.c) | \`FUN\_004810c0\` | 直接返回常量 0xc7ce0c7ce0c7ce。 | 已注释 | — |
| [0x4810e0](0x4810e0.c) | \`FUN\_004810e0\` | 功能未能确认；函数体调用了 FUN\_0048145c。 | 未确认 | — |
| [0x481140](0x481140.c) | \`FUN\_00481140\` | 直接返回常量 0xfe03f80fe03f80。 | 已注释 | — |
| [0x481160](0x481160.c) | \`FUN\_00481160\` | 将调用转交给 FUN\_004814b0。 | 已注释 | — |
| [0x48118c](0x48118c.c) | \`FUN\_0048118c\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x481220](0x481220.c) | \`FUN\_00481220\` | 直接返回常量 0xe2c4a6886a4c2e。 | 已注释 | — |
| [0x481240](0x481240.c) | \`FUN\_00481240\` | 将调用转交给 FUN\_004814f8。 | 已注释 | — |
| [0x48126c](0x48126c.c) | \`FUN\_0048126c\` | 将调用转交给 FUN\_00481540。 | 已注释 | — |
| [0x481298](0x481298.c) | \`FUN\_00481298\` | 功能未能确认；函数体调用了 FUN\_0047ff34、FUN\_0047ffc0。 | 未确认 | — |
| [0x4812ec](0x4812ec.c) | \`FUN\_004812ec\` | 调用 FUN\_0047aafc 并返回其结果。 | 已注释 | — |
| [0x481318](0x481318.c) | \`FUN\_00481318\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x48132c](0x48132c.c) | \`FUN\_0048132c\` | 将调用转交给 FUN\_00481588。 | 已注释 | — |
| [0x481348](0x481348.c) | \`FUN\_00481348\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x48135c](0x48135c.c) | \`FUN\_0048135c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x4813b0](0x4813b0.c) | \`FUN\_004813b0\` | 功能未能确认；可见对 allocate、allocator 的调用。 | 未确认 | — |
| [0x481448](0x481448.c) | \`FUN\_00481448\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x48145c](0x48145c.c) | \`FUN\_0048145c\` | 功能未能确认；函数体调用了 FUN\_00481448。 | 未确认 | — |
| [0x4814b0](0x4814b0.c) | \`FUN\_004814b0\` | 功能未能确认；函数体调用了 FUN\_004815bc、FUN\_004815dc。 | 未确认 | — |
| [0x4814f8](0x4814f8.c) | \`FUN\_004814f8\` | 功能未能确认；函数体调用了 FUN\_00481630、FUN\_00481650。 | 未确认 | — |
| [0x481540](0x481540.c) | \`FUN\_00481540\` | 功能未能确认；函数体调用了 FUN\_004816a4、FUN\_004816c4。 | 未确认 | — |
| [0x481588](0x481588.c) | \`FUN\_00481588\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4815a0](0x4815a0.c) | \`FUN\_004815a0\` | 将调用转交给 FUN\_00481718。 | 已注释 | — |
| [0x4815bc](0x4815bc.c) | \`FUN\_004815bc\` | 功能未能确认；函数体调用了 FUN\_00481734、FUN\_0048174c。 | 未确认 | — |
| [0x4815dc](0x4815dc.c) | \`FUN\_004815dc\` | 功能未能确认；函数体调用了 FUN\_00481760、FUN\_00481774。 | 未确认 | — |
| [0x481630](0x481630.c) | \`FUN\_00481630\` | 功能未能确认；函数体调用了 FUN\_004817a8、FUN\_004817c0。 | 未确认 | — |
| [0x481650](0x481650.c) | \`FUN\_00481650\` | 功能未能确认；函数体调用了 FUN\_004817d4、FUN\_00480cb4。 | 未确认 | — |
| [0x4816a4](0x4816a4.c) | \`FUN\_004816a4\` | 功能未能确认；函数体调用了 FUN\_004817e8、FUN\_0047e7fc。 | 未确认 | — |
| [0x4816c4](0x4816c4.c) | \`FUN\_004816c4\` | 功能未能确认；函数体调用了 FUN\_0047ffc0、FUN\_00481800。 | 未确认 | — |
| [0x481718](0x481718.c) | \`FUN\_00481718\` | 将调用转交给 FUN\_0048132c。 | 已注释 | — |
| [0x481734](0x481734.c) | \`FUN\_00481734\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x48174c](0x48174c.c) | \`FUN\_0048174c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x481760](0x481760.c) | \`FUN\_00481760\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x481774](0x481774.c) | \`FUN\_00481774\` | 将调用转交给 FUN\_00481834。 | 已注释 | — |
| [0x4817a8](0x4817a8.c) | \`FUN\_004817a8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4817c0](0x4817c0.c) | \`FUN\_004817c0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4817d4](0x4817d4.c) | \`FUN\_004817d4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4817e8](0x4817e8.c) | \`FUN\_004817e8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x481800](0x481800.c) | \`FUN\_00481800\` | 将调用转交给 FUN\_004818c8。 | 已注释 | — |
| [0x481834](0x481834.c) | \`FUN\_00481834\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x4818c8](0x4818c8.c) | \`FUN\_004818c8\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x48196c](0x48196c.c) | \`FUN\_0048196c\` | 将调用转交给 FUN\_0047acf4。 | 已注释 | — |
| [0x481990](0x481990.c) | \`FUN\_00481990\` | 功能未能确认；函数体调用了 FUN\_00448764。 | 未确认 | — |
| [0x4819c0](0x4819c0.c) | \`FUN\_004819c0\` | 功能未能确认；函数体调用了 FUN\_0047ef78、FUN\_0047ef8c。 | 未确认 | — |
| [0x481a10](0x481a10.c) | \`FUN\_00481a10\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x481a94](0x481a94.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x4c3000](0x4c3000.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::notifyClients\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3008](0x4c3008.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3010](0x4c3010.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3018](0x4c3018.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3020](0x4c3020.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3028](0x4c3028.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3030](0x4c3030.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3038](0x4c3038.c) | \`&lt;EXTERNAL&gt;::mmi::utils::openOrCreateStorage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3040](0x4c3040.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3048](0x4c3048.c) | \`&lt;EXTERNAL&gt;::GOCBT\_InquiryDevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3050](0x4c3050.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3058](0x4c3058.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3060](0x4c3060.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3068](0x4c3068.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3070](0x4c3070.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3080](0x4c3080.c) | \`&lt;EXTERNAL&gt;::GOCBT\_A2DP\_SwitchStream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3088](0x4c3088.c) | \`&lt;EXTERNAL&gt;::std::ofstream::ofstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3090](0x4c3090.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3098](0x4c3098.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_invalid\_argument\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c30a0](0x4c30a0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_Reset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c30a8](0x4c30a8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c30b0](0x4c30b0.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c30b8](0x4c30b8.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Accept\_ThrParty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c30c0](0x4c30c0.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c30c8](0x4c30c8.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c30d0](0x4c30d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::initRpcServer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c30d8](0x4c30d8.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c30e0](0x4c30e0.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c30e8](0x4c30e8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c30f0](0x4c30f0.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c30f8](0x4c30f8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3100](0x4c3100.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::\~stringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3108](0x4c3108.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3110](0x4c3110.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3118](0x4c3118.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3120](0x4c3120.c) | \`&lt;EXTERNAL&gt;::GOCBT\_GetPairedDeviceInfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3128](0x4c3128.c) | \`&lt;EXTERNAL&gt;::mmi::GetSystemUtcTimeMs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3130](0x4c3130.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3138](0x4c3138.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3140](0x4c3140.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::stringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3148](0x4c3148.c) | \`&lt;EXTERNAL&gt;::ftell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3150](0x4c3150.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3158](0x4c3158.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3160](0x4c3160.c) | \`&lt;EXTERNAL&gt;::std::ifstream::rdbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3168](0x4c3168.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3170](0x4c3170.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3178](0x4c3178.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3180](0x4c3180.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3188](0x4c3188.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3190](0x4c3190.c) | \`&lt;EXTERNAL&gt;::GOCBT\_StartAutoConnect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3198](0x4c3198.c) | \`&lt;EXTERNAL&gt;::GOCBT\_GetAddr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c31a0](0x4c31a0.c) | \`&lt;EXTERNAL&gt;::mmi\_log\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c31a8](0x4c31a8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c31b0](0x4c31b0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c31b8](0x4c31b8.c) | \`&lt;EXTERNAL&gt;::GOCBT\_DisconnectHeadsetDevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c31c0](0x4c31c0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c31c8](0x4c31c8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c31d0](0x4c31d0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_DeleteAllPairedDevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c31d8](0x4c31d8.c) | \`&lt;EXTERNAL&gt;::powf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c31e0](0x4c31e0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c31e8](0x4c31e8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c31f0](0x4c31f0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_ConnectDevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c31f8](0x4c31f8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3200](0x4c3200.c) | \`&lt;EXTERNAL&gt;::GOCBT\_A2DP\_GetAudioStreamState\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3208](0x4c3208.c) | \`&lt;EXTERNAL&gt;::std::ifstream::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3210](0x4c3210.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3218](0x4c3218.c) | \`&lt;EXTERNAL&gt;::GOCBT\_AVRCP\_SetPlayerAPPValue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3220](0x4c3220.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::replyClientExt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3228](0x4c3228.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3230](0x4c3230.c) | \`&lt;EXTERNAL&gt;::GOCBT\_Enable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3238](0x4c3238.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3240](0x4c3240.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3248](0x4c3248.c) | \`&lt;EXTERNAL&gt;::mmi::system::defaultSystemManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3250](0x4c3250.c) | \`&lt;EXTERNAL&gt;::GOCBT\_GetConnectDevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3258](0x4c3258.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3260](0x4c3260.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3268](0x4c3268.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Reject\_ThrParty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3270](0x4c3270.c) | \`&lt;EXTERNAL&gt;::GOCBT\_GetBtVersion\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3278](0x4c3278.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3280](0x4c3280.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3288](0x4c3288.c) | \`&lt;EXTERNAL&gt;::mmi::notification::defaultNotificationManager2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3290](0x4c3290.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3298](0x4c3298.c) | \`&lt;EXTERNAL&gt;::ldexpf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c32a0](0x4c32a0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c32a8](0x4c32a8.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c32b0](0x4c32b0.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c32b8](0x4c32b8.c) | \`&lt;EXTERNAL&gt;::GOCBT\_Disable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c32c0](0x4c32c0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c32c8](0x4c32c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c32d0](0x4c32d0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::\~ofstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c32d8](0x4c32d8.c) | \`&lt;EXTERNAL&gt;::std::ofstream::is\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c32e0](0x4c32e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c32e8](0x4c32e8.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c32f0](0x4c32f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c32f8](0x4c32f8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3300](0x4c3300.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Reject\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3308](0x4c3308.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Dial\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3310](0x4c3310.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3318](0x4c3318.c) | \`&lt;EXTERNAL&gt;::GOCBT\_Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3320](0x4c3320.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3328](0x4c3328.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::\~ostringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3330](0x4c3330.c) | \`&lt;EXTERNAL&gt;::GOCBT\_AVRCP\_ControlCmd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3338](0x4c3338.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3340](0x4c3340.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3348](0x4c3348.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3350](0x4c3350.c) | \`&lt;EXTERNAL&gt;::std::ofstream::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3358](0x4c3358.c) | \`&lt;EXTERNAL&gt;::GOCBT\_DisonnectDevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3360](0x4c3360.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3368](0x4c3368.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Answer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3370](0x4c3370.c) | \`&lt;EXTERNAL&gt;::std::ifstream::is\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3378](0x4c3378.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3380](0x4c3380.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3388](0x4c3388.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3390](0x4c3390.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3398](0x4c3398.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c33a0](0x4c33a0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_ConnectHeadsetDevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c33a8](0x4c33a8.c) | \`&lt;EXTERNAL&gt;::GOCBT\_SetLocalDeviceName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c33b0](0x4c33b0.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_GetBattchg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c33b8](0x4c33b8.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c33c0](0x4c33c0.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c33c8](0x4c33c8.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c33d0](0x4c33d0.c) | \`&lt;EXTERNAL&gt;::std::endl&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c33d8](0x4c33d8.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c33e0](0x4c33e0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c33f0](0x4c33f0.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c33f8](0x4c33f8.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3400](0x4c3400.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3408](0x4c3408.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3410](0x4c3410.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3418](0x4c3418.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3420](0x4c3420.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3428](0x4c3428.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3430](0x4c3430.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3438](0x4c3438.c) | \`&lt;EXTERNAL&gt;::GOCBT\_PB\_Download\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3440](0x4c3440.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::ostringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3448](0x4c3448.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3450](0x4c3450.c) | \`&lt;EXTERNAL&gt;::GOCBT\_DeletePairedDevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3458](0x4c3458.c) | \`&lt;EXTERNAL&gt;::GOCBT\_HFP\_Terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3460](0x4c3460.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x4c3468](0x4c3468.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x4c3470](0x4c3470.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
