<!-- index_readmes.py -->

# libapis.so.1.0.0 · ARM:LE:32:v8 · a6b11597dfca 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,725 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 25 · 已判定 13 · 待运行验证 12

建议从 0x30b84 → 0x30c00 → 0x30cb8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x2db78–0x3a7c0](#range-0) · [0x3a7c6–0x5b310](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2db78](0x2db78.c) | `_DT_INIT` | 将调用转交给 FUN\_0003090c，不传入参数。 | 已注释 | — |
| [0x2db98](0x2db98.c) | `<EXTERNAL>::QListData::realloc` | 通过过程链接表转发对 QListData::realloc 的调用。 | 已注释 | — |
| [0x2dba4](0x2dba4.c) | `apis::socket_l::CmdSocketClient::removeAllDir` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::removeAllDir 的调用。 | 已注释 | — |
| [0x2dbb0](0x2dbb0.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=` | 通过过程链接表转发对 std::vector::operator= 的调用。 | 已注释 | — |
| [0x2dbbc](0x2dbbc.c) | `__gnu_cxx::__stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)::_Save_errno::~_Save_errno` | 经 GOT 槽 0x7e018 转发到 字符串转数值的内部包装，本件的实现位于 0x4a8c8，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x2dbc8](0x2dbc8.c) | `<EXTERNAL>::QVariant::QVariant` | 通过过程链接表转发对 QVariant::QVariant 的调用。 | 已注释 | — |
| [0x2dbd4](0x2dbd4.c) | `OTAControl::stopOTA` | 通过过程链接表转发对 OTAControl::stopOTA 的调用。 | 已注释 | — |
| [0x2dbe0](0x2dbe0.c) | `<EXTERNAL>::MCUCOMModule::sendCustomWallpaperUsedStatusResp` | 通过过程链接表转发对 MCUCOMModule::sendCustomWallpaperUsedStatusResp 的调用。 | 已注释 | — |
| [0x2dbec](0x2dbec.c) | `AudioControl::setAlterVolume` | 通过过程链接表转发对 AudioControl::setAlterVolume 的调用。 | 已注释 | — |
| [0x2dbf8](0x2dbf8.c) | `CfcpControl::sendBytesVehiclePropValue` | 通过过程链接表转发对 CfcpControl::sendBytesVehiclePropValue 的调用。 | 已注释 | — |
| [0x2dc04](0x2dc04.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x2dc08](0x2dc08.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x2dc14](0x2dc14.c) | `<EXTERNAL>::QString::indexOf` | 通过过程链接表转发对 QString::indexOf 的调用。 | 已注释 | — |
| [0x2dc20](0x2dc20.c) | `<EXTERNAL>::curl_easy_perform` | 通过过程链接表转发对 curl\_easy\_perform 的调用。 | 已注释 | — |
| [0x2dc3c](0x2dc3c.c) | `QLatin1String::QLatin1String` | 通过过程链接表转发对 QLatin1String::QLatin1String 的调用。 | 已注释 | — |
| [0x2dc48](0x2dc48.c) | `WifiControlPrivate::upatedStationNetwork` | 通过过程链接表转发对 WifiControlPrivate::upatedStationNetwork 的调用。 | 已注释 | — |
| [0x2dc54](0x2dc54.c) | `QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::destroySubTree` | 通过过程链接表转发对 QMapNode::destroySubTree 的调用。 | 已注释 | — |
| [0x2dc60](0x2dc60.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::createNode` | 通过过程链接表转发对 QMapData::createNode 的调用。 | 已注释 | — |
| [0x2dc6c](0x2dc6c.c) | `AudioControl::setMasterVolume` | 通过过程链接表转发对 AudioControl::setMasterVolume 的调用。 | 已注释 | — |
| [0x2dc78](0x2dc78.c) | `WifiControl::getInstance` | 通过过程链接表转发对 WifiControl::getInstance 的调用。 | 已注释 | — |
| [0x2dc84](0x2dc84.c) | `OTAControl::unZIPPackage` | 通过过程链接表转发对 OTAControl::unZIPPackage 的调用。 | 已注释 | — |
| [0x2dc90](0x2dc90.c) | `WifiControlPrivate::findStationMap` | 通过过程链接表转发对 WifiControlPrivate::findStationMap 的调用。 | 已注释 | — |
| [0x2dc9c](0x2dc9c.c) | `<EXTERNAL>::QFileDevice::close` | 通过过程链接表转发对 QFileDevice::close 的调用。 | 已注释 | — |
| [0x2dca8](0x2dca8.c) | `apis::socket_l::CmdSocketClient::signalStartVerifyPackBinFile` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalStartVerifyPackBinFile 的调用。 | 已注释 | — |
| [0x2dcb4](0x2dcb4.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode` | 通过过程链接表转发对 QMapData::findNode 的调用。 | 已注释 | — |
| [0x2dcc0](0x2dcc0.c) | `<EXTERNAL>::QCryptographicHash::addData` | 通过过程链接表转发对 QCryptographicHash::addData 的调用。 | 已注释 | — |
| [0x2dccc](0x2dccc.c) | `AudioControlPrivate::initQtSpMap` | 通过过程链接表转发对 AudioControlPrivate::initQtSpMap 的调用。 | 已注释 | — |
| [0x2dcd8](0x2dcd8.c) | `QList<QString>::append` | 通过过程链接表转发对 QList::append 的调用。 | 已注释 | — |
| [0x2dce4](0x2dce4.c) | `WifiControl::~WifiControl` | 通过过程链接表转发对 WifiControl::\~WifiControl 的调用。 | 已注释 | — |
| [0x2dcf0](0x2dcf0.c) | `DisplayControlPrivate::DisplayControlPrivate` | 通过过程链接表转发对 DisplayControlPrivate::DisplayControlPrivate 的调用。 | 已注释 | — |
| [0x2dcfc](0x2dcfc.c) | `DisplayControl::DisplayControl` | 通过过程链接表转发对 DisplayControl::DisplayControl 的调用。 | 已注释 | — |
| [0x2dd08](0x2dd08.c) | `Upgrade::upgradeSystem` | 通过过程链接表转发对 Upgrade::upgradeSystem 的调用。 | 已注释 | — |
| [0x2dd14](0x2dd14.c) | `<EXTERNAL>::curl_easy_getinfo` | 通过过程链接表转发对 curl\_easy\_getinfo 的调用。 | 已注释 | — |
| [0x2dd20](0x2dd20.c) | `<EXTERNAL>::round` | 通过过程链接表转发对 round 的调用。 | 已注释 | — |
| [0x2dd2c](0x2dd2c.c) | `<EXTERNAL>::__aeabi_uldivmod` | 通过过程链接表转发对 \_\_aeabi\_uldivmod 的调用。 | 已注释 | — |
| [0x2dd38](0x2dd38.c) | `plt__ZN4apis8socket_l15CmdSocketClient22wifiDisconnectedHandleEv` | 0x4b9b8 的过程链接表入口，通过槽 0x7e094 转发到 apis::socket\_l::CmdSocketClient::wifiDisconnectedHandle()，本件定义在 0x4b8f8。 | 已注释、重点复核 | resolved 0x2dd44 通过 PLT 间接跳转 原入口警告：0x2dd44 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN4apis8socket\_l15CmdSocketClient22wifiDisconnectedHandleEv 定义在同一 ELF 内（索引地址 0x4b8f8，函数 wifiDisconnectedHandle，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x4b8f8，实际绑定由动态链接器决定 |
| [0x2dd58](0x2dd58.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::findNode` | 通过过程链接表转发对 QMapData::findNode 的调用。 | 已注释 | — |
| [0x2dd64](0x2dd64.c) | `std::vector<char,std::allocator<char>>::push_back` | 通过过程链接表转发对 std::vector::push\_back 的调用。 | 已注释 | — |
| [0x2dd70](0x2dd70.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x2dd7c](0x2dd7c.c) | `<EXTERNAL>::cfmakeraw` | 通过过程链接表转发对 cfmakeraw 的调用。 | 已注释 | — |
| [0x2dd88](0x2dd88.c) | `<EXTERNAL>::QString::toLocal8Bit_helper` | 通过过程链接表转发对 QString::toLocal8Bit\_helper 的调用。 | 已注释 | — |
| [0x2dd94](0x2dd94.c) | `<EXTERNAL>::pthread_detach` | 通过过程链接表转发对 pthread\_detach 的调用。 | 已注释 | — |
| [0x2dda0](0x2dda0.c) | `OTAControl::start_upgrade` | 通过过程链接表转发对 OTAControl::start\_upgrade 的调用。 | 已注释 | — |
| [0x2ddbc](0x2ddbc.c) | `ChecksumVerifyThread::~ChecksumVerifyThread` | 通过过程链接表转发对 ChecksumVerifyThread::\~ChecksumVerifyThread 的调用。 | 已注释 | — |
| [0x2ddc8](0x2ddc8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,int&,std::__cxx11::string&>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x2ddd4](0x2ddd4.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::destroy` | 通过过程链接表转发对 QMapData::destroy 的调用。 | 已注释 | — |
| [0x2dde0](0x2dde0.c) | `<EXTERNAL>::DataSaveControl::saveSettingData` | 通过过程链接表转发对 DataSaveControl::saveSettingData 的调用。 | 已注释 | — |
| [0x2ddfc](0x2ddfc.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2de08](0x2de08.c) | `OTAControl::ota_finishedUnZIP` | 通过过程链接表转发对 OTAControl::ota\_finishedUnZIP 的调用。 | 已注释 | — |
| [0x2de14](0x2de14.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x2de20](0x2de20.c) | `CfcpControl::setValue` | 通过过程链接表转发对 CfcpControl::setValue 的调用。 | 已注释 | — |
| [0x2de2c](0x2de2c.c) | `<EXTERNAL>::aiot_sysdep_set_portfile` | 通过过程链接表转发对 aiot\_sysdep\_set\_portfile 的调用。 | 已注释 | — |
| [0x2de38](0x2de38.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::~QMap` | 通过过程链接表转发对 QMap::\~QMap 的调用。 | 已注释 | — |
| [0x2de44](0x2de44.c) | `<EXTERNAL>::fts64_close` | 通过过程链接表转发对 fts64\_close 的调用。 | 已注释 | — |
| [0x2de50](0x2de50.c) | `<EXTERNAL>::QCryptographicHash::result` | 通过过程链接表转发对 QCryptographicHash::result 的调用。 | 已注释 | — |
| [0x2de60](0x2de60.c) | `<EXTERNAL>::QListData::remove` | 通过过程链接表转发对 QListData::remove 的调用。 | 已注释 | — |
| [0x2de6c](0x2de6c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x2de78](0x2de78.c) | `OTAControl::CFCP_Frame_Checksum` | 通过过程链接表转发对 OTAControl::CFCP\_Frame\_Checksum 的调用。 | 已注释 | — |
| [0x2de84](0x2de84.c) | `BT936Control::str2dec` | 通过过程链接表转发对 BT936Control::str2dec 的调用。 | 已注释 | — |
| [0x2de90](0x2de90.c) | `<EXTERNAL>::QString::toUtf8_helper` | 通过过程链接表转发对 QString::toUtf8\_helper 的调用。 | 已注释 | — |
| [0x2dea0](0x2dea0.c) | `<EXTERNAL>::QMetaObject::activate` | 通过过程链接表转发对 QMetaObject::activate 的调用。 | 已注释 | — |
| [0x2deac](0x2deac.c) | `plt__ZN18WifiControlPrivate10staConnectERKNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEES7_S7_N11WifiControl11WifiEncryptE` | 0x56684 的过程链接表入口，通过槽 0x7e108 转发到 WifiControlPrivate::staConnect(std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;, std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;, std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;, WifiControl::WifiEncrypt)，本件定义在 0x54c68。 | 已注释、重点复核 | resolved 0x2deb8 通过 PLT 间接跳转 原入口警告：0x2deb8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN18WifiControlPrivate10staConnectERKNSt7\_\_cxx1112basic\_stringIcSt11char\_traitsIcESaIcEEES7\_S7\_N11WifiControl11WifiEncryptE 定义在同一 ELF 内（索引地址 0x54c68，函数 staConnect，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x54c68，实际绑定由动态链接器决定 |
| [0x2debc](0x2debc.c) | `<EXTERNAL>::aiot_bootstrap_setopt` | 通过过程链接表转发对 aiot\_bootstrap\_setopt 的调用。 | 已注释 | — |
| [0x2dec8](0x2dec8.c) | `<EXTERNAL>::QByteArray::clear` | 通过过程链接表转发对 QByteArray::clear 的调用。 | 已注释 | — |
| [0x2ded4](0x2ded4.c) | `<EXTERNAL>::QByteArray::toHex` | 通过过程链接表转发对 QByteArray::toHex 的调用。 | 已注释 | — |
| [0x2dee0](0x2dee0.c) | `apis::socket_l::CmdSocketClient::checkWallpaperStorage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::checkWallpaperStorage 的调用。 | 已注释 | — |
| [0x2defc](0x2defc.c) | `std::vector<network::SubElement,std::allocator<network::SubElement>>::_M_realloc_insert<network::SubElement_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x2df08](0x2df08.c) | `QList<WifiControl::WifiApP2pInfo>::detach_helper` | 通过过程链接表转发对 QList::detach\_helper 的调用。 | 已注释 | — |
| [0x2df14](0x2df14.c) | `<EXTERNAL>::QByteArray::resize` | 通过过程链接表转发对 QByteArray::resize 的调用。 | 已注释 | — |
| [0x2df20](0x2df20.c) | `<EXTERNAL>::QString::split` | 通过过程链接表转发对 QString::split 的调用。 | 已注释 | — |
| [0x2df2c](0x2df2c.c) | `BT936Control::ATResponseERR` | 通过过程链接表转发对 BT936Control::ATResponseERR 的调用。 | 已注释 | — |
| [0x2df38](0x2df38.c) | `apis::socket_l::CmdSocketClient::otaPrepareTransferMessage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::otaPrepareTransferMessage 的调用。 | 已注释 | — |
| [0x2df44](0x2df44.c) | `BT936Control::ATResponseVersion` | 通过过程链接表转发对 BT936Control::ATResponseVersion 的调用。 | 已注释 | — |
| [0x2df50](0x2df50.c) | `<EXTERNAL>::QTimer::start` | 通过过程链接表转发对 QTimer::start 的调用。 | 已注释 | — |
| [0x2df5c](0x2df5c.c) | `<EXTERNAL>::cfsetospeed` | 通过过程链接表转发对 cfsetospeed 的调用。 | 已注释 | — |
| [0x2df78](0x2df78.c) | `WifiControlPrivate::setSupplicantApAttribute` | 通过过程链接表转发对 WifiControlPrivate::setSupplicantApAttribute 的调用。 | 已注释 | — |
| [0x2df84](0x2df84.c) | `QList<QString>::last` | 通过过程链接表转发对 QList::last 的调用。 | 已注释 | — |
| [0x2df90](0x2df90.c) | `OTAControl::registerDev` | 通过过程链接表转发对 OTAControl::registerDev 的调用。 | 已注释 | — |
| [0x2df9c](0x2df9c.c) | `apis::socket_l::CmdSocketClient::slots_factorySeRestoreUser` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::slots\_factorySeRestoreUser 的调用。 | 已注释 | — |
| [0x2dfa8](0x2dfa8.c) | `QString::fromStdString` | 通过过程链接表转发对 QString::fromStdString 的调用。 | 已注释 | — |
| [0x2dfb4](0x2dfb4.c) | `AudioControlPrivate::initEqSystemVal16` | 通过过程链接表转发对 AudioControlPrivate::initEqSystemVal16 的调用。 | 已注释 | — |
| [0x2dfc0](0x2dfc0.c) | `<EXTERNAL>::QTimer::setInterval` | 通过过程链接表转发对 QTimer::setInterval 的调用。 | 已注释 | — |
| [0x2dfcc](0x2dfcc.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x2dfd8](0x2dfd8.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy_chars` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 已注释 | — |
| [0x2dfe4](0x2dfe4.c) | `AutoPrint::~AutoPrint` | 通过过程链接表转发对 AutoPrint::\~AutoPrint 的调用。 | 已注释 | — |
| [0x2dff0](0x2dff0.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::destroy` | 通过过程链接表转发对 QMapData::destroy 的调用。 | 已注释 | — |
| [0x2dffc](0x2dffc.c) | `<EXTERNAL>::std::ifstream::~ifstream` | 通过过程链接表转发对 std::ifstream::\~ifstream 的调用。 | 已注释 | — |
| [0x2e008](0x2e008.c) | `<EXTERNAL>::audio::SPAudioSetting::createVolume` | 通过过程链接表转发对 audio::SPAudioSetting::createVolume 的调用。 | 已注释 | — |
| [0x2e014](0x2e014.c) | `<EXTERNAL>::__system_properties_init` | 通过过程链接表转发对 \_\_system\_properties\_init 的调用。 | 已注释 | — |
| [0x2e020](0x2e020.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x2e02c](0x2e02c.c) | `<EXTERNAL>::aiot_ota_setopt` | 通过过程链接表转发对 aiot\_ota\_setopt 的调用。 | 已注释 | — |
| [0x2e038](0x2e038.c) | `std::operator<` | 通过过程链接表转发对 std::operator&lt; 的调用。 | 已注释 | — |
| [0x2e044](0x2e044.c) | `BT936Control::ATResponseA2dpStreamStatus` | 通过过程链接表转发对 BT936Control::ATResponseA2dpStreamStatus 的调用。 | 已注释 | — |
| [0x2e050](0x2e050.c) | `WifiControl::emitWifiState` | 通过过程链接表转发对 WifiControl::emitWifiState 的调用。 | 已注释 | — |
| [0x2e05c](0x2e05c.c) | `<EXTERNAL>::QDateTime::~QDateTime` | 通过过程链接表转发对 QDateTime::\~QDateTime 的调用。 | 已注释 | — |
| [0x2e068](0x2e068.c) | `QString::toLocal8Bit` | 通过过程链接表转发对 QString::toLocal8Bit 的调用。 | 已注释 | — |
| [0x2e074](0x2e074.c) | `<EXTERNAL>::neb::CJsonObject::CJsonObject` | 通过过程链接表转发对 neb::CJsonObject::CJsonObject 的调用。 | 已注释 | — |
| [0x2e084](0x2e084.c) | `<EXTERNAL>::QMapDataBase::freeData` | 通过过程链接表转发对 QMapDataBase::freeData 的调用。 | 已注释 | — |
| [0x2e090](0x2e090.c) | `CfcpControl::~CfcpControl` | 通过过程链接表转发对 CfcpControl::\~CfcpControl 的调用。 | 已注释 | — |
| [0x2e09c](0x2e09c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x2e0a8](0x2e0a8.c) | `<EXTERNAL>::QHashData::allocateNode` | 通过过程链接表转发对 QHashData::allocateNode 的调用。 | 已注释 | — |
| [0x2e0b4](0x2e0b4.c) | `<EXTERNAL>::aiot_bootstrap_recv` | 通过过程链接表转发对 aiot\_bootstrap\_recv 的调用。 | 已注释 | — |
| [0x2e0c0](0x2e0c0.c) | `apis::socket_l::SocketClient::requestMsg` | 通过过程链接表转发对 apis::socket\_l::SocketClient::requestMsg 的调用。 | 已注释 | — |
| [0x2e0cc](0x2e0cc.c) | `<EXTERNAL>::curl_easy_init` | 通过过程链接表转发对 curl\_easy\_init 的调用。 | 已注释 | — |
| [0x2e0d8](0x2e0d8.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x2e0e4](0x2e0e4.c) | `<EXTERNAL>::spnetwork::SPWifiManager::create` | 通过过程链接表转发对 spnetwork::SPWifiManager::create 的调用。 | 已注释 | — |
| [0x2e0f0](0x2e0f0.c) | `QList<WifiControl::WifiStaInfo>::QList` | 通过过程链接表转发对 QList::QList 的调用。 | 已注释 | — |
| [0x2e0fc](0x2e0fc.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2e108](0x2e108.c) | `QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::copy` | 通过过程链接表转发对 QMapNode::copy 的调用。 | 已注释 | — |
| [0x2e114](0x2e114.c) | `<EXTERNAL>::inet_pton` | 通过过程链接表转发对 inet\_pton 的调用。 | 已注释 | — |
| [0x2e120](0x2e120.c) | `AudioControlPrivate::setEqGain16` | 通过过程链接表转发对 AudioControlPrivate::setEqGain16 的调用。 | 已注释 | — |
| [0x2e12c](0x2e12c.c) | `DisplayControlPrivate::initDisAspectRatio` | 通过过程链接表转发对 DisplayControlPrivate::initDisAspectRatio 的调用。 | 已注释 | — |
| [0x2e138](0x2e138.c) | `AudioControl::AudioControl` | 通过过程链接表转发对 AudioControl::AudioControl 的调用。 | 已注释 | — |
| [0x2e144](0x2e144.c) | `WifiControl::get_save_wifi_info` | 通过过程链接表转发对 WifiControl::get\_save\_wifi\_info 的调用。 | 已注释 | — |
| [0x2e150](0x2e150.c) | `apis::socket_l::CmdSocketClient::signalUseWallpaper` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalUseWallpaper 的调用。 | 已注释 | — |
| [0x2e15c](0x2e15c.c) | `<EXTERNAL>::QString::replace` | 通过过程链接表转发对 QString::replace 的调用。 | 已注释 | — |
| [0x2e168](0x2e168.c) | `OTAControl::ota_startUnZIP` | 通过过程链接表转发对 OTAControl::ota\_startUnZIP 的调用。 | 已注释 | — |
| [0x2e174](0x2e174.c) | `WifiControl::change_wifi_info_connect_state_byname` | 通过过程链接表转发对 WifiControl::change\_wifi\_info\_connect\_state\_byname 的调用。 | 已注释 | — |
| [0x2e180](0x2e180.c) | `OTAControl::~OTAControl` | 通过过程链接表转发对 OTAControl::\~OTAControl 的调用。 | 已注释 | — |
| [0x2e18c](0x2e18c.c) | `<EXTERNAL>::OTAControl::reconnect_mqtt_timeout` | 通过过程链接表转发对 OTAControl::reconnect\_mqtt\_timeout 的调用。 | 已注释 | — |
| [0x2e198](0x2e198.c) | `network::SoftapConfig::~SoftapConfig` | 通过过程链接表转发对 network::SoftapConfig::\~SoftapConfig 的调用。 | 已注释 | — |
| [0x2e1a4](0x2e1a4.c) | `AutoPrint::AutoPrint` | 通过过程链接表转发对 AutoPrint::AutoPrint 的调用。 | 已注释 | — |
| [0x2e1b0](0x2e1b0.c) | `<EXTERNAL>::std::operator<<` | 通过过程链接表转发对 std::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2e1bc](0x2e1bc.c) | `apis::socket_l::CmdSocketClient::slots_removeAutoShutdownTimeout` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::slots\_removeAutoShutdownTimeout 的调用。 | 已注释 | — |
| [0x2e1c8](0x2e1c8.c) | `<EXTERNAL>::QObject::qt_metacall` | 通过过程链接表转发对 QObject::qt\_metacall 的调用。 | 已注释 | — |
| [0x2e1cc](0x2e1cc.c) | `<EXTERNAL>::QObject::qt_metacall` | 通过过程链接表转发对 QObject::qt\_metacall 的调用。 | 已注释 | — |
| [0x2e1d8](0x2e1d8.c) | `<EXTERNAL>::audio::SPAudioSetting::destroy` | 通过过程链接表转发对 audio::SPAudioSetting::destroy 的调用。 | 已注释 | — |
| [0x2e1e4](0x2e1e4.c) | `<EXTERNAL>::neb::CJsonObject::ToString[abi:cxx11]` | 通过过程链接表转发对 neb::CJsonObject::ToString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x2e1f0](0x2e1f0.c) | `<EXTERNAL>::aiot_mqtt_process` | 通过过程链接表转发对 aiot\_mqtt\_process 的调用。 | 已注释 | — |
| [0x2e1fc](0x2e1fc.c) | `WifiControl::staConnComplete` | 通过过程链接表转发对 WifiControl::staConnComplete 的调用。 | 已注释 | — |
| [0x2e208](0x2e208.c) | `BT936Control::ATResponseConnectionStatus` | 通过过程链接表转发对 BT936Control::ATResponseConnectionStatus 的调用。 | 已注释 | — |
| [0x2e214](0x2e214.c) | `QList<QString>::operator[]` | 通过过程链接表转发对 QList::operator\[\] 的调用。 | 已注释 | — |
| [0x2e220](0x2e220.c) | `WifiControlPrivate::enableWifiState` | 通过过程链接表转发对 WifiControlPrivate::enableWifiState 的调用。 | 已注释 | — |
| [0x2e22c](0x2e22c.c) | `DisplayControlPrivate::videoSourceFromQtToDisplay` | 通过过程链接表转发对 DisplayControlPrivate::videoSourceFromQtToDisplay 的调用。 | 已注释 | — |
| [0x2e238](0x2e238.c) | `operator<<` | 通过过程链接表转发对 operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2e244](0x2e244.c) | `WifiControlPrivate::disable` | 通过过程链接表转发对 WifiControlPrivate::disable 的调用。 | 已注释 | — |
| [0x2e250](0x2e250.c) | `WifiControl::apP2pNetlinkEvent` | 通过过程链接表转发对 WifiControl::apP2pNetlinkEvent 的调用。 | 已注释 | — |
| [0x2e25c](0x2e25c.c) | `WifiControl::sigGetWifiMacAddr` | 通过过程链接表转发对 WifiControl::sigGetWifiMacAddr 的调用。 | 已注释 | — |
| [0x2e268](0x2e268.c) | `WifiControlPrivate::initWifiState` | 通过过程链接表转发对 WifiControlPrivate::initWifiState 的调用。 | 已注释 | — |
| [0x2e274](0x2e274.c) | `base64::~base64` | 通过过程链接表转发对 base64::\~base64 的调用。 | 已注释 | — |
| [0x2e280](0x2e280.c) | `BT936Control::ATResponseCallingStatus` | 通过过程链接表转发对 BT936Control::ATResponseCallingStatus 的调用。 | 已注释 | — |
| [0x2e29c](0x2e29c.c) | `DisplayControlPrivate::rectFromDisplayToQt` | 通过过程链接表转发对 DisplayControlPrivate::rectFromDisplayToQt 的调用。 | 已注释 | — |
| [0x2e2a8](0x2e2a8.c) | `BT936Control::ATResponseA2DPStatus` | 通过过程链接表转发对 BT936Control::ATResponseA2DPStatus 的调用。 | 已注释 | — |
| [0x2e2b4](0x2e2b4.c) | `<EXTERNAL>::curl_easy_strerror` | 通过过程链接表转发对 curl\_easy\_strerror 的调用。 | 已注释 | — |
| [0x2e2c0](0x2e2c0.c) | `PlatformControlPrivate::getPlatformMacID` | 通过过程链接表转发对 PlatformControlPrivate::getPlatformMacID 的调用。 | 已注释 | — |
| [0x2e2cc](0x2e2cc.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2e2d8](0x2e2d8.c) | `QList<WifiControl::WifiApP2pInfo>::operator[]` | 通过过程链接表转发对 QList::operator\[\] 的调用。 | 已注释 | — |
| [0x2e2e4](0x2e2e4.c) | `<EXTERNAL>::QSemaphore::QSemaphore` | 通过过程链接表转发对 QSemaphore::QSemaphore 的调用。 | 已注释 | — |
| [0x2e2f4](0x2e2f4.c) | `QDebug::maybeSpace` | 通过过程链接表转发对 QDebug::maybeSpace 的调用。 | 已注释 | — |
| [0x2e300](0x2e300.c) | `apis::socket_l::CmdSocketClient::otaStartMessage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::otaStartMessage 的调用。 | 已注释 | — |
| [0x2e30c](0x2e30c.c) | `<EXTERNAL>::__cxa_rethrow` | 通过过程链接表转发对 \_\_cxa\_rethrow 的调用。 | 已注释 | — |
| [0x2e318](0x2e318.c) | `QHash<AudioControl::AudioTag,QString>::findNode` | 通过过程链接表转发对 QHash::findNode 的调用。 | 已注释 | — |
| [0x2e324](0x2e324.c) | `QDebug::~QDebug` | 通过过程链接表转发对 QDebug::\~QDebug 的调用。 | 已注释 | — |
| [0x2e340](0x2e340.c) | `WifiControlPrivate::clearPasswordStationMap` | 通过过程链接表转发对 WifiControlPrivate::clearPasswordStationMap 的调用。 | 已注释 | — |
| [0x2e34c](0x2e34c.c) | `std::__cxx11::string::_M_construct<char_const*>` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_construct 的调用。 | 已注释 | — |
| [0x2e358](0x2e358.c) | `OTAControl::updateInfo` | 通过过程链接表转发对 OTAControl::updateInfo 的调用。 | 已注释 | — |
| [0x2e364](0x2e364.c) | `std::_Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x2e370](0x2e370.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)()>>>::~_State_impl` | 通过过程链接表转发对 std::thread::\_State\_impl::\~\_State\_impl 的调用。 | 已注释 | — |
| [0x2e37c](0x2e37c.c) | `QList<QString>::operator=` | 通过过程链接表转发对 QList::operator= 的调用。 | 已注释 | — |
| [0x2e388](0x2e388.c) | `<EXTERNAL>::QMutex::QMutex` | 通过过程链接表转发对 QMutex::QMutex 的调用。 | 已注释 | — |
| [0x2e394](0x2e394.c) | `OTAControl::getInstance` | 通过过程链接表转发对 OTAControl::getInstance 的调用。 | 已注释 | — |
| [0x2e3a0](0x2e3a0.c) | `WifiControl::update_connected_wifi_info_signal` | 通过过程链接表转发对 WifiControl::update\_connected\_wifi\_info\_signal 的调用。 | 已注释 | — |
| [0x2e3ac](0x2e3ac.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x2e3b8](0x2e3b8.c) | `CfcpControl::read` | 通过过程链接表转发对 CfcpControl::read 的调用。 | 已注释 | — |
| [0x2e3c4](0x2e3c4.c) | `QList<WifiControl::WifiStaInfo>::detach_helper_grow` | 通过过程链接表转发对 QList::detach\_helper\_grow 的调用。 | 已注释 | — |
| [0x2e3d0](0x2e3d0.c) | `<EXTERNAL>::curl_slist_append` | 通过过程链接表转发对 curl\_slist\_append 的调用。 | 已注释 | — |
| [0x2e3dc](0x2e3dc.c) | `<EXTERNAL>::__aeabi_uidivmod` | 通过过程链接表转发对 \_\_aeabi\_uidivmod 的调用。 | 已注释 | — |
| [0x2e3e8](0x2e3e8.c) | `<EXTERNAL>::aiot_mqtt_disconnect` | 通过过程链接表转发对 aiot\_mqtt\_disconnect 的调用。 | 已注释 | — |
| [0x2e3f4](0x2e3f4.c) | `<EXTERNAL>::std::__cxx11::string::operator=` | 通过过程链接表转发对 std::\_\_cxx11::string::operator= 的调用。 | 已注释 | — |
| [0x2e400](0x2e400.c) | `<EXTERNAL>::QCryptographicHash::~QCryptographicHash` | 通过过程链接表转发对 QCryptographicHash::\~QCryptographicHash 的调用。 | 已注释 | — |
| [0x2e40c](0x2e40c.c) | `QByteArray::data` | 通过过程链接表转发对 QByteArray::data 的调用。 | 已注释 | — |
| [0x2e418](0x2e418.c) | `WifiControlPrivate::WifiControlPrivate` | 通过过程链接表转发对 WifiControlPrivate::WifiControlPrivate 的调用。 | 已注释 | — |
| [0x2e424](0x2e424.c) | `DisplayControl::~DisplayControl` | 通过过程链接表转发对 DisplayControl::\~DisplayControl 的调用。 | 已注释 | — |
| [0x2e440](0x2e440.c) | `BT936Control::ATResponseDiscoverMode` | 通过过程链接表转发对 BT936Control::ATResponseDiscoverMode 的调用。 | 已注释 | — |
| [0x2e44c](0x2e44c.c) | `<EXTERNAL>::QString::arg` | 通过过程链接表转发对 QString::arg 的调用。 | 已注释 | — |
| [0x2e468](0x2e468.c) | `<EXTERNAL>::QRegExp::~QRegExp` | 通过过程链接表转发对 QRegExp::\~QRegExp 的调用。 | 已注释 | — |
| [0x2e474](0x2e474.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x2e480](0x2e480.c) | `<EXTERNAL>::QDateTime::currentDateTime` | 通过过程链接表转发对 QDateTime::currentDateTime 的调用。 | 已注释 | — |
| [0x2e48c](0x2e48c.c) | `AudioControl::setOutputFrontSource` | 通过过程链接表转发对 AudioControl::setOutputFrontSource 的调用。 | 已注释 | — |
| [0x2e498](0x2e498.c) | `<EXTERNAL>::QMessageLogger::debug` | 通过过程链接表转发对 QMessageLogger::debug 的调用。 | 已注释 | — |
| [0x2e4b4](0x2e4b4.c) | `<EXTERNAL>::neb::CJsonObject::Get` | 通过过程链接表转发对 neb::CJsonObject::Get 的调用。 | 已注释 | — |
| [0x2e4c0](0x2e4c0.c) | `OTAControl::noRegisterDevice` | 通过过程链接表转发对 OTAControl::noRegisterDevice 的调用。 | 已注释 | — |
| [0x2e4cc](0x2e4cc.c) | `AudioControlPrivate::setEqGain` | 通过过程链接表转发对 AudioControlPrivate::setEqGain 的调用。 | 已注释 | — |
| [0x2e4d8](0x2e4d8.c) | `QList<QString>::detach_helper_grow` | 通过过程链接表转发对 QList::detach\_helper\_grow 的调用。 | 已注释 | — |
| [0x2e4e4](0x2e4e4.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x2e500](0x2e500.c) | `WifiControl::startStaWifi` | 通过过程链接表转发对 WifiControl::startStaWifi 的调用。 | 已注释 | — |
| [0x2e50c](0x2e50c.c) | `OTAControl::reportVersion` | 通过过程链接表转发对 OTAControl::reportVersion 的调用。 | 已注释 | — |
| [0x2e510](0x2e510.c) | `OTAControl::reportVersion` | 通过过程链接表转发对 OTAControl::reportVersion 的调用。 | 已注释 | — |
| [0x2e51c](0x2e51c.c) | `<EXTERNAL>::std::ios_base::Init::Init` | 通过过程链接表转发对 std::ios\_base::Init::Init 的调用。 | 已注释 | — |
| [0x2e528](0x2e528.c) | `<EXTERNAL>::std::__cxx11::string::substr` | 通过过程链接表转发对 std::\_\_cxx11::string::substr 的调用。 | 已注释 | — |
| [0x2e534](0x2e534.c) | `QString::toStdString[abi:cxx11]` | 通过过程链接表转发对 QString::toStdString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x2e540](0x2e540.c) | `WifiControl::wifiApAttrChanged` | 通过过程链接表转发对 WifiControl::wifiApAttrChanged 的调用。 | 已注释 | — |
| [0x2e55c](0x2e55c.c) | `plt__ZN19AudioControlPrivate21getVolumeByStreamTypeEPKcRh` | 0x42924 的过程链接表入口，通过槽 0x7e330 转发到 AudioControlPrivate::getVolumeByStreamType(char const\*, unsigned char&amp;)，本件定义在 0x426e0。 | 已注释、重点复核 | resolved 0x2e568 通过 PLT 间接跳转 原入口警告：0x2e568 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19AudioControlPrivate21getVolumeByStreamTypeEPKcRh 定义在同一 ELF 内（索引地址 0x426e0，函数 getVolumeByStreamType，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x426e0，实际绑定由动态链接器决定 |
| [0x2e56c](0x2e56c.c) | `<EXTERNAL>::QThread::qt_metacall` | 通过过程链接表转发对 QThread::qt\_metacall 的调用。 | 已注释 | — |
| [0x2e578](0x2e578.c) | `WifiControl::set_save_wifi_info_to_sys` | 通过过程链接表转发对 WifiControl::set\_save\_wifi\_info\_to\_sys 的调用。 | 已注释 | — |
| [0x2e584](0x2e584.c) | `OTAControl::checkDeviceRegister` | 通过过程链接表转发对 OTAControl::checkDeviceRegister 的调用。 | 已注释 | — |
| [0x2e590](0x2e590.c) | `plt__ZN19AudioControlPrivate18getTrackStreamTypeEN12AudioControl8AudioTagEPKcRNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE` | 0x44634 的过程链接表入口，通过槽 0x7e340 转发到 AudioControlPrivate::getTrackStreamType(AudioControl::AudioTag, char const\*, std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt;&amp;)，本件定义在 0x442f4。 | 已注释、重点复核 | resolved 0x2e59c 通过 PLT 间接跳转 原入口警告：0x2e59c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19AudioControlPrivate18getTrackStreamTypeEN12AudioControl8AudioTagEPKcRNSt7\_\_cxx1112basic\_stringIcSt11char\_traitsIcESaIcEEE 定义在同一 ELF 内（索引地址 0x442f4，函数 getTrackStreamType，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x442f4，实际绑定由动态链接器决定 |
| [0x2e5a0](0x2e5a0.c) | `OTAControl::initalOta` | 通过过程链接表转发对 OTAControl::initalOta 的调用。 | 已注释 | — |
| [0x2e5ac](0x2e5ac.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::detach` | 通过过程链接表转发对 QMap::detach 的调用。 | 已注释 | — |
| [0x2e5b8](0x2e5b8.c) | `BT936Control::bt_serial_write` | 通过过程链接表转发对 BT936Control::bt\_serial\_write 的调用。 | 已注释 | — |
| [0x2e5c4](0x2e5c4.c) | `CfcpControl::sendIntVehiclePropValue` | 通过过程链接表转发对 CfcpControl::sendIntVehiclePropValue 的调用。 | 已注释 | — |
| [0x2e5d4](0x2e5d4.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x2e5e0](0x2e5e0.c) | `<EXTERNAL>::QString::toInt` | 通过过程链接表转发对 QString::toInt 的调用。 | 已注释 | — |
| [0x2e5ec](0x2e5ec.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x2e5f8](0x2e5f8.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x2e604](0x2e604.c) | `apis::socket_l::CmdSocketClient::removeZipFile` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::removeZipFile 的调用。 | 已注释 | — |
| [0x2e610](0x2e610.c) | `<EXTERNAL>::network_pps::NetEventSubscriber::self` | 通过过程链接表转发对 network\_pps::NetEventSubscriber::self 的调用。 | 已注释 | — |
| [0x2e61c](0x2e61c.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::insert` | 通过过程链接表转发对 QMap::insert 的调用。 | 已注释 | — |
| [0x2e628](0x2e628.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::operator[]` | 通过过程链接表转发对 QMap::operator\[\] 的调用。 | 已注释 | — |
| [0x2e634](0x2e634.c) | `<EXTERNAL>::QJsonValue::type` | 通过过程链接表转发对 QJsonValue::type 的调用。 | 已注释 | — |
| [0x2e640](0x2e640.c) | `swap::scaleDown10ToUp` | 通过过程链接表转发对 swap::scaleDown10ToUp 的调用。 | 已注释 | — |
| [0x2e64c](0x2e64c.c) | `network::SupplicantApConfig::~SupplicantApConfig` | 通过过程链接表转发对 network::SupplicantApConfig::\~SupplicantApConfig 的调用。 | 已注释 | — |
| [0x2e658](0x2e658.c) | `std::_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x2e664](0x2e664.c) | `<EXTERNAL>::spnetwork::SPNetworkManager::create` | 通过过程链接表转发对 spnetwork::SPNetworkManager::create 的调用。 | 已注释 | — |
| [0x2e680](0x2e680.c) | `<EXTERNAL>::aiot_bootstrap_init` | 通过过程链接表转发对 aiot\_bootstrap\_init 的调用。 | 已注释 | — |
| [0x2e68c](0x2e68c.c) | `QMapData<std::__cxx11::string,WifiControl::WifiType>::findNode` | 通过过程链接表转发对 QMapData::findNode 的调用。 | 已注释 | — |
| [0x2e698](0x2e698.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x2e6a4](0x2e6a4.c) | `<EXTERNAL>::QString::left` | 通过过程链接表转发对 QString::left 的调用。 | 已注释 | — |
| [0x2e6b0](0x2e6b0.c) | `apis::socket_l::CmdSocketClient::otaEndMessage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::otaEndMessage 的调用。 | 已注释 | — |
| [0x2e6bc](0x2e6bc.c) | `QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::copy` | 通过过程链接表转发对 QMapNode::copy 的调用。 | 已注释 | — |
| [0x2e6c8](0x2e6c8.c) | `OTAControl::noRegister` | 通过过程链接表转发对 OTAControl::noRegister 的调用。 | 已注释 | — |
| [0x2e6d4](0x2e6d4.c) | `<EXTERNAL>::QListData::detach` | 通过过程链接表转发对 QListData::detach 的调用。 | 已注释 | — |
| [0x2e6e0](0x2e6e0.c) | `apis::socket_l::SocketClient::~SocketClient` | 通过过程链接表转发对 apis::socket\_l::SocketClient::\~SocketClient 的调用。 | 已注释 | — |
| [0x2e6ec](0x2e6ec.c) | `<EXTERNAL>::std::__throw_bad_alloc` | 通过过程链接表转发对 std::\_\_throw\_bad\_alloc 的调用。 | 已注释 | — |
| [0x2e6f8](0x2e6f8.c) | `<EXTERNAL>::aiot_bootstrap_deinit` | 通过过程链接表转发对 aiot\_bootstrap\_deinit 的调用。 | 已注释 | — |
| [0x2e714](0x2e714.c) | `std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]` | 通过过程链接表转发对 std::map::operator\[\] 的调用。 | 已注释 | — |
| [0x2e720](0x2e720.c) | `WifiControl::staScanComplete` | 通过过程链接表转发对 WifiControl::staScanComplete 的调用。 | 已注释 | — |
| [0x2e72c](0x2e72c.c) | `QHash<QString,QString>::insert` | 通过过程链接表转发对 QHash::insert 的调用。 | 已注释 | — |
| [0x2e738](0x2e738.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2e744](0x2e744.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x2e750](0x2e750.c) | `<EXTERNAL>::strtok` | 通过过程链接表转发对 strtok 的调用。 | 已注释 | — |
| [0x2e75c](0x2e75c.c) | `QString::fromUtf8` | 通过过程链接表转发对 QString::fromUtf8 的调用。 | 已注释 | — |
| [0x2e76c](0x2e76c.c) | `DisplayControl::fullScreenChanged` | 通过过程链接表转发对 DisplayControl::fullScreenChanged 的调用。 | 已注释 | — |
| [0x2e778](0x2e778.c) | `apis::socket_l::CmdSocketClient::signalDownloadProgress` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalDownloadProgress 的调用。 | 已注释 | — |
| [0x2e784](0x2e784.c) | `OTAControl::emitRegDevFailed` | 通过过程链接表转发对 OTAControl::emitRegDevFailed 的调用。 | 已注释 | — |
| [0x2e7a0](0x2e7a0.c) | `PlatformControlPrivate::getSDKVer` | 通过过程链接表转发对 PlatformControlPrivate::getSDKVer 的调用。 | 已注释 | — |
| [0x2e7ac](0x2e7ac.c) | `AudioControlPrivate::tagNameFromQtToSp` | 通过过程链接表转发对 AudioControlPrivate::tagNameFromQtToSp 的调用。 | 已注释 | — |
| [0x2e7b8](0x2e7b8.c) | `<EXTERNAL>::aiot_mqtt_setopt` | 通过过程链接表转发对 aiot\_mqtt\_setopt 的调用。 | 已注释 | — |
| [0x2e7c4](0x2e7c4.c) | `plt__ZN19AudioControlPrivate17changeAlterVolumeEbhRh` | 0x4482c 的过程链接表入口，通过槽 0x7e3f4 转发到 AudioControlPrivate::changeAlterVolume(bool, unsigned char, unsigned char&amp;)，本件定义在 0x4463c。 | 已注释、重点复核 | resolved 0x2e7d0 通过 PLT 间接跳转 原入口警告：0x2e7d0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19AudioControlPrivate17changeAlterVolumeEbhRh 定义在同一 ELF 内（索引地址 0x4463c，函数 changeAlterVolume，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x4463c，实际绑定由动态链接器决定 |
| [0x2e7d4](0x2e7d4.c) | `<EXTERNAL>::audio::SPAudioSetting::createApp` | 通过过程链接表转发对 audio::SPAudioSetting::createApp 的调用。 | 已注释 | — |
| [0x2e7e0](0x2e7e0.c) | `<EXTERNAL>::std::__cxx11::string::at` | 通过过程链接表转发对 std::\_\_cxx11::string::at 的调用。 | 已注释 | — |
| [0x2e7ec](0x2e7ec.c) | `<EXTERNAL>::QProcessEnvironment::~QProcessEnvironment` | 通过过程链接表转发对 QProcessEnvironment::\~QProcessEnvironment 的调用。 | 已注释 | — |
| [0x2e7f8](0x2e7f8.c) | `BT936Control::bt_serial_close` | 通过过程链接表转发对 BT936Control::bt\_serial\_close 的调用。 | 已注释 | — |
| [0x2e804](0x2e804.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x2e810](0x2e810.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2e81c](0x2e81c.c) | `<EXTERNAL>::QVariant::~QVariant` | 通过过程链接表转发对 QVariant::\~QVariant 的调用。 | 已注释 | — |
| [0x2e828](0x2e828.c) | `QString::QString` | 通过过程链接表转发对 QString::QString 的调用。 | 已注释 | — |
| [0x2e834](0x2e834.c) | `<EXTERNAL>::std::__throw_out_of_range` | 通过过程链接表转发对 std::\_\_throw\_out\_of\_range 的调用。 | 已注释 | — |
| [0x2e840](0x2e840.c) | `AudioControl::~AudioControl` | 通过过程链接表转发对 AudioControl::\~AudioControl 的调用。 | 已注释 | — |
| [0x2e84c](0x2e84c.c) | `<EXTERNAL>::QFile::~QFile` | 通过过程链接表转发对 QFile::\~QFile 的调用。 | 已注释 | — |
| [0x2e868](0x2e868.c) | `<EXTERNAL>::aiot_mqtt_recv` | 通过过程链接表转发对 aiot\_mqtt\_recv 的调用。 | 已注释 | — |
| [0x2e874](0x2e874.c) | `WifiControlPrivate::scanStationNetwork` | 通过过程链接表转发对 WifiControlPrivate::scanStationNetwork 的调用。 | 已注释 | — |
| [0x2e880](0x2e880.c) | `base64::encode` | 通过过程链接表转发对 base64::encode 的调用。 | 已注释 | — |
| [0x2e890](0x2e890.c) | `DisplayControl::videoContrastChanged` | 通过过程链接表转发对 DisplayControl::videoContrastChanged 的调用。 | 已注释 | — |
| [0x2e89c](0x2e89c.c) | `std::_Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x2e8a8](0x2e8a8.c) | `PlatformControlPrivate::getCustomerVer` | 通过过程链接表转发对 PlatformControlPrivate::getCustomerVer 的调用。 | 已注释 | — |
| [0x2e8b4](0x2e8b4.c) | `<EXTERNAL>::QString::fromAscii_helper` | 通过过程链接表转发对 QString::fromAscii\_helper 的调用。 | 已注释 | — |
| [0x2e8c0](0x2e8c0.c) | `<EXTERNAL>::std::thread::join` | 通过过程链接表转发对 std::thread::join 的调用。 | 已注释 | — |
| [0x2e8cc](0x2e8cc.c) | `std::thread::thread<void(&)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*,void>` | 通过过程链接表转发对 std::thread::thread 的调用。 | 已注释 | — |
| [0x2e8d8](0x2e8d8.c) | `apis::socket_l::CmdSocketClient::CmdSocketClient` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::CmdSocketClient 的调用。 | 已注释 | — |
| [0x2e8e4](0x2e8e4.c) | `<EXTERNAL>::audio::SPAudioSetting::createSource` | 通过过程链接表转发对 audio::SPAudioSetting::createSource 的调用。 | 已注释 | — |
| [0x2e8f0](0x2e8f0.c) | `apis::socket_l::CmdSocketClient::slots_checkWallpaperSetRequirements` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::slots\_checkWallpaperSetRequirements 的调用。 | 已注释 | — |
| [0x2e90c](0x2e90c.c) | `QHash<QString,QStringList>::insert` | 通过过程链接表转发对 QHash::insert 的调用。 | 已注释 | — |
| [0x2e918](0x2e918.c) | `plt__ZN22PlatformControlPrivate19Stop_Animation_LogoEv` | 0x402f4 的过程链接表入口，通过槽 0x7e460 转发到 PlatformControlPrivate::Stop\_Animation\_Logo()，本件定义在 0x40250。 | 已注释、重点复核 | resolved 0x2e924 通过 PLT 间接跳转 原入口警告：0x2e924 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN22PlatformControlPrivate19Stop\_Animation\_LogoEv 定义在同一 ELF 内（索引地址 0x40250，函数 Stop\_Animation\_Logo，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x40250，实际绑定由动态链接器决定 |
| [0x2e928](0x2e928.c) | `std::vector<network::SubElement,std::allocator<network::SubElement>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x2e934](0x2e934.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::insert` | 通过过程链接表转发对 QMap::insert 的调用。 | 已注释 | — |
| [0x2e940](0x2e940.c) | `std::_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x2e94c](0x2e94c.c) | `<EXTERNAL>::std::istream::seekg` | 通过过程链接表转发对 std::istream::seekg 的调用。 | 已注释 | — |
| [0x2e958](0x2e958.c) | `<EXTERNAL>::QMessageLogger::debug` | 通过过程链接表转发对 QMessageLogger::debug 的调用。 | 已注释 | — |
| [0x2e964](0x2e964.c) | `WifiControlPrivate::getSupplicantApAttribute` | 通过过程链接表转发对 WifiControlPrivate::getSupplicantApAttribute 的调用。 | 已注释 | — |
| [0x2e970](0x2e970.c) | `<EXTERNAL>::QJsonValue::toString` | 通过过程链接表转发对 QJsonValue::toString 的调用。 | 已注释 | — |
| [0x2e97c](0x2e97c.c) | `<EXTERNAL>::execl` | 通过过程链接表转发对 execl 的调用。 | 已注释 | — |
| [0x2e988](0x2e988.c) | `QMapNode<std::__cxx11::string,WifiControl::WifiType>::destroySubTree` | 通过过程链接表转发对 QMapNode::destroySubTree 的调用。 | 已注释 | — |
| [0x2e994](0x2e994.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x2e998](0x2e998.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x2e9a4](0x2e9a4.c) | `<EXTERNAL>::QJsonValue::toObject` | 通过过程链接表转发对 QJsonValue::toObject 的调用。 | 已注释 | — |
| [0x2e9b0](0x2e9b0.c) | `apis::socket_l::CmdSocketClient::md5_file` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::md5\_file 的调用。 | 已注释 | — |
| [0x2e9bc](0x2e9bc.c) | `CfcpControl::CfcpControl` | 通过过程链接表转发对 CfcpControl::CfcpControl 的调用。 | 已注释 | — |
| [0x2e9c8](0x2e9c8.c) | `WifiControl::sigWifiApStaStateChanged` | 通过过程链接表转发对 WifiControl::sigWifiApStaStateChanged 的调用。 | 已注释 | — |
| [0x2e9d4](0x2e9d4.c) | `BT936Control::bt_serial_open` | 通过过程链接表转发对 BT936Control::bt\_serial\_open 的调用。 | 已注释 | — |
| [0x2e9e0](0x2e9e0.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x2e9ec](0x2e9ec.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2e9f8](0x2e9f8.c) | `<EXTERNAL>::std::type_info::operator==` | 通过过程链接表转发对 std::type\_info::operator== 的调用。 | 已注释 | — |
| [0x2ea08](0x2ea08.c) | `WifiControlPrivate::staScan` | 通过过程链接表转发对 WifiControlPrivate::staScan 的调用。 | 已注释 | — |
| [0x2ea14](0x2ea14.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x2ea20](0x2ea20.c) | `apis::socket_l::CmdSocketClient::~CmdSocketClient` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::\~CmdSocketClient 的调用。 | 已注释 | — |
| [0x2ea30](0x2ea30.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x2ea3c](0x2ea3c.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x2ea48](0x2ea48.c) | `AudioControlPrivate::getSPAudioADCSelectPin` | 通过过程链接表转发对 AudioControlPrivate::getSPAudioADCSelectPin 的调用。 | 已注释 | — |
| [0x2ea54](0x2ea54.c) | `<EXTERNAL>::aiot_mqtt_init` | 通过过程链接表转发对 aiot\_mqtt\_init 的调用。 | 已注释 | — |
| [0x2ea60](0x2ea60.c) | `WifiControl::WifiStaInfo::operator=` | 通过过程链接表转发对 WifiControl::WifiStaInfo::operator= 的调用。 | 已注释 | — |
| [0x2ea6c](0x2ea6c.c) | `QHash<QString,unsigned_char>::detach` | 通过过程链接表转发对 QHash::detach 的调用。 | 已注释 | — |
| [0x2ea78](0x2ea78.c) | `<EXTERNAL>::QTextStream::readLine` | 通过过程链接表转发对 QTextStream::readLine 的调用。 | 已注释 | — |
| [0x2ea84](0x2ea84.c) | `<EXTERNAL>::audio::SPAudioSetting::destroy` | 通过过程链接表转发对 audio::SPAudioSetting::destroy 的调用。 | 已注释 | — |
| [0x2ea90](0x2ea90.c) | `WifiControlPrivate::acquireWifiNotify` | 通过过程链接表转发对 WifiControlPrivate::acquireWifiNotify 的调用。 | 已注释 | — |
| [0x2ea9c](0x2ea9c.c) | `DisplayControlPrivate::updateModeFromQtToDisplay` | 通过过程链接表转发对 DisplayControlPrivate::updateModeFromQtToDisplay 的调用。 | 已注释 | — |
| [0x2eaa8](0x2eaa8.c) | `<EXTERNAL>::std::istream::read` | 通过过程链接表转发对 std::istream::read 的调用。 | 已注释 | — |
| [0x2eab4](0x2eab4.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x2eac0](0x2eac0.c) | `WifiControlPrivate::updateApP2pInfo` | 通过过程链接表转发对 WifiControlPrivate::updateApP2pInfo 的调用。 | 已注释 | — |
| [0x2eacc](0x2eacc.c) | `plt__ZN19AudioControlPrivate17getStreamTypeListERSt6vectorINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESaIS6_EE` | 0x426d4 的过程链接表入口，通过槽 0x7e4ec 转发到 AudioControlPrivate::getStreamTypeList(std::vector&lt;std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt;, std::allocator&lt;std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; &gt; &gt;&amp;)，本件定义在 0x42570。 | 已注释、重点复核 | resolved 0x2ead8 通过 PLT 间接跳转 原入口警告：0x2ead8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19AudioControlPrivate17getStreamTypeListERSt6vectorINSt7\_\_cxx1112basic\_stringIcSt11char\_traitsIcESaIcEEESaIS6\_EE 定义在同一 ELF 内（索引地址 0x42570，函数 getStreamTypeList，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x42570，实际绑定由动态链接器决定 |
| [0x2eadc](0x2eadc.c) | `<EXTERNAL>::aiot_state_set_logcb` | 通过过程链接表转发对 aiot\_state\_set\_logcb 的调用。 | 已注释 | — |
| [0x2eaf8](0x2eaf8.c) | `CfcpControl::connect` | 通过过程链接表转发对 CfcpControl::connect 的调用。 | 已注释 | — |
| [0x2eb04](0x2eb04.c) | `<EXTERNAL>::QString::startsWith` | 通过过程链接表转发对 QString::startsWith 的调用。 | 已注释 | — |
| [0x2eb10](0x2eb10.c) | `PlatformControl::getPlatformMacName` | 通过过程链接表转发对 PlatformControl::getPlatformMacName 的调用。 | 已注释 | — |
| [0x2eb1c](0x2eb1c.c) | `QList<WifiControl::WifiApP2pInfo>::~QList` | 通过过程链接表转发对 QList::\~QList 的调用。 | 已注释 | — |
| [0x2eb38](0x2eb38.c) | `<EXTERNAL>::QMapDataBase::freeNodeAndRebalance` | 通过过程链接表转发对 QMapDataBase::freeNodeAndRebalance 的调用。 | 已注释 | — |
| [0x2eb44](0x2eb44.c) | `QList<WifiControl::WifiStaInfo>::~QList` | 通过过程链接表转发对 QList::\~QList 的调用。 | 已注释 | — |
| [0x2eb48](0x2eb48.c) | `QList<WifiControl::WifiStaInfo>::~QList` | 通过过程链接表转发对 QList::\~QList 的调用。 | 已注释 | — |
| [0x2eb54](0x2eb54.c) | `QHash<QString,QStringList>::value` | 通过过程链接表转发对 QHash::value 的调用。 | 已注释 | — |
| [0x2eb60](0x2eb60.c) | `BT936Control::parse_keep` | 通过过程链接表转发对 BT936Control::parse\_keep 的调用。 | 已注释 | — |
| [0x2eb6c](0x2eb6c.c) | `<EXTERNAL>::statfs64` | 通过过程链接表转发对 statfs64 的调用。 | 已注释 | — |
| [0x2eb78](0x2eb78.c) | `WifiControlPrivate::getWifiApAttribute` | 通过过程链接表转发对 WifiControlPrivate::getWifiApAttribute 的调用。 | 已注释 | — |
| [0x2eb84](0x2eb84.c) | `<EXTERNAL>::cfsetispeed` | 通过过程链接表转发对 cfsetispeed 的调用。 | 已注释 | — |
| [0x2eb90](0x2eb90.c) | `plt__ZN22PlatformControlPrivate14getDimmerLevelEv` | 0x3fc70 的过程链接表入口，通过槽 0x7e528 转发到 PlatformControlPrivate::getDimmerLevel()，本件定义在 0x3fbc4。 | 已注释、重点复核 | resolved 0x2eb9c 通过 PLT 间接跳转 原入口警告：0x2eb9c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN22PlatformControlPrivate14getDimmerLevelEv 定义在同一 ELF 内（索引地址 0x3fbc4，函数 getDimmerLevel，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3fbc4，实际绑定由动态链接器决定 |
| [0x2eba0](0x2eba0.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x2ebac](0x2ebac.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x2ebb8](0x2ebb8.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x2ebc4](0x2ebc4.c) | `<EXTERNAL>::QArrayData::deallocate` | 通过过程链接表转发对 QArrayData::deallocate 的调用。 | 已注释 | — |
| [0x2ebd0](0x2ebd0.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x2ebdc](0x2ebdc.c) | `<EXTERNAL>::QTextStream::~QTextStream` | 通过过程链接表转发对 QTextStream::\~QTextStream 的调用。 | 已注释 | — |
| [0x2ebe8](0x2ebe8.c) | `QList<int>::detach_helper_grow` | 通过过程链接表转发对 QList::detach\_helper\_grow 的调用。 | 已注释 | — |
| [0x2ebf4](0x2ebf4.c) | `std::__shared_ptr<apis::socket_l::CmdSocketClient,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x2ec00](0x2ec00.c) | `apis::socket_l::CmdSocketClient::checkOtaVerifyRequirements` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::checkOtaVerifyRequirements 的调用。 | 已注释 | — |
| [0x2ec1c](0x2ec1c.c) | `apis::socket_l::SocketClient::setDataRectObserver` | 通过过程链接表转发对 apis::socket\_l::SocketClient::setDataRectObserver 的调用。 | 已注释 | — |
| [0x2ec28](0x2ec28.c) | `<EXTERNAL>::QHashData::rehash` | 通过过程链接表转发对 QHashData::rehash 的调用。 | 已注释 | — |
| [0x2ec34](0x2ec34.c) | `<EXTERNAL>::MD5_Final` | 通过过程链接表转发对 MD5\_Final 的调用。 | 已注释 | — |
| [0x2ec40](0x2ec40.c) | `apis::socket_l::CmdSocketClient::stopWallPaperVerifyAckTimer` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::stopWallPaperVerifyAckTimer 的调用。 | 已注释 | — |
| [0x2ec4c](0x2ec4c.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x2ec58](0x2ec58.c) | `<EXTERNAL>::QThread::QThread` | 通过过程链接表转发对 QThread::QThread 的调用。 | 已注释 | — |
| [0x2ec64](0x2ec64.c) | `QHash<QString,QString>::~QHash` | 通过过程链接表转发对 QHash::\~QHash 的调用。 | 已注释 | — |
| [0x2ec70](0x2ec70.c) | `<EXTERNAL>::QString::toLatin1_helper` | 通过过程链接表转发对 QString::toLatin1\_helper 的调用。 | 已注释 | — |
| [0x2ec7c](0x2ec7c.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2ec88](0x2ec88.c) | `<EXTERNAL>::aiot_download_report_progress` | 通过过程链接表转发对 aiot\_download\_report\_progress 的调用。 | 已注释 | — |
| [0x2ec94](0x2ec94.c) | `<EXTERNAL>::QIODevice::readAll` | 通过过程链接表转发对 QIODevice::readAll 的调用。 | 已注释 | — |
| [0x2eca0](0x2eca0.c) | `<EXTERNAL>::QHashData::nextNode` | 通过过程链接表转发对 QHashData::nextNode 的调用。 | 已注释 | — |
| [0x2ecac](0x2ecac.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release` | 通过过程链接表转发对 std::\_Sp\_counted\_base::\_M\_release 的调用。 | 已注释 | — |
| [0x2ecb8](0x2ecb8.c) | `<EXTERNAL>::MCUCOMModule::mcucom_get_vehicle_info2` | 通过过程链接表转发对 MCUCOMModule::mcucom\_get\_vehicle\_info2 的调用。 | 已注释 | — |
| [0x2ecc4](0x2ecc4.c) | `apis::socket_l::CmdSocketClient::signalWifiDisconnected` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalWifiDisconnected 的调用。 | 已注释 | — |
| [0x2ecd0](0x2ecd0.c) | `<EXTERNAL>::QSemaphore::~QSemaphore` | 通过过程链接表转发对 QSemaphore::\~QSemaphore 的调用。 | 已注释 | — |
| [0x2ecdc](0x2ecdc.c) | `<EXTERNAL>::aiot_mqtt_connect` | 通过过程链接表转发对 aiot\_mqtt\_connect 的调用。 | 已注释 | — |
| [0x2ece8](0x2ece8.c) | `BT936Control::ATResponseHFPStatus` | 通过过程链接表转发对 BT936Control::ATResponseHFPStatus 的调用。 | 已注释 | — |
| [0x2ecf8](0x2ecf8.c) | `<EXTERNAL>::QMapDataBase::recalcMostLeftNode` | 通过过程链接表转发对 QMapDataBase::recalcMostLeftNode 的调用。 | 已注释 | — |
| [0x2ed04](0x2ed04.c) | `WifiControl::staIgnoreNetwork` | 通过过程链接表转发对 WifiControl::staIgnoreNetwork 的调用。 | 已注释 | — |
| [0x2ed10](0x2ed10.c) | `AudioControlPrivate::getRealAlterNumber` | 通过过程链接表转发对 AudioControlPrivate::getRealAlterNumber 的调用。 | 已注释 | — |
| [0x2ed1c](0x2ed1c.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x2ed28](0x2ed28.c) | `<EXTERNAL>::audio::SPAudioSetting::createMixer` | 通过过程链接表转发对 audio::SPAudioSetting::createMixer 的调用。 | 已注释 | — |
| [0x2ed34](0x2ed34.c) | `WifiControl::setWifiState` | 通过过程链接表转发对 WifiControl::setWifiState 的调用。 | 已注释 | — |
| [0x2ed40](0x2ed40.c) | `OTAControl::regDevFailed` | 通过过程链接表转发对 OTAControl::regDevFailed 的调用。 | 已注释 | — |
| [0x2ed44](0x2ed44.c) | `OTAControl::regDevFailed` | 通过过程链接表转发对 OTAControl::regDevFailed 的调用。 | 已注释 | — |
| [0x2ed50](0x2ed50.c) | `<EXTERNAL>::aiot_ota_report_version` | 通过过程链接表转发对 aiot\_ota\_report\_version 的调用。 | 已注释 | — |
| [0x2ed5c](0x2ed5c.c) | `apis::socket_l::CmdSocketClient::getWallpaperPath` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::getWallpaperPath 的调用。 | 已注释 | — |
| [0x2ed68](0x2ed68.c) | `BT936Control::ATResponseScan` | 通过过程链接表转发对 BT936Control::ATResponseScan 的调用。 | 已注释 | — |
| [0x2ed74](0x2ed74.c) | `QHash<QString,QStringList>::findNode` | 通过过程链接表转发对 QHash::findNode 的调用。 | 已注释 | — |
| [0x2ed80](0x2ed80.c) | `WifiControl::sigWifiStateChanged` | 通过过程链接表转发对 WifiControl::sigWifiStateChanged 的调用。 | 已注释 | — |
| [0x2ed84](0x2ed84.c) | `WifiControl::sigWifiStateChanged` | 通过过程链接表转发对 WifiControl::sigWifiStateChanged 的调用。 | 已注释 | — |
| [0x2eda0](0x2eda0.c) | `<EXTERNAL>::aiot_ota_init` | 通过过程链接表转发对 aiot\_ota\_init 的调用。 | 已注释 | — |
| [0x2edac](0x2edac.c) | `<EXTERNAL>::aiot_bootstrap_send_request` | 通过过程链接表转发对 aiot\_bootstrap\_send\_request 的调用。 | 已注释 | — |
| [0x2edb8](0x2edb8.c) | `CfcpControl::write` | 通过过程链接表转发对 CfcpControl::write 的调用。 | 已注释 | — |
| [0x2edc4](0x2edc4.c) | `apis::socket_l::CmdSocketClient::endWallpaperByIndex` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::endWallpaperByIndex 的调用。 | 已注释 | — |
| [0x2edd4](0x2edd4.c) | `DisplayControl::panelSaturationChanged` | 通过过程链接表转发对 DisplayControl::panelSaturationChanged 的调用。 | 已注释 | — |
| [0x2ede0](0x2ede0.c) | `QScopedPointerDeleter<WifiControlPrivate>::cleanup` | 通过过程链接表转发对 QScopedPointerDeleter::cleanup 的调用。 | 已注释 | — |
| [0x2edfc](0x2edfc.c) | `apis::socket_l::CmdSocketClient::unZIPPackage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::unZIPPackage 的调用。 | 已注释 | — |
| [0x2ee08](0x2ee08.c) | `QList<QString>::QList` | 通过过程链接表转发对 QList::QList 的调用。 | 已注释 | — |
| [0x2ee14](0x2ee14.c) | `<EXTERNAL>::QTimer::QTimer` | 通过过程链接表转发对 QTimer::QTimer 的调用。 | 已注释 | — |
| [0x2ee20](0x2ee20.c) | `apis::socket_l::CmdSocketClient::checkUserFreeStorage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::checkUserFreeStorage 的调用。 | 已注释 | — |
| [0x2ee2c](0x2ee2c.c) | `<EXTERNAL>::std::terminate` | 通过过程链接表转发对 std::terminate 的调用。 | 已注释 | — |
| [0x2ee38](0x2ee38.c) | `<EXTERNAL>::neb::CJsonObject::~CJsonObject` | 通过过程链接表转发对 neb::CJsonObject::\~CJsonObject 的调用。 | 已注释 | — |
| [0x2ee44](0x2ee44.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x2ee50](0x2ee50.c) | `<EXTERNAL>::tcflush` | 通过过程链接表转发对 tcflush 的调用。 | 已注释 | — |
| [0x2ee5c](0x2ee5c.c) | `Upgrade::CFCP_Frame_Checksum` | 通过过程链接表转发对 Upgrade::CFCP\_Frame\_Checksum 的调用。 | 已注释 | — |
| [0x2ee68](0x2ee68.c) | `<EXTERNAL>::neb::CJsonObject::Get` | 通过过程链接表转发对 neb::CJsonObject::Get 的调用。 | 已注释 | — |
| [0x2ee74](0x2ee74.c) | `<EXTERNAL>::std::ostream::_M_insert<long_long>` | 通过过程链接表转发对 std::ostream::\_M\_insert 的调用。 | 已注释 | — |
| [0x2ee80](0x2ee80.c) | `<EXTERNAL>::system` | 通过过程链接表转发对 system 的调用。 | 已注释 | — |
| [0x2ee8c](0x2ee8c.c) | `WifiControlPrivate::getIpAddress` | 通过过程链接表转发对 WifiControlPrivate::getIpAddress 的调用。 | 已注释 | — |
| [0x2ee98](0x2ee98.c) | `apis::socket_l::SocketClient::SocketClient` | 通过过程链接表转发对 apis::socket\_l::SocketClient::SocketClient 的调用。 | 已注释 | — |
| [0x2eea4](0x2eea4.c) | `base64::base64` | 通过过程链接表转发对 base64::base64 的调用。 | 已注释 | — |
| [0x2eeb0](0x2eeb0.c) | `QList<WifiControl::WifiApP2pInfo>::QList` | 通过过程链接表转发对 QList::QList 的调用。 | 已注释 | — |
| [0x2eebc](0x2eebc.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x2eec8](0x2eec8.c) | `<EXTERNAL>::spplfctrl::SPPlatformControl::GetInstance` | 通过过程链接表转发对 spplfctrl::SPPlatformControl::GetInstance 的调用。 | 已注释 | — |
| [0x2eed4](0x2eed4.c) | `<EXTERNAL>::QString::mid` | 通过过程链接表转发对 QString::mid 的调用。 | 已注释 | — |
| [0x2eee0](0x2eee0.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x2eeec](0x2eeec.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2eef8](0x2eef8.c) | `QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiControl::*)()>` | 通过过程链接表转发对 QObject::connect 的调用。 | 已注释 | — |
| [0x2ef04](0x2ef04.c) | `AudioControlPrivate::setEqValue16` | 通过过程链接表转发对 AudioControlPrivate::setEqValue16 的调用。 | 已注释 | — |
| [0x2ef10](0x2ef10.c) | `QJsonValueRef::toString` | 通过过程链接表转发对 QJsonValueRef::toString 的调用。 | 已注释 | — |
| [0x2ef1c](0x2ef1c.c) | `<EXTERNAL>::std::__cxx11::string::find` | 通过过程链接表转发对 std::\_\_cxx11::string::find 的调用。 | 已注释 | — |
| [0x2ef28](0x2ef28.c) | `apis::socket_l::CmdSocketClient::sendCustomWallpaperTransferResp` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::sendCustomWallpaperTransferResp 的调用。 | 已注释 | — |
| [0x2ef34](0x2ef34.c) | `<EXTERNAL>::QString::chop` | 通过过程链接表转发对 QString::chop 的调用。 | 已注释 | — |
| [0x2ef40](0x2ef40.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x2ef4c](0x2ef4c.c) | `DisplayControlPrivate::videoSourceFromDisplayToQt` | 通过过程链接表转发对 DisplayControlPrivate::videoSourceFromDisplayToQt 的调用。 | 已注释 | — |
| [0x2ef58](0x2ef58.c) | `<EXTERNAL>::curl_easy_cleanup` | 通过过程链接表转发对 curl\_easy\_cleanup 的调用。 | 已注释 | — |
| [0x2ef64](0x2ef64.c) | `QMapData<std::__cxx11::string,WifiControl::WifiType>::destroy` | 通过过程链接表转发对 QMapData::destroy 的调用。 | 已注释 | — |
| [0x2ef70](0x2ef70.c) | `apis::socket_l::CmdSocketClient::startOta` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::startOta 的调用。 | 已注释 | — |
| [0x2ef7c](0x2ef7c.c) | `QString::toLocal8Bit` | 通过过程链接表转发对 QString::toLocal8Bit 的调用。 | 已注释 | — |
| [0x2ef8c](0x2ef8c.c) | `QtPrivate::RefCount::ref` | 通过过程链接表转发对 QtPrivate::RefCount::ref 的调用。 | 已注释 | — |
| [0x2ef98](0x2ef98.c) | `QList<QString>::detach_helper` | 通过过程链接表转发对 QList::detach\_helper 的调用。 | 已注释 | — |
| [0x2efa4](0x2efa4.c) | `OTAControl::emitDownloadState` | 通过过程链接表转发对 OTAControl::emitDownloadState 的调用。 | 已注释 | — |
| [0x2efb0](0x2efb0.c) | `HexHmacSha1[abi:cxx11]` | 通过过程链接表转发对 HexHmacSha1\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x2efbc](0x2efbc.c) | `std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>` | 通过过程链接表转发对 std::\_\_copy\_move::\_\_copy\_m 的调用。 | 已注释 | — |
| [0x2efc8](0x2efc8.c) | `<EXTERNAL>::QString::endsWith` | 通过过程链接表转发对 QString::endsWith 的调用。 | 已注释 | — |
| [0x2efd4](0x2efd4.c) | `OTAControl::regDevSuccess` | 通过过程链接表转发对 OTAControl::regDevSuccess 的调用。 | 已注释 | — |
| [0x2efd8](0x2efd8.c) | `OTAControl::regDevSuccess` | 通过过程链接表转发对 OTAControl::regDevSuccess 的调用。 | 已注释 | — |
| [0x2efe4](0x2efe4.c) | `<EXTERNAL>::std::__cxx11::string::_M_assign` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_assign 的调用。 | 已注释 | — |
| [0x2eff0](0x2eff0.c) | `<EXTERNAL>::qt_message_output` | 通过过程链接表转发对 qt\_message\_output 的调用。 | 已注释 | — |
| [0x2f00c](0x2f00c.c) | `QHash<QString,QStringList>::keys` | 通过过程链接表转发对 QHash::keys 的调用。 | 已注释 | — |
| [0x2f018](0x2f018.c) | `<EXTERNAL>::aiot_download_send_request` | 通过过程链接表转发对 aiot\_download\_send\_request 的调用。 | 已注释 | — |
| [0x2f024](0x2f024.c) | `<EXTERNAL>::std::__cxx11::string::append` | 通过过程链接表转发对 std::\_\_cxx11::string::append 的调用。 | 已注释 | — |
| [0x2f040](0x2f040.c) | `CfcpControl::parseRxCFCPBuf` | 通过过程链接表转发对 CfcpControl::parseRxCFCPBuf 的调用。 | 已注释 | — |
| [0x2f04c](0x2f04c.c) | `WifiControl::wifiTypeEnabled` | 通过过程链接表转发对 WifiControl::wifiTypeEnabled 的调用。 | 已注释 | — |
| [0x2f058](0x2f058.c) | `QList<QString>::removeFirst` | 通过过程链接表转发对 QList::removeFirst 的调用。 | 已注释 | — |
| [0x2f064](0x2f064.c) | `<EXTERNAL>::std::istream::seekg` | 通过过程链接表转发对 std::istream::seekg 的调用。 | 已注释 | — |
| [0x2f074](0x2f074.c) | `DisplayControl::videoBrightnessChanged` | 通过过程链接表转发对 DisplayControl::videoBrightnessChanged 的调用。 | 已注释 | — |
| [0x2f080](0x2f080.c) | `<EXTERNAL>::fts64_read` | 通过过程链接表转发对 fts64\_read 的调用。 | 已注释 | — |
| [0x2f08c](0x2f08c.c) | `QList<WifiControl::WifiStaInfo>::append` | 通过过程链接表转发对 QList::append 的调用。 | 已注释 | — |
| [0x2f098](0x2f098.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x2f0a4](0x2f0a4.c) | `<EXTERNAL>::waitpid` | 通过过程链接表转发对 waitpid 的调用。 | 已注释 | — |
| [0x2f0b0](0x2f0b0.c) | `<EXTERNAL>::QString::sprintf` | 通过过程链接表转发对 QString::sprintf 的调用。 | 已注释 | — |
| [0x2f0bc](0x2f0bc.c) | `<EXTERNAL>::QString::fromLatin1_helper` | 通过过程链接表转发对 QString::fromLatin1\_helper 的调用。 | 已注释 | — |
| [0x2f0c8](0x2f0c8.c) | `<EXTERNAL>::aiot_download_setopt` | 通过过程链接表转发对 aiot\_download\_setopt 的调用。 | 已注释 | — |
| [0x2f0d4](0x2f0d4.c) | `<EXTERNAL>::QThread::wait` | 通过过程链接表转发对 QThread::wait 的调用。 | 已注释 | — |
| [0x2f0e0](0x2f0e0.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x2f0ec](0x2f0ec.c) | `<EXTERNAL>::QThread::sleep` | 通过过程链接表转发对 QThread::sleep 的调用。 | 已注释 | — |
| [0x2f0f8](0x2f0f8.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f104](0x2f104.c) | `<EXTERNAL>::std::__cxx11::string::compare` | 通过过程链接表转发对 std::\_\_cxx11::string::compare 的调用。 | 已注释 | — |
| [0x2f110](0x2f110.c) | `CfcpControl::sendIntVectorVehiclePropValue` | 通过过程链接表转发对 CfcpControl::sendIntVectorVehiclePropValue 的调用。 | 已注释 | — |
| [0x2f11c](0x2f11c.c) | `VendorDataControl::saveVendorDataString` | 通过过程链接表转发对 VendorDataControl::saveVendorDataString 的调用。 | 已注释 | — |
| [0x2f128](0x2f128.c) | `WifiControlPrivate::setWifiApAttribute` | 通过过程链接表转发对 WifiControlPrivate::setWifiApAttribute 的调用。 | 已注释 | — |
| [0x2f134](0x2f134.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f140](0x2f140.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x2f14c](0x2f14c.c) | `<EXTERNAL>::aiot_mqtt_deinit` | 通过过程链接表转发对 aiot\_mqtt\_deinit 的调用。 | 已注释 | — |
| [0x2f158](0x2f158.c) | `PlatformControlPrivate::~PlatformControlPrivate` | 通过过程链接表转发对 PlatformControlPrivate::\~PlatformControlPrivate 的调用。 | 已注释 | — |
| [0x2f164](0x2f164.c) | `<EXTERNAL>::MCUCOMPlugin::getMCUCOMModule` | 通过过程链接表转发对 MCUCOMPlugin::getMCUCOMModule 的调用。 | 已注释 | — |
| [0x2f170](0x2f170.c) | `<EXTERNAL>::QObject::connectImpl` | 通过过程链接表转发对 QObject::connectImpl 的调用。 | 已注释 | — |
| [0x2f17c](0x2f17c.c) | `WifiControlPrivate::hexToUtf8String` | 通过过程链接表转发对 WifiControlPrivate::hexToUtf8String 的调用。 | 已注释 | — |
| [0x2f188](0x2f188.c) | `AudioControlPrivate::~AudioControlPrivate` | 通过过程链接表转发对 AudioControlPrivate::\~AudioControlPrivate 的调用。 | 已注释 | — |
| [0x2f198](0x2f198.c) | `WifiControl::get_save_wifi_info_from_sys` | 通过过程链接表转发对 WifiControl::get\_save\_wifi\_info\_from\_sys 的调用。 | 已注释 | — |
| [0x2f1a4](0x2f1a4.c) | `<EXTERNAL>::MD5_Init` | 通过过程链接表转发对 MD5\_Init 的调用。 | 已注释 | — |
| [0x2f1b0](0x2f1b0.c) | `<EXTERNAL>::std::ifstream::close` | 通过过程链接表转发对 std::ifstream::close 的调用。 | 已注释 | — |
| [0x2f1bc](0x2f1bc.c) | `WifiControl::staUpateNetworks` | 通过过程链接表转发对 WifiControl::staUpateNetworks 的调用。 | 已注释 | — |
| [0x2f1c8](0x2f1c8.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f1d4](0x2f1d4.c) | `QList<WifiControl::WifiStaInfo>::prepend` | 通过过程链接表转发对 QList::prepend 的调用。 | 已注释 | — |
| [0x2f1e0](0x2f1e0.c) | `apis::socket_l::CmdSocketClient::wallpaperEndMessage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::wallpaperEndMessage 的调用。 | 已注释 | — |
| [0x2f1ec](0x2f1ec.c) | `WifiControlPrivate::channelTurnFrequency` | 通过过程链接表转发对 WifiControlPrivate::channelTurnFrequency 的调用。 | 已注释 | — |
| [0x2f1f8](0x2f1f8.c) | `QHash<QString,QString>::findNode` | 通过过程链接表转发对 QHash::findNode 的调用。 | 已注释 | — |
| [0x2f204](0x2f204.c) | `PlatformControlPrivate::ChecksumVerified` | 通过过程链接表转发对 PlatformControlPrivate::ChecksumVerified 的调用。 | 已注释 | — |
| [0x2f210](0x2f210.c) | `AudioControlPrivate::trackNameFromSpToQt` | 通过过程链接表转发对 AudioControlPrivate::trackNameFromSpToQt 的调用。 | 已注释 | — |
| [0x2f21c](0x2f21c.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f228](0x2f228.c) | `apis::socket_l::CmdSocketClient::signalCancelOtaReq` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalCancelOtaReq 的调用。 | 已注释 | — |
| [0x2f234](0x2f234.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x2f240](0x2f240.c) | `apis::socket_l::CmdSocketClient::slots_recvWallPaperVerifyAckTimeout` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::slots\_recvWallPaperVerifyAckTimeout 的调用。 | 已注释 | — |
| [0x2f24c](0x2f24c.c) | `<EXTERNAL>::std::ostream::operator<<` | 通过过程链接表转发对 std::ostream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f268](0x2f268.c) | `BT936Control::ATResponseBatteryStatus` | 通过过程链接表转发对 BT936Control::ATResponseBatteryStatus 的调用。 | 已注释 | — |
| [0x2f274](0x2f274.c) | `<EXTERNAL>::__cxa_guard_abort` | 通过过程链接表转发对 \_\_cxa\_guard\_abort 的调用。 | 已注释 | — |
| [0x2f280](0x2f280.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x2f28c](0x2f28c.c) | `<EXTERNAL>::QString::split` | 通过过程链接表转发对 QString::split 的调用。 | 已注释 | — |
| [0x2f298](0x2f298.c) | `<EXTERNAL>::std::endl<char,std::char_traits<char>>` | 通过过程链接表转发对 std::endl 的调用。 | 已注释 | — |
| [0x2f2a4](0x2f2a4.c) | `QList<int>::count` | 通过过程链接表转发对 QList::count 的调用。 | 已注释 | — |
| [0x2f2b0](0x2f2b0.c) | `plt__ZNK21DisplayControlPrivate15aspectRatioModeEv` | 0x3b19c 的过程链接表入口，通过槽 0x7e774 转发到 DisplayControlPrivate::aspectRatioMode() const，本件定义在 0x3b0e8。 | 已注释、重点复核 | resolved 0x2f2bc 通过 PLT 间接跳转 原入口警告：0x2f2bc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZNK21DisplayControlPrivate15aspectRatioModeEv 定义在同一 ELF 内（索引地址 0x3b0e8，函数 aspectRatioMode，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3b0e8，实际绑定由动态链接器决定 |
| [0x2f2c0](0x2f2c0.c) | `std::_Vector_base<int,std::allocator<int>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x2f2cc](0x2f2cc.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>::~_State_impl` | 通过过程链接表转发对 std::thread::\_State\_impl::\~\_State\_impl 的调用。 | 已注释 | — |
| [0x2f2d8](0x2f2d8.c) | `QList<WifiControl::WifiStaInfo>::removeAt` | 通过过程链接表转发对 QList::removeAt 的调用。 | 已注释 | — |
| [0x2f2e4](0x2f2e4.c) | `<EXTERNAL>::std::ostream::_M_insert<double>` | 通过过程链接表转发对 std::ostream::\_M\_insert 的调用。 | 已注释 | — |
| [0x2f2f0](0x2f2f0.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x2f2fc](0x2f2fc.c) | `WifiControl::getWifiState` | 通过过程链接表转发对 WifiControl::getWifiState 的调用。 | 已注释 | — |
| [0x2f308](0x2f308.c) | `BT936Control::ATResponseAutoConnectStatus` | 通过过程链接表转发对 BT936Control::ATResponseAutoConnectStatus 的调用。 | 已注释 | — |
| [0x2f314](0x2f314.c) | `std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]` | 通过过程链接表转发对 std::map::operator\[\] 的调用。 | 已注释 | — |
| [0x2f320](0x2f320.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy_chars` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 已注释 | — |
| [0x2f32c](0x2f32c.c) | `WifiControlPrivate::releaseWifiNotify` | 通过过程链接表转发对 WifiControlPrivate::releaseWifiNotify 的调用。 | 已注释 | — |
| [0x2f33c](0x2f33c.c) | `DisplayControl::panelHueChanged` | 通过过程链接表转发对 DisplayControl::panelHueChanged 的调用。 | 已注释 | — |
| [0x2f348](0x2f348.c) | `WifiControl::find_ssid_exit` | 通过过程链接表转发对 WifiControl::find\_ssid\_exit 的调用。 | 已注释 | — |
| [0x2f364](0x2f364.c) | `<EXTERNAL>::QMetaObject::tr` | 通过过程链接表转发对 QMetaObject::tr 的调用。 | 已注释 | — |
| [0x2f370](0x2f370.c) | `WifiControl::WifiApP2pInfo::WifiApP2pInfo` | 通过过程链接表转发对 WifiControl::WifiApP2pInfo::WifiApP2pInfo 的调用。 | 已注释 | — |
| [0x2f380](0x2f380.c) | `DisplayControl::videoHueChanged` | 通过过程链接表转发对 DisplayControl::videoHueChanged 的调用。 | 已注释 | — |
| [0x2f38c](0x2f38c.c) | `<EXTERNAL>::fts64_open` | 通过过程链接表转发对 fts64\_open 的调用。 | 已注释 | — |
| [0x2f398](0x2f398.c) | `<EXTERNAL>::logctrl::removeLog` | 通过过程链接表转发对 logctrl::removeLog 的调用。 | 已注释 | — |
| [0x2f3a4](0x2f3a4.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x2f3b0](0x2f3b0.c) | `<EXTERNAL>::QMutex::~QMutex` | 通过过程链接表转发对 QMutex::\~QMutex 的调用。 | 已注释 | — |
| [0x2f3bc](0x2f3bc.c) | `QList<WifiControl::WifiApP2pInfo>::node_copy` | 通过过程链接表转发对 QList::node\_copy 的调用。 | 已注释 | — |
| [0x2f3c8](0x2f3c8.c) | `PlatformControl::PlatformControl` | 通过过程链接表转发对 PlatformControl::PlatformControl 的调用。 | 已注释 | — |
| [0x2f3d4](0x2f3d4.c) | `QList<QString>::~QList` | 通过过程链接表转发对 QList::\~QList 的调用。 | 已注释 | — |
| [0x2f3e0](0x2f3e0.c) | `QHash<QString,unsigned_char>::~QHash` | 通过过程链接表转发对 QHash::\~QHash 的调用。 | 已注释 | — |
| [0x2f3ec](0x2f3ec.c) | `WifiControl::WifiStaInfo::WifiStaInfo` | 通过过程链接表转发对 WifiControl::WifiStaInfo::WifiStaInfo 的调用。 | 已注释 | — |
| [0x2f3f8](0x2f3f8.c) | `<EXTERNAL>::curl_slist_free_all` | 通过过程链接表转发对 curl\_slist\_free\_all 的调用。 | 已注释 | — |
| [0x2f404](0x2f404.c) | `<EXTERNAL>::logctrl::tarLog` | 通过过程链接表转发对 logctrl::tarLog 的调用。 | 已注释 | — |
| [0x2f410](0x2f410.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x2f41c](0x2f41c.c) | `<EXTERNAL>::QProcessEnvironment::systemEnvironment` | 通过过程链接表转发对 QProcessEnvironment::systemEnvironment 的调用。 | 已注释 | — |
| [0x2f428](0x2f428.c) | `<EXTERNAL>::MCUCOMModule::mcucom_set_common_send` | 通过过程链接表转发对 MCUCOMModule::mcucom\_set\_common\_send 的调用。 | 已注释 | — |
| [0x2f434](0x2f434.c) | `WifiControl::getWifiMacAddr` | 通过过程链接表转发对 WifiControl::getWifiMacAddr 的调用。 | 已注释 | — |
| [0x2f440](0x2f440.c) | `BT936Control::ATResponseAVRCPStatus` | 通过过程链接表转发对 BT936Control::ATResponseAVRCPStatus 的调用。 | 已注释 | — |
| [0x2f44c](0x2f44c.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x2f45c](0x2f45c.c) | `PlatformControl::ChecksumVerified` | 通过过程链接表转发对 PlatformControl::ChecksumVerified 的调用。 | 已注释 | — |
| [0x2f468](0x2f468.c) | `AudioControlPrivate::AudioControlPrivate` | 通过过程链接表转发对 AudioControlPrivate::AudioControlPrivate 的调用。 | 已注释 | — |
| [0x2f474](0x2f474.c) | `<EXTERNAL>::android::elapsedRealtimeNano` | 通过过程链接表转发对 android::elapsedRealtimeNano 的调用。 | 已注释 | — |
| [0x2f490](0x2f490.c) | `std::vector<int,std::allocator<int>>::operator=` | 通过过程链接表转发对 std::vector::operator= 的调用。 | 已注释 | — |
| [0x2f49c](0x2f49c.c) | `<EXTERNAL>::QJsonObject::~QJsonObject` | 通过过程链接表转发对 QJsonObject::\~QJsonObject 的调用。 | 已注释 | — |
| [0x2f4a8](0x2f4a8.c) | `CfcpControl::rxMsg` | 通过过程链接表转发对 CfcpControl::rxMsg 的调用。 | 已注释 | — |
| [0x2f4b4](0x2f4b4.c) | `PlatformControl::setDimmerLevel` | 通过过程链接表转发对 PlatformControl::setDimmerLevel 的调用。 | 已注释 | — |
| [0x2f4c0](0x2f4c0.c) | `plt__ZN18WifiControlPrivate16staIgnoreNetworkERKNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEES7_` | 0x56694 的过程链接表入口，通过槽 0x7e81c 转发到 WifiControlPrivate::staIgnoreNetwork(std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;, std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;)，本件定义在 0x54e84。 | 已注释、重点复核 | resolved 0x2f4cc 通过 PLT 间接跳转 原入口警告：0x2f4cc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN18WifiControlPrivate16staIgnoreNetworkERKNSt7\_\_cxx1112basic\_stringIcSt11char\_traitsIcESaIcEEES7\_ 定义在同一 ELF 内（索引地址 0x54e84，函数 staIgnoreNetwork，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x54e84，实际绑定由动态链接器决定 |
| [0x2f4d0](0x2f4d0.c) | `CfcpControl::setIntVehiclePropValue` | 通过过程链接表转发对 CfcpControl::setIntVehiclePropValue 的调用。 | 已注释 | — |
| [0x2f4e0](0x2f4e0.c) | `DisplayControl::videoSaturationChanged` | 通过过程链接表转发对 DisplayControl::videoSaturationChanged 的调用。 | 已注释 | — |
| [0x2f4ec](0x2f4ec.c) | `QList<int>::append` | 通过过程链接表转发对 QList::append 的调用。 | 已注释 | — |
| [0x2f4f8](0x2f4f8.c) | `OTAControl::reportDownloadState` | 通过过程链接表转发对 OTAControl::reportDownloadState 的调用。 | 已注释 | — |
| [0x2f4fc](0x2f4fc.c) | `OTAControl::reportDownloadState` | 通过过程链接表转发对 OTAControl::reportDownloadState 的调用。 | 已注释 | — |
| [0x2f508](0x2f508.c) | `QHash<QString,unsigned_char>::insert` | 通过过程链接表转发对 QHash::insert 的调用。 | 已注释 | — |
| [0x2f514](0x2f514.c) | `QHash<AudioControl::AudioTag,QString>::insert` | 通过过程链接表转发对 QHash::insert 的调用。 | 已注释 | — |
| [0x2f530](0x2f530.c) | `<EXTERNAL>::QJsonDocument::isObject` | 通过过程链接表转发对 QJsonDocument::isObject 的调用。 | 已注释 | — |
| [0x2f53c](0x2f53c.c) | `<EXTERNAL>::QFile::QFile` | 通过过程链接表转发对 QFile::QFile 的调用。 | 已注释 | — |
| [0x2f548](0x2f548.c) | `<EXTERNAL>::QString::append` | 通过过程链接表转发对 QString::append 的调用。 | 已注释 | — |
| [0x2f554](0x2f554.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::createNode` | 通过过程链接表转发对 QMapData::createNode 的调用。 | 已注释 | — |
| [0x2f560](0x2f560.c) | `<EXTERNAL>::QtSharedPointer::ExternalRefCountData::checkQObjectShared` | 通过过程链接表转发对 QtSharedPointer::ExternalRefCountData::checkQObjectShared 的调用。 | 已注释 | — |
| [0x2f57c](0x2f57c.c) | `apis::socket_l::CmdSocketClient::slots_AppBondingStatus` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::slots\_AppBondingStatus 的调用。 | 已注释 | — |
| [0x2f588](0x2f588.c) | `<EXTERNAL>::QString::operator=` | 通过过程链接表转发对 QString::operator= 的调用。 | 已注释 | — |
| [0x2f598](0x2f598.c) | `<EXTERNAL>::QTimer::stop` | 通过过程链接表转发对 QTimer::stop 的调用。 | 已注释 | — |
| [0x2f5a4](0x2f5a4.c) | `apis::socket_l::CmdSocketClient::signalStartVerifyDownloadMd5File` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalStartVerifyDownloadMd5File 的调用。 | 已注释 | — |
| [0x2f5b0](0x2f5b0.c) | `BT936Control::on_command` | 通过过程链接表转发对 BT936Control::on\_command 的调用。 | 已注释 | — |
| [0x2f5bc](0x2f5bc.c) | `OTAControl::OTAControl` | 通过过程链接表转发对 OTAControl::OTAControl 的调用。 | 已注释 | — |
| [0x2f5c8](0x2f5c8.c) | `apis::socket_l::CmdSocketClient::unZIPWallPaperFile` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::unZIPWallPaperFile 的调用。 | 已注释 | — |
| [0x2f5d4](0x2f5d4.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x2f5e0](0x2f5e0.c) | `<EXTERNAL>::operator<<` | 通过过程链接表转发对 operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f5f0](0x2f5f0.c) | `<EXTERNAL>::QListData::dispose` | 通过过程链接表转发对 QListData::dispose 的调用。 | 已注释 | — |
| [0x2f5fc](0x2f5fc.c) | `apis::socket_l::CmdSocketClient::signalFinishedVerifyDownloadMd5File` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalFinishedVerifyDownloadMd5File 的调用。 | 已注释 | — |
| [0x2f608](0x2f608.c) | `<EXTERNAL>::hex` | 通过过程链接表转发对 hex 的调用。 | 已注释 | — |
| [0x2f614](0x2f614.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f620](0x2f620.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x2f62c](0x2f62c.c) | `std::thread::~thread` | 通过过程链接表转发对 std::thread::\~thread 的调用。 | 已注释 | — |
| [0x2f638](0x2f638.c) | `<EXTERNAL>::std::thread::_M_start_thread` | 通过过程链接表转发对 std::thread::\_M\_start\_thread 的调用。 | 已注释 | — |
| [0x2f644](0x2f644.c) | `<EXTERNAL>::property_set` | 通过过程链接表转发对 property\_set 的调用。 | 已注释 | — |
| [0x2f650](0x2f650.c) | `plt__ZN22PlatformControlPrivate13softWareResetEv` | 0x3fbbc 的过程链接表入口，通过槽 0x7e898 转发到 PlatformControlPrivate::softWareReset()，本件定义在 0x3fb24。 | 已注释、重点复核 | resolved 0x2f65c 通过 PLT 间接跳转 原入口警告：0x2f65c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN22PlatformControlPrivate13softWareResetEv 定义在同一 ELF 内（索引地址 0x3fb24，函数 softWareReset，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3fb24，实际绑定由动态链接器决定 |
| [0x2f660](0x2f660.c) | `apis::socket_l::CmdSocketClient::signalStartWallpaper` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalStartWallpaper 的调用。 | 已注释 | — |
| [0x2f66c](0x2f66c.c) | `WifiControlPrivate::staReset` | 通过过程链接表转发对 WifiControlPrivate::staReset 的调用。 | 已注释 | — |
| [0x2f678](0x2f678.c) | `QString::append` | 通过过程链接表转发对 QString::append 的调用。 | 已注释 | — |
| [0x2f684](0x2f684.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x2f690](0x2f690.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f69c](0x2f69c.c) | `<EXTERNAL>::aiot_download_init` | 通过过程链接表转发对 aiot\_download\_init 的调用。 | 已注释 | — |
| [0x2f6a8](0x2f6a8.c) | `BT936Control::BT936Control` | 通过过程链接表转发对 BT936Control::BT936Control 的调用。 | 已注释 | — |
| [0x2f6b4](0x2f6b4.c) | `std::__cxx11::to_string` | 通过过程链接表转发对 std::\_\_cxx11::to\_string 的调用。 | 已注释 | — |
| [0x2f6c0](0x2f6c0.c) | `WifiControl::WifiStaInfo::~WifiStaInfo` | 通过过程链接表转发对 WifiControl::WifiStaInfo::\~WifiStaInfo 的调用。 | 已注释 | — |
| [0x2f6cc](0x2f6cc.c) | `QList<WifiControl::WifiStaInfo>::detach` | 通过过程链接表转发对 QList::detach 的调用。 | 已注释 | — |
| [0x2f6d8](0x2f6d8.c) | `<EXTERNAL>::std::__cxx11::stringbuf::str` | 通过过程链接表转发对 std::\_\_cxx11::stringbuf::str 的调用。 | 已注释 | — |
| [0x2f6e4](0x2f6e4.c) | `apis::socket_l::CmdSocketClient::signalFinishedUnzip` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalFinishedUnzip 的调用。 | 已注释 | — |
| [0x2f6f0](0x2f6f0.c) | `AudioControlPrivate::trackNameFromQtToSp` | 通过过程链接表转发对 AudioControlPrivate::trackNameFromQtToSp 的调用。 | 已注释 | — |
| [0x2f6fc](0x2f6fc.c) | `<EXTERNAL>::std::__throw_invalid_argument` | 通过过程链接表转发对 std::\_\_throw\_invalid\_argument 的调用。 | 已注释 | — |
| [0x2f708](0x2f708.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f714](0x2f714.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x2f720](0x2f720.c) | `OTAControl::emitDownloadProgress` | 通过过程链接表转发对 OTAControl::emitDownloadProgress 的调用。 | 已注释 | — |
| [0x2f72c](0x2f72c.c) | `std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>` | 通过过程链接表转发对 std::\_\_copy\_move::\_\_copy\_m 的调用。 | 已注释 | — |
| [0x2f738](0x2f738.c) | `WifiControl::WifiControl` | 通过过程链接表转发对 WifiControl::WifiControl 的调用。 | 已注释 | — |
| [0x2f744](0x2f744.c) | `<EXTERNAL>::QHashData::free_helper` | 通过过程链接表转发对 QHashData::free\_helper 的调用。 | 已注释 | — |
| [0x2f750](0x2f750.c) | `AudioControlPrivate::initEqSystemVal` | 通过过程链接表转发对 AudioControlPrivate::initEqSystemVal 的调用。 | 已注释 | — |
| [0x2f75c](0x2f75c.c) | `WifiControlPrivate::transStrToUtf8String` | 通过过程链接表转发对 WifiControlPrivate::transStrToUtf8String 的调用。 | 已注释 | — |
| [0x2f768](0x2f768.c) | `QSharedPointer<MCUCOMPlugin>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x2f778](0x2f778.c) | `DisplayControl::secondDispModeChanged` | 通过过程链接表转发对 DisplayControl::secondDispModeChanged 的调用。 | 已注释 | — |
| [0x2f784](0x2f784.c) | `<EXTERNAL>::QtPrivate::QStringList_contains` | 通过过程链接表转发对 QtPrivate::QStringList\_contains 的调用。 | 已注释 | — |
| [0x2f790](0x2f790.c) | `apis::socket_l::CmdSocketClient::get_directory_size_fts` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::get\_directory\_size\_fts 的调用。 | 已注释 | — |
| [0x2f79c](0x2f79c.c) | `apis::socket_l::CmdSocketClient::slots_recvVerifyAckTimeout` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::slots\_recvVerifyAckTimeout 的调用。 | 已注释 | — |
| [0x2f7a8](0x2f7a8.c) | `<EXTERNAL>::__aeabi_idivmod` | 通过过程链接表转发对 \_\_aeabi\_idivmod 的调用。 | 已注释 | — |
| [0x2f7b4](0x2f7b4.c) | `<EXTERNAL>::QJsonValue::~QJsonValue` | 通过过程链接表转发对 QJsonValue::\~QJsonValue 的调用。 | 已注释 | — |
| [0x2f7c0](0x2f7c0.c) | `BT936Control::ATResponseAddr` | 通过过程链接表转发对 BT936Control::ATResponseAddr 的调用。 | 已注释 | — |
| [0x2f7cc](0x2f7cc.c) | `<EXTERNAL>::QProcessEnvironment::value` | 通过过程链接表转发对 QProcessEnvironment::value 的调用。 | 已注释 | — |
| [0x2f7d8](0x2f7d8.c) | `<EXTERNAL>::QString::endsWith` | 通过过程链接表转发对 QString::endsWith 的调用。 | 已注释 | — |
| [0x2f7e4](0x2f7e4.c) | `<EXTERNAL>::dispctrl::SPDispControl::ReleaseInstance` | 通过过程链接表转发对 dispctrl::SPDispControl::ReleaseInstance 的调用。 | 已注释 | — |
| [0x2f7f0](0x2f7f0.c) | `<EXTERNAL>::QMutex::lock` | 通过过程链接表转发对 QMutex::lock 的调用。 | 已注释 | — |
| [0x2f7fc](0x2f7fc.c) | `<EXTERNAL>::std::__cxx11::string::operator=` | 通过过程链接表转发对 std::\_\_cxx11::string::operator= 的调用。 | 已注释 | — |
| [0x2f808](0x2f808.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x2f814](0x2f814.c) | `DisplayControlPrivate::aspectFromQtToDisplay` | 通过过程链接表转发对 DisplayControlPrivate::aspectFromQtToDisplay 的调用。 | 已注释 | — |
| [0x2f820](0x2f820.c) | `CfcpControl::cfcpInit` | 通过过程链接表转发对 CfcpControl::cfcpInit 的调用。 | 已注释 | — |
| [0x2f82c](0x2f82c.c) | `apis::socket_l::CmdSocketClient::signalTransferDataProgress` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalTransferDataProgress 的调用。 | 已注释 | — |
| [0x2f838](0x2f838.c) | `AudioControlPrivate::getAlterNumber` | 通过过程链接表转发对 AudioControlPrivate::getAlterNumber 的调用。 | 已注释 | — |
| [0x2f844](0x2f844.c) | `<EXTERNAL>::HMAC` | 通过过程链接表转发对 HMAC 的调用。 | 已注释 | — |
| [0x2f850](0x2f850.c) | `apis::socket_l::CmdSocketClient::checkUpgradeRequirements` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::checkUpgradeRequirements 的调用。 | 已注释 | — |
| [0x2f85c](0x2f85c.c) | `<EXTERNAL>::EVP_sha1` | 通过过程链接表转发对 EVP\_sha1 的调用。 | 已注释 | — |
| [0x2f868](0x2f868.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f874](0x2f874.c) | `QString::operator==` | 通过过程链接表转发对 QString::operator== 的调用。 | 已注释 | — |
| [0x2f880](0x2f880.c) | `<EXTERNAL>::MCUCOMModule::mcucom_set_system_send` | 通过过程链接表转发对 MCUCOMModule::mcucom\_set\_system\_send 的调用。 | 已注释 | — |
| [0x2f88c](0x2f88c.c) | `QBasicAtomicOps<4>::ref<int>` | 通过过程链接表转发对 QBasicAtomicOps::ref 的调用。 | 已注释 | — |
| [0x2f898](0x2f898.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x2f8a4](0x2f8a4.c) | `BT936Control::ATResponseEnableStatus` | 通过过程链接表转发对 BT936Control::ATResponseEnableStatus 的调用。 | 已注释 | — |
| [0x2f8b4](0x2f8b4.c) | `QBasicAtomicOps<4>::deref<int>` | 通过过程链接表转发对 QBasicAtomicOps::deref 的调用。 | 已注释 | — |
| [0x2f8c0](0x2f8c0.c) | `WifiControlPrivate::enable` | 通过过程链接表转发对 WifiControlPrivate::enable 的调用。 | 已注释 | — |
| [0x2f8cc](0x2f8cc.c) | `<EXTERNAL>::property_get` | 通过过程链接表转发对 property\_get 的调用。 | 已注释 | — |
| [0x2f8d8](0x2f8d8.c) | `Upgrade::verifyUpdateFile` | 通过过程链接表转发对 Upgrade::verifyUpdateFile 的调用。 | 已注释 | — |
| [0x2f8e4](0x2f8e4.c) | `CfcpControl::hex_array_printf` | 通过过程链接表转发对 CfcpControl::hex\_array\_printf 的调用。 | 已注释 | — |
| [0x2f8f0](0x2f8f0.c) | `<EXTERNAL>::QObject::QObject` | 通过过程链接表转发对 QObject::QObject 的调用。 | 已注释 | — |
| [0x2f900](0x2f900.c) | `QList<WifiControl::WifiStaInfo>::detach_helper` | 通过过程链接表转发对 QList::detach\_helper 的调用。 | 已注释 | — |
| [0x2f90c](0x2f90c.c) | `apis::socket_l::SocketClient::proHead` | 通过过程链接表转发对 apis::socket\_l::SocketClient::proHead 的调用。 | 已注释 | — |
| [0x2f918](0x2f918.c) | `<EXTERNAL>::MCUCOMModule::mcucom_get_vehicle_info1` | 通过过程链接表转发对 MCUCOMModule::mcucom\_get\_vehicle\_info1 的调用。 | 已注释 | — |
| [0x2f924](0x2f924.c) | `<EXTERNAL>::QThread::start` | 通过过程链接表转发对 QThread::start 的调用。 | 已注释 | — |
| [0x2f930](0x2f930.c) | `qSharedPointerDynamicCast<MCUCOMPlugin,spappframework::Module>` | 通过过程链接表转发对 qSharedPointerDynamicCast 的调用。 | 已注释 | — |
| [0x2f93c](0x2f93c.c) | `<EXTERNAL>::QMapDataBase::freeTree` | 通过过程链接表转发对 QMapDataBase::freeTree 的调用。 | 已注释 | — |
| [0x2f948](0x2f948.c) | `<EXTERNAL>::std::__cxx11::string::find_last_not_of` | 通过过程链接表转发对 std::\_\_cxx11::string::find\_last\_not\_of 的调用。 | 已注释 | — |
| [0x2f954](0x2f954.c) | `plt__ZN19AudioControlPrivate19getActiveTracksNameEN12AudioControl8AudioTagERSt6vectorINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESaIS8_EE` | 0x442ec 的过程链接表入口，通过槽 0x7e994 转发到 AudioControlPrivate::getActiveTracksName(AudioControl::AudioTag, std::vector&lt;std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt;, std::allocator&lt;std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; &gt; &gt;&amp;)，本件定义在 0x4403c。 | 已注释、重点复核 | resolved 0x2f960 通过 PLT 间接跳转 原入口警告：0x2f960 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19AudioControlPrivate19getActiveTracksNameEN12AudioControl8AudioTagERSt6vectorINSt7\_\_cxx1112basic\_stringIcSt11char\_traitsIcESaIcEEESaIS8\_EE 定义在同一 ELF 内（索引地址 0x4403c，函数 getActiveTracksName，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x4403c，实际绑定由动态链接器决定 |
| [0x2f964](0x2f964.c) | `<EXTERNAL>::std::istream::tellg` | 通过过程链接表转发对 std::istream::tellg 的调用。 | 已注释 | — |
| [0x2f970](0x2f970.c) | `BT936Control::responseAT` | 通过过程链接表转发对 BT936Control::responseAT 的调用。 | 已注释 | — |
| [0x2f97c](0x2f97c.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f988](0x2f988.c) | `<EXTERNAL>::QString::fromUtf8_helper` | 通过过程链接表转发对 QString::fromUtf8\_helper 的调用。 | 已注释 | — |
| [0x2f994](0x2f994.c) | `<EXTERNAL>::std::_Rb_tree_insert_and_rebalance` | 通过过程链接表转发对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 已注释 | — |
| [0x2f9a0](0x2f9a0.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2f9ac](0x2f9ac.c) | `apis::socket_l::CmdSocketClient::wallpaperVerifyMessageAck` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::wallpaperVerifyMessageAck 的调用。 | 已注释 | — |
| [0x2f9b8](0x2f9b8.c) | `AudioControl::setOutputSource` | 通过过程链接表转发对 AudioControl::setOutputSource 的调用。 | 已注释 | — |
| [0x2f9c4](0x2f9c4.c) | `<EXTERNAL>::QThread::~QThread` | 通过过程链接表转发对 QThread::\~QThread 的调用。 | 已注释 | — |
| [0x2f9d0](0x2f9d0.c) | `<EXTERNAL>::QTextStream::QTextStream` | 通过过程链接表转发对 QTextStream::QTextStream 的调用。 | 已注释 | — |
| [0x2f9dc](0x2f9dc.c) | `CfcpControl::sendStringVehiclePropValue` | 通过过程链接表转发对 CfcpControl::sendStringVehiclePropValue 的调用。 | 已注释 | — |
| [0x2f9e8](0x2f9e8.c) | `<EXTERNAL>::neb::CJsonObject::CJsonObject` | 通过过程链接表转发对 neb::CJsonObject::CJsonObject 的调用。 | 已注释 | — |
| [0x2f9f4](0x2f9f4.c) | `QByteArray::~QByteArray` | 通过过程链接表转发对 QByteArray::\~QByteArray 的调用。 | 已注释 | — |
| [0x2fa00](0x2fa00.c) | `<EXTERNAL>::QTimer::start` | 通过过程链接表转发对 QTimer::start 的调用。 | 已注释 | — |
| [0x2fa0c](0x2fa0c.c) | `<EXTERNAL>::QObject::connect` | 通过过程链接表转发对 QObject::connect 的调用。 | 已注释 | — |
| [0x2fa18](0x2fa18.c) | `<EXTERNAL>::curl_easy_setopt` | 通过过程链接表转发对 curl\_easy\_setopt 的调用。 | 已注释 | — |
| [0x2fa24](0x2fa24.c) | `QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(apis::socket_l::CmdSocketClient::*)()>` | 通过过程链接表转发对 QObject::connect 的调用。 | 已注释 | — |
| [0x2fa30](0x2fa30.c) | `<EXTERNAL>::QString::compare` | 通过过程链接表转发对 QString::compare 的调用。 | 已注释 | — |
| [0x2fa3c](0x2fa3c.c) | `<EXTERNAL>::__aeabi_idiv` | 通过过程链接表转发对 \_\_aeabi\_idiv 的调用。 | 已注释 | — |
| [0x2fa48](0x2fa48.c) | `QString::operator=` | 通过过程链接表转发对 QString::operator= 的调用。 | 已注释 | — |
| [0x2fa54](0x2fa54.c) | `<EXTERNAL>::qHash` | 通过过程链接表转发对 qHash 的调用。 | 已注释 | — |
| [0x2fa70](0x2fa70.c) | `<EXTERNAL>::setvbuf` | 通过过程链接表转发对 setvbuf 的调用。 | 已注释 | — |
| [0x2fa7c](0x2fa7c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x2fa88](0x2fa88.c) | `QList<QString>::removeOne` | 通过过程链接表转发对 QList::removeOne 的调用。 | 已注释 | — |
| [0x2fa94](0x2fa94.c) | `<EXTERNAL>::QJsonDocument::~QJsonDocument` | 通过过程链接表转发对 QJsonDocument::\~QJsonDocument 的调用。 | 已注释 | — |
| [0x2faa0](0x2faa0.c) | `<EXTERNAL>::sincos` | 通过过程链接表转发对 sincos 的调用。 | 已注释 | — |
| [0x2fab0](0x2fab0.c) | `AudioControlPrivate::muteAudio` | 通过过程链接表转发对 AudioControlPrivate::muteAudio 的调用。 | 已注释 | — |
| [0x2fabc](0x2fabc.c) | `DisplayControlPrivate::rectFromQtToDisplay` | 通过过程链接表转发对 DisplayControlPrivate::rectFromQtToDisplay 的调用。 | 已注释 | — |
| [0x2fad8](0x2fad8.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x2fae4](0x2fae4.c) | `apis::socket_l::SocketClient::~SocketClient` | 通过过程链接表转发对 apis::socket\_l::SocketClient::\~SocketClient 的调用。 | 已注释 | — |
| [0x2faf0](0x2faf0.c) | `<EXTERNAL>::std::__cxx11::string::compare` | 通过过程链接表转发对 std::\_\_cxx11::string::compare 的调用。 | 已注释 | — |
| [0x2fafc](0x2fafc.c) | `WifiControl::set_save_wifi_info` | 通过过程链接表转发对 WifiControl::set\_save\_wifi\_info 的调用。 | 已注释 | — |
| [0x2fb08](0x2fb08.c) | `BT936Control::ATResponseMusicStatus` | 通过过程链接表转发对 BT936Control::ATResponseMusicStatus 的调用。 | 已注释 | — |
| [0x2fb14](0x2fb14.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x2fb20](0x2fb20.c) | `<EXTERNAL>::curl_global_init` | 通过过程链接表转发对 curl\_global\_init 的调用。 | 已注释 | — |
| [0x2fb3c](0x2fb3c.c) | `plt__ZN18WifiControlPrivate13staDisconnectERKNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE` | 0x5668a 的过程链接表入口，通过槽 0x7ea30 转发到 WifiControlPrivate::staDisconnect(std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;)，本件定义在 0x54dac。 | 已注释、重点复核 | resolved 0x2fb48 通过 PLT 间接跳转 原入口警告：0x2fb48 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN18WifiControlPrivate13staDisconnectERKNSt7\_\_cxx1112basic\_stringIcSt11char\_traitsIcESaIcEEE 定义在同一 ELF 内（索引地址 0x54dac，函数 staDisconnect，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x54dac，实际绑定由动态链接器决定 |
| [0x2fb4c](0x2fb4c.c) | `apis::socket_l::CmdSocketClient::signalStartUnzip` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalStartUnzip 的调用。 | 已注释 | — |
| [0x2fb58](0x2fb58.c) | `QHash<QString,unsigned_char>::value` | 通过过程链接表转发对 QHash::value 的调用。 | 已注释 | — |
| [0x2fb64](0x2fb64.c) | `<EXTERNAL>::neb::CJsonObject::Add` | 通过过程链接表转发对 neb::CJsonObject::Add 的调用。 | 已注释 | — |
| [0x2fb70](0x2fb70.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x2fb7c](0x2fb7c.c) | `WifiControlPrivate::getServiceState` | 通过过程链接表转发对 WifiControlPrivate::getServiceState 的调用。 | 已注释 | — |
| [0x2fb88](0x2fb88.c) | `apis::socket_l::CmdSocketClient::signalPreprareTransferData` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalPreprareTransferData 的调用。 | 已注释 | — |
| [0x2fb94](0x2fb94.c) | `<EXTERNAL>::std::operator<<` | 通过过程链接表转发对 std::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2fba0](0x2fba0.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x2fbbc](0x2fbbc.c) | `operator==` | 通过过程链接表转发对 operator== 的调用。 | 已注释 | — |
| [0x2fbc8](0x2fbc8.c) | `<EXTERNAL>::QJsonDocument::fromJson` | 通过过程链接表转发对 QJsonDocument::fromJson 的调用。 | 已注释 | — |
| [0x2fbd4](0x2fbd4.c) | `BT936Control::ATResponseOTAMode` | 通过过程链接表转发对 BT936Control::ATResponseOTAMode 的调用。 | 已注释 | — |
| [0x2fbe0](0x2fbe0.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x2fbec](0x2fbec.c) | `apis::socket_l::CmdSocketClient::startWallpaperByIndex` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::startWallpaperByIndex 的调用。 | 已注释 | — |
| [0x2fbf8](0x2fbf8.c) | `WifiControlPrivate::initWifiAPconfig` | 通过过程链接表转发对 WifiControlPrivate::initWifiAPconfig 的调用。 | 已注释 | — |
| [0x2fc04](0x2fc04.c) | `<EXTERNAL>::dispctrl::SPDispControl::GetInstance` | 通过过程链接表转发对 dispctrl::SPDispControl::GetInstance 的调用。 | 已注释 | — |
| [0x2fc10](0x2fc10.c) | `OTAControl::send_bootstrap_request` | 通过过程链接表转发对 OTAControl::send\_bootstrap\_request 的调用。 | 已注释 | — |
| [0x2fc1c](0x2fc1c.c) | `apis::socket_l::CmdSocketClient::checkWallpaperSetRequirements` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::checkWallpaperSetRequirements 的调用。 | 已注释 | — |
| [0x2fc28](0x2fc28.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2fc34](0x2fc34.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x2fc40](0x2fc40.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x2fc50](0x2fc50.c) | `DisplayControl::panelBrightnessChanged` | 通过过程链接表转发对 DisplayControl::panelBrightnessChanged 的调用。 | 已注释 | — |
| [0x2fc5c](0x2fc5c.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x2fc68](0x2fc68.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x2fc74](0x2fc74.c) | `<EXTERNAL>::MCUCOMModule::mcucom_get_sysState` | 通过过程链接表转发对 MCUCOMModule::mcucom\_get\_sysState 的调用。 | 已注释 | — |
| [0x2fc80](0x2fc80.c) | `QMap<std::__cxx11::string,WifiControl::WifiType>::insert` | 通过过程链接表转发对 QMap::insert 的调用。 | 已注释 | — |
| [0x2fc8c](0x2fc8c.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x2fc98](0x2fc98.c) | `QList<int>::~QList` | 通过过程链接表转发对 QList::\~QList 的调用。 | 已注释 | — |
| [0x2fca4](0x2fca4.c) | `WifiControl::setWifiStateChanged` | 通过过程链接表转发对 WifiControl::setWifiStateChanged 的调用。 | 已注释 | — |
| [0x2fcb0](0x2fcb0.c) | `<EXTERNAL>::audio::SPAudioSetting::destroy` | 通过过程链接表转发对 audio::SPAudioSetting::destroy 的调用。 | 已注释 | — |
| [0x2fcbc](0x2fcbc.c) | `BT936Control::ATResponseSetVolume` | 通过过程链接表转发对 BT936Control::ATResponseSetVolume 的调用。 | 已注释 | — |
| [0x2fcc8](0x2fcc8.c) | `VehiclePropValue::RawValue::~RawValue` | 通过过程链接表转发对 VehiclePropValue::RawValue::\~RawValue 的调用。 | 已注释 | — |
| [0x2fcd4](0x2fcd4.c) | `AudioControlPrivate::initEqValue16` | 通过过程链接表转发对 AudioControlPrivate::initEqValue16 的调用。 | 已注释 | — |
| [0x2fce0](0x2fce0.c) | `BT936Control::parseResponse` | 通过过程链接表转发对 BT936Control::parseResponse 的调用。 | 已注释 | — |
| [0x2fcec](0x2fcec.c) | `QList<QString>::QList` | 通过过程链接表转发对 QList::QList 的调用。 | 已注释 | — |
| [0x2fcf8](0x2fcf8.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]` | 通过过程链接表转发对 QMap::operator\[\] 的调用。 | 已注释 | — |
| [0x2fd04](0x2fd04.c) | `BT936Control::ATResponsePairMode` | 通过过程链接表转发对 BT936Control::ATResponsePairMode 的调用。 | 已注释 | — |
| [0x2fd10](0x2fd10.c) | `<EXTERNAL>::QJsonObject::operator[]` | 通过过程链接表转发对 QJsonObject::operator\[\] 的调用。 | 已注释 | — |
| [0x2fd1c](0x2fd1c.c) | `BT936Control::ATResponsePrimaryDevice` | 通过过程链接表转发对 BT936Control::ATResponsePrimaryDevice 的调用。 | 已注释 | — |
| [0x2fd28](0x2fd28.c) | `AudioControlPrivate::getSPAudioAECQuality` | 通过过程链接表转发对 AudioControlPrivate::getSPAudioAECQuality 的调用。 | 已注释 | — |
| [0x2fd34](0x2fd34.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::~QMap` | 通过过程链接表转发对 QMap::\~QMap 的调用。 | 已注释 | — |
| [0x2fd40](0x2fd40.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x2fd4c](0x2fd4c.c) | `<EXTERNAL>::neb::CJsonObject::Add` | 通过过程链接表转发对 neb::CJsonObject::Add 的调用。 | 已注释 | — |
| [0x2fd58](0x2fd58.c) | `PlatformControlPrivate::getPlatformMacName` | 通过过程链接表转发对 PlatformControlPrivate::getPlatformMacName 的调用。 | 已注释 | — |
| [0x2fd64](0x2fd64.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x2fd70](0x2fd70.c) | `<EXTERNAL>::QJsonDocument::object` | 通过过程链接表转发对 QJsonDocument::object 的调用。 | 已注释 | — |
| [0x2fd7c](0x2fd7c.c) | `QList<QString>::~QList` | 通过过程链接表转发对 QList::\~QList 的调用。 | 已注释 | — |
| [0x2fd88](0x2fd88.c) | `std::operator==` | 通过过程链接表转发对 std::operator== 的调用。 | 已注释 | — |
| [0x2fd94](0x2fd94.c) | `<EXTERNAL>::MD5_Update` | 通过过程链接表转发对 MD5\_Update 的调用。 | 已注释 | — |
| [0x2fda0](0x2fda0.c) | `PlatformControl::~PlatformControl` | 通过过程链接表转发对 PlatformControl::\~PlatformControl 的调用。 | 已注释 | — |
| [0x2fdac](0x2fdac.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x2fdb8](0x2fdb8.c) | `AudioControlPrivate::getGainVal` | 通过过程链接表转发对 AudioControlPrivate::getGainVal 的调用。 | 已注释 | — |
| [0x2fdc4](0x2fdc4.c) | `<EXTERNAL>::QString::compare_helper` | 通过过程链接表转发对 QString::compare\_helper 的调用。 | 已注释 | — |
| [0x2fdd0](0x2fdd0.c) | `apis::socket_l::CmdSocketClient::updateRemoveAutoShutdownTimer` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::updateRemoveAutoShutdownTimer 的调用。 | 已注释 | — |
| [0x2fddc](0x2fddc.c) | `<EXTERNAL>::fcntl64` | 通过过程链接表转发对 fcntl64 的调用。 | 已注释 | — |
| [0x2fde8](0x2fde8.c) | `<EXTERNAL>::spnetwork::SPWifiManager::ReleaseInstance` | 通过过程链接表转发对 spnetwork::SPWifiManager::ReleaseInstance 的调用。 | 已注释 | — |
| [0x2fdf4](0x2fdf4.c) | `QMap<std::__cxx11::string,WifiControl::WifiType>::~QMap` | 通过过程链接表转发对 QMap::\~QMap 的调用。 | 已注释 | — |
| [0x2fe00](0x2fe00.c) | `WifiControl::remove_save_wifi_info_by_index` | 通过过程链接表转发对 WifiControl::remove\_save\_wifi\_info\_by\_index 的调用。 | 已注释 | — |
| [0x2fe0c](0x2fe0c.c) | `<EXTERNAL>::std::ostream::operator<<` | 通过过程链接表转发对 std::ostream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2fe18](0x2fe18.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x2fe24](0x2fe24.c) | `AudioControl::setInputDestination` | 通过过程链接表转发对 AudioControl::setInputDestination 的调用。 | 已注释 | — |
| [0x2fe30](0x2fe30.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count` | 通过过程链接表转发对 std::\_\_shared\_count::\~\_\_shared\_count 的调用。 | 已注释 | — |
| [0x2fe3c](0x2fe3c.c) | `<EXTERNAL>::std::__cxx11::string::assign` | 通过过程链接表转发对 std::\_\_cxx11::string::assign 的调用。 | 已注释 | — |
| [0x2fe48](0x2fe48.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2fe54](0x2fe54.c) | `<EXTERNAL>::QMetaObject::normalizedType` | 通过过程链接表转发对 QMetaObject::normalizedType 的调用。 | 已注释 | — |
| [0x2fe64](0x2fe64.c) | `<EXTERNAL>::QMutex::unlock` | 通过过程链接表转发对 QMutex::unlock 的调用。 | 已注释 | — |
| [0x2fe70](0x2fe70.c) | `<EXTERNAL>::QJsonValueRef::toValue` | 通过过程链接表转发对 QJsonValueRef::toValue 的调用。 | 已注释 | — |
| [0x2fe7c](0x2fe7c.c) | `WifiControlPrivate::findStationMap` | 通过过程链接表转发对 WifiControlPrivate::findStationMap 的调用。 | 已注释 | — |
| [0x2fe88](0x2fe88.c) | `<EXTERNAL>::QString::startsWith` | 通过过程链接表转发对 QString::startsWith 的调用。 | 已注释 | — |
| [0x2fe94](0x2fe94.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::detach` | 通过过程链接表转发对 QMap::detach 的调用。 | 已注释 | — |
| [0x2fea0](0x2fea0.c) | `WifiControlPrivate::initSupplicantAPconfig` | 通过过程链接表转发对 WifiControlPrivate::initSupplicantAPconfig 的调用。 | 已注释 | — |
| [0x2feac](0x2feac.c) | `<EXTERNAL>::QMetaType::registerNormalizedType` | 通过过程链接表转发对 QMetaType::registerNormalizedType 的调用。 | 已注释 | — |
| [0x2feb8](0x2feb8.c) | `QList<WifiControl::WifiStaInfo>::operator[]` | 通过过程链接表转发对 QList::operator\[\] 的调用。 | 已注释 | — |
| [0x2fec4](0x2fec4.c) | `<EXTERNAL>::std::__cxx11::string::reserve` | 通过过程链接表转发对 std::\_\_cxx11::string::reserve 的调用。 | 已注释 | — |
| [0x2fed0](0x2fed0.c) | `DisplayControlPrivate::~DisplayControlPrivate` | 通过过程链接表转发对 DisplayControlPrivate::\~DisplayControlPrivate 的调用。 | 已注释 | — |
| [0x2fedc](0x2fedc.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2fee8](0x2fee8.c) | `apis::socket_l::CmdSocketClient::signalStartOta` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalStartOta 的调用。 | 已注释 | — |
| [0x2fef4](0x2fef4.c) | `<EXTERNAL>::QListData::prepend` | 通过过程链接表转发对 QListData::prepend 的调用。 | 已注释 | — |
| [0x2ff00](0x2ff00.c) | `WifiControl::change_wifi_info_connect_state` | 通过过程链接表转发对 WifiControl::change\_wifi\_info\_connect\_state 的调用。 | 已注释 | — |
| [0x2ff10](0x2ff10.c) | `DisplayControl::panelContrastChanged` | 通过过程链接表转发对 DisplayControl::panelContrastChanged 的调用。 | 已注释 | — |
| [0x2ff1c](0x2ff1c.c) | `<EXTERNAL>::QMapDataBase::createNode` | 通过过程链接表转发对 QMapDataBase::createNode 的调用。 | 已注释 | — |
| [0x2ff28](0x2ff28.c) | `OTAControl::reportDownloadProgress` | 通过过程链接表转发对 OTAControl::reportDownloadProgress 的调用。 | 已注释 | — |
| [0x2ff2c](0x2ff2c.c) | `OTAControl::reportDownloadProgress` | 通过过程链接表转发对 OTAControl::reportDownloadProgress 的调用。 | 已注释 | — |
| [0x2ff38](0x2ff38.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x2ff44](0x2ff44.c) | `<EXTERNAL>::std::thread::detach` | 通过过程链接表转发对 std::thread::detach 的调用。 | 已注释 | — |
| [0x2ff50](0x2ff50.c) | `OTAControl::isTrueVin` | 通过过程链接表转发对 OTAControl::isTrueVin 的调用。 | 已注释 | — |
| [0x2ff5c](0x2ff5c.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x2ff68](0x2ff68.c) | `apis::socket_l::CmdSocketClient::otaVerifyMessageAck` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::otaVerifyMessageAck 的调用。 | 已注释 | — |
| [0x2ff74](0x2ff74.c) | `QHash<QString,unsigned_char>::findNode` | 通过过程链接表转发对 QHash::findNode 的调用。 | 已注释 | — |
| [0x2ff80](0x2ff80.c) | `OTAControl::downloadFailed` | 通过过程链接表转发对 OTAControl::downloadFailed 的调用。 | 已注释 | — |
| [0x2ff8c](0x2ff8c.c) | `DisplayControlPrivate::aspectFromDisplayToQt` | 通过过程链接表转发对 DisplayControlPrivate::aspectFromDisplayToQt 的调用。 | 已注释 | — |
| [0x2ff98](0x2ff98.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x2ffa4](0x2ffa4.c) | `<EXTERNAL>::aiot_download_deinit` | 通过过程链接表转发对 aiot\_download\_deinit 的调用。 | 已注释 | — |
| [0x2ffb0](0x2ffb0.c) | `apis::socket_l::CmdSocketClient::otaVerifyMessage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::otaVerifyMessage 的调用。 | 已注释 | — |
| [0x2ffbc](0x2ffbc.c) | `apis::socket_l::CmdSocketClient::otaCancelOtaReqMessage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::otaCancelOtaReqMessage 的调用。 | 已注释 | — |
| [0x2ffc8](0x2ffc8.c) | `apis::socket_l::CmdSocketClient::otaDownloadProgressMessage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::otaDownloadProgressMessage 的调用。 | 已注释 | — |
| [0x2ffd4](0x2ffd4.c) | `WifiControl::slotsGetWifiState` | 通过过程链接表转发对 WifiControl::slotsGetWifiState 的调用。 | 已注释 | — |
| [0x2ffe0](0x2ffe0.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x2ffec](0x2ffec.c) | `QMapData<std::__cxx11::string,WifiControl::WifiType>::createNode` | 通过过程链接表转发对 QMapData::createNode 的调用。 | 已注释 | — |
| [0x2fff8](0x2fff8.c) | `apis::socket_l::set_nonblocking` | 通过过程链接表转发对 apis::socket\_l::set\_nonblocking 的调用。 | 已注释 | — |
| [0x30004](0x30004.c) | `PlatformControl::getInstance` | 通过过程链接表转发对 PlatformControl::getInstance 的调用。 | 已注释 | — |
| [0x30010](0x30010.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x3001c](0x3001c.c) | `OTAControl::ota_errorUnZIP` | 通过过程链接表转发对 OTAControl::ota\_errorUnZIP 的调用。 | 已注释 | — |
| [0x30028](0x30028.c) | `<EXTERNAL>::curl_global_cleanup` | 通过过程链接表转发对 curl\_global\_cleanup 的调用。 | 已注释 | — |
| [0x30034](0x30034.c) | `BT936Control::ATResponseName` | 通过过程链接表转发对 BT936Control::ATResponseName 的调用。 | 已注释 | — |
| [0x30040](0x30040.c) | `std::_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>::_M_insert_node` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_node 的调用。 | 已注释 | — |
| [0x3004c](0x3004c.c) | `CfcpControl::startReport` | 通过过程链接表转发对 CfcpControl::startReport 的调用。 | 已注释 | — |
| [0x30068](0x30068.c) | `<EXTERNAL>::std::__cxx11::ostringstream::ostringstream` | 通过过程链接表转发对 std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 已注释 | — |
| [0x30074](0x30074.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x30080](0x30080.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x3008c](0x3008c.c) | `AudioControlPrivate::getSPAudioChannel` | 通过过程链接表转发对 AudioControlPrivate::getSPAudioChannel 的调用。 | 已注释 | — |
| [0x30098](0x30098.c) | `std::vector<int,std::allocator<int>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x300a4](0x300a4.c) | `PlatformControlPrivate::getSDKBranch` | 通过过程链接表转发对 PlatformControlPrivate::getSDKBranch 的调用。 | 已注释 | — |
| [0x300b0](0x300b0.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x300bc](0x300bc.c) | `WifiControlPrivate::initAccessoryName` | 通过过程链接表转发对 WifiControlPrivate::initAccessoryName 的调用。 | 已注释 | — |
| [0x300c8](0x300c8.c) | `<EXTERNAL>::MCUCOMModule::mcucom_get_power_battery` | 通过过程链接表转发对 MCUCOMModule::mcucom\_get\_power\_battery 的调用。 | 已注释 | — |
| [0x300d4](0x300d4.c) | `<EXTERNAL>::spplfctrl::SPPlatformControl::ReleaseInstance` | 通过过程链接表转发对 spplfctrl::SPPlatformControl::ReleaseInstance 的调用。 | 已注释 | — |
| [0x300e0](0x300e0.c) | `__gnu_cxx::__to_xstring<std::__cxx11::string,char>` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_to\_xstring 的调用。 | 已注释 | — |
| [0x300ec](0x300ec.c) | `<EXTERNAL>::QObject::~QObject` | 通过过程链接表转发对 QObject::\~QObject 的调用。 | 已注释 | — |
| [0x300f8](0x300f8.c) | `apis::socket_l::CmdSocketClient::signalFinishedVerifyPackBinFile` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::signalFinishedVerifyPackBinFile 的调用。 | 已注释 | — |
| [0x30104](0x30104.c) | `DisplayControlPrivate::setDisplayRect` | 通过过程链接表转发对 DisplayControlPrivate::setDisplayRect 的调用。 | 已注释 | — |
| [0x30110](0x30110.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*>>>::~_State_impl` | 通过过程链接表转发对 std::thread::\_State\_impl::\~\_State\_impl 的调用。 | 已注释 | — |
| [0x3011c](0x3011c.c) | `<EXTERNAL>::getline` | 通过过程链接表转发对 getline 的调用。 | 已注释 | — |
| [0x30138](0x30138.c) | `CfcpControl::isTempDebug` | 通过过程链接表转发对 CfcpControl::isTempDebug 的调用。 | 已注释 | — |
| [0x30144](0x30144.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x30150](0x30150.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x3015c](0x3015c.c) | `<EXTERNAL>::QRegExp::QRegExp` | 通过过程链接表转发对 QRegExp::QRegExp 的调用。 | 已注释 | — |
| [0x30168](0x30168.c) | `<EXTERNAL>::QThread::msleep` | 通过过程链接表转发对 QThread::msleep 的调用。 | 已注释 | — |
| [0x30174](0x30174.c) | `WifiControlPrivate::clearStationMap` | 通过过程链接表转发对 WifiControlPrivate::clearStationMap 的调用。 | 已注释 | — |
| [0x30180](0x30180.c) | `QList<WifiControl::WifiStaInfo>::node_copy` | 通过过程链接表转发对 QList::node\_copy 的调用。 | 已注释 | — |
| [0x3018c](0x3018c.c) | `apis::socket_l::CmdSocketClient::stopVerifyAckTimer` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::stopVerifyAckTimer 的调用。 | 已注释 | — |
| [0x30198](0x30198.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x301a4](0x301a4.c) | `OTAControl::updateVersion` | 通过过程链接表转发对 OTAControl::updateVersion 的调用。 | 已注释 | — |
| [0x301b0](0x301b0.c) | `DisplayControlPrivate::displayRect` | 通过过程链接表转发对 DisplayControlPrivate::displayRect 的调用。 | 已注释 | — |
| [0x301bc](0x301bc.c) | `BT936Control::ATResponseConnMode` | 通过过程链接表转发对 BT936Control::ATResponseConnMode 的调用。 | 已注释 | — |
| [0x301c8](0x301c8.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x301d4](0x301d4.c) | `BT936Control::parse` | 通过过程链接表转发对 BT936Control::parse 的调用。 | 已注释 | — |
| [0x301e0](0x301e0.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x301f0](0x301f0.c) | `<EXTERNAL>::QByteArray::reallocData` | 通过过程链接表转发对 QByteArray::reallocData 的调用。 | 已注释 | — |
| [0x301fc](0x301fc.c) | `apis::socket_l::CmdSocketClient::wallpaperStartMessage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::wallpaperStartMessage 的调用。 | 已注释 | — |
| [0x30208](0x30208.c) | `AudioControlPrivate::changeCurTrackVolume` | 通过过程链接表转发对 AudioControlPrivate::changeCurTrackVolume 的调用。 | 已注释 | — |
| [0x30214](0x30214.c) | `WifiControlPrivate::~WifiControlPrivate` | 通过过程链接表转发对 WifiControlPrivate::\~WifiControlPrivate 的调用。 | 已注释 | — |
| [0x30224](0x30224.c) | `QString::~QString` | 通过过程链接表转发对 QString::\~QString 的调用。 | 已注释 | — |
| [0x30230](0x30230.c) | `QList<QString>::detach` | 通过过程链接表转发对 QList::detach 的调用。 | 已注释 | — |
| [0x3023c](0x3023c.c) | `AudioControlPrivate::getAudioInChannel` | 通过过程链接表转发对 AudioControlPrivate::getAudioInChannel 的调用。 | 已注释 | — |
| [0x30248](0x30248.c) | `<EXTERNAL>::std::__cxx11::ostringstream::~ostringstream` | 通过过程链接表转发对 std::\_\_cxx11::ostringstream::\~ostringstream 的调用。 | 已注释 | — |
| [0x30254](0x30254.c) | `QList<WifiControl::WifiApP2pInfo>::detach_helper_grow` | 通过过程链接表转发对 QList::detach\_helper\_grow 的调用。 | 已注释 | — |
| [0x30260](0x30260.c) | `BT936Control::ATResponseProfile` | 通过过程链接表转发对 BT936Control::ATResponseProfile 的调用。 | 已注释 | — |
| [0x30270](0x30270.c) | `DisplayControl::mainDispModeChanged` | 通过过程链接表转发对 DisplayControl::mainDispModeChanged 的调用。 | 已注释 | — |
| [0x3027c](0x3027c.c) | `base64::e_three` | 通过过程链接表转发对 base64::e\_three 的调用。 | 已注释 | — |
| [0x30288](0x30288.c) | `<EXTERNAL>::QByteArray::QByteArray` | 通过过程链接表转发对 QByteArray::QByteArray 的调用。 | 已注释 | — |
| [0x30294](0x30294.c) | `<EXTERNAL>::QDateTime::toTime_t` | 通过过程链接表转发对 QDateTime::toTime\_t 的调用。 | 已注释 | — |
| [0x302a0](0x302a0.c) | `<EXTERNAL>::QListData::detach_grow` | 通过过程链接表转发对 QListData::detach\_grow 的调用。 | 已注释 | — |
| [0x302ac](0x302ac.c) | `<EXTERNAL>::QMetaObject::Connection::~Connection` | 通过过程链接表转发对 QMetaObject::Connection::\~Connection 的调用。 | 已注释 | — |
| [0x302b8](0x302b8.c) | `<EXTERNAL>::QListData::append` | 通过过程链接表转发对 QListData::append 的调用。 | 已注释 | — |
| [0x302c4](0x302c4.c) | `<EXTERNAL>::std::__cxx11::string::erase` | 通过过程链接表转发对 std::\_\_cxx11::string::erase 的调用。 | 已注释 | — |
| [0x302d0](0x302d0.c) | `<EXTERNAL>::operator==` | 通过过程链接表转发对 operator== 的调用。 | 已注释 | — |
| [0x302dc](0x302dc.c) | `WifiControl::slots_refresh_scan` | 通过过程链接表转发对 WifiControl::slots\_refresh\_scan 的调用。 | 已注释 | — |
| [0x302e8](0x302e8.c) | `QHash<AudioControl::AudioTag,QString>::~QHash` | 通过过程链接表转发对 QHash::\~QHash 的调用。 | 已注释 | — |
| [0x302f4](0x302f4.c) | `<EXTERNAL>::std::__throw_logic_error` | 通过过程链接表转发对 std::\_\_throw\_logic\_error 的调用。 | 已注释 | — |
| [0x30300](0x30300.c) | `VehiclePropValue::RawValue::RawValue` | 通过过程链接表转发对 VehiclePropValue::RawValue::RawValue 的调用。 | 已注释 | — |
| [0x3030c](0x3030c.c) | `apis::socket_l::CmdSocketClient::stopRemoveAutoShutdownTimer` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::stopRemoveAutoShutdownTimer 的调用。 | 已注释 | — |
| [0x30318](0x30318.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x30324](0x30324.c) | `apis::socket_l::CmdSocketClient::wallpaperVerifyMessage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::wallpaperVerifyMessage 的调用。 | 已注释 | — |
| [0x30340](0x30340.c) | `network::SoftapConfig::SoftapConfig` | 通过过程链接表转发对 network::SoftapConfig::SoftapConfig 的调用。 | 已注释 | — |
| [0x3034c](0x3034c.c) | `std::_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>::_M_get_insert_hint_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_hint\_unique\_pos 的调用。 | 已注释 | — |
| [0x30358](0x30358.c) | `WifiControl::WifiApP2pInfo::~WifiApP2pInfo` | 通过过程链接表转发对 WifiControl::WifiApP2pInfo::\~WifiApP2pInfo 的调用。 | 已注释 | — |
| [0x30364](0x30364.c) | `apis::socket_l::CmdSocketClient::versionMessage` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::versionMessage 的调用。 | 已注释 | — |
| [0x30370](0x30370.c) | `WifiControlPrivate::findDevicesMap` | 通过过程链接表转发对 WifiControlPrivate::findDevicesMap 的调用。 | 已注释 | — |
| [0x3037c](0x3037c.c) | `<EXTERNAL>::aiot_download_recv` | 通过过程链接表转发对 aiot\_download\_recv 的调用。 | 已注释 | — |
| [0x30388](0x30388.c) | `std::_Vector_base<char,std::allocator<char>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x30394](0x30394.c) | `<EXTERNAL>::QCryptographicHash::QCryptographicHash` | 通过过程链接表转发对 QCryptographicHash::QCryptographicHash 的调用。 | 已注释 | — |
| [0x303ac](0x303ac.c) | `<EXTERNAL>::QJsonObject::value` | 通过过程链接表转发对 QJsonObject::value 的调用。 | 已注释 | — |
| [0x303b8](0x303b8.c) | `std::_Vector_base<int,std::allocator<int>>::_M_create_storage` | 通过过程链接表转发对 std::\_Vector\_base::\_M\_create\_storage 的调用。 | 已注释 | — |
| [0x303c4](0x303c4.c) | `BT936Control::~BT936Control` | 通过过程链接表转发对 BT936Control::\~BT936Control 的调用。 | 已注释 | — |
| [0x303d0](0x303d0.c) | `BT936Control::ATResponseDeviceAddrName` | 通过过程链接表转发对 BT936Control::ATResponseDeviceAddrName 的调用。 | 已注释 | — |
| [0x303dc](0x303dc.c) | `OTAControl::emitUpdateInfo` | 通过过程链接表转发对 OTAControl::emitUpdateInfo 的调用。 | 已注释 | — |
| [0x303e8](0x303e8.c) | `DisplayControlPrivate::setCvbsOutDisable` | 通过过程链接表转发对 DisplayControlPrivate::setCvbsOutDisable 的调用。 | 已注释 | — |
| [0x303f4](0x303f4.c) | `<EXTERNAL>::QString::number` | 通过过程链接表转发对 QString::number 的调用。 | 已注释 | — |
| [0x30400](0x30400.c) | `<EXTERNAL>::QHashData::detach_helper` | 通过过程链接表转发对 QHashData::detach\_helper 的调用。 | 已注释 | — |
| [0x3040c](0x3040c.c) | `OTAControl::deinitalOta` | 通过过程链接表转发对 OTAControl::deinitalOta 的调用。 | 已注释 | — |
| [0x30418](0x30418.c) | `<EXTERNAL>::QJsonObject::keys` | 通过过程链接表转发对 QJsonObject::keys 的调用。 | 已注释 | — |
| [0x30424](0x30424.c) | `<EXTERNAL>::std::__cxx11::string::append` | 通过过程链接表转发对 std::\_\_cxx11::string::append 的调用。 | 已注释 | — |
| [0x30430](0x30430.c) | `BT936Control::ATResponseBLEName` | 通过过程链接表转发对 BT936Control::ATResponseBLEName 的调用。 | 已注释 | — |
| [0x3043c](0x3043c.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x30448](0x30448.c) | `<EXTERNAL>::std::__cxx11::stringstream::stringstream` | 通过过程链接表转发对 std::\_\_cxx11::stringstream::stringstream 的调用。 | 已注释 | — |
| [0x30454](0x30454.c) | `BT936Control::ATResponsePIN` | 通过过程链接表转发对 BT936Control::ATResponsePIN 的调用。 | 已注释 | — |
| [0x30460](0x30460.c) | `QHashData::firstNode` | 通过过程链接表转发对 QHashData::firstNode 的调用。 | 已注释 | — |
| [0x3046c](0x3046c.c) | `QHashData::willGrow` | 通过过程链接表转发对 QHashData::willGrow 的调用。 | 已注释 | — |
| [0x30478](0x30478.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x30484](0x30484.c) | `<EXTERNAL>::std::thread::_State::~_State` | 通过过程链接表转发对 std::thread::\_State::\~\_State 的调用。 | 已注释 | — |
| [0x30490](0x30490.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x3049c](0x3049c.c) | `PlatformControlPrivate::getSDKVer` | 通过过程链接表转发对 PlatformControlPrivate::getSDKVer 的调用。 | 已注释 | — |
| [0x304a8](0x304a8.c) | `<EXTERNAL>::aiot_ota_deinit` | 通过过程链接表转发对 aiot\_ota\_deinit 的调用。 | 已注释 | — |
| [0x304b4](0x304b4.c) | `BT936Control::ATResponseATEMode` | 通过过程链接表转发对 BT936Control::ATResponseATEMode 的调用。 | 已注释 | — |
| [0x304c0](0x304c0.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage` | 通过过程链接表转发对 std::\_Vector\_base::\_M\_create\_storage 的调用。 | 已注释 | — |
| [0x304cc](0x304cc.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x304d8](0x304d8.c) | `QMapNode<std::__cxx11::string,WifiControl::WifiType>::copy` | 通过过程链接表转发对 QMapNode::copy 的调用。 | 已注释 | — |
| [0x304e4](0x304e4.c) | `<EXTERNAL>::QFile::open` | 通过过程链接表转发对 QFile::open 的调用。 | 已注释 | — |
| [0x304f0](0x304f0.c) | `<EXTERNAL>::std::__cxx11::string::insert` | 通过过程链接表转发对 std::\_\_cxx11::string::insert 的调用。 | 已注释 | — |
| [0x304fc](0x304fc.c) | `<EXTERNAL>::QMapDataBase::createData` | 通过过程链接表转发对 QMapDataBase::createData 的调用。 | 已注释 | — |
| [0x30508](0x30508.c) | `BT936Control::ATResponseStatus` | 通过过程链接表转发对 BT936Control::ATResponseStatus 的调用。 | 已注释 | — |
| [0x30514](0x30514.c) | `Upgrade::upgradePack` | 通过过程链接表转发对 Upgrade::upgradePack 的调用。 | 已注释 | — |
| [0x30520](0x30520.c) | `OTAControl::emitRegDevSuccess` | 通过过程链接表转发对 OTAControl::emitRegDevSuccess 的调用。 | 已注释 | — |
| [0x3052c](0x3052c.c) | `QtPrivate::RefCount::deref` | 通过过程链接表转发对 QtPrivate::RefCount::deref 的调用。 | 已注释 | — |
| [0x30538](0x30538.c) | `<EXTERNAL>::std::__cxx11::string::append` | 通过过程链接表转发对 std::\_\_cxx11::string::append 的调用。 | 已注释 | — |
| [0x30544](0x30544.c) | `<EXTERNAL>::std::__basic_file<char>::is_open` | 通过过程链接表转发对 std::\_\_basic\_file::is\_open 的调用。 | 已注释 | — |
| [0x30550](0x30550.c) | `<EXTERNAL>::std::__cxx11::stringstream::~stringstream` | 通过过程链接表转发对 std::\_\_cxx11::stringstream::\~stringstream 的调用。 | 已注释 | — |
| [0x3055c](0x3055c.c) | `WifiControl::getCurrentWifiState` | 通过过程链接表转发对 WifiControl::getCurrentWifiState 的调用。 | 已注释 | — |
| [0x30568](0x30568.c) | `PlatformControlPrivate::getCustomerVer` | 通过过程链接表转发对 PlatformControlPrivate::getCustomerVer 的调用。 | 已注释 | — |
| [0x30574](0x30574.c) | `OTAControl::checkingUpdate` | 通过过程链接表转发对 OTAControl::checkingUpdate 的调用。 | 已注释 | — |
| [0x30578](0x30578.c) | `OTAControl::checkingUpdate` | 通过过程链接表转发对 OTAControl::checkingUpdate 的调用。 | 已注释 | — |
| [0x30584](0x30584.c) | `QList<WifiControl::WifiApP2pInfo>::append` | 通过过程链接表转发对 QList::append 的调用。 | 已注释 | — |
| [0x30590](0x30590.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x3059c](0x3059c.c) | `apis::socket_l::CmdSocketClient::endOta` | 通过过程链接表转发对 apis::socket\_l::CmdSocketClient::endOta 的调用。 | 已注释 | — |
| [0x305a8](0x305a8.c) | `QByteArray::detach` | 通过过程链接表转发对 QByteArray::detach 的调用。 | 已注释 | — |
| [0x305b4](0x305b4.c) | `PlatformControlPrivate::PlatformControlPrivate` | 通过过程链接表转发对 PlatformControlPrivate::PlatformControlPrivate 的调用。 | 已注释 | — |
| [0x305c0](0x305c0.c) | `<EXTERNAL>::audio::SPAudioSetting::destroy` | 通过过程链接表转发对 audio::SPAudioSetting::destroy 的调用。 | 已注释 | — |
| [0x305cc](0x305cc.c) | `QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::destroySubTree` | 通过过程链接表转发对 QMapNode::destroySubTree 的调用。 | 已注释 | — |
| [0x305d8](0x305d8.c) | `__gnu_cxx::__stoa<long,int,char,int>` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_stoa 的调用。 | 已注释 | — |
| [0x305e4](0x305e4.c) | `<EXTERNAL>::std::ifstream::ifstream` | 通过过程链接表转发对 std::ifstream::ifstream 的调用。 | 已注释 | — |
| [0x305f0](0x305f0.c) | `BT936Control::ATResponsePairListCount` | 通过过程链接表转发对 BT936Control::ATResponsePairListCount 的调用。 | 已注释 | — |
| [0x305fc](0x305fc.c) | `convert2String[abi:cxx11]` | 通过过程链接表转发对 convert2String\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x30608](0x30608.c) | `BT936Control::ATResponsePairList` | 通过过程链接表转发对 BT936Control::ATResponsePairList 的调用。 | 已注释 | — |
| [0x30614](0x30614.c) | `<EXTERNAL>::spappframework::ModuleManager::self` | 通过过程链接表转发对 spappframework::ModuleManager::self 的调用。 | 已注释 | — |
| [0x30620](0x30620.c) | `QHash<QString,QStringList>::~QHash` | 通过过程链接表转发对 QHash::\~QHash 的调用。 | 已注释 | — |
| [0x3062c](0x3062c.c) | `BT936Control::ATResponseBLEAddr` | 通过过程链接表转发对 BT936Control::ATResponseBLEAddr 的调用。 | 已注释 | — |
| [0x30638](0x30638.c) | `entry` | 进程入口：构造 iostream 静态对象并向 \_\_aeabi\_atexit 注册其析构，随后取 OTAControl 单例保存到全局 g\_ota。 | 已确认（静态）、重点复核 | — |
| [0x3067c](0x3067c.c) | `_INIT_2` | 执行静态对象初始化，调用 \_\_aeabi\_atexit 登记退出清理。 | 已注释 | — |
| [0x306b4](0x306b4.c) | `_INIT_3` | 执行静态对象初始化，调用 \_\_aeabi\_atexit 登记退出清理。 | 已注释 | — |
| [0x306ec](0x306ec.c) | `_INIT_4` | 执行静态对象初始化，调用 \_\_aeabi\_atexit 登记退出清理。 | 已注释 | — |
| [0x30724](0x30724.c) | `_INIT_5` | 执行静态对象初始化，调用 \_\_aeabi\_atexit 登记退出清理。 | 已注释 | — |
| [0x307f4](0x307f4.c) | `_INIT_6` | 执行静态对象初始化，调用 \_\_aeabi\_atexit 登记退出清理。 | 已注释 | — |
| [0x308d4](0x308d4.c) | `_INIT_7` | 执行静态对象初始化，调用 \_\_aeabi\_atexit 登记退出清理。 | 已注释 | — |
| [0x3090c](0x3090c.c) | `FUN_0003090c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x30930](0x30930.c) | `FUN_00030930` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3095c](0x3095c.c) | `FUN_0003095c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x30990](0x30990.c) | `_FINI_0` | ELF 退出清理，0x7f0f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x30490 调用 \_\_cxa\_finalize，再调用 0x30930 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x309d0](0x309d0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x309d4](0x309d4.c) | `FUN_000309d4` | 用 C 字符串构造 std::\_\_cxx11::string：长度超过 15 时调用 \_M\_create 堆分配，\_S\_copy\_chars 复制并写结尾 NUL；空指针抛 logic\_error。 | 已确认（静态）、重点复核 | — |
| [0x30a28](0x30a28.c) | `QString::~QString` | 析构 QString 对象。 | 已注释 | — |
| [0x30a5c](0x30a5c.c) | `QDebug::operator<<` | 向调试文本流写入参数，并按自动空格标志决定是否追加分隔空格。 | 已注释 | — |
| [0x30a76](0x30a76.c) | `QDebug::operator<<` | 向调试文本流写入参数，并按自动空格标志决定是否追加分隔空格。 | 已注释 | — |
| [0x30ac4](0x30ac4.c) | `BT936Control::BT936Control` | 构造 BT936Control 对象。 | 已注释 | — |
| [0x30b0c](0x30b0c.c) | `BT936Control::getInstance` | BT936Control：读取 Instance。 | 已注释 | — |
| [0x30b84](0x30b84.c) | `BT936Control::bt_serial_close` | BT936Control::bt\_serial\_close()：若串口 fd 有效则 close 并把 fd 置 -1，返回 0。 | 已确认（静态）、重点复核 | — |
| [0x30b9c](0x30b9c.c) | `BT936Control::~BT936Control` | 析构 BT936Control 对象。 | 已注释 | — |
| [0x30bcc](0x30bcc.c) | `BT936Control::~BT936Control` | 析构 BT936Control 对象。 | 已注释 | — |
| [0x30bde](0x30bde.c) | `BT936Control::getThreadRun` | BT936Control：读取 ThreadRun。 | 已注释 | — |
| [0x30be2](0x30be2.c) | `BT936Control::on_command` | BT936Control：处理 command 事件。 | 已注释 | — |
| [0x30c00](0x30c00.c) | `BT936Control::count_substr` | 统计子串在字符串中出现的次数（不重叠计数）。 | 已确认（静态）、重点复核 | — |
| [0x30c22](0x30c22.c) | `BT936Control::remove_substr` | BT936Control：移除 substr。 | 已注释 | — |
| [0x30c4a](0x30c4a.c) | `QDebug::~QDebug` | 析构 QDebug 对象。 | 已注释 | — |
| [0x30cb8](0x30cb8.c) | `BT936Control::bt_serial_open` | BT936Control::bt\_serial\_open()：打开 /dev/ttyS4 串口并配置为 raw 模式、8N1、115200bps，失败打印日志返回 -1，成功返回 0。 | 已确认（静态）、重点复核 | — |
| [0x30dd4](0x30dd4.c) | `BT936Control::bt_serial_write` | BT936Control::bt\_serial\_write()：记录待发数据是否含 "IQ"，fd 无效返回 -2；否则打印日志后 write 整串，写入长度不符打印错误，返回 0。 | 已确认（静态）、重点复核 | — |
| [0x30f44](0x30f44.c) | `BT936Control::sendATCommand` | BT936Control：发送 ATCommand。 | 已注释 | — |
| [0x30ff0](0x30ff0.c) | `BT936Control::startATResponse` | BT936Control：启动 ATResponse。 | 已注释 | — |
| [0x31134](0x31134.c) | `BT936Control::stopATResponse` | BT936Control：停止 ATResponse。 | 已注释 | — |
| [0x311fc](0x311fc.c) | `BT936Control::parse` | BT936Control::parse()：在 param\_1 中查找 param\_2，找到后把 param\_1 原地覆盖为 param\_2 之后的内容并打印解析成功日志。 | 已确认（静态）、重点复核 | — |
| [0x312c4](0x312c4.c) | `BT936Control::parse_keep` | BT936Control：解析 keep。 | 已注释 | — |
| [0x31370](0x31370.c) | `BT936Control::str2dec` | BT936Control::str2dec()：把 param\_2 个字符的十进制数字串逐位累加为整数并打印结果。 | 已确认（静态）、重点复核 | — |
| [0x31420](0x31420.c) | `BT936Control::parseResponse` | BT936Control：解析 Response。 | 已注释 | — |
| [0x32e18](0x32e18.c) | `BT936Control::processResponse` | BT936Control::processResponse()：用 strtok 按 "\\r\\n" 拆分响应串，逐段调用 parseResponse 处理。 | 已确认（静态）、重点复核 | — |
| [0x32e4c](0x32e4c.c) | `BT936Control::responseAT` | BT936Control::responseAT()：循环 select 等待串口可读，read 最多 1024 字节并逐字节累积成行；遇 CR/LF 且行非空时 NUL 结尾、打印 command 日志并调用 parseResponse，随后清空行缓冲。 | 已确认（静态）、重点复核 | — |
| [0x330dc](0x330dc.c) | `BT936Control::run` | BT936Control::run()：当对象运行标志 this\[0x10\] 非 0 时持续调用 responseAT 接收串口响应。 | 已确认（静态）、重点复核 | — |
| [0x330f0](0x330f0.c) | `BT936Control::handle_err_code` | BT936Control：处理 err\_code。 | 已注释 | — |
| [0x3359c](0x3359c.c) | `WriteMemoryCallback` | libcurl 写内存回调：按 size\*nmemb realloc 扩展调用方上下文中的缓冲区，追加数据并补 NUL，返回本次字节数。 | 已确认（静态）、重点复核 | — |
| [0x335d4](0x335d4.c) | `OTAControl::~OTAControl` | 析构 OTAControl 对象。 | 已注释 | — |
| [0x335fc](0x335fc.c) | `OTAControl::demo_bootstrap_event_handler` | OTAControl::demo\_bootstrap\_event\_handler()：bootstrap 事件回调，事件类型 0/1 分别打印 INVALID\_RESPONSE / INVALID\_CMD 字符串，其余直接返回。 | 已确认（静态）、重点复核 | — |
| [0x3361c](0x3361c.c) | `OTAControl::demo_bootstrap_recv_handler` | OTAControl::demo\_bootstrap\_recv\_handler()：bootstrap 接收回调，类型 1 时分配并复制返回的字符串字段与 16 位长度，类型 2 打印 NOTIFY 日志，类型 0 保存状态码。 | 已确认（静态）、重点复核 | — |
| [0x33684](0x33684.c) | `QByteArray::data` | QByteArray：获取底层数据的指针。 | 已注释 | — |
| [0x336be](0x336be.c) | `QString::QString` | 构造 QString 对象。 | 已注释 | — |
| [0x336e0](0x336e0.c) | `QDebug::maybeSpace` | 检查调试流的自动空格标志，启用时追加一个空格并返回当前流。 | 已注释 | — |
| [0x336f4](0x336f4.c) | `QDebug::operator<<` | QDebug 输出 bool：写 "true" 或 "false" 后调用 maybeSpace 补分隔空格。 | 已确认（静态）、重点复核 | — |
| [0x3371c](0x3371c.c) | `QDebug::operator<<` | QDebug 输出 unsigned short 重载：写数值并 maybeSpace。 | 已确认（静态）、重点复核 | — |
| [0x33730](0x33730.c) | `QDebug::operator<<` | QDebug 输出 unsigned int 重载：写数值并 maybeSpace。 | 已确认（静态）、重点复核 | — |
| [0x33744](0x33744.c) | `QDebug::operator<<` | QDebug 输出 QString 重载：依次写双引号、字符串、双引号并 maybeSpace。 | 已确认（静态）、重点复核 | — |
| [0x33768](0x33768.c) | `QDebug::operator<<` | QDebug 输出 const void\* 指针重载：写指针表示并 maybeSpace。 | 已确认（静态）、重点复核 | — |
| [0x3377c](0x3377c.c) | `OTAControl::emitRegDevSuccess` | OTAControl：发出 RegDevSuccess。 | 已注释 | — |
| [0x33780](0x33780.c) | `OTAControl::emitRegDevFailed` | OTAControl：发出 RegDevFailed。 | 已注释 | — |
| [0x33784](0x33784.c) | `OTAControl::emitDownloadState` | OTAControl：发出 DownloadState。 | 已注释 | — |
| [0x33788](0x33788.c) | `OTAControl::emitDownloadProgress` | OTAControl：发出 DownloadProgress。 | 已注释 | — |
| [0x3378c](0x3378c.c) | `OTAControl::emitVersion` | OTAControl：发出 Version。 | 已注释 | — |
| [0x33790](0x33790.c) | `OTAControl::emitCheckingUpdate` | OTAControl：发出 CheckingUpdate。 | 已注释 | — |
| [0x33794](0x33794.c) | `OTAControl::OTAControl` | 构造 OTAControl 对象。 | 已注释 | — |
| [0x337f4](0x337f4.c) | `OTAControl::~OTAControl` | 析构 OTAControl 对象。 | 已注释 | — |
| [0x33808](0x33808.c) | `OTAControl::getInstance` | OTAControl：读取 Instance。 | 已注释 | — |
| [0x33880](0x33880.c) | `OTAControl::getThreadRun` | OTAControl：读取 ThreadRun。 | 已注释 | — |
| [0x33884](0x33884.c) | `OTAControl::stopDownloadUpdateFile` | OTAControl：停止 DownloadUpdateFile。 | 已注释 | — |
| [0x3388e](0x3388e.c) | `OTAControl::CFCP_Frame_Checksum` | OTAControl::CFCP\_Frame\_Checksum()：对给定长度字节求累加和的按位取反，作为 CFCP 帧校验字节；空指针返回 0xFF。 | 已确认（静态）、重点复核 | — |
| [0x338aa](0x338aa.c) | `__gnu_cxx::__to_xstring<std::__cxx11::string,char>` | gnu\_cxx::\_\_to\_xstring 模板实例：用变长参数与回调（vsnprintf 类）格式化到栈缓冲，再构造 std::string 返回（长度&gt;15 堆分配）。 | 已确认（静态）、重点复核 | — |
| [0x33914](0x33914.c) | `std::vector<int,std::allocator<int>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x33958](0x33958.c) | `QBasicAtomicOps<4>::ref<int>` | 通过独占访问更新原子值，失败时按循环条件重试，操作为 ref&lt;int&gt;。 | 已注释 | — |
| [0x33972](0x33972.c) | `QtPrivate::RefCount::ref` | 原子递增引用计数，对零值和静态引用标记 -1 单独处理。 | 已注释 | — |
| [0x33988](0x33988.c) | `QBasicAtomicOps<4>::deref<int>` | 通过独占访问更新原子值，失败时按循环条件重试，操作为 deref&lt;int&gt;。 | 已注释 | — |
| [0x339a2](0x339a2.c) | `QtPrivate::RefCount::deref` | 原子递减引用计数，对零值和静态引用标记 -1 单独处理。 | 已注释 | — |
| [0x339b6](0x339b6.c) | `QByteArray::~QByteArray` | 析构 QByteArray 对象。 | 已注释 | — |
| [0x339d0](0x339d0.c) | `QJsonValueRef::toString` | QJsonValueRef::toString() const：先 toValue() 得到 QJsonValue，再调用 QJsonValue::toString 生成 QString 返回。 | 已确认（静态）、重点复核 | — |
| [0x33a20](0x33a20.c) | `FUN_00033a20` | 析构 QList&lt;QString&gt; 的共享数据块：逆序析构各 QString 元素后调用 QListData::dispose 释放 Data。 | 已确认（静态）、重点复核 | — |
| [0x33a4c](0x33a4c.c) | `QList<QString>::~QList` | 析构 QList 对象。 | 已注释 | — |
| [0x33a62](0x33a62.c) | `FUN_00033a62` | QSharedPointer 共享控制块释放：弱引用计数归零时调用自定义删除器，强引用计数归零时 operator\_delete 控制块。 | 已确认（静态）、重点复核 | — |
| [0x33a88](0x33a88.c) | `QSharedPointer<MCUCOMPlugin>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x33a98](0x33a98.c) | `std::_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>::_M_erase` | std::\_Rb\_tree&lt;int,char&gt; 节点递归释放：先释放右子树节点，再 operator\_delete 当前节点，然后循环处理左子树。 | 已确认（静态）、重点复核 | — |
| [0x33ab6](0x33ab6.c) | `std::_Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>::_M_erase` | std::\_Rb\_tree&lt;char,int&gt; 节点递归释放：后序释放右子树与当前节点，再处理左子树。 | 已确认（静态）、重点复核 | — |
| [0x33ad4](0x33ad4.c) | `base64::~base64` | 析构 base64 对象。 | 已注释 | — |
| [0x33aec](0x33aec.c) | `std::_Vector_base<int,std::allocator<int>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x33afc](0x33afc.c) | `qSharedPointerDynamicCast<MCUCOMPlugin,spappframework::Module>` | qSharedPointerDynamicCast 实例：从 QSharedPointer&lt;spappframework::Module&gt; 动态转换为 QSharedPointer&lt;MCUCOMPlugin&gt;，用 \_\_dynamic\_cast 判定类型并管理 QObject 共享引用计数，失败返回空指针。 | 已确认（静态）、重点复核 | — |
| [0x33ba4](0x33ba4.c) | `std::_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>::_M_insert_node` | std::\_Rb\_tree&lt;int,char&gt;::\_M\_insert\_node：按节点键与插入位置比较确定左右方向，调用 \_Rb\_tree\_insert\_and\_rebalance 重平衡并递增节点计数。 | 已确认（静态）、重点复核 | — |
| [0x33bd2](0x33bd2.c) | `QList<QString>::detach_helper` | QList&lt;QString&gt;::detach\_helper()：通过 QListData::detach 复制一份数据，逐元素递增 QString 的引用计数，旧数据引用归零时析构并释放。 | 已确认（静态）、重点复核 | — |
| [0x33c26](0x33c26.c) | `QList<QString>::detach` | QList&lt;QString&gt;::detach()：当共享计数大于 1 时执行 detach\_helper 逻辑重新分配并复制元素引用。 | 已确认（静态）、重点复核 | — |
| [0x33c34](0x33c34.c) | `QList<QString>::last` | QList&lt;QString&gt;::last()：detach 保证独占后返回最后一个 QString 元素的地址。 | 已确认（静态）、重点复核 | — |
| [0x33c48](0x33c48.c) | `QList<QString>::removeFirst` | QList：移除 First。 | 已注释 | — |
| [0x33c80](0x33c80.c) | `std::__cxx11::string::_M_construct<char_const*>` | string：构造内部数据。 | 已注释 | — |
| [0x33cc8](0x33cc8.c) | `FUN_00033cc8` | 由 C 字符串构造 std::\_\_cxx11::string 的辅助函数：空指针时长度取 -1 交由 \_M\_construct 抛错，否则以 strlen 计算尾指针调用 \_M\_construct&lt;char const\*&gt;。 | 已确认（静态）、重点复核 | — |
| [0x33cf4](0x33cf4.c) | `HexHmacSha1[abi:cxx11]` | HexHmacSha1：用 OpenSSL EVP\_sha1 对输入做 HMAC-SHA1，将摘要字节逐个以 %c 写入临时缓冲后再构造 std::string 返回（未做十六进制字符编码）。 | 已确认（静态）、重点复核 | — |
| [0x33d7c](0x33d7c.c) | `OTAControl::emitUpdateInfo` | OTAControl：发出 UpdateInfo。 | 已注释 | — |
| [0x33dc0](0x33dc0.c) | `convert2String[abi:cxx11]` | convert2String(double)：用 std::ostringstream 将 double 格式化（设置精度字段）后取 stringbuf::str() 转为 std::string 返回。 | 已确认（静态）、重点复核 | — |
| [0x33e20](0x33e20.c) | `std::_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>::_M_get_insert_unique_pos` | std::\_Rb\_tree&lt;int,char&gt;::\_M\_get\_insert\_unique\_pos：按 int 键沿树比较查找唯一插入位置，返回（0,父节点）或（已存在节点,0）。 | 已确认（静态）、重点复核 | — |
| [0x33e70](0x33e70.c) | `std::_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>::_M_get_insert_hint_unique_pos` | std::\_Rb\_tree&lt;int,char&gt;::\_M\_get\_insert\_hint\_unique\_pos：带提示位置的唯一插入位置查找，依据键与提示节点比较走 UniquePos 或 increment/decrement 路径。 | 已确认（静态）、重点复核 | — |
| [0x33f00](0x33f00.c) | `std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]` | map：按下标访问元素。 | 已注释 | — |
| [0x33f6c](0x33f6c.c) | `base64::e_three` | base64::e\_three：把 3 个输入字节按 6 位切分为 4 个索引值存入 vector，用 map&lt;int,char&gt; 查表生成 4 字符 base64 串返回。 | 已确认（静态）、重点复核 | — |
| [0x33ffc](0x33ffc.c) | `base64::encode` | base64::encode：按 3 字节分组调用 e\_three 编码并 append，余 1 字节编码 2 字符加两个 '='，余 2 字节编码 3 字符加一个 '='。 | 已确认（静态）、重点复核 | — |
| [0x341ac](0x341ac.c) | `std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]` | map：按下标访问元素。 | 已注释 | — |
| [0x34216](0x34216.c) | `std::_Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>::_M_get_insert_unique_pos` | std::\_Rb\_tree&lt;char,int&gt;::\_M\_get\_insert\_unique\_pos：按 char 键沿树比较查找唯一插入位置，返回（0,父节点）或（已存在节点,0）。 | 已确认（静态）、重点复核 | — |
| [0x34266](0x34266.c) | `base64::base64` | 构造 base64 对象。 | 已注释 | — |
| [0x34454](0x34454.c) | `OTAControl::demo_state_logcb` | OTAControl::demo\_state\_logcb()：AIoT 状态日志回调，状态码不是 -0x40e 时以 QDebug 输出 message 字符串，始终返回 0。 | 已确认（静态）、重点复核 | — |
| [0x344d8](0x344d8.c) | `OTAControl::demo_download_recv_handler` | OTAControl::demo\_download\_recv\_handler()：OTA 下载数据回调，handle 为空打印错误；类型 0 时把数据 fwrite 到全局文件 fp，进度 100 关闭文件；进度变化超过 4% 或达到 100 时打印日志、上报进度、发出 emitDownloadProgress 并记录 downSize。 | 已确认（静态）、重点复核 | — |
| [0x34668](0x34668.c) | `OTAControl::demo_ota_recv_handler` | OTAControl::demo\_ota\_recv\_handler()：OTA 消息回调，收到类型 0 且带 task 时初始化 aiot\_download 句柄、配置 TLS 与回调、分配进度/大小计数；依据 task\_desc 的 file\_name 生成 /media/flash/userdata/ 下文件路径（缺省 update.zip），并解析 extra 数据后调用 emitUpdateInfo 上报固件版本信息。 | 已确认（静态）、重点复核 | — |
| [0x34d44](0x34d44.c) | `OTAControl::isNewVersion` | OTAControl：判断是否为 NewVersion。 | 已注释 | — |
| [0x353d8](0x353d8.c) | `OTAControl::demo_mqtt_event_handler` | OTAControl::demo\_mqtt\_event\_handler()：MQTT 事件回调，按事件类型输出日志：0 连接、1 重连、2 断开（区分网络断开与心跳断开）。 | 已确认（静态）、重点复核 | — |
| [0x3552c](0x3552c.c) | `OTAControl::demo_mqtt_default_recv_handler` | OTAControl::demo\_mqtt\_default\_recv\_handler()：MQTT 默认接收回调，按消息类型打印 pub/suback/puback 与心跳响应等调试日志。 | 已确认（静态）、重点复核 | — |
| [0x3579c](0x3579c.c) | `OTAControl::demo_mqtt_process_thread` | OTAControl::demo\_mqtt\_process\_thread()：MQTT 处理线程，运行标志（g\_ota+0x26）非零时循环调用 aiot\_mqtt\_process 并打印返回值，每次 QThread::sleep(1)。 | 已确认（静态）、重点复核 | — |
| [0x358ac](0x358ac.c) | `OTAControl::send_bootstrap_request` | OTAControl：发送 bootstrap\_request。 | 已注释 | — |
| [0x35ff4](0x35ff4.c) | `OTAControl::initalOta` | OTAControl::initalOta()：OTA 初始化主流程：读取 productKey/ihuid/deviceSecret 系统属性，设置 aiot 端口文件与日志回调，send\_bootstrap\_request 获取连接凭据（失败时检测 WiFi 并重试最多 10 次），初始化 MQTT/OTA 句柄、注册回调并连接；成功后上报当前版本、创建 MQTT 处理与接收线程。 | 已确认（静态）、重点复核 | — |
| [0x36fbc](0x36fbc.c) | `OTAControl::deinitalOta` | OTAControl::deinitalOta()：停止 OTA：清运行标志，必要时 aiot\_download\_deinit、aiot\_mqtt\_disconnect、关闭文件 fp 并打印日志，返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37078](0x37078.c) | `OTAControl::startOTA` | OTAControl：启动 OTA。 | 已注释 | — |
| [0x37108](0x37108.c) | `OTAControl::stopOTA` | OTAControl：停止 OTA。 | 已注释 | — |
| [0x371ac](0x371ac.c) | `OTAControl::demo_mqtt_recv_thread` | OTAControl::demo\_mqtt\_recv\_thread()：MQTT 接收线程，运行标志非零时循环 aiot\_mqtt\_recv、检查 wlan0 的 WiFi 状态（非 station 则 stopOTA）、sleep(1)，并在 -0x204 网络关闭且 WiFi 为 station 时累计重连计数，超过 60 次 stopOTA；退出时 deinit mqtt/ota。 | 已确认（静态）、重点复核 | — |
| [0x3772c](0x3772c.c) | `OTAControl::downloadUpdateFile` | OTAControl::downloadUpdateFile()：准备 OTA 下载：清理旧文件句柄后以 "wb" 打开 filePath 给全局 fp，尚未下载时置下载标志并创建 demo\_ota\_download\_thread 线程（detach）；打开或线程创建失败返回 -1，成功返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37918](0x37918.c) | `OTAControl::verifyUpdateFile` | OTAControl::verifyUpdateFile()：调用 SPPlatformControl 虚函数（vtable+0x44）对 /media/flash/userdata/GEMINI\_PACK.BIN 做校验（参数 0x25），返回 0 表示校验成功，-9 表示未找到校验和，其余失败；单例为空返回 -1。 | 已确认（静态）、重点复核 | — |
| [0x37b28](0x37b28.c) | `OTAControl::deleteUpgradeFiles` | OTAControl：删除 UpgradeFiles。 | 已注释 | — |
| [0x37ca8](0x37ca8.c) | `OTAControl::unZIPPackage` | OTAControl::unZIPPackage()：fork 子进程并 execl /usr/bin/unzip 把全局 filePath 解压到 /media/flash/userdata/，父进程 waitpid 等待并打印日志。 | 已确认（静态）、重点复核 | — |
| [0x37ea0](0x37ea0.c) | `OTAControl::demo_ota_download_thread` | 升级控制 demo\_ota\_download\_thread 中可见向 MCU 提交系统通知，间接调用目标待核。 | 已注释 | — |
| [0x38404](0x38404.c) | `OTAControl::upgradeSystem` | OTAControl::upgradeSystem()：若 GEMINI\_PACK.BIN 存在，构造 CFCP 升级帧（0xFE 0x5A 0xAA 0xA5 + 升级命令 + 长度/序列字段 + 校验和），属性设置 persist.sys.upgrade 并通过 DataSaveControl 保存 persist.sys.TBOX\_newVersion=0，调用 start\_upgrade 后最多 3 次打开 /dev/cfmoto\_cfcp 并 ioctl(0x4544) 下发；失败打印 errno。 | 已确认（静态）、重点复核 | — |
| [0x38820](0x38820.c) | `OTAControl::checkDeviceRegister` | OTAControl：检查 DeviceRegister。 | 已注释 | — |
| [0x38c04](0x38c04.c) | `OTAControl::isTrueVin` | OTAControl：判断是否为 TrueVin。 | 已注释 | — |
| [0x38d28](0x38d28.c) | `OTAControl::registerDev` | OTAControl：注册 Dev。 | 已注释 | — |
| [0x39f30](0x39f30.c) | `OTAControl::run` | OTAControl::run()：OTA 主流程：未注册则 registerDev；再次检查注册状态后调用 initalOta，返回 -100 时重新注册并重试；按结果发出 emitRegDevSuccess/emitRegDevFailed（-99 不发失败信号）；加锁后若 this\[0x29\] 为 0 则 deinitalOta 并置 this\[0x2a\]=1。 | 已确认（静态）、重点复核 | — |
| [0x3a1b4](0x3a1b4.c) | `OTAControl::checkRegister` | OTAControl：检查 Register。 | 已注释 | — |
| [0x3a630](0x3a630.c) | `DisplayControlPrivate::~DisplayControlPrivate` | 析构 DisplayControlPrivate 对象。 | 已注释 | — |
| [0x3a63e](0x3a63e.c) | `DisplayControlPrivate::setColorRange` | DisplayControlPrivate：设置 ColorRange。 | 已注释 | — |
| [0x3a648](0x3a648.c) | `DisplayControlPrivate::rectFromQtToDisplay` | DisplayControlPrivate::rectFromQtToDisplay()：把 Qt 矩形对角点坐标转换为显示驱动矩形（x、y、宽=right-left+1、高=bottom-top+1）。 | 已确认（静态）、重点复核 | — |
| [0x3a670](0x3a670.c) | `DisplayControlPrivate::rectFromDisplayToQt` | DisplayControlPrivate::rectFromDisplayToQt()：把显示驱动矩形（x,y,w,h）转换为 Qt 矩形（left、top、right=x+w-1、bottom=y+h-1）。 | 已确认（静态）、重点复核 | — |
| [0x3a698](0x3a698.c) | `DisplayControlPrivate::displayRect` | DisplayControlPrivate::displayRect()：通过底层对象虚函数（vtable+0xb8，参数 1,0）读取主显示区域，成功时转换为 Qt 矩形，失败返回无效矩形 (0,0,-1,-1)。 | 已确认（静态）、重点复核 | — |
| [0x3a6e0](0x3a6e0.c) | `DisplayControlPrivate::updateModeFromQtToDisplay` | DisplayControlPrivate：更新 ModeFromQtToDisplay。 | 已注释 | — |
| [0x3a6f4](0x3a6f4.c) | `DisplayControlPrivate::aspectFromQtToDisplay` | DisplayControlPrivate::aspectFromQtToDisplay()：Qt::AspectRatioMode 到显示端枚举的映射，仅保留 1/2，其余归为 0。 | 已确认（静态）、重点复核 | — |
| [0x3a704](0x3a704.c) | `DisplayControlPrivate::aspectFromDisplayToQt` | DisplayControlPrivate::aspectFromDisplayToQt()：显示端宽高比模式到 Qt 枚举的映射，仅保留 1/2，其余归为 0。 | 已确认（静态）、重点复核 | — |
| [0x3a714](0x3a714.c) | `DisplayControlPrivate::convertFromQtToDisplay` | DisplayControlPrivate：转换 FromQtToDisplay。 | 已注释 | — |
| [0x3a718](0x3a718.c) | `DisplayControlPrivate::convertFromDisplayToQt` | DisplayControlPrivate：转换 FromDisplayToQt。 | 已注释 | — |
| [0x3a71c](0x3a71c.c) | `DisplayControlPrivate::videoSourceFromQtToDisplay` | DisplayControlPrivate::videoSourceFromQtToDisplay()：Qt 显示模式到显示端视频源枚举的转换，大于 8 的值映射为 9（无效）。 | 已确认（静态）、重点复核 | — |
| [0x3a726](0x3a726.c) | `DisplayControlPrivate::videoSourceFromDisplayToQt` | DisplayControlPrivate::videoSourceFromDisplayToQt()：显示端视频源枚举到 Qt 显示模式的转换，大于 8 的值映射为 9。 | 已确认（静态）、重点复核 | — |
| [0x3a730](0x3a730.c) | `DisplayControlPrivate::initDisAspectRatio` | DisplayControlPrivate：初始化 DisAspectRatio。 | 已注释 | — |
| [0x3a73a](0x3a73a.c) | `DisplayControl::displayRect` | 显示控制接口 displayRect 调用 DisplayControlPrivate::displayRect。 | 已注释 | — |
| [0x3a748](0x3a748.c) | `DisplayControl::setBlackLightLvNotSave` | DisplayControl：设置 BlackLightLvNotSave。 | 已注释 | — |
| [0x3a77e](0x3a77e.c) | `DisplayControl::getFrontRatio` | DisplayControl：读取 FrontRatio。 | 已注释 | — |
| [0x3a784](0x3a784.c) | `DisplayControl::videoBrightness` | 返回表达式 \*(undefined4 \*)(\*(int \*)(this + 8) + 0x20) 的值。 | 已注释 | — |
| [0x3a78a](0x3a78a.c) | `DisplayControl::videoContrast` | 返回表达式 \*(undefined4 \*)(\*(int \*)(this + 8) + 0x24) 的值。 | 已注释 | — |
| [0x3a790](0x3a790.c) | `DisplayControl::videoHue` | 返回表达式 \*(undefined2 \*)(\*(int \*)(this + 8) + 0x28) 的值。 | 已注释 | — |
| [0x3a796](0x3a796.c) | `DisplayControl::videoSaturation` | 返回表达式 \*(undefined1 \*)(\*(int \*)(this + 8) + 0x2f) 的值。 | 已注释 | — |
| [0x3a79e](0x3a79e.c) | `DisplayControl::panelBrightness` | 返回表达式 \*(undefined4 \*)(\*(int \*)(this + 8) + 0x48) 的值。 | 已注释 | — |
| [0x3a7a4](0x3a7a4.c) | `DisplayControl::panelContrast` | 返回表达式 \*(undefined4 \*)(\*(int \*)(this + 8) + 0x4c) 的值。 | 已注释 | — |
| [0x3a7aa](0x3a7aa.c) | `DisplayControl::panelHue` | 返回表达式 \*(undefined4 \*)(\*(int \*)(this + 8) + 0x50) 的值。 | 已注释 | — |
| [0x3a7b0](0x3a7b0.c) | `DisplayControl::panelSaturation` | 返回表达式 (int)(longlong)\*(double \*)(\*(int \*)(this + 8) + 0x58) 的值。 | 已注释 | — |
| [0x3a7c0](0x3a7c0.c) | `DisplayControl::setColorRange` | DisplayControl：设置 ColorRange。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x3a7c6](0x3a7c6.c) | `DisplayControl::cvbsBrightness` | 返回表达式 \*(undefined4 \*)(\*(int \*)(this + 8) + 0x60) 的值。 | 已注释 | — |
| [0x3a7cc](0x3a7cc.c) | `DisplayControl::cvbsContrast` | 返回表达式 \*(undefined4 \*)(\*(int \*)(this + 8) + 100) 的值。 | 已注释 | — |
| [0x3a7d2](0x3a7d2.c) | `DisplayControl::cvbsHue` | 返回表达式 \*(undefined4 \*)(\*(int \*)(this + 8) + 0x68) 的值。 | 已注释 | — |
| [0x3a7d8](0x3a7d8.c) | `DisplayControl::cvbsSaturation` | 返回表达式 (int)(longlong)\*(double \*)(\*(int \*)(this + 8) + 0x70) 的值。 | 已注释 | — |
| [0x3a7e8](0x3a7e8.c) | `DisplayControl::isFullScreen` | DisplayControl：判断是否为 FullScreen。 | 已注释 | — |
| [0x3a7f0](0x3a7f0.c) | `DisplayControl::nativeSize` | DisplayControl::nativeSize() const：从显示控制私有对象读取原生分辨率（偏移 0x34、0x38 的宽高）写入 QSize 输出。 | 已确认（静态）、重点复核 | — |
| [0x3a800](0x3a800.c) | `DisplayControlPrivate::DisplayControlPrivate` | 构造 DisplayControlPrivate 对象。 | 已注释 | — |
| [0x3ab24](0x3ab24.c) | `DisplayControlPrivate::setDisplayRect` | DisplayControlPrivate：设置 DisplayRect。 | 已注释 | — |
| [0x3ace0](0x3ace0.c) | `DisplayControlPrivate::mainDisplayMode` | DisplayControlPrivate::mainDisplayMode()：调用底层虚函数（vtable+200）查询主屏显示源，成功时经 videoSourceFromDisplayToQt 转换为 Qt 显示模式，失败打印日志返回 9。 | 已确认（静态）、重点复核 | — |
| [0x3ad78](0x3ad78.c) | `DisplayControlPrivate::secondDisplayMode` | DisplayControlPrivate::secondDisplayMode()：调用底层虚函数（vtable+200，第二参数 1）查询副屏显示源并转换为 Qt 显示模式，失败返回 9。 | 已确认（静态）、重点复核 | — |
| [0x3ae10](0x3ae10.c) | `DisplayControlPrivate::setMainDisplayVideoSource` | DisplayControlPrivate：设置 MainDisplayVideoSource。 | 已注释 | — |
| [0x3afa8](0x3afa8.c) | `DisplayControl::startMainDisplay` | DisplayControl：启动 MainDisplay。 | 已注释 | — |
| [0x3afb0](0x3afb0.c) | `DisplayControlPrivate::setSecondDisplayVideoSource` | DisplayControlPrivate：设置 SecondDisplayVideoSource。 | 已注释 | — |
| [0x3b0e0](0x3b0e0.c) | `DisplayControl::startSecondDisplay` | DisplayControl：启动 SecondDisplay。 | 已注释 | — |
| [0x3b0e8](0x3b0e8.c) | `DisplayControlPrivate::aspectRatioMode` | DisplayControlPrivate::aspectRatioMode()：调用底层虚函数（vtable+0xd0）读取宽高比模式，成功时经 aspectFromDisplayToQt 转换，失败打印日志返回 0。 | 已确认（静态）、重点复核 | — |
| [0x3b19c](0x3b19c.c) | `DisplayControl::aspectRatioMode` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2f2b0 尾跳到 DisplayControlPrivate::aspectRatioMode() const，本件目标 0x3b0e8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3b1a4](0x3b1a4.c) | `DisplayControlPrivate::setAspectRatioMode` | DisplayControlPrivate：设置 AspectRatioMode。 | 已注释 | — |
| [0x3b2bc](0x3b2bc.c) | `DisplayControl::setAspectRatioMode` | DisplayControl：设置 AspectRatioMode。 | 已注释 | — |
| [0x3b2c4](0x3b2c4.c) | `DisplayControlPrivate::setMainDisplayVideoBlack` | DisplayControlPrivate：设置 MainDisplayVideoBlack。 | 已注释 | — |
| [0x3b3b4](0x3b3b4.c) | `DisplayControl::setMainDisplayVideoBlack` | DisplayControl：设置 MainDisplayVideoBlack。 | 已注释 | — |
| [0x3b3bc](0x3b3bc.c) | `DisplayControlPrivate::setSecondDisplayVideoBlack` | DisplayControlPrivate：设置 SecondDisplayVideoBlack。 | 已注释 | — |
| [0x3b4ac](0x3b4ac.c) | `DisplayControl::setSecondDisplayVideoBlack` | DisplayControl：设置 SecondDisplayVideoBlack。 | 已注释 | — |
| [0x3b4b4](0x3b4b4.c) | `DisplayControlPrivate::setVideoBrightness` | DisplayControlPrivate：设置 VideoBrightness。 | 已注释 | — |
| [0x3b624](0x3b624.c) | `DisplayControl::setVideoBrightness` | DisplayControl：设置 VideoBrightness。 | 已注释 | — |
| [0x3b62c](0x3b62c.c) | `DisplayControlPrivate::setVideoContrast` | DisplayControlPrivate：设置 VideoContrast。 | 已注释 | — |
| [0x3b7a0](0x3b7a0.c) | `DisplayControl::setVideoContrast` | DisplayControl：设置 VideoContrast。 | 已注释 | — |
| [0x3b7a8](0x3b7a8.c) | `DisplayControlPrivate::setVideoHue` | DisplayControlPrivate：设置 VideoHue。 | 已注释 | — |
| [0x3b9c8](0x3b9c8.c) | `DisplayControl::setVideoHue` | DisplayControl：设置 VideoHue。 | 已注释 | — |
| [0x3b9d0](0x3b9d0.c) | `DisplayControlPrivate::setVideoSaturation` | DisplayControlPrivate：设置 VideoSaturation。 | 已注释 | — |
| [0x3bbf0](0x3bbf0.c) | `DisplayControl::setVideoSaturation` | DisplayControl：设置 VideoSaturation。 | 已注释 | — |
| [0x3bbf8](0x3bbf8.c) | `DisplayControlPrivate::setPanelBrightness` | DisplayControlPrivate：设置 PanelBrightness。 | 已注释 | — |
| [0x3bcf0](0x3bcf0.c) | `DisplayControl::setPanelBrightness` | DisplayControl：设置 PanelBrightness。 | 已注释 | — |
| [0x3bcf8](0x3bcf8.c) | `DisplayControlPrivate::setPanelContrast` | DisplayControlPrivate：设置 PanelContrast。 | 已注释 | — |
| [0x3bdf0](0x3bdf0.c) | `DisplayControl::setPanelContrast` | DisplayControl：设置 PanelContrast。 | 已注释 | — |
| [0x3bdf8](0x3bdf8.c) | `DisplayControlPrivate::setPanelHue` | DisplayControlPrivate：设置 PanelHue。 | 已注释 | — |
| [0x3bef0](0x3bef0.c) | `DisplayControl::setPanelHue` | DisplayControl：设置 PanelHue。 | 已注释 | — |
| [0x3bef8](0x3bef8.c) | `DisplayControlPrivate::setPanelSaturation` | DisplayControlPrivate：设置 PanelSaturation。 | 已注释 | — |
| [0x3c018](0x3c018.c) | `DisplayControl::setPanelSaturation` | DisplayControl：设置 PanelSaturation。 | 已注释 | — |
| [0x3c020](0x3c020.c) | `DisplayControlPrivate::setCvbsBrightness` | DisplayControlPrivate：设置 CvbsBrightness。 | 已注释 | — |
| [0x3c110](0x3c110.c) | `DisplayControl::setCvbsBrightness` | DisplayControl：设置 CvbsBrightness。 | 已注释 | — |
| [0x3c118](0x3c118.c) | `DisplayControlPrivate::setCvbsContrast` | DisplayControlPrivate：设置 CvbsContrast。 | 已注释 | — |
| [0x3c208](0x3c208.c) | `DisplayControl::setCvbsContrast` | DisplayControl：设置 CvbsContrast。 | 已注释 | — |
| [0x3c210](0x3c210.c) | `DisplayControlPrivate::setCvbsHue` | DisplayControlPrivate：设置 CvbsHue。 | 已注释 | — |
| [0x3c300](0x3c300.c) | `DisplayControl::setCvbsHue` | DisplayControl：设置 CvbsHue。 | 已注释 | — |
| [0x3c308](0x3c308.c) | `DisplayControlPrivate::setCvbsSaturation` | DisplayControlPrivate：设置 CvbsSaturation。 | 已注释 | — |
| [0x3c420](0x3c420.c) | `DisplayControl::setCvbsSaturation` | DisplayControl：设置 CvbsSaturation。 | 已注释 | — |
| [0x3c428](0x3c428.c) | `DisplayControlPrivate::setCvbsOutDisable` | DisplayControlPrivate：设置 CvbsOutDisable。 | 已注释 | — |
| [0x3c534](0x3c534.c) | `DisplayControlPrivate::setDisOutRatio` | DisplayControlPrivate：设置 DisOutRatio。 | 已注释 | — |
| [0x3c60c](0x3c60c.c) | `DisplayControl::setFrontRatio` | DisplayControl：设置 FrontRatio。 | 已注释 | — |
| [0x3c616](0x3c616.c) | `DisplayControl::setRearRatio` | DisplayControl：设置 RearRatio。 | 已注释 | — |
| [0x3c620](0x3c620.c) | `DisplayControl::DisplayControl` | 构造 DisplayControl 对象。 | 已注释 | — |
| [0x3c6d0](0x3c6d0.c) | `DisplayControl::getInstance` | DisplayControl：读取 Instance。 | 已注释 | — |
| [0x3c704](0x3c704.c) | `DisplayControl::~DisplayControl` | 析构 DisplayControl 对象。 | 已注释 | — |
| [0x3c798](0x3c798.c) | `DisplayControl::~DisplayControl` | 析构 DisplayControl 对象。 | 已注释 | — |
| [0x3c7ac](0x3c7ac.c) | `DisplayControl::setDisplayRect` | DisplayControl：设置 DisplayRect。 | 已注释 | — |
| [0x3c85c](0x3c85c.c) | `DisplayControl::setBlackLightLv` | DisplayControl：设置 BlackLightLv。 | 已注释 | — |
| [0x3c980](0x3c980.c) | `DisplayControl::getBlackLightLv` | DisplayControl：读取 BlackLightLv。 | 已注释 | — |
| [0x3ca70](0x3ca70.c) | `DisplayControl::disableMainDisplay` | DisplayControl：禁用 MainDisplay。 | 已注释 | — |
| [0x3cb88](0x3cb88.c) | `DisplayControl::disableSecondDisplay` | DisplayControl：禁用 SecondDisplay。 | 已注释 | — |
| [0x3cc08](0x3cc08.c) | `DisplayControl::isMainDisplayDisable` | DisplayControl：判断是否为 MainDisplayDisable。 | 已注释 | — |
| [0x3cd20](0x3cd20.c) | `DisplayControl::isSecondDisplayDisable` | DisplayControl：判断是否为 SecondDisplayDisable。 | 已注释 | — |
| [0x3ce38](0x3ce38.c) | `DisplayControl::setMainDisplayDisableColor` | DisplayControl：设置 MainDisplayDisableColor。 | 已注释 | — |
| [0x3cf60](0x3cf60.c) | `DisplayControl::setSecondDisplayDisableColor` | DisplayControl：设置 SecondDisplayDisableColor。 | 已注释 | — |
| [0x3d088](0x3d088.c) | `DisplayControl::updateMainDisplayVideo` | DisplayControl：更新 MainDisplayVideo。 | 已注释 | — |
| [0x3d18c](0x3d18c.c) | `DisplayControl::updateSecondDisplayVideo` | DisplayControl：更新 SecondDisplayVideo。 | 已注释 | — |
| [0x3d290](0x3d290.c) | `DisplayControl::setOverscanMode` | DisplayControl：设置 OverscanMode。 | 已注释 | — |
| [0x3d38c](0x3d38c.c) | `DisplayControl::setCvbsOutDisable` | DisplayControl：设置 CvbsOutDisable。 | 已注释 | — |
| [0x3d424](0x3d424.c) | `DisplayControl::setFullScreen` | DisplayControl：设置 FullScreen。 | 已注释 | — |
| [0x3d560](0x3d560.c) | `DisplayControl::setDispCVBSMode` | DisplayControl：设置 DispCVBSMode。 | 已注释 | — |
| [0x3d680](0x3d680.c) | `CfcpControl::isTempDebug` | CfcpControl：判断是否为 TempDebug。 | 已注释 | — |
| [0x3d6c0](0x3d6c0.c) | `VehiclePropValue::RawValue::RawValue` | 构造 RawValue 对象。 | 已注释 | — |
| [0x3d6e8](0x3d6e8.c) | `CfcpControl::stopCFCP` | CfcpControl：停止 CFCP。 | 已注释 | — |
| [0x3d734](0x3d734.c) | `CfcpControl::getThreadRun` | CfcpControl：读取 ThreadRun。 | 已注释 | — |
| [0x3d738](0x3d738.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x3d748](0x3d748.c) | `CfcpControl::~CfcpControl` | 析构 CfcpControl 对象。 | 已注释 | — |
| [0x3d784](0x3d784.c) | `CfcpControl::~CfcpControl` | 析构 CfcpControl 对象。 | 已注释 | — |
| [0x3d796](0x3d796.c) | `VehiclePropValue::RawValue::~RawValue` | 析构 RawValue 对象。 | 已注释 | — |
| [0x3d7c2](0x3d7c2.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x3d7e4](0x3d7e4.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x3d818](0x3d818.c) | `CfcpControl::CfcpControl` | 构造 CfcpControl 对象。 | 已注释 | — |
| [0x3d8bc](0x3d8bc.c) | `CfcpControl::getInstance` | CfcpControl：读取 Instance。 | 已注释 | — |
| [0x3d934](0x3d934.c) | `std::_Vector_base<int,std::allocator<int>>::_M_create_storage` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x3d95a](0x3d95a.c) | `std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x3d976](0x3d976.c) | `std::vector<int,std::allocator<int>>::operator=` | vector：执行赋值操作。 | 已注释 | — |
| [0x3d9fe](0x3d9fe.c) | `std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x3da16](0x3da16.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=` | vector：执行赋值操作。 | 已注释 | — |
| [0x3da90](0x3da90.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x3dab8](0x3dab8.c) | `CfcpControl::hex_array_printf` | CfcpControl::hex\_array\_printf()：把标签名、字段名与 param\_4 字节数组格式化为 "name field: xx xx ..." 十六进制串并通过 QDebug 输出；所需缓冲超过 0x60000 时报错。 | 已确认（静态）、重点复核 | — |
| [0x3dc54](0x3dc54.c) | `CfcpControl::parseRxCFCPBuf` | CfcpControl：解析 RxCFCPBuf。 | 已注释 | — |
| [0x3e06c](0x3e06c.c) | `CfcpControl::read` | CfcpControl::read()：从 socket fd 读取数据到接收缓冲区，校验读取长度不少于 2 且等于缓冲区首部 ushort 长度，不符时打印错误并返回空 vector，成功则返回缓冲区拷贝。 | 已确认（静态）、重点复核 | — |
| [0x3e184](0x3e184.c) | `CfcpControl::cfcpInit` | CfcpControl::cfcpInit()：打开 /dev/cfmoto\_cfcp 设备（O\_RDWR）并将 fd 存入 this+8，失败打印 errno 返回 -1，成功返回 0。 | 已确认（静态）、重点复核 | — |
| [0x3e264](0x3e264.c) | `CfcpControl::connect` | CfcpControl::connect()：创建 AF\_NETLINK/SOCK\_DGRAM（protocol 0x16）套接字，绑定 nl\_pid=getpid() 的本地地址并设置收发缓冲 0x80000，成功返回 socket fd，失败关闭并返回 -1。 | 已确认（静态）、重点复核 | — |
| [0x3e52c](0x3e52c.c) | `CfcpControl::write` | CfcpControl::write(vector const&amp;)：通过 ioctl(fd, 0x4512, vector.data()) 向 CFCP 设备写入数据；成功返回 vector 字节长度，失败打印 errno 并返回 ioctl 返回值。 | 已确认（静态）、重点复核 | — |
| [0x3e618](0x3e618.c) | `CfcpControl::setValue` | CfcpControl：设置 值。 | 已注释 | — |
| [0x3eaa0](0x3eaa0.c) | `CfcpControl::setIntVehiclePropValue` | CfcpControl：设置 IntVehiclePropValue。 | 已注释 | — |
| [0x3eb06](0x3eb06.c) | `CfcpControl::setIntVectorVehiclePropValue` | CfcpControl：设置 IntVectorVehiclePropValue。 | 已注释 | — |
| [0x3eb46](0x3eb46.c) | `CfcpControl::setBytesVehiclePropValue` | CfcpControl：设置 BytesVehiclePropValue。 | 已注释 | — |
| [0x3eb86](0x3eb86.c) | `CfcpControl::setStringVehiclePropValue` | CfcpControl：设置 StringVehiclePropValue。 | 已注释 | — |
| [0x3ebc8](0x3ebc8.c) | `CfcpControl::startReport` | CfcpControl：启动 Report。 | 已注释 | — |
| [0x3ed14](0x3ed14.c) | `CfcpControl::rxMsg` | CfcpControl::rxMsg()：调用 startReport 启动上报，失败时关闭设备 fd 并置 -1；成功则循环（this\[0x10\] 非零）调用 read() 读取帧，空帧打印 msgSize=0，否则调用 parseRxCFCPBuf 解析。 | 已确认（静态）、重点复核 | — |
| [0x3ee6c](0x3ee6c.c) | `CfcpControl::run` | CfcpControl::run()：运行循环：this\[0x10\] 非零时调用 connect()，成功则进入 rxMsg() 接收解析，每次循环 QThread::msleep(100)。 | 已确认（静态）、重点复核 | — |
| [0x3ee90](0x3ee90.c) | `CfcpControl::startCFCP` | CfcpControl：启动 CFCP。 | 已注释 | — |
| [0x3ef5c](0x3ef5c.c) | `swap::scaleDown10ToUp` | swap::scaleDown10ToUp()：把整数按 10 向上取整后缩放，即返回 ceil(param\_1/10)（非整十时加 10 再除以 10）。 | 已确认（静态）、重点复核 | — |
| [0x3ef7c](0x3ef7c.c) | `swap::speedTurn` | swap::speedTurn()：把原始速度值按分段曲线换算为仪表显示速度：&lt;4 取 0，&lt;0x15f 加 10%，&lt;0x579 加 40，&lt;0x709 加 60，&lt;0xb4b 加 100，否则 3000；参数 0 时再除以 10 并限幅 299，否则按 mph 系数 0x26d/1000 换算后限幅 186。 | 已确认（静态）、重点复核 | — |
| [0x3eff4](0x3eff4.c) | `swap::speedTurnTo6AR9` | swap::speedTurnTo6AR9()：speedTurn 的 6AR9 化油器车型变体，分段阈值增加 0x7d1 一档（该档加 0xaa），其余换算与限幅逻辑相同。 | 已确认（静态）、重点复核 | — |
| [0x3f078](0x3f078.c) | `swap::km_to_mile` | swap::km\_to\_mile()：公里转英里，按 1609/1000 近似（\*0x26d/1000），有余数时向上取整。 | 已确认（静态）、重点复核 | — |
| [0x3f0a0](0x3f0a0.c) | `swap::mile_to_km` | 返回表达式 (param\_1 \* 1000) / 0x26d 的值。 | 已注释 | — |
| [0x3f0b8](0x3f0b8.c) | `swap::C_to_F` | swap::C\_to\_F()：摄氏度转华氏度，按 1.8\*C 加 32 计算，余数部分四舍五入（&gt;=5 进 1）。 | 已确认（静态）、重点复核 | — |
| [0x3f0dc](0x3f0dc.c) | `swap::F_to_C` | 返回表达式 ((param\_1 + -0x20) \* 5) / 9 的值。 | 已注释 | — |
| [0x3f0f4](0x3f0f4.c) | `swap::kmh_to_mph` | swap::kmh\_to\_mph()：公里/小时转英里/小时，按 0x26d/1000 换算，余数超过整千位阈值时再补 10（保留一位小数的定点值）。 | 已确认（静态）、重点复核 | — |
| [0x3f120](0x3f120.c) | `swap::mph_to_kmh` | 返回表达式 (param\_1 \* 1000) / 0x26d 的值。 | 已注释 | — |
| [0x3f138](0x3f138.c) | `swap::Lkm_to_MPG` | swap::Lkm\_to\_MPG()：升/百公里转 MPG，param\_1&lt;10 时返回固定上限 0xb1c（2844），否则返回 0x6e5a/param\_1（28250/L）。 | 已确认（静态）、重点复核 | — |
| [0x3f150](0x3f150.c) | `swap::MPG_to_Lkm` | swap::MPG\_to\_Lkm()：MPG 转升/百公里，param\_1&lt;1 时返回固定值 0xb1c（2844），否则返回 0xb09/param\_1（2825/MPG）。 | 已确认（静态）、重点复核 | — |
| [0x3f168](0x3f168.c) | `swap::kPa_to_Par` | 返回表达式 param\_1 / 10 的值。 | 已注释 | — |
| [0x3f17c](0x3f17c.c) | `swap::kPa_to_Psi` | 返回表达式 (param\_1 \* 10000) / 0x10d53 的值。 | 已注释 | — |
| [0x3f194](0x3f194.c) | `QByteArray::detach` | QByteArray::detach()：当数据块被共享或容量标记不满足时调用 reallocData 重新分配并复制，依据共享计数为 0 / 静态/只读标志选择 realloc 模式。 | 已确认（静态）、重点复核 | — |
| [0x3f1c2](0x3f1c2.c) | `QLatin1String::QLatin1String` | 构造 QLatin1String 对象。 | 已注释 | — |
| [0x3f1d8](0x3f1d8.c) | `QString::toLocal8Bit` | QString::toLocal8Bit() 右值版本：调用 QString::toLocal8Bit\_helper 把字符串转换为本地 8 位编码字节串。 | 已确认（静态）、重点复核 | — |
| [0x3f1ec](0x3f1ec.c) | `QString::fromUtf8` | QString::fromUtf8(const char\*, int)：输入端为 UTF-8 字符串，长度参数为 -1 时先 strlen，随后调用 QString::fromUtf8\_helper 生成 QString。 | 已确认（静态）、重点复核 | — |
| [0x3f20c](0x3f20c.c) | `QString::append` | QString：在末尾追加内容。 | 已注释 | — |
| [0x3f240](0x3f240.c) | `ChecksumVerifyThread::~ChecksumVerifyThread` | 析构 ChecksumVerifyThread 对象。 | 已注释 | — |
| [0x3f268](0x3f268.c) | `ChecksumVerifyThread::~ChecksumVerifyThread` | 析构 ChecksumVerifyThread 对象。 | 已注释 | — |
| [0x3f27a](0x3f27a.c) | `QString::operator=` | QString：执行赋值操作。 | 已注释 | — |
| [0x3f29e](0x3f29e.c) | `PlatformControlPrivate::PlatformControlPrivate` | 构造 PlatformControlPrivate 对象。 | 已注释 | — |
| [0x3f2b2](0x3f2b2.c) | `PlatformControlPrivate::~PlatformControlPrivate` | 析构 PlatformControlPrivate 对象。 | 已注释 | — |
| [0x3f2c0](0x3f2c0.c) | `PlatformControlPrivate::ChecksumVerified` | PlatformControlPrivate::ChecksumVerified(int)：清校验进行标志并将校验结果转发给 PlatformControl::ChecksumVerified。 | 已确认（静态）、重点复核 | — |
| [0x3f2cc](0x3f2cc.c) | `PlatformControlPrivate::setDimmerLevel` | PlatformControlPrivate：设置 DimmerLevel。 | 已注释 | — |
| [0x3f3a0](0x3f3a0.c) | `PlatformControlPrivate::setDimmerState` | PlatformControlPrivate：设置 DimmerState。 | 已注释 | — |
| [0x3f3a8](0x3f3a8.c) | `PlatformControlPrivate::getSDKVer` | PlatformControlPrivate::getSDKVer()：通过内部对象虚函数（vtable+0x30）取 SDK 版本 C 串，经 QLatin1String 与 QString::fromLatin1\_helper 构造 QString 返回。 | 已确认（静态）、重点复核 | — |
| [0x3f3f4](0x3f3f4.c) | `PlatformControlPrivate::getCustomerVer` | PlatformControlPrivate::getCustomerVer()：通过内部对象虚函数（vtable+0x34）取客户版本 C 串并转换为 QString 返回。 | 已确认（静态）、重点复核 | — |
| [0x3f440](0x3f440.c) | `PlatformControlPrivate::getSDKBranch` | PlatformControlPrivate::getSDKBranch()：通过内部对象虚函数（vtable+0x38）取 SDK 分支 C 串并转换为 QString 返回。 | 已确认（静态）、重点复核 | — |
| [0x3f48c](0x3f48c.c) | `PlatformControl::setDimmerLevel` | PlatformControl：设置 DimmerLevel。 | 已注释 | — |
| [0x3f492](0x3f492.c) | `PlatformControl::setDimmerState` | PlatformControl：设置 DimmerState。 | 已注释 | — |
| [0x3f498](0x3f498.c) | `PlatformControl::getSDKVer` | PlatformControl：读取 SDKVer。 | 已注释 | — |
| [0x3f4a6](0x3f4a6.c) | `PlatformControl::getCustomerVer` | PlatformControl：读取 CustomerVer。 | 已注释 | — |
| [0x3f4b4](0x3f4b4.c) | `PlatformControl::getSDKBranch` | PlatformControl：读取 SDKBranch。 | 已注释 | — |
| [0x3f4c4](0x3f4c4.c) | `PlatformControl::PlatformControl` | 构造 PlatformControl 对象。 | 已注释 | — |
| [0x3f508](0x3f508.c) | `PlatformControl::getInstance` | PlatformControl：读取 Instance。 | 已注释 | — |
| [0x3f53c](0x3f53c.c) | `PlatformControl::~PlatformControl` | 析构 PlatformControl 对象。 | 已注释 | — |
| [0x3f570](0x3f570.c) | `PlatformControl::~PlatformControl` | 析构 PlatformControl 对象。 | 已注释 | — |
| [0x3f582](0x3f582.c) | `VendorDataControl::getVendorPosOffset` | VendorDataControl：读取 VendorPosOffset。 | 已注释 | — |
| [0x3f5fc](0x3f5fc.c) | `PlatformControlPrivate::getCustomerVer` | PlatformControlPrivate：读取 CustomerVer。 | 已注释 | — |
| [0x3f740](0x3f740.c) | `PlatformControl::getCustomerVer` | PlatformControl：读取 CustomerVer。 | 已注释 | — |
| [0x3f750](0x3f750.c) | `PlatformControlPrivate::getSDKVer` | PlatformControlPrivate：读取 SDKVer。 | 已注释 | — |
| [0x3f894](0x3f894.c) | `PlatformControl::getSDKVer` | PlatformControl：读取 SDKVer。 | 已注释 | — |
| [0x3f8a4](0x3f8a4.c) | `PlatformControlPrivate::startVerifyChecksum` | PlatformControlPrivate：启动 VerifyChecksum。 | 已注释 | — |
| [0x3f990](0x3f990.c) | `PlatformControl::startVerifyChecksum` | PlatformControl：启动 VerifyChecksum。 | 已注释 | — |
| [0x3f998](0x3f998.c) | `ChecksumVerifyThread::run` | ChecksumVerifyThread::run()：校验线程主体，将目标路径 QString 转为 Latin1，经内部对象虚函数（vtable+0x44）执行校验；返回值 0 映射为成功、-9 映射为无校验和、其他映射为失败；连接 finished 信号到 deleteLater，并通过 PlatformControlPrivate::ChecksumVerified 回传结果。 | 已确认（静态）、重点复核 | — |
| [0x3fb24](0x3fb24.c) | `PlatformControlPrivate::softWareReset` | PlatformControlPrivate::softWareReset()：调用内部对象虚函数（vtable+0x48）执行软件复位，返回非 0 时打印 "software reset fialed. ret:" 错误日志。 | 已确认（静态）、重点复核 | — |
| [0x3fbbc](0x3fbbc.c) | `PlatformControl::softWareReset` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2f650 尾跳到 PlatformControlPrivate::softWareReset()，本件目标 0x3fb24。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3fbc4](0x3fbc4.c) | `PlatformControlPrivate::getDimmerLevel` | PlatformControlPrivate：读取 DimmerLevel。 | 已注释 | — |
| [0x3fc70](0x3fc70.c) | `PlatformControl::getDimmerLevel` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2eb90 尾跳到 PlatformControlPrivate::getDimmerLevel()，本件目标 0x3fbc4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x3fc78](0x3fc78.c) | `AutoPrint::AutoPrint` | 构造 AutoPrint 对象。 | 已注释 | — |
| [0x3fda8](0x3fda8.c) | `AutoPrint::~AutoPrint` | 析构 AutoPrint 对象。 | 已注释 | — |
| [0x3fe84](0x3fe84.c) | `PlatformControlPrivate::getPlatformMacID` | PlatformControlPrivate::getPlatformMacID()：通过内部对象虚函数（vtable+0x64）读取 6 字节 MAC 地址，成功时逐字节 sprintf("%02x") 拼成以冒号分隔的 QString 返回，失败打印 PFC\_Get\_MAC\_Address fialed 并返回空串。 | 已确认（静态）、重点复核 | — |
| [0x40050](0x40050.c) | `PlatformControl::getPlatformMacID` | PlatformControl：读取 PlatformMacID。 | 已注释 | — |
| [0x40060](0x40060.c) | `PlatformControlPrivate::getPlatformMacName` | PlatformControlPrivate::getPlatformMacName()：先用 QMetaObject::tr 取默认名称串，再通过虚函数（vtable+0x64）读取 MAC 地址并把第 4\~6 字节以 %02x 追加生成名称；失败时打印日志并追加默认后缀。 | 已确认（静态）、重点复核 | — |
| [0x40240](0x40240.c) | `PlatformControl::getPlatformMacName` | PlatformControl：读取 PlatformMacName。 | 已注释 | — |
| [0x40250](0x40250.c) | `PlatformControlPrivate::Stop_Animation_Logo` | PlatformControlPrivate::Stop\_Animation\_Logo()：调用内部对象虚函数（vtable+0xb4）停止开机动画 Logo，失败时打印 "Stop\_Animation\_Logo fialed. ret:" 日志。 | 已确认（静态）、重点复核 | — |
| [0x402f4](0x402f4.c) | `PlatformControl::Stop_Animation_Logo` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2e918 尾跳到 PlatformControlPrivate::Stop\_Animation\_Logo()，本件目标 0x40250。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x402fc](0x402fc.c) | `PlatformControl::getUserUpdateData` | PlatformControl：读取 UserUpdateData。 | 已注释 | — |
| [0x40530](0x40530.c) | `VendorDataControl::saveVendorDataString` | VendorDataControl：保存 VendorDataString。 | 已注释 | — |
| [0x405f4](0x405f4.c) | `VendorDataControl::saveLanguageData` | VendorDataControl：保存 LanguageData。 | 已注释 | — |
| [0x40628](0x40628.c) | `VendorDataControl::readVendorDataString` | VendorDataControl：读取 VendorDataString。 | 已注释 | — |
| [0x406ec](0x406ec.c) | `VendorDataControl::saveVendorDataInt` | VendorDataControl：保存 VendorDataInt。 | 已注释 | — |
| [0x407d0](0x407d0.c) | `VendorDataControl::readVendorDataInt` | VendorDataControl：读取 VendorDataInt。 | 已注释 | — |
| [0x40a20](0x40a20.c) | `FUN_00040a20` | 把以 param\_3 为起始的若干元素逐个拷贝到 \[param\_1,param\_2) 目标区间，并逐个调用 QtPrivate::RefCount::ref 递增引用计数。 | 已确认（静态）、重点复核 | — |
| [0x40a3c](0x40a3c.c) | `QHash<QString,unsigned_char>::duplicateNode` | QHash&lt;QString,unsigned char&gt;::duplicateNode()：复制哈希节点：写入 next=0、hash 值、QString 键并递增键引用计数，同时复制字节值。 | 已确认（静态）、重点复核 | — |
| [0x40a58](0x40a58.c) | `QHash<AudioControl::AudioTag,QString>::duplicateNode` | QHash&lt;AudioControl::AudioTag,QString&gt;::duplicateNode()：复制哈希节点：写入 next=0、hash、AudioTag 键，复制 QString 值并递增其引用计数。 | 已确认（静态）、重点复核 | — |
| [0x40a6c](0x40a6c.c) | `QHash<QString,QString>::duplicateNode` | QHash&lt;QString,QString&gt;::duplicateNode()：复制哈希节点：写入 next=0、hash，复制 QString 键与值并分别递增两个字符串的引用计数。 | 已确认（静态）、重点复核 | — |
| [0x40a8e](0x40a8e.c) | `QString::toLocal8Bit` | QString::toLocal8Bit() const&amp; 版本：委托 QString::toLocal8Bit\_helper 把字符串按数据指针与长度转换为本地 8 位编码字节串。 | 已确认（静态）、重点复核 | — |
| [0x40aa2](0x40aa2.c) | `FUN_00040aa2` | 析构 QList&lt;QString&gt; 的共享数据块：逆序析构各 QString 元素后 QListData::dispose 释放 Data。 | 已确认（静态）、重点复核 | — |
| [0x40ace](0x40ace.c) | `QHash<QString,QString>::deleteNode2` | QHash：删除 Node2。 | 已注释 | — |
| [0x40ae4](0x40ae4.c) | `QHash<QString,unsigned_char>::deleteNode2` | QHash：删除 Node2。 | 已注释 | — |
| [0x40aea](0x40aea.c) | `QHash<AudioControl::AudioTag,QString>::deleteNode2` | QHash：删除 Node2。 | 已注释 | — |
| [0x40af0](0x40af0.c) | `operator==` | operator==(char const\*, QString const&amp;)：把 C 字符串按大小写不敏感方式与 QString 比较，相等返回 true。 | 已确认（静态）、重点复核 | — |
| [0x40b12](0x40b12.c) | `QHashData::willGrow` | QHashData::willGrow()：比较元素数与桶数，达到扩容阈值时调用 QHashData::rehash() 并返回是否触发扩容。 | 已确认（静态）、重点复核 | — |
| [0x40b2e](0x40b2e.c) | `QHashData::firstNode` | QHashData::firstNode()：从桶数组开头扫描，返回第一个非本 QHashData 哨兵的节点；无节点时返回 this 表示空表/结束。 | 已确认（静态）、重点复核 | — |
| [0x40b4e](0x40b4e.c) | `AudioControlPrivate::getGainVal` | AudioControlPrivate：读取 GainVal。 | 已注释 | — |
| [0x40b68](0x40b68.c) | `AudioControlPrivate::initEqSystemVal` | AudioControlPrivate：初始化 EqSystemVal。 | 已注释 | — |
| [0x40ba0](0x40ba0.c) | `AudioControlPrivate::initEqSystemVal16` | AudioControlPrivate：初始化 EqSystemVal16。 | 已注释 | — |
| [0x40c8c](0x40c8c.c) | `AudioControlPrivate::initEqValue` | AudioControlPrivate：初始化 EqValue。 | 已注释 | — |
| [0x40cc4](0x40cc4.c) | `AudioControlPrivate::initEqValue16` | AudioControlPrivate：初始化 EqValue16。 | 已注释 | — |
| [0x40cc8](0x40cc8.c) | `AudioControlPrivate::trackNameFromSpToQt` | AudioControlPrivate::trackNameFromSpToQt()：在 (this+0x1c) 的 QHash&lt;QString,QString&gt; 中按 QString 键遍历查找节点，找到则把对应值 QString 写入 param\_2，未找到输出空串。 | 已确认（静态）、重点复核 | — |
| [0x40d38](0x40d38.c) | `AudioControlPrivate::getSPAudioChannel` | AudioControlPrivate：读取 SPAudioChannel。 | 已注释 | — |
| [0x40d50](0x40d50.c) | `AudioControl::setStepRange` | AudioControl：设置 StepRange。 | 已注释 | — |
| [0x40d56](0x40d56.c) | `AudioControl::setAlterMode` | AudioControl：设置 AlterMode。 | 已注释 | — |
| [0x40d5a](0x40d5a.c) | `AudioControl::getAlterMode` | AudioControl：读取 AlterMode。 | 已注释 | — |
| [0x40d5e](0x40d5e.c) | `AudioControl::getMasterStepVolume` | AudioControl：读取 MasterStepVolume。 | 已注释 | — |
| [0x40d64](0x40d64.c) | `AudioControl::getAlterStepVolume` | AudioControl：读取 AlterStepVolume。 | 已注释 | — |
| [0x40d6a](0x40d6a.c) | `AudioControl::getStepRang` | AudioControl：读取 StepRang。 | 已注释 | — |
| [0x40d70](0x40d70.c) | `AudioControl::isMute` | AudioControl：判断是否为 Mute。 | 已注释 | — |
| [0x40d76](0x40d76.c) | `AudioControl::setProfileMode` | 当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。 | 已注释 | — |
| [0x40d78](0x40d78.c) | `QHash<QString,QStringList>::deleteNode2` | QHash：删除 Node2。 | 已注释 | — |
| [0x40d8e](0x40d8e.c) | `QList<QString>::QList` | 构造 QList 对象。 | 已注释 | — |
| [0x40dce](0x40dce.c) | `QHash<QString,QStringList>::duplicateNode` | QHash&lt;QString,QStringList&gt;::duplicateNode()：复制哈希节点：写入 next=0、hash、QString 键并递增键引用计数，值位置以默认构造的 QStringList 初始化。 | 已确认（静态）、重点复核 | — |
| [0x40e00](0x40e00.c) | `QHash<QString,unsigned_char>::~QHash` | 析构 QHash 对象。 | 已注释 | — |
| [0x40e30](0x40e30.c) | `QHash<QString,QString>::~QHash` | 析构 QHash 对象。 | 已注释 | — |
| [0x40e60](0x40e60.c) | `QHash<AudioControl::AudioTag,QString>::~QHash` | 析构 QHash 对象。 | 已注释 | — |
| [0x40e90](0x40e90.c) | `QHash<QString,QStringList>::~QHash` | 析构 QHash 对象。 | 已注释 | — |
| [0x40ec0](0x40ec0.c) | `AudioControlPrivate::~AudioControlPrivate` | 析构 AudioControlPrivate 对象。 | 已注释 | — |
| [0x40f00](0x40f00.c) | `AudioControl::~AudioControl` | 析构 AudioControl 对象。 | 已注释 | — |
| [0x40f34](0x40f34.c) | `AudioControl::~AudioControl` | 析构 AudioControl 对象。 | 已注释 | — |
| [0x40f46](0x40f46.c) | `QList<QString>::operator=` | QList：执行赋值操作。 | 已注释 | — |
| [0x40f6e](0x40f6e.c) | `QList<int>::count` | 返回表达式 \*(int \*)(\*(int \*)this + 0xc) - \*(int \*)(\*(int \*)this + 8) 的值。 | 已注释 | — |
| [0x40f78](0x40f78.c) | `QList<int>::~QList` | 析构 QList 对象。 | 已注释 | — |
| [0x40f90](0x40f90.c) | `operator<<` | operator&lt;&lt;(QDebug, QList&lt;int&gt; const&amp;)：以 "(a, b, ...)" 格式输出整数列表，先写左括号，元素间写 ", "，写右括号后补空格；期间保存并恢复 QTextStream 的嵌套相关字段。 | 已确认（静态）、重点复核 | — |
| [0x41010](0x41010.c) | `QList<QString>::detach_helper_grow` | QList&lt;QString&gt;::detach\_helper\_grow()：调用 QListData::detach\_grow 分配扩容后的新数据块，用 FUN\_00040a20 迁移增长位置前后两段 QString 元素并递增引用，旧数据引用归零时用 FUN\_00040aa2 释放，返回新增元素位置指针。 | 已确认（静态）、重点复核 | — |
| [0x41088](0x41088.c) | `QList<QString>::append` | QList：在末尾追加内容。 | 已注释 | — |
| [0x410d8](0x410d8.c) | `QHash<QString,QString>::findNode` | QHash：查找 Node。 | 已注释 | — |
| [0x41134](0x41134.c) | `QHash<QString,QString>::insert` | QHash：插入元素。 | 已注释 | — |
| [0x411f4](0x411f4.c) | `AudioControlPrivate::trackNameFromQtToSp` | AudioControlPrivate::trackNameFromQtToSp()：在 (this+0x1c) 的 QHash&lt;QString,QString&gt; 中按 QString 键查找节点，找到则取对应值字符串写入 param\_2，未找到写入空串。 | 已确认（静态）、重点复核 | — |
| [0x41260](0x41260.c) | `QHash<AudioControl::AudioTag,QString>::findNode` | QHash：查找 Node。 | 已注释 | — |
| [0x412a4](0x412a4.c) | `QHash<AudioControl::AudioTag,QString>::insert` | QHash：插入元素。 | 已注释 | — |
| [0x41360](0x41360.c) | `AudioControlPrivate::tagNameFromQtToSp` | AudioControlPrivate::tagNameFromQtToSp()：在 (param\_1+0x20) 的 QHash&lt;AudioControl::AudioTag,QString&gt; 中按标签 ID 查找，找到则把对应 QString 写入 param\_3，未找到写入空串。 | 已确认（静态）、重点复核 | — |
| [0x413cc](0x413cc.c) | `QHash<QString,QStringList>::findNode` | QHash：查找 Node。 | 已注释 | — |
| [0x41428](0x41428.c) | `QHash<QString,QStringList>::value` | QHash&lt;QString,QStringList&gt;::value(QString const&amp;) const：哈希为空或未找到键时返回空 QStringList（shared\_null），找到时返回对应 QStringList 的副本。 | 已确认（静态）、重点复核 | — |
| [0x41468](0x41468.c) | `QHash<QString,QStringList>::insert` | QHash：插入元素。 | 已注释 | — |
| [0x41534](0x41534.c) | `AudioControlPrivate::initQtSpMap` | AudioControlPrivate：初始化 QtSpMap。 | 已注释 | — |
| [0x41b90](0x41b90.c) | `AudioControlPrivate::AudioControlPrivate` | 构造 AudioControlPrivate 对象。 | 已注释 | — |
| [0x41c1c](0x41c1c.c) | `AudioControl::AudioControl` | 构造 AudioControl 对象。 | 已注释 | — |
| [0x41c64](0x41c64.c) | `AudioControl::getInstance` | AudioControl：读取 Instance。 | 已注释 | — |
| [0x41c98](0x41c98.c) | `QHash<QString,unsigned_char>::detach` | QHash&lt;QString,unsigned char&gt;::detach()：当哈希数据共享计数大于 1 时调用 QHashData::detach\_helper 复制哈希（duplicateNode/deleteNode2，节点大小 0x10），旧数据引用计数归零时 free\_helper，并更新 d 指针。 | 已确认（静态）、重点复核 | — |
| [0x41ce8](0x41ce8.c) | `QHash<QString,unsigned_char>::findNode` | QHash：查找 Node。 | 已注释 | — |
| [0x41d42](0x41d42.c) | `QHash<QString,unsigned_char>::value` | QHash&lt;QString,unsigned char&gt;::value(QString const&amp;, unsigned char const&amp;) const：哈希非空且找到键时返回对应节点的字节值，否则返回默认值。 | 已确认（静态）、重点复核 | — |
| [0x41d64](0x41d64.c) | `QHash<QString,unsigned_char>::insert` | QHash：插入元素。 | 已注释 | — |
| [0x41dd8](0x41dd8.c) | `QList<int>::detach_helper_grow` | QList&lt;int&gt;::detach\_helper\_grow()：调用 QListData::detach\_grow 分配扩容后的新数据块，用 memcpy 迁移增长位置前后两段 int 元素，旧数据引用归零时 QListData::dispose，返回新增元素位置指针。 | 已确认（静态）、重点复核 | — |
| [0x41e6a](0x41e6a.c) | `QList<int>::append` | QList：在末尾追加内容。 | 已注释 | — |
| [0x41ea0](0x41ea0.c) | `AudioControl::getSubGain` | AudioControl：读取 SubGain。 | 已注释 | — |
| [0x41ef8](0x41ef8.c) | `QList<QString>::detach_helper` | QList&lt;QString&gt;::detach\_helper(int)：调用 QListData::detach 复制列表数据，用 FUN\_00040a20 迁移全部 QString 元素并递增引用计数，旧数据引用归零时用 FUN\_00040aa2 释放。 | 已确认（静态）、重点复核 | — |
| [0x41f3c](0x41f3c.c) | `QHash<QString,QStringList>::keys` | 快速获取 QHash 中全部键并返回为 QStringList：新建空列表后遍历哈希节点逐个追加键字符串。 | 已确认（静态）、重点复核 | — |
| [0x41fa0](0x41fa0.c) | `QList<QString>::removeOne` | QList：移除 One。 | 已注释 | — |
| [0x42028](0x42028.c) | `AudioControlPrivate::setEqGain` | AudioControlPrivate：设置 EqGain。 | 已注释 | — |
| [0x42220](0x42220.c) | `AudioControlPrivate::setEqGain16` | AudioControlPrivate：设置 EqGain16。 | 已注释 | — |
| [0x423c8](0x423c8.c) | `AudioControlPrivate::muteAudio` | 按音频流标识（如 second/main）设置静音开关：创建 Volume 对象，按开关选择虚表 +0x44（静音）或 +0x48（取消静音）接口并记录失败日志。 | 已确认（静态）、重点复核 | — |
| [0x42508](0x42508.c) | `AudioControl::setMute` | AudioControl：设置 Mute。 | 已注释 | — |
| [0x4254c](0x4254c.c) | `AudioControl::setBackEarphone` | AudioControl：设置 BackEarphone。 | 已注释 | — |
| [0x42560](0x42560.c) | `AudioControl::muteBackEarphone` | 对副音轨（second）执行静音开关切换的封装接口。 | 已确认（静态）、重点复核 | — |
| [0x42570](0x42570.c) | `AudioControlPrivate::getStreamTypeList` | 获取系统支持的音频流类型列表：先清空入参 vector&lt;string&gt;，再通过 Volume 虚表 +0x9c 填充，并处理创建失败与调用失败日志。 | 已确认（静态）、重点复核 | — |
| [0x426d4](0x426d4.c) | `AudioControl::getStreamTypeList` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2eacc 尾跳到 AudioControlPrivate::getStreamTypeList(std::vector&lt;std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt;, std::allocator&lt;std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; &gt; &gt;&amp;)，本件目标 0x42570。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x426e0](0x426e0.c) | `AudioControlPrivate::getVolumeByStreamType` | 按流类型查询音量：调用 Volume 虚表 +0x98 读取原始值，除以 100.0 并四舍五入得到 0-100 档位，写回输出参数并打印调试日志。 | 已确认（静态）、重点复核 | — |
| [0x42924](0x42924.c) | `AudioControl::getVolumeByStreamType` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2e55c 尾跳到 AudioControlPrivate::getVolumeByStreamType(char const\*, unsigned char&amp;)，本件目标 0x426e0。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x4292c](0x4292c.c) | `AudioControlPrivate::setVolumeByStreamType` | AudioControlPrivate：设置 VolumeByStreamType。 | 已注释 | — |
| [0x42b64](0x42b64.c) | `AudioControl::setVolumeByStreamType` | AudioControl：设置 VolumeByStreamType。 | 已注释 | — |
| [0x42b6c](0x42b6c.c) | `AudioControlPrivate::initTracksVolumes` | AudioControlPrivate：初始化 TracksVolumes。 | 已注释 | — |
| [0x431f0](0x431f0.c) | `AudioControl::initTrackStepVolume` | AudioControl：初始化 TrackStepVolume。 | 已注释 | — |
| [0x431f8](0x431f8.c) | `AudioControlPrivate::getCurTrackVolumeInfo` | AudioControlPrivate：读取 CurTrackVolumeInfo。 | 已注释 | — |
| [0x433e8](0x433e8.c) | `AudioControl::getCurMainTrackStepVolumeInfo` | 查询当前主音轨档位音量信息：把私有对象指针、0（主轨标识）与两个输出参数转发给内部实现 0x2e85c。 | 已确认（静态）、重点复核 | — |
| [0x433f4](0x433f4.c) | `AudioControlPrivate::changeCurTrackVolume` | 按 AudioTag 步进调整主音轨（哈希 this+0x14）或副音轨（哈希 this+0x18）的档位音量：解析当前音源名、映射到分组名、按组写入音量百分比并同步同组其余音轨。 | 已确认（静态）、重点复核 | — |
| [0x43aa8](0x43aa8.c) | `AudioControl::changeMainTrackStepVolume` | 调整主音轨档位音量的对外封装：以 AudioTag=0 转发到 changeCurTrackVolume。 | 已确认（静态）、重点复核 | — |
| [0x43ac0](0x43ac0.c) | `AudioControlPrivate::getAlterNumber` | AudioControlPrivate：读取 AlterNumber。 | 已注释 | — |
| [0x43b94](0x43b94.c) | `AudioControl::getActivedAlterNumber` | AudioControl：读取 ActivedAlterNumber。 | 已注释 | — |
| [0x43bd8](0x43bd8.c) | `AudioControlPrivate::getRealAlterNumber` | AudioControlPrivate：读取 RealAlterNumber。 | 已注释 | — |
| [0x43fe0](0x43fe0.c) | `AudioControl::getRealActivedAlterNumber` | AudioControl：读取 RealActivedAlterNumber。 | 已注释 | — |
| [0x4403c](0x4403c.c) | `AudioControlPrivate::getActiveTracksName` | AudioControlPrivate：读取 ActiveTracksName。 | 已注释 | — |
| [0x442ec](0x442ec.c) | `AudioControl::getActiveTracksName` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2f954 尾跳到 AudioControlPrivate::getActiveTracksName(AudioControl::AudioTag, std::vector&lt;std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt;, std::allocator&lt;std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; &gt; &gt;&amp;)，本件目标 0x4403c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x442f4](0x442f4.c) | `AudioControlPrivate::getTrackStreamType` | AudioControlPrivate：读取 TrackStreamType。 | 已注释 | — |
| [0x44634](0x44634.c) | `AudioControl::getTrackStreamType` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2e590 尾跳到 AudioControlPrivate::getTrackStreamType(AudioControl::AudioTag, char const\*, std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt;&amp;)，本件目标 0x442f4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x4463c](0x4463c.c) | `AudioControlPrivate::changeAlterVolume` | 步进调整辅助音量（alter）：按增减方向在 0..this\[8\] 范围内计算新档位，通过 Volume 虚表 +0x7c 写回百分比并输出日志。 | 已确认（静态）、重点复核 | — |
| [0x4482c](0x4482c.c) | `AudioControl::changeAlterStepVolume` | 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2e7c4 尾跳到 AudioControlPrivate::changeAlterVolume(bool, unsigned char, unsigned char&amp;)，本件目标 0x4463c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x44834](0x44834.c) | `AudioControlPrivate::setEqValue` | AudioControlPrivate：设置 EqValue。 | 已注释 | — |
| [0x44a2c](0x44a2c.c) | `AudioControlPrivate::setDACGainControl` | AudioControlPrivate：设置 DACGainControl。 | 已注释 | — |
| [0x44cb8](0x44cb8.c) | `AudioControlPrivate::setEqValue16` | AudioControlPrivate：设置 EqValue16。 | 已注释 | — |
| [0x44e60](0x44e60.c) | `AudioControlPrivate::setFadeBalance` | AudioControlPrivate：设置 FadeBalance。 | 已注释 | — |
| [0x454e8](0x454e8.c) | `AudioControl::setFadeBalance` | AudioControl：设置 FadeBalance。 | 已注释 | — |
| [0x454f0](0x454f0.c) | `AudioControlPrivate::getSPAudioADCSelectPin` | AudioControlPrivate：读取 SPAudioADCSelectPin。 | 已注释 | — |
| [0x4559c](0x4559c.c) | `AudioControlPrivate::getAudioInChannel` | AudioControlPrivate：读取 AudioInChannel。 | 已注释 | — |
| [0x45648](0x45648.c) | `AudioControlPrivate::getSPAudioAECQuality` | AudioControlPrivate：读取 SPAudioAECQuality。 | 已注释 | — |
| [0x456fc](0x456fc.c) | `AudioControl::setMainAudioDunkingMode` | AudioControl：设置 MainAudioDunkingMode。 | 已注释 | — |
| [0x4588c](0x4588c.c) | `AudioControl::setMainAudioDunkingTargetGain` | AudioControl：设置 MainAudioDunkingTargetGain。 | 已注释 | — |
| [0x45a04](0x45a04.c) | `AudioControl::setEqGain` | AudioControl：设置 EqGain。 | 已注释 | — |
| [0x45bac](0x45bac.c) | `AudioControl::setEqValue` | AudioControl：设置 EqValue。 | 已注释 | — |
| [0x45d54](0x45d54.c) | `AudioControl::getEqInitValue` | 读取 16 段 EQ 初始参数：调用 initEqValue16 填充结构数组后，把每项偏移 +8 的 16 位值依次追加到 QList&lt;int&gt; 并逐项调试输出。 | 已确认（静态）、重点复核 | — |
| [0x45df8](0x45df8.c) | `AudioControl::getEqGain` | AudioControl：读取 EqGain。 | 已注释 | — |
| [0x45ef0](0x45ef0.c) | `AudioControl::setEqMode` | AudioControl：设置 EqMode。 | 已注释 | — |
| [0x45fc4](0x45fc4.c) | `AudioControl::setStreamVolume` | AudioControl：设置 StreamVolume。 | 已注释 | — |
| [0x462d4](0x462d4.c) | `AudioControl::getStreamVolume` | AudioControl：读取 StreamVolume。 | 已注释 | — |
| [0x4656c](0x4656c.c) | `AudioControl::setMasterVolume` | AudioControl：设置 MasterVolume。 | 已注释 | — |
| [0x46718](0x46718.c) | `AudioControl::getMasterVolume` | AudioControl：读取 MasterVolume。 | 已注释 | — |
| [0x46828](0x46828.c) | `AudioControl::setAlterVolume` | AudioControl：设置 AlterVolume。 | 已注释 | — |
| [0x46a3c](0x46a3c.c) | `AudioControl::setMasterStepVolume` | AudioControl：设置 MasterStepVolume。 | 已注释 | — |
| [0x46b0c](0x46b0c.c) | `AudioControl::setAlterStepVolume` | AudioControl：设置 AlterStepVolume。 | 已注释 | — |
| [0x46bd0](0x46bd0.c) | `AudioControl::setOutputSource` | AudioControl：设置 OutputSource。 | 已注释 | — |
| [0x46d58](0x46d58.c) | `AudioControl::setOutputSource` | AudioControl：设置 OutputSource。 | 已注释 | — |
| [0x46e9c](0x46e9c.c) | `AudioControl::setOutputFrontSource` | AudioControl：设置 OutputFrontSource。 | 已注释 | — |
| [0x47160](0x47160.c) | `AudioControl::setOutputFrontSource` | AudioControl：设置 OutputFrontSource。 | 已注释 | — |
| [0x472a8](0x472a8.c) | `AudioControl::setInputDestination` | AudioControl：设置 InputDestination。 | 已注释 | — |
| [0x47430](0x47430.c) | `AudioControl::setInputDestination` | AudioControl：设置 InputDestination。 | 已注释 | — |
| [0x47574](0x47574.c) | `AudioControl::getInputgain` | 读取指定输入音源的左右声道增益（float）：校验输出指针与 AudioTag 范围（5..7）后调用 Volume 虚表 +0x58。 | 已确认（静态）、重点复核 | — |
| [0x47754](0x47754.c) | `AudioControl::setInputgain` | AudioControl：设置 Inputgain。 | 已注释 | — |
| [0x47918](0x47918.c) | `AudioControl::setAuxinChannel` | AudioControl：设置 AuxinChannel。 | 已注释 | — |
| [0x47aa0](0x47aa0.c) | `AudioControl::getAuxinChannel` | AudioControl：读取 AuxinChannel。 | 已注释 | — |
| [0x47c28](0x47c28.c) | `AudioControl::setI2SINChannel` | AudioControl：设置 I2SINChannel。 | 已注释 | — |
| [0x47d38](0x47d38.c) | `AudioControl::setMicroPhoneVolume` | AudioControl：设置 MicroPhoneVolume。 | 已注释 | — |
| [0x47f08](0x47f08.c) | `AudioControl::setAECQuality` | AudioControl：设置 AECQuality。 | 已注释 | — |
| [0x48084](0x48084.c) | `AudioControl::setDpsEnable` | AudioControl：设置 DpsEnable。 | 已注释 | — |
| [0x481a0](0x481a0.c) | `AudioControl::setStereoEnable` | AudioControl：设置 StereoEnable。 | 已注释 | — |
| [0x482bc](0x482bc.c) | `AudioControl::setDpsUserGain` | AudioControl：设置 DpsUserGain。 | 已注释 | — |
| [0x483cc](0x483cc.c) | `AudioControl::setFilter` | AudioControl：设置 Filter。 | 已注释 | — |
| [0x485ac](0x485ac.c) | `AudioControl::setSpeakerDelay` | AudioControl：设置 SpeakerDelay。 | 已注释 | — |
| [0x486ec](0x486ec.c) | `AudioControl::setSpeakerDealy` | AudioControl：设置 SpeakerDealy。 | 已注释 | — |
| [0x487b4](0x487b4.c) | `AudioControl::getMicrophoneTest` | 读取麦克风自检结果：调用 App 虚表 +0x2c 取得 8 个 ushort 值，成功时清空并重填 QList&lt;int&gt;，失败时输出错误日志。 | 已确认（静态）、重点复核 | — |
| [0x488a4](0x488a4.c) | `AudioControl::setMicLeftRightSwitch` | AudioControl：设置 MicLeftRightSwitch。 | 已注释 | — |
| [0x489a8](0x489a8.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)()>>>::~_State_impl` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x489c8](0x489c8.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)()>>>::~_State_impl` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x489da](0x489da.c) | `FUN_000489da` | 带空指针保护的虚函数调用包装：对象非空时经虚表第二槽（+4）间接跳转，通常对应清理/析构类调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000489e0） 原始 ELF Thumb 线性反汇编可达警告点 0x489e0，尾部为 cbz r0, #0x489e2；ldr r3, \[r0\]；ldr r3, \[r3, #4\]；bx r3；经对象虚表槽/运行时成员函数指针间接尾跳，目标由运行时动态类型或保存的函数指针决定，按条件分支记录。 |
| [0x489e4](0x489e4.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)()>>>::_M_run` | \_State\_impl：执行关联的任务。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000489e6） 原始 ELF Thumb 线性反汇编可达警告点 0x489e6，std::thread::\_State\_impl::\_M\_run 尾部为 ldr r3, \[r0, #4\]；bx r3；从 \_Invoker 元组读取运行时保存的函数指针间接跳转，目标由构造线程时保存的可调用对象决定，按条件分支记录。 |
| [0x489e8](0x489e8.c) | `SocketManager::SocketManager` | 构造 SocketManager 对象。 | 已注释 | — |
| [0x48a60](0x48a60.c) | `SocketManager::sendCmd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x48a64](0x48a64.c) | `SocketManager::initConnect` | SocketManager：初始化 Connect。 | 已注释 | — |
| [0x490f4](0x490f4.c) | `apis::socket_l::SocketClient::clientClose` | 将 (SocketClient)0x0 写入 this\[0x34\]。 | 已注释 | — |
| [0x490fc](0x490fc.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*>>>::~_State_impl` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x4911c](0x4911c.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*>>>::~_State_impl` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x4912e](0x4912e.c) | `FUN_0004912e` | 带空指针保护的虚函数调用包装：对象非空时经虚表 +4 槽调用（与 0x489da 形式相同）。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00049134） 原始 ELF Thumb 线性反汇编可达警告点 0x49134，尾部为 cbz r0, #0x49136；ldr r3, \[r0\]；ldr r3, \[r3, #4\]；bx r3；经对象虚表槽/运行时成员函数指针间接尾跳，目标由运行时动态类型或保存的函数指针决定，按条件分支记录。 |
| [0x49138](0x49138.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*>>>::_M_run` | \_State\_impl：执行关联的任务。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004913c） 原始 ELF Thumb 线性反汇编可达警告点 0x4913c，std::thread::\_State\_impl::\_M\_run 尾部为 ldrd r0, r3, \[r0, #4\]；bx r3；从 \_Invoker 元组读取运行时保存的函数指针间接跳转，目标由构造线程时保存的可调用对象决定，按条件分支记录。 |
| [0x4913e](0x4913e.c) | `std::thread::~thread` | 析构 thread 对象。 | 已注释 | — |
| [0x4914a](0x4914a.c) | `apis::socket_l::SocketClient::proHead` | 解析 10 字节协议头：复制前 2 字节到输出前两位，再把源字节 2..5 与 6..9 分别按字节顺序组合成两个 32 位字段写入 +4/+8。 | 已确认（静态）、重点复核 | — |
| [0x49182](0x49182.c) | `apis::socket_l::SocketClient::requestMsg` | 组装并发送消息：按参数构造 10 字节头部（首字节为 param\_2，次字节按 param\_6 取 0 或 2，随后为两个大端序 32 位字段），拷贝负载后经虚表 +0x34 发送。 | 已确认（静态）、重点复核 | — |
| [0x49244](0x49244.c) | `std::thread::thread<void(&)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*,void>` | 构造 thread 对象。 | 已注释 | — |
| [0x492a0](0x492a0.c) | `apis::socket_l::SocketClient::phoneService` | 在分离线程中启动电话连接服务：构造 std::thread 执行 initPhoneService(this) 并 detach。 | 已确认（静态）、重点复核 | — |
| [0x492dc](0x492dc.c) | `apis::socket_l::SocketClient::clientConnect` | 在分离线程中启动 Socket 客户端连接流程：std::thread 执行 initClient(this) 并 detach。 | 已确认（静态）、重点复核 | — |
| [0x49318](0x49318.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release` | \_Sp\_counted\_base：释放一次共享引用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00049374） 原始 ELF Thumb 线性反汇编可达警告点 0x49374，尾部为 bne #0x49386；ldr r3, \[r4\]；mov r0, r4；pop.w {r4, r5, r6, lr}；ldr r3, \[r3, #0xc\]；bx r3；经对象虚表槽 +0xc间接尾跳，目标由运行时动态类型或保存的函数指针决定，按条件分支记录。 |
| [0x49390](0x49390.c) | `apis::socket_l::SocketClient::SocketClient` | 构造 SocketClient 对象。 | 已注释 | — |
| [0x49410](0x49410.c) | `apis::socket_l::SocketClient::setDataRectObserver` | SocketClient：设置 DataRectObserver。 | 已注释 | — |
| [0x49460](0x49460.c) | `apis::socket_l::SocketClient::~SocketClient` | 析构 SocketClient 对象。 | 已注释 | — |
| [0x4949c](0x4949c.c) | `apis::socket_l::SocketClient::~SocketClient` | 析构 SocketClient 对象。 | 已注释 | — |
| [0x494b0](0x494b0.c) | `apis::socket_l::SocketClient::sendData` | SocketClient：发送 数据。 | 已注释 | — |
| [0x496e0](0x496e0.c) | `apis::socket_l::set_nonblocking` | socket\_l：设置 nonblocking。 | 已注释 | — |
| [0x4980c](0x4980c.c) | `apis::socket_l::initClient` | socket\_l：初始化 Client。 | 已注释 | — |
| [0x49cd0](0x49cd0.c) | `apis::socket_l::handle_client` | socket\_l：处理 client。 | 已注释 | — |
| [0x49fe8](0x49fe8.c) | `apis::socket_l::initPhoneService` | socket\_l：初始化 PhoneService。 | 已注释 | — |
| [0x4a668](0x4a668.c) | `std::hex` | std::hex 操纵符实现：清除 ios\_base 格式字段中的基数字段（掩码 0x4a）并设置十六进制位 0x8。 | 已确认（静态）、重点复核 | — |
| [0x4a676](0x4a676.c) | `std::_Sp_counted_ptr_inplace<apis::socket_l::CmdObserver,std::allocator<apis::socket_l::CmdObserver>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x4a678](0x4a678.c) | `std::_Sp_counted_ptr_inplace<apis::socket_l::CmdObserver,std::allocator<apis::socket_l::CmdObserver>,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4a67a](0x4a67a.c) | `std::_Sp_counted_ptr_inplace<apis::socket_l::CmdObserver,std::allocator<apis::socket_l::CmdObserver>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x4a686](0x4a686.c) | `std::_Sp_counted_ptr_inplace<apis::socket_l::CmdObserver,std::allocator<apis::socket_l::CmdObserver>,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x4a68c](0x4a68c.c) | `std::_Sp_counted_ptr_inplace<apis::socket_l::CmdObserver,std::allocator<apis::socket_l::CmdObserver>,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x4a6c4](0x4a6c4.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>::~_State_impl` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x4a6e4](0x4a6e4.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>::~_State_impl` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x4a6f6](0x4a6f6.c) | `FUN_0004a6f6` | 带空指针保护的虚函数调用包装：对象非空时经虚表 +4 槽间接跳转。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004a6fc） 原始 ELF Thumb 线性反汇编可达警告点 0x4a6fc，尾部为 cbz r0, #0x4a6fe；ldr r3, \[r0\]；ldr r3, \[r3, #4\]；bx r3；经对象虚表槽/运行时成员函数指针间接尾跳，目标由运行时动态类型或保存的函数指针决定，按条件分支记录。 |
| [0x4a700](0x4a700.c) | `FUN_0004a700` | 从 C 字符串构造 std::\_\_cxx11::string：长度超过 15 时动态分配，拷贝内容并置结束符；空指针走 logic\_error 异常路径。 | 已确认（静态）、重点复核 | — |
| [0x4a754](0x4a754.c) | `FUN_0004a754` | 读取环境变量并构造 std::string：按 param\_2 指向的名称调用 getenv，未找到时返回空串。 | 已确认（静态）、重点复核 | — |
| [0x4a778](0x4a778.c) | `QtPrivate::QSlotObject<void(apis::socket_l::CmdSocketClient::*)(),QtPrivate::List<>,void>::impl` | 管理 Qt 槽对象的调用与释放，间接目标需结合连接时保存的成员函数指针确认。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004a7a8） 原始 ELF Thumb 线性反汇编可达警告点 0x4a7a8，Qt 槽分发器 impl 尾部为 it mi；ldrmi r2, \[r2, r4\]；pop {r4, r5}；it mi；ldrmi r3, \[r2, r3\]；bx r3；从槽对象保存的成员函数指针/虚表槽间接尾跳，目标由连接时保存的成员函数指针决定，按条件分支记录。 |
| [0x4a7d4](0x4a7d4.c) | `std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>::_M_run` | \_State\_impl：执行关联的任务。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004a7d8） 原始 ELF Thumb 线性反汇编可达警告点 0x4a7d8，std::thread::\_State\_impl::\_M\_run 尾部为 ldrd r0, r3, \[r0, #4\]；bx r3；从 \_Invoker 元组读取运行时保存的函数指针间接跳转，目标由构造线程时保存的可调用对象决定，按条件分支记录。 |
| [0x4a7da](0x4a7da.c) | `apis::socket_l::CmdSocketClient::stopVerifyAckTimer` | CmdSocketClient：停止 VerifyAckTimer。 | 已注释 | — |
| [0x4a7ec](0x4a7ec.c) | `apis::socket_l::CmdSocketClient::stopWallPaperVerifyAckTimer` | CmdSocketClient：停止 WallPaperVerifyAckTimer。 | 已注释 | — |
| [0x4a7fe](0x4a7fe.c) | `QDebug::operator<<` | QDebug 对 long long 值的输出运算符：写入 QTextStream 后调用 maybeSpace 追加分隔空格。 | 已确认（静态）、重点复核 | — |
| [0x4a812](0x4a812.c) | `QDebug::operator<<` | QDebug 对 unsigned long long 值的输出运算符：写入 QTextStream 后调用 maybeSpace。 | 已确认（静态）、重点复核 | — |
| [0x4a828](0x4a828.c) | `apis::socket_l::CmdSocketClient::startLog` | CmdSocketClient：启动 Log。 | 已注释 | — |
| [0x4a8a0](0x4a8a0.c) | `apis::socket_l::CmdSocketClient::endOta` | 结束 OTA 文件写入：关闭 this+0x40 处的 FILE 流并把指针置空。 | 已确认（静态）、重点复核 | — |
| [0x4a8b2](0x4a8b2.c) | `apis::socket_l::CmdSocketClient::endWallpaperByIndex` | 结束壁纸文件写入：关闭 this+0x130 处的 FILE 流并清零指针。 | 已确认（静态）、重点复核 | — |
| [0x4a8c8](0x4a8c8.c) | `__gnu_cxx::__stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)::_Save_errno::~_Save_errno` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x4a8dc](0x4a8dc.c) | `__gnu_cxx::__stoa<long,int,char,int>` | std::stoi 底层转换模板：保存/清零 errno，调用 strtol 并按 endptr 未消费（invalid\_argument）与 ERANGE（out\_of\_range）抛异常，可选输出已消费字符数。 | 已确认（静态）、重点复核 | — |
| [0x4a93c](0x4a93c.c) | `apis::socket_l::CmdSocketClient::getWallpaperPath` | CmdSocketClient：读取 WallpaperPath。 | 已注释 | — |
| [0x4a9a0](0x4a9a0.c) | `std::__cxx11::to_string` | std::to\_string(int) 实现：用 vsnprintf("%d") 经 \_\_to\_xstring 生成十进制字符串。 | 已确认（静态）、重点复核 | — |
| [0x4a9d0](0x4a9d0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x4aa4c](0x4aa4c.c) | `QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(apis::socket_l::CmdSocketClient::*)()>` | 连接 Qt 信号与接收端。 | 已注释 | — |
| [0x4aaa8](0x4aaa8.c) | `std::operator==` | std：比较两个值是否相等。 | 已注释 | — |
| [0x4aacc](0x4aacc.c) | `apis::socket_l::CmdSocketClient::sendCustomWallpaperTransferResp` | CmdSocketClient：发送 CustomWallpaperTransferResp。 | 已注释 | — |
| [0x4ab64](0x4ab64.c) | `apis::socket_l::uploadFile` | 上传日志文件：打开日志文件，循环读取文件块并累计偏移（每块后 nanosleep 100ms 重试），读到文件尾后关闭并调用 logctrl::removeLog 清理。 | 已确认（静态）、重点复核 | — |
| [0x4ace4](0x4ace4.c) | `apis::socket_l::CmdSocketClient::checkUpgradeRequirements` | CmdSocketClient：检查 UpgradeRequirements。 | 已注释 | — |
| [0x4af90](0x4af90.c) | `apis::socket_l::CmdSocketClient::checkOtaVerifyRequirements` | CmdSocketClient：检查 OtaVerifyRequirements。 | 已注释 | — |
| [0x4b1bc](0x4b1bc.c) | `apis::socket_l::CmdSocketClient::unZIPPackage` | 解压 OTA 升级包：fork 子进程执行 /usr/bin/unzip 解压 /media/flash/userdata/update.zip 到 /media/flash/userdata/，父进程 waitpid 并记录 fork/wait 错误。 | 已确认（静态）、重点复核 | — |
| [0x4b3a4](0x4b3a4.c) | `apis::socket_l::CmdSocketClient::stopRemoveAutoShutdownTimer` | CmdSocketClient：停止 RemoveAutoShutdownTimer。 | 已注释 | — |
| [0x4b494](0x4b494.c) | `apis::socket_l::CmdSocketClient::updateRemoveAutoShutdownTimer` | CmdSocketClient：更新 RemoveAutoShutdownTimer。 | 已注释 | — |
| [0x4b52c](0x4b52c.c) | `apis::socket_l::CmdSocketClient::slots_removeAutoShutdownTimeout` | 定时器超时计数处理：递增 this+0x174 的自动关机移除计数，超过 4 次时调用 stopRemoveAutoShutdownTimer 结束等待。 | 已确认（静态）、重点复核 | — |
| [0x4b614](0x4b614.c) | `apis::socket_l::CmdSocketClient::otaVerifyMessageAck` | 处理 OTA 校验应答：记录日志后把 this+0xb2 的校验应答标志置 1。 | 已确认（静态）、重点复核 | — |
| [0x4b69c](0x4b69c.c) | `apis::socket_l::CmdSocketClient::wirteOtaData` | 写入 OTA 数据块：累加 64 位已接收长度、按总长度计算百分比并在跨越 5% 阈值时发出进度信号，fwrite 到 this+0x40 的文件流，接收完整后置完成标志并 endOta。 | 已确认（静态）、重点复核 | — |
| [0x4b840](0x4b840.c) | `apis::socket_l::CmdSocketClient::startOta` | CmdSocketClient：启动 Ota。 | 已注释 | — |
| [0x4b8f8](0x4b8f8.c) | `apis::socket_l::CmdSocketClient::wifiDisconnectedHandle` | Wi-Fi 断开清理：发出断开信号、停止校验/自动关机/壁纸相关定时器，并按 0x1000000 重置 OTA 状态字与清空 0x70 字节壁纸状态区。 | 已确认（静态）、重点复核 | — |
| [0x4b9b8](0x4b9b8.c) | `apis::socket_l::CmdObserver::disconectedHandle` | 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x2dd38 尾跳到 apis::socket\_l::CmdSocketClient::wifiDisconnectedHandle()，本件目标 0x4b8f8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x4b9c0](0x4b9c0.c) | `apis::socket_l::CmdSocketClient::md5_file` | 计算文件 MD5：流式读文件并做 MD5\_Init/Update/Final，将 16 字节摘要格式化为两位十六进制小写字符串返回；打开失败返回空串并记录日志。 | 已确认（静态）、重点复核 | — |
| [0x4bb44](0x4bb44.c) | `apis::socket_l::CmdSocketClient::get_directory_size_fts` | CmdSocketClient：读取 directory\_size\_fts。 | 已注释 | — |
| [0x4bc24](0x4bc24.c) | `apis::socket_l::CmdSocketClient::checkWallpaperStorage` | CmdSocketClient：检查 WallpaperStorage。 | 已注释 | — |
| [0x4bebc](0x4bebc.c) | `apis::socket_l::CmdSocketClient::checkUserFreeStorage` | CmdSocketClient：检查 UserFreeStorage。 | 已注释 | — |
| [0x4c138](0x4c138.c) | `apis::socket_l::CmdSocketClient::checkWallpaperSetRequirements` | CmdSocketClient：检查 WallpaperSetRequirements。 | 已注释 | — |
| [0x4c264](0x4c264.c) | `apis::socket_l::CmdSocketClient::slots_checkWallpaperSetRequirements` | 检查壁纸设置前置条件并把结果映射为应答码回发：checkWallpaperSetRequirements 返回 1 时发 2，否则发 1。 | 已确认（静态）、重点复核 | — |
| [0x4c284](0x4c284.c) | `apis::socket_l::CmdSocketClient::removeAllDir` | CmdSocketClient：移除 AllDir。 | 已注释 | — |
| [0x4c4c8](0x4c4c8.c) | `apis::socket_l::CmdSocketClient::slots_factorySeRestoreUser` | 恢复出厂时清理用户壁纸：若 /media/flash/userdata/wallpaper 目录存在则调用 removeAllDir 递归删除，返回 0。 | 已确认（静态）、重点复核 | — |
| [0x4c5e8](0x4c5e8.c) | `apis::socket_l::CmdSocketClient::slots_AppBondingStatus` | 处理 App 解绑状态：当状态值为 2（已解绑）时删除用户壁纸目录 /media/flash/userdata/wallpaper。 | 已确认（静态）、重点复核 | — |
| [0x4c78c](0x4c78c.c) | `apis::socket_l::CmdSocketClient::CmdSocketClient` | 构造 CmdSocketClient 对象。 | 已注释 | — |
| [0x4cc0c](0x4cc0c.c) | `apis::socket_l::CmdSocketClient::startWallpaperByIndex` | CmdSocketClient：启动 WallpaperByIndex。 | 已注释 | — |
| [0x4ce54](0x4ce54.c) | `apis::socket_l::CmdSocketClient::wirtewallpaperData` | 写入壁纸数据块：累加已接收字节与百分比、按 5% 阈值推进进度，fwrite 到 this+0x130 文件流，收满后置 this\[0x129\] 完成标志并 endWallpaperByIndex。 | 已确认（静态）、重点复核 | — |
| [0x4cfd8](0x4cfd8.c) | `apis::socket_l::CmdSocketClient::unZIPWallPaperFile` | 解压壁纸压缩包：由 getWallpaperPath 生成本地目录路径，不存在则 mkdir，fork 子进程调用 /usr/bin/unzip 解压并 waitpid 等待。 | 已确认（静态）、重点复核 | — |
| [0x4d340](0x4d340.c) | `apis::socket_l::CmdSocketClient::removeZipFile` | CmdSocketClient：移除 ZipFile。 | 已注释 | — |
| [0x4d54c](0x4d54c.c) | `apis::socket_l::CmdSocketClient::wallpaperVerifyMessageAck` | 处理壁纸校验应答：记录日志后把 this+0x12a 的壁纸校验应答标志置 1。 | 已确认（静态）、重点复核 | — |
| [0x4d5d4](0x4d5d4.c) | `apis::socket_l::CmdSocketClient::otaStartMessage` | 处理 OTA 开始请求：解析报文负载 JSON 的 fileName/version/md5/fileSize/vehicleType 并保存，初始化 OTA 进度与文件句柄，检查升级条件后启动 OTA 并通过 code JSON 回包。 | 已确认（静态）、重点复核 | — |
| [0x4d9e4](0x4d9e4.c) | `apis::socket_l::CmdSocketClient::otaDownloadProgressMessage` | 处理 OTA 下载进度消息：仅在 OTA 进行且需求检查通过时解析 JSON 的 progress 字段（stoi）并发出下载进度信号，同时刷新自动关机定时器。 | 已确认（静态）、重点复核 | — |
| [0x4dbec](0x4dbec.c) | `apis::socket_l::CmdSocketClient::otaPrepareTransferMessage` | 处理 OTA 传输准备请求：根据 this\[0xb0\] 接收标志生成 code（1 或 2），回复请求并据此更新或停止自动关机定时器。 | 已确认（静态）、重点复核 | — |
| [0x4dd94](0x4dd94.c) | `apis::socket_l::CmdSocketClient::otaVerifyMessage` | 发送 OTA 校验消息应答：构造仅含 code 字段的 JSON，并通过 requestMsg 以消息类型 0x10000004 发出。 | 已确认（静态）、重点复核 | — |
| [0x4de1c](0x4de1c.c) | `apis::socket_l::CmdSocketClient::slots_recvVerifyAckTimeout` | 校验应答超时处理：若 this\[0xb2\] 标志未置位则用保存的头部字段重发 otaVerifyMessage，否则停止校验应答定时器并调用 Upgrade::upgradePack 开始升级。 | 已确认（静态）、重点复核 | — |
| [0x4df8c](0x4df8c.c) | `apis::socket_l::CmdSocketClient::otaEndMessage` | 处理 OTA 结束请求：按 this\[0xb1\] 完成标志回包；完整接收时校验 update.zip 的 MD5，解压并调用 verifyUpdateFile 校验升级包，检查车辆条件后发送校验结果并启动重发定时器。 | 已确认（静态）、重点复核 | — |
| [0x4e578](0x4e578.c) | `apis::socket_l::CmdSocketClient::otaCancelOtaReqMessage` | 处理取消 OTA 请求：清除 this+0xb0 接收状态与 this\[0xb2\] 应答标志，停止校验/自动关机定时器，发出取消信号并回复 code JSON（类型 0x80000007）。 | 已确认（静态）、重点复核 | — |
| [0x4e69c](0x4e69c.c) | `apis::socket_l::CmdSocketClient::versionMessage` | 回复版本信息：由环境变量 SP\_CONFIG\_MODEL\_CUSTOMER\_VERSION 与 SP\_CONFIG\_MODEL\_GEMINI\_PROJECT\_CODE 拼接 versionCode，读取 persist.sys.vin 属性，构造 versionCode/vin/code JSON 发送（消息类型 0x80000011）。 | 已确认（静态）、重点复核 | — |
| [0x4e974](0x4e974.c) | `apis::socket_l::CmdSocketClient::logMessage` | 处理日志上传请求：调用 logctrl::tarLog 打包日志，打开日志文件取 fileSize，构造 fileName/fileSize JSON 并发送（消息类型 0x80000031）。 | 已确认（静态）、重点复核 | — |
| [0x4eb04](0x4eb04.c) | `apis::socket_l::CmdSocketClient::wallpaperStartMessage` | 处理壁纸开始请求：解析 fileName/wallpaperNum/md5/fileSize/displayWallpaperSet JSON，校验并保存参数，检查壁纸设置条件后启动按索引接收壁纸并回包 code（类型 0x80000043）。 | 已确认（静态）、重点复核 | — |
| [0x4f204](0x4f204.c) | `apis::socket_l::CmdSocketClient::wallpaperVerifyMessage` | 发送壁纸校验消息应答：构造仅含 code 字段的 JSON，以消息类型 0x10000046 通过 requestMsg 发出。 | 已确认（静态）、重点复核 | — |
| [0x4f28c](0x4f28c.c) | `apis::socket_l::CmdSocketClient::slots_recvWallPaperVerifyAckTimeout` | 壁纸校验应答超时处理：未收到应答且重试计数（this+300）小于 11 时递增并重发 wallpaperVerifyMessage，否则停止定时器并清零重试计数。 | 已确认（静态）、重点复核 | — |
| [0x4f418](0x4f418.c) | `apis::socket_l::CmdSocketClient::wallpaperEndMessage` | 处理壁纸结束请求：按 this\[0x129\] 完成标志回包；完整时计算壁纸包 MD5 与 this+0x108 比较，成功则删除旧目录、解压、发出使用壁纸信号并删除 zip，随后发送壁纸校验消息并启动应答定时器。 | 已确认（静态）、重点复核 | — |
| [0x4f87c](0x4f87c.c) | `apis::socket_l::CmdObserver::rectData` | 命令分发器：对长度大于 9 的报文解析头部，按消息类型字段（local\_20）分派至 OTA/壁纸/版本处理函数，并内联处理 OTA 与壁纸数据包写入及进度统计。 | 已确认（静态）、重点复核 | — |
| [0x4f9fc](0x4f9fc.c) | `std::_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x4f9fe](0x4f9fe.c) | `std::_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x4fa0c](0x4fa0c.c) | `std::_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x4fa44](0x4fa44.c) | `std::_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004fa4a） 原始 ELF Thumb 线性反汇编可达警告点 0x4fa4a，尾部为 ldr r3, \[r0, #0x10\]；adds r0, #0x10；ldr r3, \[r3, #0xc\]；bx r3；经对象虚表槽 +0xc间接尾跳，目标由运行时动态类型或保存的函数指针决定，按条件分支记录。 |
| [0x4fa4c](0x4fa4c.c) | `std::_Sp_counted_ptr_inplace<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x4fa50](0x4fa50.c) | `apis::socket_l::LinkPhoneManager::disConnectPhone` | 断开手机连接：若已持有连接对象则调用其虚表 +0x3c 槽的断开方法。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004fa58） 原始 ELF Thumb 线性反汇编可达警告点 0x4fa58，尾部为 ldr r0, \[r0\]；cbz r0, #0x4fa5a；ldr r3, \[r0\]；ldr r3, \[r3, #0x3c\]；bx r3；经对象虚表槽 +0x3c间接尾跳，目标由运行时动态类型或保存的函数指针决定，按条件分支记录。 |
| [0x4fa5c](0x4fa5c.c) | `apis::socket_l::LinkPhoneManager::stopPhoneVerifyAckTimer` | LinkPhoneManager：停止 PhoneVerifyAckTimer。 | 已注释 | — |
| [0x4fa8c](0x4fa8c.c) | `apis::socket_l::LinkPhoneManager::LinkPhoneManager` | 构造 LinkPhoneManager 对象。 | 已注释 | — |
| [0x4fac2](0x4fac2.c) | `std::__shared_ptr<apis::socket_l::CmdSocketClient,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x4fae8](0x4fae8.c) | `apis::socket_l::LinkPhoneManager::getConnectedClientIP[abi:cxx11]` | 获取已连接客户端的 IP 字符串：返回值为 std::string，连接对象存在时复制其 +0x14 偏移的字符串，否则返回空串。 | 已确认（静态）、重点复核 | — |
| [0x4fb34](0x4fb34.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,int&,std::__cxx11::string&>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x4fba8](0x4fba8.c) | `apis::socket_l::LinkPhoneManager::initPhoneService` | LinkPhoneManager：初始化 PhoneService。 | 已注释 | — |
| [0x4fbe4](0x4fbe4.c) | `apis::socket_l::LinkPhoneManager::connectPhone` | 建立手机连接：以 this+8、this+0xc 为构造参数创建 CmdSocketClient 的 shared\_ptr 存入成员，并调用虚表 +0x38 槽的启动连接方法。 | 已确认（静态）、重点复核 | — |
| [0x4fc20](0x4fc20.c) | `Upgrade::CFCP_Frame_Checksum` | 计算 CFCP 帧校验和：对给定缓冲区的所有字节求和取低 8 位后按位取反；空指针返回 0。 | 已确认（静态）、重点复核 | — |
| [0x4fc3c](0x4fc3c.c) | `Upgrade::verifyUpdateFile` | 校验升级文件：取 SPPlatformControl 单例，以参数 0x25 和路径 /media/flash/userdata/GEMINI\_PACK.BIN 调用虚表 +0x44 做校验和验证；返回 0 表示成功，-9 表示未找到校验和，其余失败，失败统一返回 -1。 | 已确认（静态）、重点复核 | — |
| [0x4fe40](0x4fe40.c) | `Upgrade::upgradeSystem` | 执行系统升级：先通过 SPPlatformControl 虚表 +0x84 写入 Vendor\_Data\_Write\_String，检查存在 GEMINI\_PACK.BIN 后构造 20 字节 CFCP 升级消息（帧头 FE 5A AA A5 及 0x40101/1 字段并计算校验和），设置 persist.sys.upgrade 与 persist.sys.TBOX\_newVersion 属性、休眠 3 秒，再打开 /dev/cfmoto\_cfcp 以 ioctl 0x4544 发送升级命令并最多重试 3 次。 | 已确认（静态）、重点复核 | — |
| [0x502e0](0x502e0.c) | `Upgrade::upgradePack` | 启动系统升级流程的简单封装：调用 upgradeSystem 后返回 0。 | 已确认（静态）、重点复核 | — |
| [0x502ea](0x502ea.c) | `FUN_000502ea` | 销毁 QString 类型 QList 模板实例的元素区：从元素末尾逆序调用 QString::\~QString，再释放 QListData。 | 已确认（静态）、重点复核 | — |
| [0x50316](0x50316.c) | `QString::operator==` | QString：比较两个值是否相等。 | 已注释 | — |
| [0x50338](0x50338.c) | `QString::fromStdString` | 由 std::string 构造 QString：以字符串 data 指针和 size 作为 UTF-8 字节调用 fromUtf8。 | 已确认（静态）、重点复核 | — |
| [0x50348](0x50348.c) | `QDebug::operator<<` | QDebug 对 QByteArray 的输出运算符：向文本流输出带双引号的字节数组内容后调用 maybeSpace。 | 已确认（静态）、重点复核 | — |
| [0x5036c](0x5036c.c) | `network::SupplicantApConfig::~SupplicantApConfig` | 析构 SupplicantApConfig 对象。 | 已注释 | — |
| [0x50390](0x50390.c) | `WifiControl::WifiApP2pInfo::WifiApP2pInfo` | 构造 WifiApP2pInfo 对象。 | 已注释 | — |
| [0x503ae](0x503ae.c) | `WifiControl::WifiApP2pInfo::~WifiApP2pInfo` | 析构 WifiApP2pInfo 对象。 | 已注释 | — |
| [0x503c2](0x503c2.c) | `FUN_000503c2` | 销毁 WifiApP2pInfo 指针数组：从尾到头对每个非空指针调用 WifiApP2pInfo 析构并 operator delete。 | 已确认（静态）、重点复核 | — |
| [0x503e4](0x503e4.c) | `FUN_000503e4` | 释放 QList&lt;WifiApP2pInfo\*&gt; 的全部元素并销毁 QListData：先调用 0x503c2 释放 \[begin,end) 区间元素，再 QListData::dispose。 | 已确认（静态）、重点复核 | — |
| [0x50406](0x50406.c) | `WifiControlPrivate::acquireWifiNotify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x50408](0x50408.c) | `WifiControlPrivate::releaseWifiNotify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5040a](0x5040a.c) | `WifiControl::WifiStaInfo::~WifiStaInfo` | 析构 WifiStaInfo 对象。 | 已注释 | — |
| [0x5043e](0x5043e.c) | `FUN_0005043e` | 销毁 WifiStaInfo 指针数组：从尾到头对每个非空指针调用 WifiStaInfo 析构并 operator delete。 | 已确认（静态）、重点复核 | — |
| [0x50460](0x50460.c) | `FUN_00050460` | 释放 QList&lt;WifiStaInfo\*&gt; 的全部元素并销毁 QListData：先调用 0x5043e 释放区间 \[begin,end) 元素，再 QListData::dispose。 | 已确认（静态）、重点复核 | — |
| [0x50482](0x50482.c) | `WifiControl::WifiStaInfo::WifiStaInfo` | 构造 WifiStaInfo 对象。 | 已注释 | — |
| [0x504e4](0x504e4.c) | `FUN_000504e4` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x50506](0x50506.c) | `std::vector<network::SubElement,std::allocator<network::SubElement>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x5052c](0x5052c.c) | `network::SoftapConfig::SoftapConfig` | 构造 SoftapConfig 对象。 | 已注释 | — |
| [0x50648](0x50648.c) | `network::SoftapConfig::~SoftapConfig` | 析构 SoftapConfig 对象。 | 已注释 | — |
| [0x50684](0x50684.c) | `WifiControl::WifiStaInfo::operator=` | WifiStaInfo：执行赋值操作。 | 已注释 | — |
| [0x506d6](0x506d6.c) | `QList<WifiControl::WifiStaInfo>::~QList` | 析构 QList 对象。 | 已注释 | — |
| [0x506ec](0x506ec.c) | `std::_Vector_base<char,std::allocator<char>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x506fc](0x506fc.c) | `QList<QString>::operator[]` | QList：按下标访问元素。 | 已注释 | — |
| [0x50764](0x50764.c) | `std::vector<network::SubElement,std::allocator<network::SubElement>>::_M_realloc_insert<network::SubElement_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x50894](0x50894.c) | `QList<WifiControl::WifiApP2pInfo>::~QList` | 析构 QList 对象。 | 已注释 | — |
| [0x508aa](0x508aa.c) | `QList<WifiControl::WifiStaInfo>::node_copy` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x5090a](0x5090a.c) | `QList<WifiControl::WifiStaInfo>::QList` | 构造 QList 对象。 | 已注释 | — |
| [0x50964](0x50964.c) | `std::vector<char,std::allocator<char>>::_M_realloc_insert<char_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x509f8](0x509f8.c) | `std::vector<char,std::allocator<char>>::push_back` | vector：在末尾添加元素。 | 已注释 | — |
| [0x50a1c](0x50a1c.c) | `WifiControlPrivate::transStrToUtf8String` | 把带分隔转义符的字符串还原为 UTF-8 的 QString：按分隔字符查找分段，首段十六进制解析为单字节、中间字面段原样追加、分隔后段十六进制解析为字节，最终由字节缓冲区构造 QString。 | 已确认（静态）、重点复核 | — |
| [0x50c68](0x50c68.c) | `WifiControlPrivate::hexToUtf8String` | 十六进制字符串转 UTF-8/字节串：每 2 个字符截取子串经 strtol(base 16) 转成一个字节并追加到 vector，最后由字节序列构造 std::string 返回。 | 已确认（静态）、重点复核 | — |
| [0x50d0a](0x50d0a.c) | `QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::destroySubTree` | QMapNode：销毁 SubTree。 | 已注释 | — |
| [0x50d2e](0x50d2e.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::destroy` | 销毁 QMap&lt;string,QList&lt;WifiStaInfo&gt;&gt; 的内部数据：递归销毁根子树（+0xc），释放树节点并 freeData 释放映射头。 | 已确认（静态）、重点复核 | — |
| [0x50d4e](0x50d4e.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::~QMap` | 析构 QMap 对象。 | 已注释 | — |
| [0x50d64](0x50d64.c) | `QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::destroySubTree` | QMapNode：销毁 SubTree。 | 已注释 | — |
| [0x50d88](0x50d88.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::destroy` | 销毁 QMap&lt;string,QList&lt;WifiApP2pInfo&gt;&gt; 的内部数据：递归销毁根子树后释放树节点与映射头。 | 已确认（静态）、重点复核 | — |
| [0x50da8](0x50da8.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::~QMap` | 析构 QMap 对象。 | 已注释 | — |
| [0x50dc0](0x50dc0.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e30](0x50e30.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e38](0x50e38.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e40](0x50e40.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e48](0x50e48.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e50](0x50e50.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e58](0x50e58.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e6a](0x50e6a.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e72](0x50e72.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e7a](0x50e7a.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e82](0x50e82.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e8a](0x50e8a.c) | `WifiControlPrivate::~WifiControlPrivate` | 析构 WifiControlPrivate 对象。 | 已注释 | — |
| [0x50e92](0x50e92.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::createNode` | QMapData：创建 Node。 | 已注释 | — |
| [0x50efe](0x50efe.c) | `QList<WifiControl::WifiStaInfo>::detach_helper_grow` | QList&lt;WifiStaInfo&gt; 写时复制扩容辅助：调用 detach\_grow 重新分配并在插入点前后复制原节点，释放旧引用计数为零的共享块，返回新元素槽地址。 | 已确认（静态）、重点复核 | — |
| [0x50fc0](0x50fc0.c) | `QList<WifiControl::WifiStaInfo>::prepend` | 向 QList&lt;WifiStaInfo&gt; 头部插入一个元素：引用计数小于 2 时用 QListData::prepend 原地插入，否则 detach\_helper\_grow(this,0,1) 分离后再插入，随后用 FUN\_000504e4 拷贝构造元素。 | 已确认（静态）、重点复核 | — |
| [0x5101a](0x5101a.c) | `QList<WifiControl::WifiStaInfo>::append` | QList：在末尾追加内容。 | 已注释 | — |
| [0x51076](0x51076.c) | `QString::toStdString[abi:cxx11]` | QString 转 std::string：先调 toUtf8\_helper 得到 QByteArray，再由其字节内容构造 std::\_\_cxx11::string 并释放 QByteArray。 | 已确认（静态）、重点复核 | — |
| [0x510b4](0x510b4.c) | `FUN_000510b4` | 由 C 字符串构造 std::\_\_cxx11::string 的辅助函数：先置 SSO 缓冲，strlen 求尾指针后调用 \_M\_construct 拷贝；空指针时传入长度 -1。 | 已确认（静态）、重点复核 | — |
| [0x510e0](0x510e0.c) | `std::operator<` | std：比较两个值的先后次序。 | 已注释 | — |
| [0x510ea](0x510ea.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode` | QMapData：查找 Node。 | 已注释 | — |
| [0x5112c](0x5112c.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::findNode` | QMapData：查找 Node。 | 已注释 | — |
| [0x5116e](0x5116e.c) | `QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::copy` | 深拷贝 QMap 节点树（键 string、值 QList&lt;WifiStaInfo&gt;）：createNode 复制键值，沿用颜色位并递归复制左右子树、修正父指针。 | 已确认（静态）、重点复核 | — |
| [0x511d6](0x511d6.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::detach` | QMap&lt;string,QList&lt;WifiStaInfo&gt;&gt; 写时复制分离：引用计数大于 1 时新建 QMapData、深拷贝根节点、扣减旧引用并在归零时销毁旧数据，最后更新 mostLeftNode。 | 已确认（静态）、重点复核 | — |
| [0x51220](0x51220.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::insert` | QMap：插入元素。 | 已注释 | — |
| [0x512ac](0x512ac.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]` | QMap：按下标访问元素。 | 已注释 | — |
| [0x51300](0x51300.c) | `WifiControlPrivate::staReset` | 复位某个 SSID 的 STA 状态：清零 this+0x5c 字段，若 QMap&lt;string,QList&lt;WifiStaInfo&gt;&gt;（this+0x54）中存在该键则将其列表替换为 shared\_null 并析构旧 QList。 | 已确认（静态）、重点复核 | — |
| [0x51340](0x51340.c) | `WifiControlPrivate::clearStationMap` | WifiControlPrivate：清除 StationMap。 | 已注释 | — |
| [0x513cc](0x513cc.c) | `QList<WifiControl::WifiApP2pInfo>::node_copy` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x51420](0x51420.c) | `QList<WifiControl::WifiApP2pInfo>::QList` | 构造 QList 对象。 | 已注释 | — |
| [0x5147a](0x5147a.c) | `QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::createNode` | QMapData：创建 Node。 | 已注释 | — |
| [0x514e6](0x514e6.c) | `QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::copy` | 深拷贝 QMap 节点树（键 string、值 QList&lt;WifiApP2pInfo&gt;）：createNode 复制键值，沿用颜色位并递归复制左右子树、修正父指针。 | 已确认（静态）、重点复核 | — |
| [0x5154e](0x5154e.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::detach` | QMap&lt;string,QList&lt;WifiApP2pInfo&gt;&gt; 写时复制分离：引用计数大于 1 时新建数据、深拷贝根节点、扣减旧引用并在归零时销毁旧数据。 | 已确认（静态）、重点复核 | — |
| [0x51598](0x51598.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::insert` | QMap：插入元素。 | 已注释 | — |
| [0x51624](0x51624.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::operator[]` | QMap：按下标访问元素。 | 已注释 | — |
| [0x51678](0x51678.c) | `QList<WifiControl::WifiApP2pInfo>::detach_helper` | QList&lt;WifiApP2pInfo&gt; 写时复制分离：QListData::detach 后复制原区间节点，旧共享块引用归零时调用 FUN\_000503e4 释放。 | 已确认（静态）、重点复核 | — |
| [0x516d4](0x516d4.c) | `QList<WifiControl::WifiApP2pInfo>::operator[]` | QList：按下标访问元素。 | 已注释 | — |
| [0x516f6](0x516f6.c) | `QList<WifiControl::WifiApP2pInfo>::detach_helper_grow` | QList&lt;WifiApP2pInfo&gt; 分离并扩容插入辅助：detach\_grow 后两次 node\_copy 复制插入点前后节点，旧引用归零时 FUN\_000503e4，返回新元素槽。 | 已确认（静态）、重点复核 | — |
| [0x517b8](0x517b8.c) | `QList<WifiControl::WifiApP2pInfo>::append` | QList：在末尾追加内容。 | 已注释 | — |
| [0x51820](0x51820.c) | `QList<WifiControl::WifiStaInfo>::detach_helper` | QList&lt;WifiStaInfo&gt; 写时复制分离：QListData::detach 后复制原区间节点，旧共享块引用归零时调用 FUN\_00050460 释放。 | 已确认（静态）、重点复核 | — |
| [0x5187c](0x5187c.c) | `QList<WifiControl::WifiStaInfo>::detach` | QList&lt;WifiStaInfo&gt; 的写时复制入口：共享引用计数小于 2 直接返回，否则调用 detach\_helper 复制数据。 | 已确认（静态）、重点复核 | — |
| [0x5188c](0x5188c.c) | `QList<WifiControl::WifiStaInfo>::removeAt` | QList：移除 At。 | 已注释 | — |
| [0x518cc](0x518cc.c) | `QList<WifiControl::WifiStaInfo>::operator[]` | QList：按下标访问元素。 | 已注释 | — |
| [0x518e4](0x518e4.c) | `WifiControlPrivate::getIpAddress` | WifiControlPrivate：读取 IpAddress。 | 已注释 | — |
| [0x51938](0x51938.c) | `WifiControlPrivate::initAccessoryName` | WifiControlPrivate：初始化 AccessoryName。 | 已注释 | — |
| [0x51a18](0x51a18.c) | `WifiControlPrivate::WifiControlPrivate` | 构造 WifiControlPrivate 对象。 | 已注释 | — |
| [0x51b9c](0x51b9c.c) | `WifiControlPrivate::initWifiAPconfig` | WifiControlPrivate：初始化 WifiAPconfig。 | 已注释 | — |
| [0x51f88](0x51f88.c) | `WifiControlPrivate::initSupplicantAPconfig` | WifiControlPrivate：初始化 SupplicantAPconfig。 | 已注释 | — |
| [0x52394](0x52394.c) | `WifiControlPrivate::getServiceState` | WifiControlPrivate：读取 ServiceState。 | 已注释 | — |
| [0x5243c](0x5243c.c) | `WifiControlPrivate::initWifiState` | WifiControlPrivate：初始化 WifiState。 | 已注释 | — |
| [0x5268c](0x5268c.c) | `WifiControlPrivate::up` | 记录无线接口 up 请求的调试日志，无实际状态变更。 | 已确认（静态）、重点复核 | — |
| [0x52710](0x52710.c) | `WifiControlPrivate::up` | 将调用转交给 up。 | 已注释 | — |
| [0x52718](0x52718.c) | `WifiControlPrivate::down` | 记录无线接口 down 请求的调试日志，无实际状态变更。 | 已确认（静态）、重点复核 | — |
| [0x5279c](0x5279c.c) | `WifiControlPrivate::down` | 将调用转交给 down。 | 已注释 | — |
| [0x527a4](0x527a4.c) | `WifiControlPrivate::findDevicesMap` | WifiControlPrivate：查找 DevicesMap。 | 已注释 | — |
| [0x5286c](0x5286c.c) | `WifiControlPrivate::updateApP2pInfo` | WifiControlPrivate：更新 ApP2pInfo。 | 已注释 | — |
| [0x529d4](0x529d4.c) | `WifiControlPrivate::onNetlinkEvent` | WifiControlPrivate：处理 NetlinkEvent 事件。 | 已注释 | — |
| [0x52c28](0x52c28.c) | `WifiControlPrivate::onNetlinkEvent` | WifiControlPrivate：处理 NetlinkEvent 事件。 | 已注释 | — |
| [0x52c30](0x52c30.c) | `WifiControlPrivate::onWifiApEvent` | WifiControlPrivate：处理 WifiApEvent 事件。 | 已注释 | — |
| [0x52d58](0x52d58.c) | `WifiControlPrivate::onWifiApEvent` | WifiControlPrivate：处理 WifiApEvent 事件。 | 已注释 | — |
| [0x52d60](0x52d60.c) | `WifiControlPrivate::onWifiP2pEvent` | WifiControlPrivate：处理 WifiP2pEvent 事件。 | 已注释 | — |
| [0x52fd4](0x52fd4.c) | `WifiControlPrivate::onWifiP2pEvent` | WifiControlPrivate：处理 WifiP2pEvent 事件。 | 已注释 | — |
| [0x52fdc](0x52fdc.c) | `WifiControlPrivate::disable` | 禁用指定 Wi-Fi 接口：清空当前接口名与保存状态，按 getWifiState 返回的状态分派到不同后端对象/虚表槽执行关闭，成功后置状态为 0 并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x53288](0x53288.c) | `WifiControlPrivate::enableWifiState` | WifiControlPrivate：启用 WifiState。 | 已注释 | — |
| [0x5385c](0x5385c.c) | `WifiControlPrivate::attach` | 处理接口 attach：记录 ifName/mac/accName，若 this+0x34 保存的接口名与传入 ifName 相同，则把状态置 0，并在 accName（this+0x50）非空时调用 enableWifiState 恢复该接口。 | 已确认（静态）、重点复核 | — |
| [0x53938](0x53938.c) | `WifiControlPrivate::attach` | 将调用转交给 attach。 | 已注释 | — |
| [0x53940](0x53940.c) | `WifiControlPrivate::detach` | 处理接口 detach：读取并记录接口当前状态，调用 enableWifiState(ifname,-1) 关闭，保存 ifname 与旧状态供 attach 恢复。 | 已确认（静态）、重点复核 | — |
| [0x53a14](0x53a14.c) | `WifiControlPrivate::detach` | 将调用转交给 detach。 | 已注释 | — |
| [0x53a1c](0x53a1c.c) | `WifiControlPrivate::enable` | 启用指定 Wi-Fi 接口到目标模式：若当前模式相同则仅记录 already in mode；否则在当前后端网络设备列表中查找该接口，找到且 accName 非空时调用 enableWifiState，未找到或 accName 为空则先“wifi”模式启动并暂存接口名与目标类型待后续恢复。 | 已确认（静态）、重点复核 | — |
| [0x53da4](0x53da4.c) | `WifiControlPrivate::setWifiApAttribute` | WifiControlPrivate：设置 WifiApAttribute。 | 已注释 | — |
| [0x53f9c](0x53f9c.c) | `WifiControlPrivate::getWifiApAttribute` | WifiControlPrivate：读取 WifiApAttribute。 | 已注释 | — |
| [0x54064](0x54064.c) | `WifiControlPrivate::channelTurnFrequency` | 把 Wi-Fi 信道号换算为中心频率（MHz）：1–13 信道按 2412+5\*(ch-1)，36–196 信道按 5180+5\*(ch-36)，非法信道记录日志后返回 5180。 | 已确认（静态）、重点复核 | — |
| [0x54178](0x54178.c) | `WifiControlPrivate::setSupplicantApAttribute` | WifiControlPrivate：设置 SupplicantApAttribute。 | 已注释 | — |
| [0x542e4](0x542e4.c) | `WifiControlPrivate::getSupplicantApAttribute` | WifiControlPrivate：读取 SupplicantApAttribute。 | 已注释 | — |
| [0x543ac](0x543ac.c) | `WifiControlPrivate::findStationMap` | WifiControlPrivate：查找 StationMap。 | 已注释 | — |
| [0x54474](0x54474.c) | `WifiControlPrivate::findStationMap` | WifiControlPrivate：查找 StationMap。 | 已注释 | — |
| [0x5453c](0x5453c.c) | `WifiControlPrivate::clearPasswordStationMap` | WifiControlPrivate：清除 PasswordStationMap。 | 已注释 | — |
| [0x5461c](0x5461c.c) | `WifiControlPrivate::upatedStationNetwork` | 从 wpa\_supplicant\_&lt;ifname&gt;.conf 重新加载已保存的 STA 网络：清空密码表后解析每个 network={} 块的 ssid/psk/key\_mgmt/frequency，构造 WifiStaInfo 并插入/更新 this+0x54 映射中对应 ifname 的列表头部，最后把列表交给 staUpateNetworks 通知更新。 | 已确认（静态）、重点复核 | — |
| [0x54b90](0x54b90.c) | `WifiControlPrivate::staScan` | STA 扫描接口：仅当接口状态为 4（STA 模式）时把 ifname 转交给 STA 后端对象的虚表 +0x10 扫描方法，否则返回 -1。 | 已确认（静态）、重点复核 | — |
| [0x54c68](0x54c68.c) | `WifiControlPrivate::staConnect` | STA 连接接口：仅状态为 4 时把加密类型枚举映射为字符串（open/wpa-psk/wpa2-psk/wpa3，未知默认 wpa2-psk）并调用 STA 后端虚表 +0x14 发起连接，否则返回 -1。 | 已确认（静态）、重点复核 | — |
| [0x54dac](0x54dac.c) | `WifiControlPrivate::staDisconnect` | STA 断开接口：仅状态为 4 时调用 STA 后端虚表 +0x18 断开指定 ifname，否则返回 -1。 | 已确认（静态）、重点复核 | — |
| [0x54e84](0x54e84.c) | `WifiControlPrivate::staIgnoreNetwork` | 忽略某个 STA 网络：仅状态为 4 时调用 STA 后端虚表 +0x1c 并传入 ifname 与网络标识，否则返回 -1。 | 已确认（静态）、重点复核 | — |
| [0x54f60](0x54f60.c) | `WifiControlPrivate::scanStationNetwork` | 解析 wpa\_supplicant 扫描结果文件 /var/run/wpa\_supplicant/&lt;ifname&gt;\_scan\_result，把每个 AP 的 bssid/ssid/频率/信号强度/加密能力组装为 WifiStaInfo 并追加或按更强的信号更新 this+0x54 映射中的列表，最后调用 staUpateNetworks 通知 UI。 | 已确认（静态）、重点复核 | — |
| [0x554d8](0x554d8.c) | `WifiControlPrivate::onWifiStaEvent` | WifiControlPrivate：处理 WifiStaEvent 事件。 | 已注释 | — |
| [0x56578](0x56578.c) | `WifiControlPrivate::onWifiStaEvent` | WifiControlPrivate：处理 WifiStaEvent 事件。 | 已注释 | — |
| [0x56580](0x56580.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Destruct` | 将调用转交给 std::\_\_cxx11::string::\_M\_dispose，不传入参数。 | 已注释 | — |
| [0x56584](0x56584.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x5659e](0x5659e.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x565a0](0x565a0.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x565a8](0x565a8.c) | `WifiStaListener::~WifiStaListener` | 析构 WifiStaListener 对象。 | 已注释 | — |
| [0x565aa](0x565aa.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x565c4](0x565c4.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x565cc](0x565cc.c) | `WifiStaListener::~WifiStaListener` | 析构 WifiStaListener 对象。 | 已注释 | — |
| [0x565d8](0x565d8.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x565ee](0x565ee.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x56622](0x56622.c) | `QtPrivate::QSlotObject<void(WifiControl::*)(),QtPrivate::List<>,void>::impl` | 管理 Qt 槽对象的调用与释放，间接目标需结合连接时保存的成员函数指针确认。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00056652） 原始 ELF Thumb 线性反汇编可达警告点 0x56652，Qt 槽分发器 impl 尾部为 it mi；ldrmi r2, \[r2, r4\]；pop {r4, r5}；it mi；ldrmi r3, \[r2, r3\]；bx r3；从槽对象保存的成员函数指针/虚表槽间接尾跳，目标由连接时保存的成员函数指针决定，按条件分支记录。 |
| [0x5667e](0x5667e.c) | `WifiControl::staScan` | 无线连接接口 staScan 调用 WifiControlPrivate::staScan。 | 已注释 | — |
| [0x56684](0x56684.c) | `WifiControl::staConnect` | 从首参数 +0x7c 取出转发对象，保留 r1 至 r3，经 0x2deac 尾跳到 WifiControlPrivate::staConnect(std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;, std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;, std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;, WifiControl::WifiEncrypt)，本件目标 0x54c68。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x5668a](0x5668a.c) | `WifiControl::staDisconnect` | 从首参数 +0x7c 取出转发对象，保留 r1 至 r3，经 0x2fb3c 尾跳到 WifiControlPrivate::staDisconnect(std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;)，本件目标 0x54dac。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x56690](0x56690.c) | `WifiControl::setWifiStateChanged` | WifiControl：设置 WifiStateChanged。 | 已注释 | — |
| [0x56694](0x56694.c) | `WifiControl::staIgnoreNetwork` | 从首参数 +0x7c 取出转发对象，保留 r1 至 r3，经 0x2f4c0 尾跳到 WifiControlPrivate::staIgnoreNetwork(std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;, std::\_\_cxx11::basic\_string&lt;char, std::char\_traits&lt;char&gt;, std::allocator&lt;char&gt; &gt; const&amp;)，本件目标 0x54e84。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x5669a](0x5669a.c) | `WifiControl::find_ssid_exit` | WifiControl：查找 ssid\_exit。 | 已注释 | — |
| [0x566c2](0x566c2.c) | `WifiControl::change_wifi_info_connect_state` | 重置 WifiControl 内全部已保存 Wi-Fi 信息的连接状态：遍历起始 this、步长 0x20 共 3 个槽，对保存了名称（+0x18 的 QString 非空）且连接状态字节 +0x30 非零的槽把其清零。 | 已确认（静态）、重点复核 | — |
| [0x566e0](0x566e0.c) | `WifiControl::change_wifi_info_connect_state_byname` | 按名称重置指定已保存 Wi-Fi 配置的连接状态：遍历 3 个配置槽，找到名称等于 param\_2 且连接状态非零的槽并将其清零。 | 已确认（静态）、重点复核 | — |
| [0x56710](0x56710.c) | `FUN_00056710` | 销毁 WifiStaInfo 指针列表：从尾到头对每个非空指针调用 WifiStaInfo 析构再 operator delete，最后释放 QListData 共享块。 | 已确认（静态）、重点复核 | — |
| [0x56748](0x56748.c) | `QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiControl::*)()>` | 连接 Qt 信号与接收端。 | 已注释 | — |
| [0x567a4](0x567a4.c) | `QScopedPointerDeleter<WifiControlPrivate>::cleanup` | QScopedPointer 清理器：非空 WifiControlPrivate 指针时通过对象首字段的虚表 +0x10 槽调用其删除析构函数。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000567aa） 原始 ELF Thumb 线性反汇编可达警告点 0x567aa，尾部为 cbz r0, #0x567ac；ldr r3, \[r0\]；ldr r3, \[r3, #0x10\]；bx r3；经对象虚表槽 +0x10间接尾跳，目标由运行时动态类型或保存的函数指针决定，按条件分支记录。 |
| [0x567ae](0x567ae.c) | `QMapData<std::__cxx11::string,WifiControl::WifiType>::createNode` | QMapData：创建 Node。 | 已注释 | — |
| [0x567f2](0x567f2.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::Destruct` | 执行 Qt 元类型实例的析构处理。 | 已注释 | — |
| [0x567f6](0x567f6.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x5680c](0x5680c.c) | `QMapNode<std::__cxx11::string,WifiControl::WifiType>::destroySubTree` | QMapNode：销毁 SubTree。 | 已注释 | — |
| [0x56828](0x56828.c) | `QMapData<std::__cxx11::string,WifiControl::WifiType>::destroy` | 销毁 QMap&lt;string, WifiControl::WifiType&gt; 内部数据：若根节点存在则递归 destroySubTree 后 freeTree，最后 freeData 释放映射头。 | 已确认（静态）、重点复核 | — |
| [0x56848](0x56848.c) | `QMap<std::__cxx11::string,WifiControl::WifiType>::~QMap` | 析构 QMap 对象。 | 已注释 | — |
| [0x56860](0x56860.c) | `WifiControl::~WifiControl` | 析构 WifiControl 对象。 | 已注释 | — |
| [0x568b8](0x568b8.c) | `WifiControl::~WifiControl` | 析构 WifiControl 对象。 | 已注释 | — |
| [0x568ca](0x568ca.c) | `QMapData<std::__cxx11::string,WifiControl::WifiType>::findNode` | QMapData：查找 Node。 | 已注释 | — |
| [0x5690c](0x5690c.c) | `FUN_0005690c` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x56930](0x56930.c) | `WifiControl::WifiControl` | 构造 WifiControl 对象。 | 已注释 | — |
| [0x56ba0](0x56ba0.c) | `WifiControl::getInstance` | WifiControl：读取 Instance。 | 已注释 | — |
| [0x56bd4](0x56bd4.c) | `WifiControl::getCurrentWifiState` | WifiControl：读取 CurrentWifiState。 | 已注释 | — |
| [0x56c10](0x56c10.c) | `WifiControl::startStaWifi` | WifiControl：启动 StaWifi。 | 已注释 | — |
| [0x56d1c](0x56d1c.c) | `WifiControl::stopStaWifi` | WifiControl：停止 StaWifi。 | 已注释 | — |
| [0x56d98](0x56d98.c) | `WifiControl::slots_refresh_scan` | 刷新扫描槽：以 wlan0 构造 std::string 调用 this+8 处控制对象虚表 +0x10 的扫描方法，若 this+0xc 有定时器对象则停止它。 | 已确认（静态）、重点复核 | — |
| [0x56dd8](0x56dd8.c) | `QMapNode<std::__cxx11::string,WifiControl::WifiType>::copy` | 深拷贝 QMap 节点树（键 string、值 WifiControl::WifiType）：createNode 复制键值，沿用原节点颜色位并递归复制左右子树及修正父指针。 | 已确认（静态）、重点复核 | — |
| [0x56e40](0x56e40.c) | `QMap<std::__cxx11::string,WifiControl::WifiType>::insert` | QMap：插入元素。 | 已注释 | — |
| [0x56eec](0x56eec.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x56f10](0x56f10.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x56f4c](0x56f4c.c) | `QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::detach_helper` | QMap&lt;string,QList&lt;WifiStaInfo&gt;&gt; 写时复制分离：新建 QMapData，深拷贝根节点并更新父指针，扣减旧引用计数并在归零时内联销毁旧子树与数据，最后更新 mostLeftNode。 | 已确认（静态）、重点复核 | — |
| [0x56fa0](0x56fa0.c) | `WifiControl::enable` | 无线连接接口 enable 调用 WifiControlPrivate::enable。 | 已注释 | — |
| [0x56fe4](0x56fe4.c) | `WifiControl::disable` | 无线连接接口 disable 调用 WifiControlPrivate::disable。 | 已注释 | — |
| [0x57024](0x57024.c) | `WifiControl::getWifiApAttribute` | WifiControl：读取 WifiApAttribute。 | 已注释 | — |
| [0x57074](0x57074.c) | `WifiControl::setWifiApAttribute` | WifiControl：设置 WifiApAttribute。 | 已注释 | — |
| [0x570c4](0x570c4.c) | `WifiControl::getSupplicantApAttribute` | WifiControl：读取 SupplicantApAttribute。 | 已注释 | — |
| [0x57114](0x57114.c) | `WifiControl::setSupplicantApAttribute` | WifiControl：设置 SupplicantApAttribute。 | 已注释 | — |
| [0x57164](0x57164.c) | `WifiControl::getIpAddress` | WifiControl：读取 IpAddress。 | 已注释 | — |
| [0x571b4](0x571b4.c) | `WifiControl::getWifiPassword` | WifiControl：读取 WifiPassword。 | 已注释 | — |
| [0x572d4](0x572d4.c) | `WifiControl::getWifiname` | WifiControl：读取 Wifiname。 | 已注释 | — |
| [0x573f4](0x573f4.c) | `WifiControl::setWifiState` | WifiControl：设置 WifiState。 | 已注释 | — |
| [0x574ac](0x574ac.c) | `WifiControl::getWifiMacAddr` | 保存并上报 Wi-Fi MAC 地址：打印 macAddr/type 日志，把传入 MAC 字符串格式化存入 this+0x78 的 QString，并发出 sigGetWifiMacAddr 信号。 | 已确认（静态）、重点复核 | — |
| [0x57554](0x57554.c) | `WifiControl::getWifiState` | WifiControl：读取 WifiState。 | 已注释 | — |
| [0x576cc](0x576cc.c) | `WifiControl::setWifiPassword` | WifiControl：设置 WifiPassword。 | 已注释 | — |
| [0x578a8](0x578a8.c) | `WifiControl::setWifiChannel` | WifiControl：设置 WifiChannel。 | 已注释 | — |
| [0x57aa4](0x57aa4.c) | `WifiControl::initWifiChangeListener` | WifiControl：初始化 WifiChangeListener。 | 已注释 | — |
| [0x57b94](0x57b94.c) | `WifiControl::emitWifiState` | WifiControl：发出 WifiState。 | 已注释 | — |
| [0x57c2c](0x57c2c.c) | `WifiControl::slotsGetWifiState` | 处理 WifiControl 的 GetWifiState 槽调用。 | 已注释 | — |
| [0x57ce0](0x57ce0.c) | `WifiStaListener::onWifiStaEvent` | WifiStaListener：处理 WifiStaEvent 事件。 | 已注释 | — |
| [0x57d90](0x57d90.c) | `WifiControl::set_save_wifi_info_to_sys` | WifiControl：设置 save\_wifi\_info\_to\_sys。 | 已注释 | — |
| [0x58020](0x58020.c) | `WifiControl::get_save_wifi_info_from_sys` | 从系统属性读取指定索引的已保存 Wi-Fi 配置：读取 persist.sys.wifi&lt;idx&gt; 形如 "SSID/PSK" 的字符串，以 '/' 拆分，把 SSID 与 PSK 分别写入 this+idx\*0x20+0x18 与 +0x2c 两个 QString 字段并打印调试日志。 | 已确认（静态）、重点复核 | — |
| [0x58594](0x58594.c) | `WifiControl::setStaState` | WifiControl：设置 StaState。 | 已注释 | — |
| [0x585c4](0x585c4.c) | `WifiControl::set_save_wifi_info` | WifiControl：设置 save\_wifi\_info。 | 已注释 | — |
| [0x58784](0x58784.c) | `WifiControl::get_save_wifi_info` | WifiControl：读取 save\_wifi\_info。 | 已注释 | — |
| [0x589c0](0x589c0.c) | `WifiControl::remove_save_wifi_info_by_index` | WifiControl：移除 save\_wifi\_info\_by\_index。 | 已注释 | — |
| [0x58ce8](0x58ce8.c) | `WifiControl::remove_all_save_wifi_info` | WifiControl：移除 all\_save\_wifi\_info。 | 已注释 | — |
| [0x58dc0](0x58dc0.c) | `WifiControl::update_connected_wifi_info_signal` | WifiControl：更新 connected\_wifi\_info\_signal。 | 已注释 | — |
| [0x58fb4](0x58fb4.c) | `BT936Control::metaObject` | BT936Control：返回 Qt 元对象信息。 | 已注释 | — |
| [0x58fdc](0x58fdc.c) | `BT936Control::ATResponseERR` | 发出 BT936Control 的 ATResponseERR 信号。 | 已注释 | — |
| [0x58ffc](0x58ffc.c) | `BT936Control::ATResponseScan` | 发出 BT936Control 的 ATResponseScan 信号。 | 已注释 | — |
| [0x59028](0x59028.c) | `BT936Control::ATResponseName` | 发出 BT936Control 的 ATResponseName 信号。 | 已注释 | — |
| [0x59054](0x59054.c) | `BT936Control::ATResponseBLEName` | 发出 BT936Control 的 ATResponseBLEName 信号。 | 已注释 | — |
| [0x59080](0x59080.c) | `BT936Control::ATResponseVersion` | 发出 BT936Control 的 ATResponseVersion 信号。 | 已注释 | — |
| [0x590ac](0x590ac.c) | `BT936Control::ATResponseAddr` | 发出 BT936Control 的 ATResponseAddr 信号。 | 已注释 | — |
| [0x590d8](0x590d8.c) | `BT936Control::ATResponseBLEAddr` | 发出 BT936Control 的 ATResponseBLEAddr 信号。 | 已注释 | — |
| [0x59104](0x59104.c) | `BT936Control::ATResponsePairList` | 发出 BT936Control 的 ATResponsePairList 信号。 | 已注释 | — |
| [0x59130](0x59130.c) | `BT936Control::ATResponseStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59160](0x59160.c) | `BT936Control::ATResponseProfile` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59190](0x59190.c) | `BT936Control::ATResponsePIN` | 发出 BT936Control 的 ATResponsePIN 信号。 | 已注释 | — |
| [0x591bc](0x591bc.c) | `BT936Control::ATResponsePairMode` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x591ec](0x591ec.c) | `BT936Control::ATResponseDiscoverMode` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x5921c](0x5921c.c) | `BT936Control::ATResponseConnMode` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x5924c](0x5924c.c) | `BT936Control::ATResponseHFPStatus` | 发出 BT936Control 的 ATResponseHFPStatus 信号。 | 已注释 | — |
| [0x59278](0x59278.c) | `BT936Control::ATResponseA2DPStatus` | 发出 BT936Control 的 ATResponseA2DPStatus 信号。 | 已注释 | — |
| [0x592a4](0x592a4.c) | `BT936Control::ATResponseAVRCPStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x592d4](0x592d4.c) | `BT936Control::ATResponseDeviceAddrName` | 发出 BT936Control 的 ATResponseDeviceAddrName 信号。 | 已注释 | — |
| [0x59300](0x59300.c) | `BT936Control::ATResponseMusicStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59330](0x59330.c) | `BT936Control::ATResponseConnectionStatus` | 发出 BT936Control 的 ATResponseConnectionStatus 信号。 | 已注释 | — |
| [0x59360](0x59360.c) | `BT936Control::ATResponseEnableStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59390](0x59390.c) | `BT936Control::ATResponseAutoConnectStatus` | 发出 BT936Control 的 ATResponseAutoConnectStatus 信号。 | 已注释 | — |
| [0x593bc](0x593bc.c) | `BT936Control::ATResponseCallingStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x593ec](0x593ec.c) | `BT936Control::ATResponseBatteryStatus` | 发出 BT936Control 的 ATResponseBatteryStatus 信号。 | 已注释 | — |
| [0x59418](0x59418.c) | `BT936Control::ATResponsePairListCount` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59448](0x59448.c) | `BT936Control::ATResponseA2dpStreamStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59478](0x59478.c) | `BT936Control::ATResponseOTAMode` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x594a8](0x594a8.c) | `BT936Control::ATResponsePrimaryDevice` | 发出 BT936Control 的 ATResponsePrimaryDevice 信号。 | 已注释 | — |
| [0x594d8](0x594d8.c) | `BT936Control::ATResponseATEMode` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59508](0x59508.c) | `BT936Control::ATResponseSetVolume` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59538](0x59538.c) | `FUN_00059538` | 由 BT936Control::qt\_metacall（0x59a7c）转入，按元方法编号分派调用，支持按信号指针反查编号。 | 已注释 | — |
| [0x59a4c](0x59a4c.c) | `BT936Control::qt_metacast` | BT936Control：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x59a7c](0x59a7c.c) | `BT936Control::qt_metacall` | BT936Control：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x59ab8](0x59ab8.c) | `OTAControl::metaObject` | OTAControl：返回 Qt 元对象信息。 | 已注释 | — |
| [0x59ae0](0x59ae0.c) | `OTAControl::regDevSuccess` | 发出 OTAControl 的 regDevSuccess 信号。 | 已注释 | — |
| [0x59b00](0x59b00.c) | `OTAControl::regDevFailed` | 发出 OTAControl 的 regDevFailed 信号。 | 已注释 | — |
| [0x59b20](0x59b20.c) | `OTAControl::downloadFailed` | 发出 OTAControl 的 downloadFailed 信号。 | 已注释 | — |
| [0x59b40](0x59b40.c) | `OTAControl::reportDownloadState` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59b70](0x59b70.c) | `OTAControl::reportVersion` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59ba0](0x59ba0.c) | `OTAControl::reportDownloadProgress` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x59bd0](0x59bd0.c) | `OTAControl::checkingUpdate` | 发出 OTAControl 的 checkingUpdate 信号。 | 已注释 | — |
| [0x59bf0](0x59bf0.c) | `OTAControl::updateInfo` | 发出 OTAControl 的 updateInfo 信号。 | 已注释 | — |
| [0x59c1c](0x59c1c.c) | `OTAControl::updateVersion` | 发出 OTAControl 的 updateVersion 信号。 | 已注释 | — |
| [0x59c48](0x59c48.c) | `OTAControl::noRegister` | 发出 OTAControl 的 noRegister 信号。 | 已注释 | — |
| [0x59c7c](0x59c7c.c) | `OTAControl::noRegisterDevice` | 发出 OTAControl 的 noRegisterDevice 信号。 | 已注释 | — |
| [0x59cb0](0x59cb0.c) | `OTAControl::ota_startUnZIP` | 发出 OTAControl 的 ota\_startUnZIP 信号。 | 已注释 | — |
| [0x59cd0](0x59cd0.c) | `OTAControl::ota_errorUnZIP` | 发出 OTAControl 的 ota\_errorUnZIP 信号。 | 已注释 | — |
| [0x59cf0](0x59cf0.c) | `OTAControl::ota_finishedUnZIP` | 发出 OTAControl 的 ota\_finishedUnZIP 信号。 | 已注释 | — |
| [0x59d10](0x59d10.c) | `OTAControl::start_upgrade` | 发出 OTAControl 的 start\_upgrade 信号。 | 已注释 | — |
| [0x59d30](0x59d30.c) | `FUN_00059d30` | 由 OTAControl::qt\_metacall（0x59fc4）转入，按元方法编号分派调用，支持按信号指针反查编号。 | 已注释 | — |
| [0x59f94](0x59f94.c) | `OTAControl::qt_metacast` | OTAControl：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x59fc4](0x59fc4.c) | `OTAControl::qt_metacall` | OTAControl：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x5a000](0x5a000.c) | `DisplayControl::metaObject` | DisplayControl：返回 Qt 元对象信息。 | 已注释 | — |
| [0x5a028](0x5a028.c) | `DisplayControl::fullScreenChanged` | 发出 DisplayControl 的 fullScreenChanged 信号。 | 已注释 | — |
| [0x5a058](0x5a058.c) | `DisplayControl::videoBrightnessChanged` | 发出 DisplayControl 的 videoBrightnessChanged 信号。 | 已注释 | — |
| [0x5a088](0x5a088.c) | `DisplayControl::videoContrastChanged` | 发出 DisplayControl 的 videoContrastChanged 信号。 | 已注释 | — |
| [0x5a0b8](0x5a0b8.c) | `DisplayControl::videoHueChanged` | 发出 DisplayControl 的 videoHueChanged 信号。 | 已注释 | — |
| [0x5a0e8](0x5a0e8.c) | `DisplayControl::videoSaturationChanged` | 发出 DisplayControl 的 videoSaturationChanged 信号。 | 已注释 | — |
| [0x5a118](0x5a118.c) | `DisplayControl::panelBrightnessChanged` | 发出 DisplayControl 的 panelBrightnessChanged 信号。 | 已注释 | — |
| [0x5a148](0x5a148.c) | `DisplayControl::panelContrastChanged` | 发出 DisplayControl 的 panelContrastChanged 信号。 | 已注释 | — |
| [0x5a178](0x5a178.c) | `DisplayControl::panelHueChanged` | 发出 DisplayControl 的 panelHueChanged 信号。 | 已注释 | — |
| [0x5a1a8](0x5a1a8.c) | `DisplayControl::panelSaturationChanged` | 发出 DisplayControl 的 panelSaturationChanged 信号。 | 已注释 | — |
| [0x5a1d8](0x5a1d8.c) | `DisplayControl::nativeSizeChanged` | 发出 DisplayControl 的 nativeSizeChanged 信号。 | 已注释 | — |
| [0x5a1f8](0x5a1f8.c) | `DisplayControl::mainDispModeChanged` | 发出 DisplayControl 的 mainDispModeChanged 信号。 | 已注释 | — |
| [0x5a228](0x5a228.c) | `DisplayControl::secondDispModeChanged` | 发出 DisplayControl 的 secondDispModeChanged 信号。 | 已注释 | — |
| [0x5a258](0x5a258.c) | `FUN_0005a258` | 由 DisplayControl::qt\_metacall（0x5a450）转入，按元方法编号分派调用，支持按信号指针反查编号。 | 已注释 | — |
| [0x5a420](0x5a420.c) | `DisplayControl::qt_metacast` | DisplayControl：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x5a450](0x5a450.c) | `DisplayControl::qt_metacall` | DisplayControl：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x5a48c](0x5a48c.c) | `CfcpControl::metaObject` | CfcpControl：返回 Qt 元对象信息。 | 已注释 | — |
| [0x5a4b4](0x5a4b4.c) | `CfcpControl::sendIntVehiclePropValue` | CfcpControl：发送 IntVehiclePropValue。 | 已注释 | — |
| [0x5a4f0](0x5a4f0.c) | `CfcpControl::sendIntVectorVehiclePropValue` | CfcpControl：发送 IntVectorVehiclePropValue。 | 已注释 | — |
| [0x5a530](0x5a530.c) | `CfcpControl::sendBytesVehiclePropValue` | CfcpControl：发送 BytesVehiclePropValue。 | 已注释 | — |
| [0x5a570](0x5a570.c) | `CfcpControl::sendStringVehiclePropValue` | CfcpControl：发送 StringVehiclePropValue。 | 已注释 | — |
| [0x5a5b0](0x5a5b0.c) | `FUN_0005a5b0` | 车辆属性发送适配器：param\_2==10 时根据 std::function 目标函数指针识别值类型（int/vector/bytes/string）回写类型编号 0–3；param\_2==0 时按 param\_3 编号把对应的 int、int 向量、字节向量或字符串复制后调用 CfcpControl::send\*VehiclePropValue。 | 已确认（静态）、重点复核 | — |
| [0x5a778](0x5a778.c) | `CfcpControl::qt_metacast` | CfcpControl：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x5a7a8](0x5a7a8.c) | `CfcpControl::qt_metacall` | CfcpControl：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x5a7e4](0x5a7e4.c) | `PlatformControl::metaObject` | PlatformControl：返回 Qt 元对象信息。 | 已注释 | — |
| [0x5a80c](0x5a80c.c) | `PlatformControl::ChecksumVerified` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x5a874](0x5a874.c) | `PlatformControl::qt_metacast` | PlatformControl：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x5a8a0](0x5a8a0.c) | `PlatformControl::qt_metacall` | PlatformControl：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x5a8d8](0x5a8d8.c) | `AudioControl::metaObject` | AudioControl：返回 Qt 元对象信息。 | 已注释 | — |
| [0x5a900](0x5a900.c) | `AudioControl::qt_metacast` | AudioControl：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x5a92c](0x5a92c.c) | `AudioControl::qt_metacall` | AudioControl：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x5a930](0x5a930.c) | `apis::socket_l::CmdSocketClient::metaObject` | CmdSocketClient：返回 Qt 元对象信息。 | 已注释 | — |
| [0x5a958](0x5a958.c) | `apis::socket_l::CmdSocketClient::qt_metacast` | CmdSocketClient：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x5a988](0x5a988.c) | `apis::socket_l::CmdSocketClient::signalStartOta` | 发出 CmdSocketClient 的 signalStartOta 信号。 | 已注释 | — |
| [0x5a9b4](0x5a9b4.c) | `apis::socket_l::CmdSocketClient::signalDownloadProgress` | 发出 CmdSocketClient 的 signalDownloadProgress 信号。 | 已注释 | — |
| [0x5a9e4](0x5a9e4.c) | `apis::socket_l::CmdSocketClient::signalPreprareTransferData` | 发出 CmdSocketClient 的 signalPreprareTransferData 信号。 | 已注释 | — |
| [0x5aa14](0x5aa14.c) | `apis::socket_l::CmdSocketClient::signalTransferDataProgress` | 发出 CmdSocketClient 的 signalTransferDataProgress 信号。 | 已注释 | — |
| [0x5aa44](0x5aa44.c) | `apis::socket_l::CmdSocketClient::signalStartVerifyDownloadMd5File` | 发出 CmdSocketClient 的 signalStartVerifyDownloadMd5File 信号。 | 已注释 | — |
| [0x5aa64](0x5aa64.c) | `apis::socket_l::CmdSocketClient::signalFinishedVerifyDownloadMd5File` | 发出 CmdSocketClient 的 signalFinishedVerifyDownloadMd5File 信号。 | 已注释 | — |
| [0x5aa94](0x5aa94.c) | `apis::socket_l::CmdSocketClient::signalStartUnzip` | 发出 CmdSocketClient 的 signalStartUnzip 信号。 | 已注释 | — |
| [0x5aab4](0x5aab4.c) | `apis::socket_l::CmdSocketClient::signalFinishedUnzip` | 发出 CmdSocketClient 的 signalFinishedUnzip 信号。 | 已注释 | — |
| [0x5aae4](0x5aae4.c) | `apis::socket_l::CmdSocketClient::signalStartVerifyPackBinFile` | 发出 CmdSocketClient 的 signalStartVerifyPackBinFile 信号。 | 已注释 | — |
| [0x5ab04](0x5ab04.c) | `apis::socket_l::CmdSocketClient::signalFinishedVerifyPackBinFile` | 发出 CmdSocketClient 的 signalFinishedVerifyPackBinFile 信号。 | 已注释 | — |
| [0x5ab34](0x5ab34.c) | `apis::socket_l::CmdSocketClient::signalWifiDisconnected` | 发出 CmdSocketClient 的 signalWifiDisconnected 信号。 | 已注释 | — |
| [0x5ab54](0x5ab54.c) | `apis::socket_l::CmdSocketClient::signalCancelOtaReq` | 发出 CmdSocketClient 的 signalCancelOtaReq 信号。 | 已注释 | — |
| [0x5ab74](0x5ab74.c) | `apis::socket_l::CmdSocketClient::signalStartWallpaper` | 发出 CmdSocketClient 的 signalStartWallpaper 信号。 | 已注释 | — |
| [0x5aba4](0x5aba4.c) | `apis::socket_l::CmdSocketClient::signalUseWallpaper` | 发出 CmdSocketClient 的 signalUseWallpaper 信号。 | 已注释 | — |
| [0x5abd0](0x5abd0.c) | `FUN_0005abd0` | 由 CmdSocketClient::qt\_metacall（0x5ae2c）转入，按元方法编号分派调用，支持按信号指针反查编号。 | 已注释 | — |
| [0x5ae2c](0x5ae2c.c) | `apis::socket_l::CmdSocketClient::qt_metacall` | CmdSocketClient：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x5ae68](0x5ae68.c) | `apis::socket_l::CmdSocketClient::~CmdSocketClient` | 析构 CmdSocketClient 对象。 | 已注释 | — |
| [0x5aed8](0x5aed8.c) | `apis::socket_l::CmdSocketClient::~CmdSocketClient` | 析构 CmdSocketClient 对象。 | 已注释 | — |
| [0x5aeec](0x5aeec.c) | `WifiControl::metaObject` | WifiControl：返回 Qt 元对象信息。 | 已注释 | — |
| [0x5af14](0x5af14.c) | `WifiControl::wifiApAttrChanged` | 发出 WifiControl 的 wifiApAttrChanged 信号。 | 已注释 | — |
| [0x5af34](0x5af34.c) | `WifiControl::wifiTypeEnabled` | 发出 WifiControl 的 wifiTypeEnabled 信号。 | 已注释 | — |
| [0x5af64](0x5af64.c) | `WifiControl::sigGetWifiMacAddr` | 发出 WifiControl 的 sigGetWifiMacAddr 信号。 | 已注释 | — |
| [0x5af94](0x5af94.c) | `WifiControl::staUpateNetworks` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x5afc0](0x5afc0.c) | `WifiControl::staScanComplete` | 发出 WifiControl 的 staScanComplete 信号。 | 已注释 | — |
| [0x5aff4](0x5aff4.c) | `WifiControl::staConnComplete` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x5b02c](0x5b02c.c) | `WifiControl::apP2pNetlinkEvent` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x5b058](0x5b058.c) | `WifiControl::sigWifiStateChanged` | 发出 WifiControl 的 sigWifiStateChanged 信号。 | 已注释 | — |
| [0x5b090](0x5b090.c) | `WifiControl::sigWifiApStaStateChanged` | 发出 WifiControl 的 sigWifiApStaStateChanged 信号。 | 已注释 | — |
| [0x5b0c8](0x5b0c8.c) | `FUN_0005b0c8` | 由 WifiControl::qt\_metacall（0x5b2d4）转入，按元方法编号分派调用，支持按信号指针反查编号。 | 已注释 | — |
| [0x5b2a4](0x5b2a4.c) | `WifiControl::qt_metacast` | WifiControl：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x5b2d4](0x5b2d4.c) | `WifiControl::qt_metacall` | WifiControl：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x5b310](0x5b310.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
