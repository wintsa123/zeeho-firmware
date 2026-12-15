<!-- index_readmes.py -->

# libGocBlueGate.so · AArch64 · 3a4c90a0a320 函数索引

[上级组件](../README.md)

正文 119 · 未确认 117 · 截断正文 44 · 无正文 1 · 外部符号 85 · 控制流预警 161

地址分段：[0x102560–0x111170](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102560](0x102560.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x102580](0x102580.c) | \`FUN\_00102580\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1025a0](0x1025a0.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x1025b0](0x1025b0.c) | \`HFP\_ConnectStates\_Cb\` | 将调用转交给 HFP\_ConnectStates\_Cb，不传入参数。 | 已注释 | — |
| [0x1025c0](0x1025c0.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x1025d0](0x1025d0.c) | \`InquiryStates\_Cb\` | 将调用转交给 InquiryStates\_Cb，不传入参数。 | 已注释 | — |
| [0x1025e0](0x1025e0.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x1025f0](0x1025f0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x102600](0x102600.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102610](0x102610.c) | \`HFG\_BatteryLevel\_Cb\` | 将调用转交给 HFG\_BatteryLevel\_Cb，不传入参数。 | 已注释 | — |
| [0x102620](0x102620.c) | \`AVRCP\_ElementAttribute\_Cb\` | 将调用转交给 AVRCP\_ElementAttribute\_Cb，不传入参数。 | 已注释 | — |
| [0x102630](0x102630.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x102640](0x102640.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x102650](0x102650.c) | \`AVRCP\_PlayStates\_Cb\` | 将调用转交给 AVRCP\_PlayStates\_Cb，不传入参数。 | 已注释 | — |
| [0x102660](0x102660.c) | \`bluegate\_command\_start\` | 将调用转交给 bluegate\_command\_start，不传入参数。 | 已注释 | — |
| [0x102670](0x102670.c) | \`PB\_ContactsInfo\_Cb\` | 将调用转交给 PB\_ContactsInfo\_Cb，不传入参数。 | 已注释 | — |
| [0x102680](0x102680.c) | \`get\_log\_level\` | 将调用转交给 get\_log\_level，不传入参数。 | 已注释 | — |
| [0x102690](0x102690.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1026a0](0x1026a0.c) | \`get\_connction\_index\` | 将调用转交给 get\_connction\_index，不传入参数。 | 已注释 | — |
| [0x1026b0](0x1026b0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1026c0](0x1026c0.c) | \`on\_char\` | 处理 char 事件。 | 已注释 | — |
| [0x1026d0](0x1026d0.c) | \`register\_goc\_callback\` | 注册 goc\_callback。 | 已注释 | — |
| [0x1026e0](0x1026e0.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x1026f0](0x1026f0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x102700](0x102700.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102710](0x102710.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x102720](0x102720.c) | \`PairedDeviceInfo\_Cb\` | 将调用转交给 PairedDeviceInfo\_Cb，不传入参数。 | 已注释 | — |
| [0x102730](0x102730.c) | \`HFP\_AudioStates\_Cb\` | 将调用转交给 HFP\_AudioStates\_Cb，不传入参数。 | 已注释 | — |
| [0x102740](0x102740.c) | \`PairStates\_Cb\` | 将调用转交给 PairStates\_Cb，不传入参数。 | 已注释 | — |
| [0x102750](0x102750.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x102760](0x102760.c) | \`bt\_info\_init\` | 将调用转交给 bt\_info\_init，不传入参数。 | 已注释 | — |
| [0x102770](0x102770.c) | \`BtEnableState\_Cb\` | 将调用转交给 BtEnableState\_Cb，不传入参数。 | 已注释 | — |
| [0x102780](0x102780.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x102790](0x102790.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x1027a0](0x1027a0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x1027b0](0x1027b0.c) | \`&lt;EXTERNAL&gt;::prctl\` | 将调用转发给外部函数 prctl。 | 外部符号 | 调用约定未知 |
| [0x1027c0](0x1027c0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x1027d0](0x1027d0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 将调用转发给外部函数 \_\_xstat。 | 外部符号 | 调用约定未知 |
| [0x1027e0](0x1027e0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x1027f0](0x1027f0.c) | \`&lt;EXTERNAL&gt;::\_\_stack\_chk\_fail\` | 将调用转发给外部函数 \_\_stack\_chk\_fail，用于处理栈检查失败。 | 外部符号 | 子程序不返回 |
| [0x102800](0x102800.c) | \`serial\_socket\_open\` | 将调用转交给 serial\_socket\_open，不传入参数。 | 已注释 | — |
| [0x102810](0x102810.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x102820](0x102820.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x102830](0x102830.c) | \`PB\_DownloadStates\_Cb\` | 将调用转交给 PB\_DownloadStates\_Cb，不传入参数。 | 已注释 | — |
| [0x102840](0x102840.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102850](0x102850.c) | \`AclConnectionState\_Cb\` | 将调用转交给 AclConnectionState\_Cb，不传入参数。 | 已注释 | — |
| [0x102860](0x102860.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x102870](0x102870.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x102880](0x102880.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x102890](0x102890.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x1028a0](0x1028a0.c) | \`cmd\_write\` | 将调用转交给 cmd\_write，不传入参数。 | 已注释 | — |
| [0x1028b0](0x1028b0.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x1028c0](0x1028c0.c) | \`HFP\_DeviceNotification\_Cb\` | 将调用转交给 HFP\_DeviceNotification\_Cb，不传入参数。 | 已注释 | — |
| [0x1028d0](0x1028d0.c) | \`A2DP\_ConnectStates\_Cb\` | 将调用转交给 A2DP\_ConnectStates\_Cb，不传入参数。 | 已注释 | — |
| [0x1028e0](0x1028e0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x1028f0](0x1028f0.c) | \`LocalDeviceInfo\_Cb\` | 将调用转交给 LocalDeviceInfo\_Cb，不传入参数。 | 已注释 | — |
| [0x102900](0x102900.c) | \`get\_unused\_connection\` | 将调用转交给 get\_unused\_connection，不传入参数。 | 已注释 | — |
| [0x102910](0x102910.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x102920](0x102920.c) | \`AVRCP\_ConnectStates\_Cb\` | 将调用转交给 AVRCP\_ConnectStates\_Cb，不传入参数。 | 已注释 | — |
| [0x102930](0x102930.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102940](0x102940.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x102950](0x102950.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x102960](0x102960.c) | \`HFP\_CallStatus\_Cb\` | 将调用转交给 HFP\_CallStatus\_Cb，不传入参数。 | 已注释 | — |
| [0x102970](0x102970.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x102980](0x102980.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x102990](0x102990.c) | \`clear\_connection\` | 清除 connection。 | 已注释 | — |
| [0x1029a0](0x1029a0.c) | \`InquiryDeviceInfo\_Cb\` | 将调用转交给 InquiryDeviceInfo\_Cb，不传入参数。 | 已注释 | — |
| [0x1029b0](0x1029b0.c) | \`get\_call\_state\_by\_bt\` | 将调用转交给 get\_call\_state\_by\_bt，不传入参数。 | 已注释 | — |
| [0x1029c0](0x1029c0.c) | \`AVRCP\_GetImagePath\` | 将调用转交给 AVRCP\_GetImagePath，不传入参数。 | 已注释 | — |
| [0x1029d0](0x1029d0.c) | \`&lt;EXTERNAL&gt;::connect\` | 将调用转发给外部函数 connect。 | 外部符号 | 调用约定未知 |
| [0x1029e0](0x1029e0.c) | \`AVRCP\_ListPlayerAppAttrValue\` | 将调用转交给 AVRCP\_ListPlayerAppAttrValue，不传入参数。 | 已注释 | — |
| [0x1029f0](0x1029f0.c) | \`GOCBT\_DeletePairedDevice\` | 将调用转交给 GOCBT\_DeletePairedDevice，不传入参数。 | 已注释 | — |
| [0x102a00](0x102a00.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x102a10](0x102a10.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x102a20](0x102a20.c) | \`AVRCP\_Notification\_Cb\` | 将调用转交给 AVRCP\_Notification\_Cb，不传入参数。 | 已注释 | — |
| [0x102a30](0x102a30.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102a60](0x102a60.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102a74](0x102a74.c) | \`FUN\_00102a74\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102aa8](0x102aa8.c) | \`FUN\_00102aa8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102ae0](0x102ae0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102a74。 | 未确认 | — |
| [0x102b28](0x102b28.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x102b5c](0x102b5c.c) | \`load\_gocsdk\_lib\` | 加载 gocsdk\_lib。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x102df0](0x102df0.c) | \`unload\_gocsdk\_lib\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x102ed8](0x102ed8.c) | \`GOCBT\_GetBtVersion\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x102fb4](0x102fb4.c) | \`GOCBT\_SetBtLogFile\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1030c4](0x1030c4.c) | \`GOCBT\_Init\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10323c](0x10323c.c) | \`GOCBT\_GetAddr\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1033b8](0x1033b8.c) | \`GOCBT\_Enable\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1034b0](0x1034b0.c) | \`GOCBT\_Disable\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103598](0x103598.c) | \`GOCBT\_Reset\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103680](0x103680.c) | \`GOCBT\_SetLocalDeviceName\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103774](0x103774.c) | \`GOCBT\_InquiryDevice\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103890](0x103890.c) | \`GOCBT\_GetPairedDeviceInfo\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103a00](0x103a00.c) | \`GOCBT\_DeletePairedDevice\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103af4](0x103af4.c) | \`GOCBT\_DeleteAllPairedDevice\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103c38](0x103c38.c) | \`GOCBT\_ConnectDevice\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103d2c](0x103d2c.c) | \`GOCBT\_ConnectHeadsetDevice\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103e20](0x103e20.c) | \`GOCBT\_DisonnectDevice\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x103f14](0x103f14.c) | \`GOCBT\_DisconnectHeadsetDevice\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x104008](0x104008.c) | \`GOCBT\_GetConnectDevice\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x104294](0x104294.c) | \`GOCBT\_StartAutoConnect\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10437c](0x10437c.c) | \`GOCBT\_HFP\_Answer\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10450c](0x10450c.c) | \`GOCBT\_HFP\_Reject\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10469c](0x10469c.c) | \`GOCBT\_HFP\_Dial\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x104870](0x104870.c) | \`GOCBT\_HFP\_Terminate\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x104a00](0x104a00.c) | \`GOCBT\_HFP\_Reject\_ThrParty\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x104b90](0x104b90.c) | \`GOCBT\_HFP\_Accept\_ThrParty\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x104d20](0x104d20.c) | \`GOCBT\_HFP\_AudioTransfer\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x104ee0](0x104ee0.c) | \`GOCBT\_HFP\_GetCallState\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块、全局起始猜测 |
| [0x104f1c](0x104f1c.c) | \`GOCBT\_HFP\_GetBattchg\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1050b4](0x1050b4.c) | \`GOCBT\_A2DP\_SwitchStream\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1051e0](0x1051e0.c) | \`GOCBT\_A2DP\_GetAudioStreamState\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块、全局起始猜测 |
| [0x10522c](0x10522c.c) | \`GOCBT\_AVRCP\_SetPlayerAPPValue\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10535c](0x10535c.c) | \`GOCBT\_AVRCP\_ControlCmd\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x105534](0x105534.c) | \`GOCBT\_PB\_Download\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x105700](0x105700.c) | \`GOCBT\_PB\_DownloadStop\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1057f0](0x1057f0.c) | \`FUN\_001057f0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块、全局起始猜测 |
| [0x105898](0x105898.c) | \`get\_log\_level\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块、全局起始猜测 |
| [0x1058d4](0x1058d4.c) | \`FUN\_001058d4\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x105b58](0x105b58.c) | \`ipc\_sdk\_socket\_connector\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x105ca4](0x105ca4.c) | \`print\_hex\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x105f20](0x105f20.c) | \`str\_to\_uuid\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10650c](0x10650c.c) | \`get\_call\_state\_by\_bt\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块、全局起始猜测 |
| [0x106568](0x106568.c) | \`get\_unused\_connection\` | 功能未能确认。 | 未确认 | 移除不可达块、全局起始猜测 |
| [0x106608](0x106608.c) | \`get\_connction\_index\` | 功能未能确认；函数体调用了 FUN\_001057f0。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1066a4](0x1066a4.c) | \`clear\_connection\` | 清除 connection。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x106780](0x106780.c) | \`FUN\_00106780\` | 功能未能确认；可见对 strlen、BtEnableState\_Cb 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x108c58](0x108c58.c) | \`on\_char\` | 处理 char 事件。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x108cf8](0x108cf8.c) | \`serial\_socket\_open\` | 功能未能确认；可见对 socket、time 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x1095b8](0x1095b8.c) | \`serial\_socket\_stop\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10968c](0x10968c.c) | \`bluegate\_command\_start\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x109a80](0x109a80.c) | \`cmd\_write\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x109ee0](0x109ee0.c) | \`ipc\_sdk\_socket\_reader\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a0e8](0x10a0e8.c) | \`creat\_local\_socket\` | 功能未能确认；可见对 socket、time 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a4c8](0x10a4c8.c) | \`api\_write\_log\` | 功能未能确认；可见对 access、\_\_xstat 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a5e4](0x10a5e4.c) | \`FUN\_0010a5e4\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a698](0x10a698.c) | \`register\_goc\_callback\` | 注册 goc\_callback。 | 已注释 | 移除不可达块、全局起始猜测 |
| [0x10a6d8](0x10a6d8.c) | \`bt\_info\_init\` | 功能未能确认；可见对 malloc、memset 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a758](0x10a758.c) | \`bt\_info\_deinit\` | 功能未能确认；可见对 free 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a7b4](0x10a7b4.c) | \`BtEnableState\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10a9d0](0x10a9d0.c) | \`LocalDeviceInfo\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10ab50](0x10ab50.c) | \`PairStates\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10acdc](0x10acdc.c) | \`PairedDeviceInfo\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10ae6c](0x10ae6c.c) | \`InquiryStates\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10afe8](0x10afe8.c) | \`InquiryDeviceInfo\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10b0cc](0x10b0cc.c) | \`AclConnectionState\_Cb\` | 功能未能确认；通过 lVar1 + 0x30 处的函数指针间接调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x10b164](0x10b164.c) | \`HFP\_ConnectStates\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10b33c](0x10b33c.c) | \`HFP\_DeviceNotification\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10b420](0x10b420.c) | \`HFP\_CallStatus\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10b504](0x10b504.c) | \`HFP\_AudioStates\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10b698](0x10b698.c) | \`A2DP\_ConnectStates\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10b858](0x10b858.c) | \`AVRCP\_ConnectStates\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10ba18](0x10ba18.c) | \`AVRCP\_PlayStates\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10baf8](0x10baf8.c) | \`AVRCP\_Notification\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10bbd8](0x10bbd8.c) | \`AVRCP\_ElementAttribute\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10bcb8](0x10bcb8.c) | \`AVRCP\_ListPlayerAppAttrValue\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10bd98](0x10bd98.c) | \`AVRCP\_GetImagePath\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10be78](0x10be78.c) | \`PB\_DownloadStates\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10c00c](0x10c00c.c) | \`PB\_ContactsInfo\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10c0ec](0x10c0ec.c) | \`HFG\_BatteryLevel\_Cb\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10d1cc](0x10d1cc.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x111000](0x111000.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111008](0x111008.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x111010](0x111010.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111018](0x111018.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111020](0x111020.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x111028](0x111028.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x111030](0x111030.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111038](0x111038.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111048](0x111048.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111058](0x111058.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111060](0x111060.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111068](0x111068.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111070](0x111070.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x111078](0x111078.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111080](0x111080.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x111088](0x111088.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x111090](0x111090.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110a0](0x1110a0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110a8](0x1110a8.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110b0](0x1110b0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110b8](0x1110b8.c) | \`&lt;EXTERNAL&gt;::prctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110c0](0x1110c0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110c8](0x1110c8.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110d0](0x1110d0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110d8](0x1110d8.c) | \`&lt;EXTERNAL&gt;::\_\_stack\_chk\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1110e0](0x1110e0.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110e8](0x1110e8.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110f0](0x1110f0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1110f8](0x1110f8.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x111100](0x111100.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x111108](0x111108.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111110](0x111110.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111118](0x111118.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111120](0x111120.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111128](0x111128.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111130](0x111130.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111138](0x111138.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111140](0x111140.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111148](0x111148.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x111150](0x111150.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111158](0x111158.c) | \`&lt;EXTERNAL&gt;::connect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111160](0x111160.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111168](0x111168.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x111170](0x111170.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
