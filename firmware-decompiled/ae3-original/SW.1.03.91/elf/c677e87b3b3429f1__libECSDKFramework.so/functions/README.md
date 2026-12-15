<!-- index_readmes.py -->

# libECSDKFramework.so · AArch64 · c677e87b3b34 函数索引

[上级组件](../README.md)

正文 2135 · 未确认 817 · 截断正文 117 · 无正文 1 · 外部符号 227 · 控制流预警 669

地址分段：[0x135680–0x14cea8](#range-0) · [0x14cf50–0x18a64c](#range-1) · [0x18a650–0x1d5438](#range-2)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x135680](0x135680.c) | \`\_init\` | 调用 FUN\_00138490 并返回其结果。 | 已注释 | — |
| [0x1356a0](0x1356a0.c) | \`FUN\_001356a0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1356c0](0x1356c0.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::getResponse\` | 将调用转交给 getResponse。 | 已注释 | — |
| [0x1356d0](0x1356d0.c) | \`Json::Value::CZString::\~CZString\` | 析构 CZString 对象。 | 已注释 | — |
| [0x1356e0](0x1356e0.c) | \`std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x1356f0](0x1356f0.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::handleStopOTAUpdate\` | ECSDKOTAManagerImpl：处理 StopOTAUpdate。 | 已注释 | — |
| [0x135700](0x135700.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stopIRecorderMirror\` | ECSDKFrameworkImpl：停止 IRecorderMirror。 | 已注释 | — |
| [0x135710](0x135710.c) | \`Json::ValueIterator::ValueIterator\` | 构造 ValueIterator 对象。 | 已注释 | — |
| [0x135720](0x135720.c) | \`Json::StyledStreamWriter::writeWithIndent\` | StyledStreamWriter：写入 WithIndent。 | 已注释 | — |
| [0x135730](0x135730.c) | \`Json::Value::setComment\` | Value：设置 Comment。 | 已注释 | — |
| [0x135740](0x135740.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_replace\` | 将调用转发给外部函数 std::\_\_cxx11::string::\_M\_replace。 | 外部符号 | 调用约定未知 |
| [0x135750](0x135750.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x135760](0x135760.c) | \`&lt;EXTERNAL&gt;::std::type\_info::\_\_is\_function\_p\` | 将调用转发给外部函数 std::type\_info::\_\_is\_function\_p。 | 外部符号 | 调用约定未知 |
| [0x135770](0x135770.c) | \`ECAsyncEventBase::stopThread\` | ECAsyncEventBase：停止 Thread。 | 已注释 | — |
| [0x135780](0x135780.c) | \`Json::OurReader::recoverFromError\` | 将调用转交给 recoverFromError，不传入参数。 | 已注释 | — |
| [0x135790](0x135790.c) | \`Json::OurReader::readStringSingleQuote\` | OurReader：读取 StringSingleQuote。 | 已注释 | — |
| [0x1357a0](0x1357a0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::initializeIRecorder\` | ECSDKFrameworkImpl：初始化 IRecorder。 | 已注释 | — |
| [0x1357b0](0x1357b0.c) | \`Json::Value::asString\[abi:cxx11\]\` | 将调用转交给 asString\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x1357c0](0x1357c0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x1357d0](0x1357d0.c) | \`Json::StyledWriter::hasCommentForValue\` | 将调用转交给 hasCommentForValue。 | 已注释 | — |
| [0x1357e0](0x1357e0.c) | \`Json::StyledWriter::writeIndent\` | StyledWriter：写入 Indent。 | 已注释 | — |
| [0x1357f0](0x1357f0.c) | \`Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine\` | BuiltStyledStreamWriter：写入 CommentAfterValueOnSameLine。 | 已注释 | — |
| [0x135800](0x135800.c) | \`Json::StyledStreamWriter::writeCommentAfterValueOnSameLine\` | StyledStreamWriter：写入 CommentAfterValueOnSameLine。 | 已注释 | — |
| [0x135810](0x135810.c) | \`Json::OurReader::getLocationLineAndColumn\` | 将调用转交给 getLocationLineAndColumn。 | 已注释 | — |
| [0x135820](0x135820.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::\~ECSDKMirrorManagerImpl\` | 析构 ECSDKMirrorManagerImpl 对象。 | 已注释 | — |
| [0x135830](0x135830.c) | \`Json::Reader::containsNewLine\` | 将调用转交给 containsNewLine。 | 已注释 | — |
| [0x135840](0x135840.c) | \`std::deque&lt;Json::OurReader::ErrorInfo,std::allocator&lt;Json::OurReader::ErrorInfo&gt;&gt;::\_M\_new\_elements\_at\_back\` | 将调用转交给 \_M\_new\_elements\_at\_back。 | 已注释 | — |
| [0x135850](0x135850.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryVRTips\` | ECSDKAPPManagerImpl：处理 QueryVRTips。 | 已注释 | — |
| [0x135860](0x135860.c) | \`Json::OurReader::decodeUnicodeEscapeSequence\` | 将调用转交给 decodeUnicodeEscapeSequence。 | 已注释 | — |
| [0x135870](0x135870.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::pauseMirror\` | 将调用转交给 pauseMirror，不传入参数。 | 已注释 | — |
| [0x135880](0x135880.c) | \`Json::Reader::readObject\` | Reader：读取 Object。 | 已注释 | — |
| [0x135890](0x135890.c) | \`Json::Value::CZString::data\` | 将调用转交给 data。 | 已注释 | — |
| [0x1358a0](0x1358a0.c) | \`ECSDKFrameWork::CallBackEventManager::handlePhoneAppExited\` | CallBackEventManager：处理 PhoneAppExited。 | 已注释 | — |
| [0x1358b0](0x1358b0.c) | \`std::\_\_cxx11::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x1358c0](0x1358c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_free\_exception\` | 将调用转发给外部函数 \_\_cxa\_free\_exception。 | 外部符号 | — |
| [0x1358d0](0x1358d0.c) | \`ecVarCast&lt;ECSDKFrameWork::ECDoorStatus&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1358e0](0x1358e0.c) | \`Json::Reader::decodeString\` | 将调用转交给 decodeString。 | 已注释 | — |
| [0x1358f0](0x1358f0.c) | \`Json::ValueIteratorBase::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x135900](0x135900.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::\~ECSDKFrameworkImpl\` | 析构 ECSDKFrameworkImpl 对象。 | 已注释 | — |
| [0x135910](0x135910.c) | \`ECMutex::ECMutex\` | 构造 ECMutex 对象。 | 已注释 | — |
| [0x135920](0x135920.c) | \`Json::StreamWriterBuilder::setDefaults\` | StreamWriterBuilder：设置 Defaults。 | 已注释 | — |
| [0x135930](0x135930.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;&gt;::\_M\_insert\_node\` | 将调用转交给 \_M\_insert\_node。 | 已注释 | — |
| [0x135940](0x135940.c) | \`std::vector&lt;std::shared\_ptr&lt;ABuffer&gt;,std::allocator&lt;std::shared\_ptr&lt;ABuffer&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::shared\_ptr&lt;ABuffer&gt;const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x135950](0x135950.c) | \`std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::\_M\_emplace\_hint\_unique&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x135960](0x135960.c) | \`ECSDKFrameWork::ECSDKAudioManager::\~ECSDKAudioManager\` | 析构 ECSDKAudioManager 对象。 | 已注释 | — |
| [0x135970](0x135970.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x135980](0x135980.c) | \`Json::valueToString\[abi:cxx11\]\` | 将调用转交给 valueToString\_abi\_cxx11\_。 | 已注释 | — |
| [0x135990](0x135990.c) | \`ECSDKFrameWork::ECSDKFrameContext::getValue&lt;std::\_\_cxx11::string&gt;\` | ECSDKFrameContext：读取 值。 | 已注释 | — |
| [0x1359a0](0x1359a0.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::system\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x1359b0](0x1359b0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleSendHardwareAuthState\` | ECSDKToolKitImpl：处理 SendHardwareAuthState。 | 已注释 | — |
| [0x1359c0](0x1359c0.c) | \`&lt;EXTERNAL&gt;::std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；本地入口关联外部符号 std::getline。 | 外部符号 | 调用约定未知 |
| [0x1359d0](0x1359d0.c) | \`ECSDKFrameWork::ECSDKFrameContext::initAuth\` | ECSDKFrameContext：初始化 Auth。 | 已注释 | — |
| [0x1359e0](0x1359e0.c) | \`Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter\` | 构造 BuiltStyledStreamWriter 对象。 | 已注释 | — |
| [0x1359f0](0x1359f0.c) | \`ECSDKFrameWork::CallBackEventManager::handleTransportStopedByApp\` | CallBackEventManager：处理 TransportStopedByApp。 | 已注释 | — |
| [0x135a00](0x135a00.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x135a10](0x135a10.c) | \`ECSDKFrameWork::ECAudioPlayManage::onStop\` | ECAudioPlayManage：处理 Stop 事件。 | 已注释 | — |
| [0x135a20](0x135a20.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_rebalance\_for\_erase\` | 将调用转发给外部函数 std::\_Rb\_tree\_rebalance\_for\_erase。 | 外部符号 | 调用约定未知 |
| [0x135a30](0x135a30.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::handleSendPlayEnd\` | ECSDKAudioManagerImpl：处理 SendPlayEnd。 | 已注释 | — |
| [0x135a40](0x135a40.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x135a50](0x135a50.c) | \`&lt;EXTERNAL&gt;::CarbitECSDK::IECAccessDevice::\~IECAccessDevice\` | 功能未能确认；本地入口关联外部符号 CarbitECSDK::IECAccessDevice::\~IECAccessDevice。 | 外部符号 | — |
| [0x135a60](0x135a60.c) | \`Json::BuiltStyledStreamWriter::hasCommentForValue\` | 将调用转交给 hasCommentForValue。 | 已注释 | — |
| [0x135a70](0x135a70.c) | \`std::deque&lt;Json::OurReader::ErrorInfo,std::allocator&lt;Json::OurReader::ErrorInfo&gt;&gt;::\_M\_destroy\_data\_aux\` | 将调用转交给 \_M\_destroy\_data\_aux，不传入参数。 | 已注释 | — |
| [0x135a80](0x135a80.c) | \`ECSDKFrameWork::CallBackEventManager::handleLicenseAuthFailed\` | CallBackEventManager：处理 LicenseAuthFailed。 | 已注释 | — |
| [0x135a90](0x135a90.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x135aa0](0x135aa0.c) | \`&lt;EXTERNAL&gt;::std::bad\_cast::\~bad\_cast\` | 功能未能确认；本地入口关联外部符号 std::bad\_cast::\~bad\_cast。 | 外部符号 | — |
| [0x135ab0](0x135ab0.c) | \`ECSDKFrameWork::ECCarCmd::\~ECCarCmd\` | 析构 ECCarCmd 对象。 | 已注释 | — |
| [0x135ac0](0x135ac0.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x135ad0](0x135ad0.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::interrupt\` | 将调用转交给 interrupt。 | 已注释 | — |
| [0x135ae0](0x135ae0.c) | \`&lt;EXTERNAL&gt;::operator.delete\[\]\` | 功能未能确认；本地入口关联外部符号 operator.delete\[\]。 | 外部符号 | 调用约定未知 |
| [0x135af0](0x135af0.c) | \`ECSDKFrameWork::ECSDKConfig::setWorkSpace\` | ECSDKConfig：设置 WorkSpace。 | 已注释 | — |
| [0x135b00](0x135b00.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::istringstream::\~istringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::istringstream::\~istringstream。 | 外部符号 | — |
| [0x135b10](0x135b10.c) | \`Json::Reader::decodeUnicodeCodePoint\` | 将调用转交给 decodeUnicodeCodePoint。 | 已注释 | — |
| [0x135b20](0x135b20.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleQueryTime\` | ECSDKToolKitImpl：处理 QueryTime。 | 已注释 | — |
| [0x135b30](0x135b30.c) | \`Json::Reader::readString\` | Reader：读取 String。 | 已注释 | — |
| [0x135b40](0x135b40.c) | \`Json::Value::isValidIndex\` | 将调用转交给 isValidIndex。 | 已注释 | — |
| [0x135b50](0x135b50.c) | \`ECSDKFrameWork::ECAudioPlayManage::onPlay\` | ECAudioPlayManage：处理 Play 事件。 | 已注释 | — |
| [0x135b60](0x135b60.c) | \`ECSDKFrameWork::ECAudioPlayManage::onPhoneAudioInterrupt\` | ECAudioPlayManage：处理 PhoneAudioInterrupt 事件。 | 已注释 | — |
| [0x135b70](0x135b70.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKRelease\` | 将调用转交给 ECSDKRelease，不传入参数。 | 已注释 | — |
| [0x135b80](0x135b80.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stopConnect\` | ECSDKFrameworkImpl：停止 Connect。 | 已注释 | — |
| [0x135b90](0x135b90.c) | \`ECSDKFrameWork::CallBackEventManager::start\` | 将调用转交给 start。 | 已注释 | — |
| [0x135ba0](0x135ba0.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_hint\_unique\_pos，不传入参数。 | 已注释 | — |
| [0x135bb0](0x135bb0.c) | \`ECSDKFrameWork::IECAudioPlayer::\~IECAudioPlayer\` | 析构 IECAudioPlayer 对象。 | 已注释 | — |
| [0x135bc0](0x135bc0.c) | \`Json::StreamWriter::Factory::\~Factory\` | 析构 Factory 对象。 | 已注释 | — |
| [0x135bd0](0x135bd0.c) | \`Json::OurReader::addErrorAndRecover\` | OurReader：添加 ErrorAndRecover。 | 已注释 | — |
| [0x135be0](0x135be0.c) | \`ECSDKFrameWork::ECSDKMirrorManager::getInstance\` | 将调用转交给 getInstance，不传入参数。 | 已注释 | — |
| [0x135bf0](0x135bf0.c) | \`Json::Value::swapPayload\` | 将调用转交给 swapPayload。 | 已注释 | — |
| [0x135c00](0x135c00.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x135c10](0x135c10.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stopMirror\` | ECSDKFrameworkImpl：停止 Mirror。 | 已注释 | — |
| [0x135c20](0x135c20.c) | \`ECSingleton&lt;ECSDKFrameWork::ECSDKFrameContext&gt;::getInstance\` | 将调用转交给 getInstance，不传入参数。 | 已注释 | — |
| [0x135c30](0x135c30.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x135c40](0x135c40.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x135c50](0x135c50.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::\_Identity&lt;std::\_\_cxx11::string&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_insert\_unique&lt;std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x135c60](0x135c60.c) | \`Json::CharReaderBuilder::\~CharReaderBuilder\` | 析构 CharReaderBuilder 对象。 | 已注释 | — |
| [0x135c70](0x135c70.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::closeMirrorConnection\` | ECSDKFrameworkImpl：关闭 MirrorConnection。 | 已注释 | — |
| [0x135c80](0x135c80.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::\~ECSDKConfigPrivate\` | 析构 ECSDKConfigPrivate 对象。 | 已注释 | — |
| [0x135c90](0x135c90.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::isECMirrorConfigSame\` | 将调用转交给 isECMirrorConfigSame，不传入参数。 | 已注释 | — |
| [0x135ca0](0x135ca0.c) | \`std::vector&lt;Json::PathArgument,std::allocator&lt;Json::PathArgument&gt;&gt;::emplace\_back&lt;Json::PathArgument&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x135cb0](0x135cb0.c) | \`ECAsyncEventBase::\~ECAsyncEventBase\` | 析构 ECAsyncEventBase 对象。 | 已注释 | — |
| [0x135cc0](0x135cc0.c) | \`Json::Features::Features\` | 构造 Features 对象。 | 已注释 | — |
| [0x135cd0](0x135cd0.c) | \`Json::Value::Comments::operator=\` | Comments：执行赋值操作。 | 已注释 | — |
| [0x135ce0](0x135ce0.c) | \`Json::StreamWriter::StreamWriter\` | 构造 StreamWriter 对象。 | 已注释 | — |
| [0x135cf0](0x135cf0.c) | \`std::vector&lt;ECSDKFrameWork::ECIconInfo,std::allocator&lt;ECSDKFrameWork::ECIconInfo&gt;&gt;::\_M\_realloc\_insert&lt;ECSDKFrameWork::ECIconInfo&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x135d00](0x135d00.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKFrameworkImpl\` | 构造 ECSDKFrameworkImpl 对象。 | 已注释 | — |
| [0x135d10](0x135d10.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::handleResetECConfig\` | ECSDKFrameworkImpl：处理 ResetECConfig。 | 已注释 | — |
| [0x135d20](0x135d20.c) | \`&lt;EXTERNAL&gt;::ecLog\` | 将调用转发给外部函数 ecLog。 | 外部符号 | — |
| [0x135d30](0x135d30.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryWeather\` | ECSDKAPPManagerImpl：处理 QueryWeather。 | 已注释 | — |
| [0x135d40](0x135d40.c) | \`Json::OurReader::readString\` | OurReader：读取 String。 | 已注释 | — |
| [0x135d50](0x135d50.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x135d60](0x135d60.c) | \`ECSDKFrameWork::IECAudioRecorder::\~IECAudioRecorder\` | 析构 IECAudioRecorder 对象。 | 已注释 | — |
| [0x135d70](0x135d70.c) | \`std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::\_M\_copy&lt;std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x135d80](0x135d80.c) | \`AEvent::getEventType\` | 将调用转交给 getEventType。 | 已注释 | — |
| [0x135d90](0x135d90.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::releaseIRecorder\` | 将调用转交给 releaseIRecorder，不传入参数。 | 已注释 | — |
| [0x135da0](0x135da0.c) | \`Json::Value::getMemberNames\[abi:cxx11\]\` | 将调用转交给 getMemberNames\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x135db0](0x135db0.c) | \`Json::Value::isNumeric\` | 将调用转交给 isNumeric，不传入参数。 | 已注释 | — |
| [0x135dc0](0x135dc0.c) | \`Json::Exception::\~Exception\` | 析构 Exception 对象。 | 已注释 | — |
| [0x135dd0](0x135dd0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::compare\` | 将调用转发给外部函数 std::\_\_cxx11::string::compare。 | 外部符号 | 调用约定未知 |
| [0x135de0](0x135de0.c) | \`Json::Value::Comments::set\` | 将调用转交给 set，不传入参数。 | 已注释 | — |
| [0x135df0](0x135df0.c) | \`Json::Value::isMember\` | 将调用转交给 isMember。 | 已注释 | — |
| [0x135e00](0x135e00.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x135e10](0x135e10.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x135e20](0x135e20.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x135e30](0x135e30.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::handleDisablePhoneAppAudio\` | ECSDKAudioManagerImpl：处理 DisablePhoneAppAudio。 | 已注释 | — |
| [0x135e40](0x135e40.c) | \`Json::Reader::recoverFromError\` | 将调用转交给 recoverFromError，不传入参数。 | 已注释 | — |
| [0x135e50](0x135e50.c) | \`std::vector&lt;ECSDKFrameWork::ECVideoView,std::allocator&lt;ECSDKFrameWork::ECVideoView&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x135e60](0x135e60.c) | \`ECSDKFrameWork::ECSDKAPPManager::\~ECSDKAPPManager\` | 析构 ECSDKAPPManager 对象。 | 已注释 | — |
| [0x135e70](0x135e70.c) | \`Json::BuiltStyledStreamWriter::writeIndent\` | BuiltStyledStreamWriter：写入 Indent。 | 已注释 | — |
| [0x135e80](0x135e80.c) | \`Json::OurReader::addComment\` | OurReader：添加 Comment。 | 已注释 | — |
| [0x135e90](0x135e90.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x135ea0](0x135ea0.c) | \`Json::Reader::readCppStyleComment\` | Reader：读取 CppStyleComment。 | 已注释 | — |
| [0x135eb0](0x135eb0.c) | \`Json::Value::asLargestInt\` | 将调用转交给 asLargestInt，不传入参数。 | 已注释 | — |
| [0x135ec0](0x135ec0.c) | \`Json::Value::setOffsetStart\` | Value：设置 OffsetStart。 | 已注释 | — |
| [0x135ed0](0x135ed0.c) | \`Json::Reader::currentValue\` | 将调用转交给 currentValue。 | 已注释 | — |
| [0x135ee0](0x135ee0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleRequestPhoneNotification\` | ECSDKAPPManagerImpl：处理 RequestPhoneNotification。 | 已注释 | — |
| [0x135ef0](0x135ef0.c) | \`std::deque&lt;Json::Reader::ErrorInfo,std::allocator&lt;Json::Reader::ErrorInfo&gt;&gt;::\_M\_push\_back\_aux&lt;Json::Reader::ErrorInfo\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x135f00](0x135f00.c) | \`std::vector&lt;ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator&lt;ECSDKFrameWork::ECOTAUpdateSoftware&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x135f10](0x135f10.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::\~condition\_variable\` | 功能未能确认；本地入口关联外部符号 std::condition\_variable::\~condition\_variable。 | 外部符号 | — |
| [0x135f20](0x135f20.c) | \`ABuffer::\~ABuffer\` | 析构 ABuffer 对象。 | 已注释 | — |
| [0x135f30](0x135f30.c) | \`AEvent::findABuffer\` | AEvent：查找 ABuffer。 | 已注释 | — |
| [0x135f40](0x135f40.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::getKeyValue\` | 将调用转交给 getKeyValue。 | 已注释 | — |
| [0x135f50](0x135f50.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::closeTransport\` | ECSDKFrameworkImpl：关闭 Transport。 | 已注释 | — |
| [0x135f60](0x135f60.c) | \`ECSDKFrameWork::IECToolKitListener::\~IECToolKitListener\` | 析构 IECToolKitListener 对象。 | 已注释 | — |
| [0x135f70](0x135f70.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::addResponse\` | ICustomDataResponseImpl：添加 Response。 | 已注释 | — |
| [0x135f80](0x135f80.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::ECSDKMirrorManagerImpl\` | 构造 ECSDKMirrorManagerImpl 对象。 | 已注释 | — |
| [0x135f90](0x135f90.c) | \`Json::Reader::getLocationLineAndColumn\` | 将调用转交给 getLocationLineAndColumn。 | 已注释 | — |
| [0x135fa0](0x135fa0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleDisablePhoneHUD\` | ECSDKAPPManagerImpl：处理 DisablePhoneHUD。 | 已注释 | — |
| [0x135fb0](0x135fb0.c) | \`ECMutex::shareUnlock\` | 将调用转交给 shareUnlock。 | 已注释 | — |
| [0x135fc0](0x135fc0.c) | \`Json::throwLogicError\` | 将调用转交给 throwLogicError。 | 已注释 | — |
| [0x135fd0](0x135fd0.c) | \`Json::Value::isUInt64\` | 将调用转交给 isUInt64。 | 已注释 | — |
| [0x135fe0](0x135fe0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadNightModeStatus\` | ECSDKAPPManagerImpl：处理 UploadNightModeStatus。 | 已注释 | — |
| [0x135ff0](0x135ff0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleCloseFileTransport\` | ECSDKToolKitImpl：处理 CloseFileTransport。 | 已注释 | — |
| [0x136000](0x136000.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::getKeyValue\` | 将调用转交给 getKeyValue。 | 已注释 | — |
| [0x136010](0x136010.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x136020](0x136020.c) | \`ECSDKFrameWork::ECAudioDelay::ECAudioDelay\` | 构造 ECAudioDelay 对象。 | 已注释 | — |
| [0x136030](0x136030.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::initializeAirplay\` | ECSDKFrameworkImpl：初始化 Airplay。 | 已注释 | — |
| [0x136040](0x136040.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::ios\_base\` | 将调用转发给外部函数 std::ios\_base::ios\_base。 | 外部符号 | — |
| [0x136050](0x136050.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x136060](0x136060.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 将调用转发给外部函数 \_\_cxa\_guard\_release，用于标记局部静态对象初始化完成。 | 外部符号 | — |
| [0x136070](0x136070.c) | \`ECSDKFrameWork::ECGpsSatelliteStatus::\~ECGpsSatelliteStatus\` | 析构 ECGpsSatelliteStatus 对象。 | 已注释 | — |
| [0x136080](0x136080.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleSendBulkDataToPhone\` | ECSDKToolKitImpl：处理 SendBulkDataToPhone。 | 已注释 | — |
| [0x136090](0x136090.c) | \`std::vector&lt;ECSDKFrameWork::ECPageInfo,std::allocator&lt;ECSDKFrameWork::ECPageInfo&gt;&gt;::\_M\_realloc\_insert&lt;ECSDKFrameWork::ECPageInfo&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1360a0](0x1360a0.c) | \`ECSDKFrameWork::ECAudioDataArray::ECAudioDataArray\` | 构造 ECAudioDataArray 对象。 | 已注释 | — |
| [0x1360b0](0x1360b0.c) | \`Json::Value::hasComment\` | 将调用转交给 hasComment，不传入参数。 | 已注释 | — |
| [0x1360c0](0x1360c0.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::ECSDKTouchKeyManagerImpl\` | 构造 ECSDKTouchKeyManagerImpl 对象。 | 已注释 | — |
| [0x1360d0](0x1360d0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1360e0](0x1360e0.c) | \`Json::StreamWriter::\~StreamWriter\` | 析构 StreamWriter 对象。 | 已注释 | — |
| [0x1360f0](0x1360f0.c) | \`Json::Value::type\` | 将调用转交给 type。 | 已注释 | — |
| [0x136100](0x136100.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleForwardToPhone\` | ECSDKToolKitImpl：处理 ForwardToPhone。 | 已注释 | — |
| [0x136110](0x136110.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_unique\_pos。 | 已注释 | — |
| [0x136120](0x136120.c) | \`&lt;EXTERNAL&gt;::std::type\_info::\~type\_info\` | 功能未能确认；本地入口关联外部符号 std::type\_info::\~type\_info。 | 外部符号 | — |
| [0x136130](0x136130.c) | \`Json::OurReader::readObject\` | OurReader：读取 Object。 | 已注释 | — |
| [0x136140](0x136140.c) | \`Json::Value::isDouble\` | 将调用转交给 isDouble。 | 已注释 | — |
| [0x136150](0x136150.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::wait\` | 将调用转发给外部函数 std::condition\_variable::wait。 | 外部符号 | 调用约定未知 |
| [0x136160](0x136160.c) | \`std::\_Rb\_tree&lt;unsigned\_int,std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;,std::\_Select1st&lt;std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;&gt;,std::less&lt;unsigned\_int&gt;,std::allocator&lt;std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;&gt;&gt;::\_M\_emplace\_unique&lt;std::pair&lt;unsigned\_int,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x136170](0x136170.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;,std::allocator&lt;std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x136180](0x136180.c) | \`Json::StyledWriter::unindent\` | 将调用转交给 unindent。 | 已注释 | — |
| [0x136190](0x136190.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::setKeyValue\` | ECSDKConfigPrivate：设置 KeyValue。 | 已注释 | — |
| [0x1361a0](0x1361a0.c) | \`Json::StreamWriterBuilder::\~StreamWriterBuilder\` | 析构 StreamWriterBuilder 对象。 | 已注释 | — |
| [0x1361b0](0x1361b0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 将调用转发给外部函数 std::\_Rb\_tree\_decrement。 | 外部符号 | 调用约定未知 |
| [0x1361c0](0x1361c0.c) | \`ECSDKFrameWork::ECSDKOTAManager::ECSDKOTAManager\` | 构造 ECSDKOTAManager 对象。 | 已注释 | — |
| [0x1361d0](0x1361d0.c) | \`ECSDKFrameWork::ECSDKOTAManager::\~ECSDKOTAManager\` | 析构 ECSDKOTAManager 对象。 | 已注释 | — |
| [0x1361e0](0x1361e0.c) | \`&lt;EXTERNAL&gt;::std::type\_info::\_\_do\_catch\` | 将调用转发给外部函数 std::type\_info::\_\_do\_catch。 | 外部符号 | 调用约定未知 |
| [0x1361f0](0x1361f0.c) | \`Json::OurReader::OurReader\` | 构造 OurReader 对象。 | 已注释 | — |
| [0x136200](0x136200.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x136210](0x136210.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::\~ECSDKCarInfoManagerImpl\` | 析构 ECSDKCarInfoManagerImpl 对象。 | 已注释 | — |
| [0x136220](0x136220.c) | \`std::deque&lt;Json::Reader::ErrorInfo,std::allocator&lt;Json::Reader::ErrorInfo&gt;&gt;::\~deque\` | 析构 deque 对象。 | 已注释 | — |
| [0x136230](0x136230.c) | \`Json::BuiltStyledStreamWriter::indent\` | 将调用转交给 indent。 | 已注释 | — |
| [0x136240](0x136240.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::ECSDKConfigPrivate\` | 构造 ECSDKConfigPrivate 对象。 | 已注释 | — |
| [0x136250](0x136250.c) | \`ECMutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x136260](0x136260.c) | \`Json::Value::isInt64\` | 将调用转交给 isInt64。 | 已注释 | — |
| [0x136270](0x136270.c) | \`Json::StyledStreamWriter::writeArrayValue\` | StyledStreamWriter：写入 ArrayValue。 | 已注释 | — |
| [0x136280](0x136280.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::\~ECSDKTouchKeyManagerImpl\` | 析构 ECSDKTouchKeyManagerImpl 对象。 | 已注释 | — |
| [0x136290](0x136290.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::notify\` | 将调用转交给 notify。 | 已注释 | — |
| [0x1362a0](0x1362a0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x1362b0](0x1362b0.c) | \`std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::erase\` | \_Rb\_tree：移除指定元素。 | 已注释 | — |
| [0x1362c0](0x1362c0.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::\~ECSDKOTAManagerImpl\` | 析构 ECSDKOTAManagerImpl 对象。 | 已注释 | — |
| [0x1362d0](0x1362d0.c) | \`Json::Value::isArray\` | 将调用转交给 isArray。 | 已注释 | — |
| [0x1362e0](0x1362e0.c) | \`Json::Reader::parse\` | 将调用转交给 parse。 | 已注释 | — |
| [0x1362f0](0x1362f0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::ECSDKToolKitImpl\` | 构造 ECSDKToolKitImpl 对象。 | 已注释 | — |
| [0x136300](0x136300.c) | \`Json::valueToString\[abi:cxx11\]\` | 将调用转交给 valueToString\_abi\_cxx11\_。 | 已注释 | — |
| [0x136310](0x136310.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x136320](0x136320.c) | \`&lt;EXTERNAL&gt;::std::locale::locale\` | 将调用转发给外部函数 std::locale::locale。 | 外部符号 | — |
| [0x136330](0x136330.c) | \`ECSDKFrameWork::ECSDKFrameContext::initCarDesc\` | ECSDKFrameContext：初始化 CarDesc。 | 已注释 | — |
| [0x136340](0x136340.c) | \`ECSDKFrameWork::CallBackEventManager::handleConnectStatus\` | CallBackEventManager：处理 ConnectStatus。 | 已注释 | — |
| [0x136350](0x136350.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x136360](0x136360.c) | \`ECSDKFrameWork::CallBackEventManager::handleStatusMessage\` | CallBackEventManager：处理 StatusMessage。 | 已注释 | — |
| [0x136370](0x136370.c) | \`Json::Value::removeMember\` | Value：移除 Member。 | 已注释 | — |
| [0x136380](0x136380.c) | \`ECSDKFrameWork::ECSDKFramework::\~ECSDKFramework\` | 析构 ECSDKFramework 对象。 | 已注释 | — |
| [0x136390](0x136390.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::interruptConnect\` | 将调用转交给 interruptConnect。 | 已注释 | — |
| [0x1363a0](0x1363a0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleEnablePhoneHUD\` | ECSDKAPPManagerImpl：处理 EnablePhoneHUD。 | 已注释 | — |
| [0x1363b0](0x1363b0.c) | \`&lt;EXTERNAL&gt;::operator.new\[\]\` | 功能未能确认；本地入口关联外部符号 operator.new\[\]。 | 外部符号 | 调用约定未知 |
| [0x1363c0](0x1363c0.c) | \`Json::throwRuntimeError\` | 将调用转交给 throwRuntimeError。 | 已注释 | — |
| [0x1363d0](0x1363d0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x1363e0](0x1363e0.c) | \`Json::parseFromStream\` | Json：解析 FromStream。 | 已注释 | — |
| [0x1363f0](0x1363f0.c) | \`&lt;EXTERNAL&gt;::std::istream::\_M\_extract&lt;double&gt;\` | 功能未能确认；本地入口关联外部符号 std::istream::\_M\_extract。 | 外部符号 | 调用约定未知 |
| [0x136400](0x136400.c) | \`Json::StreamWriterBuilder::StreamWriterBuilder\` | 构造 StreamWriterBuilder 对象。 | 已注释 | — |
| [0x136410](0x136410.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::enableAudioDelay\` | ECAudioPlayBuffer：启用 AudioDelay。 | 已注释 | — |
| [0x136420](0x136420.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x136430](0x136430.c) | \`Json::Value::initBasic\` | Value：初始化 Basic。 | 已注释 | — |
| [0x136440](0x136440.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x136450](0x136450.c) | \`std::pair&lt;std::\_\_cxx11::string,AEvent::Item&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x136460](0x136460.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x136470](0x136470.c) | \`Json::StyledWriter::writeCommentBeforeValue\` | StyledWriter：写入 CommentBeforeValue。 | 已注释 | — |
| [0x136480](0x136480.c) | \`ECMutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x136490](0x136490.c) | \`Json::Value::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x1364a0](0x1364a0.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::ECAudioPlayBuffer\` | 构造 ECAudioPlayBuffer 对象。 | 已注释 | — |
| [0x1364b0](0x1364b0.c) | \`ECSDKFrameWork::CallBackEventManager::handleStartMUService\` | CallBackEventManager：处理 StartMUService。 | 已注释 | — |
| [0x1364c0](0x1364c0.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::steady\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x1364d0](0x1364d0.c) | \`Json::FastWriter::writeValue\` | FastWriter：写入 值。 | 已注释 | — |
| [0x1364e0](0x1364e0.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::getKeyValue\` | 将调用转交给 getKeyValue。 | 已注释 | — |
| [0x1364f0](0x1364f0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneVR\` | ECSDKAPPManagerImpl：处理 StopPhoneVR。 | 已注释 | — |
| [0x136500](0x136500.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x136510](0x136510.c) | \`Json::Reader::\~Reader\` | 析构 Reader 对象。 | 已注释 | — |
| [0x136520](0x136520.c) | \`ECSDKFrameWork::ECSDKMirrorManager::\~ECSDKMirrorManager\` | 析构 ECSDKMirrorManager 对象。 | 已注释 | — |
| [0x136530](0x136530.c) | \`Json::OurReader::readArray\` | OurReader：读取 Array。 | 已注释 | — |
| [0x136540](0x136540.c) | \`Json::Exception::Exception\` | 构造 Exception 对象。 | 已注释 | — |
| [0x136550](0x136550.c) | \`Json::OurReader::getNextChar\` | 将调用转交给 getNextChar。 | 已注释 | — |
| [0x136560](0x136560.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKInitialize\` | 将调用转交给 ECSDKInitialize。 | 已注释 | — |
| [0x136570](0x136570.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::notify\_all\` | 将调用转发给外部函数 std::condition\_variable::notify\_all。 | 外部符号 | 调用约定未知 |
| [0x136580](0x136580.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringbuf::str\` | 将调用转发给外部函数 std::\_\_cxx11::stringbuf::str。 | 外部符号 | 调用约定未知 |
| [0x136590](0x136590.c) | \`Json::BuiltStyledStreamWriter::writeArrayValue\` | BuiltStyledStreamWriter：写入 ArrayValue。 | 已注释 | — |
| [0x1365a0](0x1365a0.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_unique\_pos。 | 已注释 | — |
| [0x1365b0](0x1365b0.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::initOtaReqFile\` | ECSDKOTAManagerImpl：初始化 OtaReqFile。 | 已注释 | — |
| [0x1365c0](0x1365c0.c) | \`ECSDKFrameWork::ECSDKAudioManager::ECSDKAudioManager\` | 构造 ECSDKAudioManager 对象。 | 已注释 | — |
| [0x1365d0](0x1365d0.c) | \`std::deque&lt;Json::Value\*,std::allocator&lt;Json::Value\*&gt;&gt;::emplace\_back&lt;Json::Value\*&gt;\` | deque：在末尾就地构造元素。 | 已注释 | — |
| [0x1365e0](0x1365e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 将调用转发给外部函数 \_\_cxa\_allocate\_exception。 | 外部符号 | — |
| [0x1365f0](0x1365f0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::\~ECSDKAPPManagerImpl\` | 析构 ECSDKAPPManagerImpl 对象。 | 已注释 | — |
| [0x136600](0x136600.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x136610](0x136610.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::ICustomDataResponseImpl\` | 构造 ICustomDataResponseImpl 对象。 | 已注释 | — |
| [0x136620](0x136620.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadBTCallData\` | ECSDKAPPManagerImpl：处理 UploadBTCallData。 | 已注释 | — |
| [0x136630](0x136630.c) | \`Json::Value::empty\` | 将调用转交给 empty。 | 已注释 | — |
| [0x136640](0x136640.c) | \`Json::OurReader::parse\` | 将调用转交给 parse。 | 已注释 | — |
| [0x136650](0x136650.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::handleBindTransportWifiDevice\` | ECSDKFrameworkImpl：处理 BindTransportWifiDevice。 | 已注释 | — |
| [0x136660](0x136660.c) | \`std::\_Deque\_base&lt;std::shared\_ptr&lt;AEvent&gt;,std::allocator&lt;std::shared\_ptr&lt;AEvent&gt;&gt;&gt;::\_M\_initialize\_map\` | 将调用转交给 \_M\_initialize\_map。 | 已注释 | — |
| [0x136670](0x136670.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x136680](0x136680.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterSimilarSoundingWords\` | ECSDKAPPManagerImpl：处理 RegisterSimilarSoundingWords。 | 已注释 | — |
| [0x136690](0x136690.c) | \`Json::CharReaderBuilder::CharReaderBuilder\` | 构造 CharReaderBuilder 对象。 | 已注释 | — |
| [0x1366a0](0x1366a0.c) | \`Json::Reader::decodeDouble\` | 将调用转交给 decodeDouble。 | 已注释 | — |
| [0x1366b0](0x1366b0.c) | \`Json::OurReader::decodeNumber\` | 将调用转交给 decodeNumber。 | 已注释 | — |
| [0x1366c0](0x1366c0.c) | \`ECSDKFrameWork::ECSDKFrameContext::setTransportIp\` | ECSDKFrameContext：设置 TransportIp。 | 已注释 | — |
| [0x1366d0](0x1366d0.c) | \`&lt;EXTERNAL&gt;::std::type\_info::\_\_do\_upcast\` | 将调用转发给外部函数 std::type\_info::\_\_do\_upcast。 | 外部符号 | 调用约定未知 |
| [0x1366e0](0x1366e0.c) | \`Json::Value::isString\` | 将调用转交给 isString。 | 已注释 | — |
| [0x1366f0](0x1366f0.c) | \`Json::Value::asCString\` | 将调用转交给 asCString。 | 已注释 | — |
| [0x136700](0x136700.c) | \`Json::StyledWriter::writeValue\` | StyledWriter：写入 值。 | 已注释 | — |
| [0x136710](0x136710.c) | \`ECSDKFrameWork::ECSDKAudioManager::\~ECSDKAudioManager\` | 析构 ECSDKAudioManager 对象。 | 已注释 | — |
| [0x136720](0x136720.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x136730](0x136730.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;,std::\_Select1st&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;&gt;::\_M\_emplace\_unique&lt;std::pair&lt;std::\_\_cxx11::string,AEvent::Item&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x136740](0x136740.c) | \`Json::OurReader::skipSpaces\` | 将调用转交给 skipSpaces。 | 已注释 | — |
| [0x136750](0x136750.c) | \`Json::Reader::readValue\` | Reader：读取 值。 | 已注释 | — |
| [0x136760](0x136760.c) | \`std::\_\_shared\_ptr&lt;AEvent,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;AEvent&gt;,ECSDKFrameWork::ECSdkFun&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x136770](0x136770.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::\_Identity&lt;std::\_\_cxx11::string&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x136780](0x136780.c) | \`ECSDKFrameWork::ECSDKConfig::setVersion\` | ECSDKConfig：设置 Version。 | 已注释 | — |
| [0x136790](0x136790.c) | \`Json::ValueConstIterator::ValueConstIterator\` | 构造 ValueConstIterator 对象。 | 已注释 | — |
| [0x1367a0](0x1367a0.c) | \`Json::StyledWriter::indent\` | 将调用转交给 indent。 | 已注释 | — |
| [0x1367b0](0x1367b0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl\` | ECSDKToolKitImpl：处理 GenerateQRCodeUrl。 | 已注释 | — |
| [0x1367c0](0x1367c0.c) | \`std::deque&lt;Json::OurReader::ErrorInfo,std::allocator&lt;Json::OurReader::ErrorInfo&gt;&gt;::\_M\_reallocate\_map\` | 将调用转交给 \_M\_reallocate\_map。 | 已注释 | — |
| [0x1367d0](0x1367d0.c) | \`ECSDKFrameWork::ECSDKFrameContext::initExtraConfig\` | ECSDKFrameContext：初始化 ExtraConfig。 | 已注释 | — |
| [0x1367e0](0x1367e0.c) | \`Json::Value::resolveReference\` | 将调用转交给 resolveReference。 | 已注释 | — |
| [0x1367f0](0x1367f0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleConnectedBTAddress\` | ECSDKAPPManagerImpl：处理 ConnectedBTAddress。 | 已注释 | — |
| [0x136800](0x136800.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x136810](0x136810.c) | \`Json::OurReader::readValue\` | OurReader：读取 值。 | 已注释 | — |
| [0x136820](0x136820.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryPageList\` | ECSDKAPPManagerImpl：处理 QueryPageList。 | 已注释 | — |
| [0x136830](0x136830.c) | \`Json::OurReader::normalizeEOL\[abi:cxx11\]\` | 将调用转交给 normalizeEOL\_abi\_cxx11\_。 | 已注释 | — |
| [0x136840](0x136840.c) | \`Json::Value::find\` | 将调用转交给 find。 | 已注释 | — |
| [0x136850](0x136850.c) | \`\_\_cxxabiv1::\_\_enum\_type\_info::\~\_\_enum\_type\_info\` | 析构 \_\_enum\_type\_info 对象。 | 已注释 | — |
| [0x136860](0x136860.c) | \`Json::OurReader::readNumber\` | OurReader：读取 Number。 | 已注释 | — |
| [0x136870](0x136870.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 将调用转发给外部函数 std::\_Rb\_tree\_insert\_and\_rebalance。 | 外部符号 | 调用约定未知 |
| [0x136880](0x136880.c) | \`Json::Reader::parse\` | 将调用转交给 parse。 | 已注释 | — |
| [0x136890](0x136890.c) | \`ECSDKFrameWork::ECSDKAudioManager::getInstance\` | 将调用转交给 getInstance，不传入参数。 | 已注释 | — |
| [0x1368a0](0x1368a0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x1368b0](0x1368b0.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::addCacheFrameCount\` | ECAudioPlayBuffer：添加 CacheFrameCount。 | 已注释 | — |
| [0x1368c0](0x1368c0.c) | \`ECSDKFrameWork::ECCustomProtocolImp::ECCustomProtocolImp\` | 构造 ECCustomProtocolImp 对象。 | 已注释 | — |
| [0x1368d0](0x1368d0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFtpServer\` | ECSDKToolKitImpl：处理 OpenFtpServer。 | 已注释 | — |
| [0x1368e0](0x1368e0.c) | \`std::vector&lt;Json::OurReader::StructuredError,std::allocator&lt;Json::OurReader::StructuredError&gt;&gt;::\_M\_realloc\_insert&lt;Json::OurReader::StructuredError\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1368f0](0x1368f0.c) | \`ECSDKFrameWork::ECSDKCarInfoManager::\~ECSDKCarInfoManager\` | 析构 ECSDKCarInfoManager 对象。 | 已注释 | — |
| [0x136900](0x136900.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEvent\` | ECSDKTouchKeyManagerImpl：处理 SendBtnEvent。 | 已注释 | — |
| [0x136910](0x136910.c) | \`ABuffer::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x136920](0x136920.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::closeWiFiService\` | ECSDKFrameworkImpl：关闭 WiFiService。 | 已注释 | — |
| [0x136930](0x136930.c) | \`ECSDKFrameWork::ECSDKCarInfoManager::ECSDKCarInfoManager\` | 构造 ECSDKCarInfoManager 对象。 | 已注释 | — |
| [0x136940](0x136940.c) | \`Json::Reader::decodeNumber\` | 将调用转交给 decodeNumber。 | 已注释 | — |
| [0x136950](0x136950.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::notify\_one\` | 将调用转发给外部函数 std::condition\_variable::notify\_one。 | 外部符号 | 调用约定未知 |
| [0x136960](0x136960.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x136970](0x136970.c) | \`Json::Reader::readNumber\` | Reader：读取 Number。 | 已注释 | — |
| [0x136980](0x136980.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stopAirplay\` | ECSDKFrameworkImpl：停止 Airplay。 | 已注释 | — |
| [0x136990](0x136990.c) | \`Json::Value::CZString::operator==\` | CZString：比较两个值是否相等。 | 已注释 | — |
| [0x1369a0](0x1369a0.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::reduceCacheFrameCount\` | 将调用转交给 reduceCacheFrameCount。 | 已注释 | — |
| [0x1369b0](0x1369b0.c) | \`Json::Value::getOffsetStart\` | 将调用转交给 getOffsetStart。 | 已注释 | — |
| [0x1369c0](0x1369c0.c) | \`Json::Value::asUInt64\` | 将调用转交给 asUInt64。 | 已注释 | — |
| [0x1369d0](0x1369d0.c) | \`Json::OurReader::getFormattedErrorMessages\[abi:cxx11\]\` | 将调用转交给 getFormattedErrorMessages\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x1369e0](0x1369e0.c) | \`Json::LogicError::LogicError\` | 构造 LogicError 对象。 | 已注释 | — |
| [0x1369f0](0x1369f0.c) | \`Json::Value::asLargestUInt\` | 将调用转交给 asLargestUInt，不传入参数。 | 已注释 | — |
| [0x136a00](0x136a00.c) | \`Json::Value::\~Value\` | 析构 Value 对象。 | 已注释 | — |
| [0x136a10](0x136a10.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleQueryGPS\` | ECSDKToolKitImpl：处理 QueryGPS。 | 已注释 | — |
| [0x136a20](0x136a20.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::openWiFiService\` | ECSDKFrameworkImpl：打开 WiFiService。 | 已注释 | — |
| [0x136a30](0x136a30.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x136a40](0x136a40.c) | \`std::\_Deque\_base&lt;Json::Value\*,std::allocator&lt;Json::Value\*&gt;&gt;::\~\_Deque\_base\` | 析构 \_Deque\_base 对象。 | 已注释 | — |
| [0x136a50](0x136a50.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;,std::\_Select1st&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x136a60](0x136a60.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x136a70](0x136a70.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 将调用转发给外部函数 \_\_cxa\_throw。 | 外部符号 | 子程序不返回 |
| [0x136a80](0x136a80.c) | \`ECSDKFrameWork::ECAudioPlayManage::setAudioCacheTime\` | ECAudioPlayManage：设置 AudioCacheTime。 | 已注释 | — |
| [0x136a90](0x136a90.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;,std::allocator&lt;std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x136aa0](0x136aa0.c) | \`Json::Writer::\~Writer\` | 析构 Writer 对象。 | 已注释 | — |
| [0x136ab0](0x136ab0.c) | \`ECMutex::\~ECMutex\` | 析构 ECMutex 对象。 | 已注释 | — |
| [0x136ac0](0x136ac0.c) | \`Json::Value::CZString::CZString\` | 构造 CZString 对象。 | 已注释 | — |
| [0x136ad0](0x136ad0.c) | \`Json::Reader::skipSpaces\` | 将调用转交给 skipSpaces。 | 已注释 | — |
| [0x136ae0](0x136ae0.c) | \`Json::Value::removeMember\` | Value：移除 Member。 | 已注释 | — |
| [0x136af0](0x136af0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneNavigation\` | ECSDKAPPManagerImpl：处理 StopPhoneNavigation。 | 已注释 | — |
| [0x136b00](0x136b00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 将调用转发给外部函数 \_\_cxa\_guard\_abort。 | 外部符号 | — |
| [0x136b10](0x136b10.c) | \`ECSDKFrameWork::ECSDKAccessDevice::ECSDKAccessDevice\` | 构造 ECSDKAccessDevice 对象。 | 已注释 | — |
| [0x136b20](0x136b20.c) | \`Json::Value::dupMeta\` | 将调用转交给 dupMeta。 | 已注释 | — |
| [0x136b30](0x136b30.c) | \`Json::BuiltStyledStreamWriter::writeValue\` | BuiltStyledStreamWriter：写入 值。 | 已注释 | — |
| [0x136b40](0x136b40.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::\~ECAudioPlayBuffer\` | 析构 ECAudioPlayBuffer 对象。 | 已注释 | — |
| [0x136b50](0x136b50.c) | \`Json::Reader::addErrorAndRecover\` | Reader：添加 ErrorAndRecover。 | 已注释 | — |
| [0x136b60](0x136b60.c) | \`Json::Value::size\` | 将调用转交给 size。 | 已注释 | — |
| [0x136b70](0x136b70.c) | \`Json::CharReaderBuilder::newCharReader\` | 将调用转交给 newCharReader。 | 已注释 | — |
| [0x136b80](0x136b80.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleOpenAppPage\` | ECSDKAPPManagerImpl：处理 OpenAppPage。 | 已注释 | — |
| [0x136b90](0x136b90.c) | \`ECSDKFrameWork::ECAudioPlayManage::enableAudioDelay\` | ECAudioPlayManage：启用 AudioDelay。 | 已注释 | — |
| [0x136ba0](0x136ba0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_erase\` | 将调用转发给外部函数 std::\_\_cxx11::string::\_M\_erase。 | 外部符号 | 调用约定未知 |
| [0x136bb0](0x136bb0.c) | \`ABuffer::ABuffer\` | 构造 ABuffer 对象。 | 已注释 | — |
| [0x136bc0](0x136bc0.c) | \`Json::StyledWriter::pushValue\` | 将调用转交给 pushValue。 | 已注释 | — |
| [0x136bd0](0x136bd0.c) | \`ECSDKFrameWork::ECSDKTouchKeyManager::ECSDKTouchKeyManager\` | 构造 ECSDKTouchKeyManager 对象。 | 已注释 | — |
| [0x136be0](0x136be0.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::reserve\` | vector：预留存储容量。 | 已注释 | — |
| [0x136bf0](0x136bf0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x136c00](0x136c00.c) | \`ECSDKFrameWork::ECSDKTouchKeyManager::\~ECSDKTouchKeyManager\` | 析构 ECSDKTouchKeyManager 对象。 | 已注释 | — |
| [0x136c10](0x136c10.c) | \`ECSDKFrameWork::ECUtil::getTickCount\` | 将调用转交给 getTickCount，不传入参数。 | 已注释 | — |
| [0x136c20](0x136c20.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputText\` | ECSDKAPPManagerImpl：处理 InputText。 | 已注释 | — |
| [0x136c30](0x136c30.c) | \`Json::Value::dupPayload\` | 将调用转交给 dupPayload。 | 已注释 | — |
| [0x136c40](0x136c40.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x136c50](0x136c50.c) | \`Json::StyledStreamWriter::writeCommentBeforeValue\` | StyledStreamWriter：写入 CommentBeforeValue。 | 已注释 | — |
| [0x136c60](0x136c60.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x136c70](0x136c70.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x136c80](0x136c80.c) | \`ECSDKFrameWork::ECAudioDataArray::getBuffer\` | 将调用转交给 getBuffer。 | 已注释 | — |
| [0x136c90](0x136c90.c) | \`ECSDKFrameWork::ECAudioDelay::enableDelay\` | ECAudioDelay：启用 Delay。 | 已注释 | — |
| [0x136ca0](0x136ca0.c) | \`AEvent::AEvent\` | 构造 AEvent 对象。 | 已注释 | — |
| [0x136cb0](0x136cb0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_append\` | 将调用转发给外部函数 std::\_\_cxx11::string::\_M\_append。 | 外部符号 | 调用约定未知 |
| [0x136cc0](0x136cc0.c) | \`Json::OurReader::addError\` | OurReader：添加 Error。 | 已注释 | — |
| [0x136cd0](0x136cd0.c) | \`ECSDKFrameWork::ECAudioPlayManage::onStart\` | ECAudioPlayManage：处理 Start 事件。 | 已注释 | — |
| [0x136ce0](0x136ce0.c) | \`ECSDKFrameWork::CallBackEventManager::handlePhoneConnected\` | CallBackEventManager：处理 PhoneConnected。 | 已注释 | — |
| [0x136cf0](0x136cf0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x136d00](0x136d00.c) | \`Json::valueToString\[abi:cxx11\]\` | 将调用转交给 valueToString\_abi\_cxx11\_。 | 已注释 | — |
| [0x136d10](0x136d10.c) | \`Json::Value::CZString::operator&lt;\` | CZString：比较两个值的先后次序。 | 已注释 | — |
| [0x136d20](0x136d20.c) | \`Json::StyledWriter::writeArrayValue\` | StyledWriter：写入 ArrayValue。 | 已注释 | — |
| [0x136d30](0x136d30.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::ostringstream\` | 将调用转发给外部函数 std::\_\_cxx11::ostringstream::ostringstream。 | 外部符号 | — |
| [0x136d40](0x136d40.c) | \`std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::\_M\_emplace\_hint\_unique&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;Json::Value::CZString\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x136d50](0x136d50.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_create\` | 将调用转发给外部函数 std::\_\_cxx11::string::\_M\_create。 | 外部符号 | 调用约定未知 |
| [0x136d60](0x136d60.c) | \`ECSDKFrameWork::ECAudioDataArray::\~ECAudioDataArray\` | 析构 ECAudioDataArray 对象。 | 已注释 | — |
| [0x136d70](0x136d70.c) | \`Json::Reader::decodeNumber\` | 将调用转交给 decodeNumber。 | 已注释 | — |
| [0x136d80](0x136d80.c) | \`Json::StreamWriterBuilder::newStreamWriter\` | 将调用转交给 newStreamWriter。 | 已注释 | — |
| [0x136d90](0x136d90.c) | \`ECSDKFrameWork::ECAudioPlayManage::ECAudioPlayManage\` | 构造 ECAudioPlayManage 对象。 | 已注释 | — |
| [0x136da0](0x136da0.c) | \`AEvent::Item::\~Item\` | 析构 Item 对象。 | 已注释 | — |
| [0x136db0](0x136db0.c) | \`Json::StyledWriter::writeWithIndent\` | StyledWriter：写入 WithIndent。 | 已注释 | — |
| [0x136dc0](0x136dc0.c) | \`Json::OurReader::decodeNumber\` | 将调用转交给 decodeNumber。 | 已注释 | — |
| [0x136dd0](0x136dd0.c) | \`ECSDKFrameWork::IECVideoPlayer::\~IECVideoPlayer\` | 析构 IECVideoPlayer 对象。 | 已注释 | — |
| [0x136de0](0x136de0.c) | \`ECSDKFrameWork::ECAudioDataArray::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x136df0](0x136df0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::startMUService\` | ECSDKFrameworkImpl：启动 MUService。 | 已注释 | — |
| [0x136e00](0x136e00.c) | \`Json::Value::Comments::operator=\` | Comments：执行赋值操作。 | 已注释 | — |
| [0x136e10](0x136e10.c) | \`Json::StyledWriter::isMultilineArray\` | 将调用转交给 isMultilineArray。 | 已注释 | — |
| [0x136e20](0x136e20.c) | \`ECAsyncEventBase::\~ECAsyncEventBase\` | 析构 ECAsyncEventBase 对象。 | 已注释 | — |
| [0x136e30](0x136e30.c) | \`&lt;EXTERNAL&gt;::std::type\_info::\_\_is\_pointer\_p\` | 将调用转发给外部函数 std::type\_info::\_\_is\_pointer\_p。 | 外部符号 | 调用约定未知 |
| [0x136e40](0x136e40.c) | \`std::vector&lt;ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator&lt;ECSDKFrameWork::ECOTAUpdateSoftware&gt;&gt;::emplace\_back&lt;ECSDKFrameWork::ECOTAUpdateSoftware&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x136e50](0x136e50.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x136e60](0x136e60.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::\~ECSDKAudioManagerImpl\` | 析构 ECSDKAudioManagerImpl 对象。 | 已注释 | — |
| [0x136e70](0x136e70.c) | \`ECSDKFrameWork::CallBackEventManager::handleOpenMirrorConnection\` | CallBackEventManager：处理 OpenMirrorConnection。 | 已注释 | — |
| [0x136e80](0x136e80.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::bindTransportDevice\` | 将调用转交给 bindTransportDevice。 | 已注释 | — |
| [0x136e90](0x136e90.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 将调用转发给外部函数 std::\_Rb\_tree\_increment。 | 外部符号 | 调用约定未知 |
| [0x136ea0](0x136ea0.c) | \`ECSDKFrameWork::CallBackEventManager::postEvent\` | 将调用转交给 postEvent。 | 已注释 | — |
| [0x136eb0](0x136eb0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_construct\` | 将调用转发给外部函数 std::\_\_cxx11::string::\_M\_construct。 | 外部符号 | 调用约定未知 |
| [0x136ec0](0x136ec0.c) | \`&lt;EXTERNAL&gt;::std::\_\_ostream\_insert&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；本地入口关联外部符号 std::\_\_ostream\_insert。 | 外部符号 | 调用约定未知 |
| [0x136ed0](0x136ed0.c) | \`Json::OurReader::containsNewLine\` | 将调用转交给 containsNewLine。 | 已注释 | — |
| [0x136ee0](0x136ee0.c) | \`Json::Value::asInt\` | 将调用转交给 asInt。 | 已注释 | — |
| [0x136ef0](0x136ef0.c) | \`Json::Value::getOffsetLimit\` | 将调用转交给 getOffsetLimit。 | 已注释 | — |
| [0x136f00](0x136f00.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadGSPInfo\` | ECSDKAPPManagerImpl：处理 UploadGSPInfo。 | 已注释 | — |
| [0x136f10](0x136f10.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 将调用转发给外部函数 pthread\_once。 | 外部符号 | 调用约定未知 |
| [0x136f20](0x136f20.c) | \`Json::Value::isMember\` | 将调用转交给 isMember。 | 已注释 | — |
| [0x136f30](0x136f30.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x136f40](0x136f40.c) | \`ECSDKFrameWork::ECSDKToolKit::\~ECSDKToolKit\` | 析构 ECSDKToolKit 对象。 | 已注释 | — |
| [0x136f50](0x136f50.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 将调用转发给外部函数 \_\_cxa\_guard\_acquire，用于检查局部静态对象是否需要初始化。 | 外部符号 | — |
| [0x136f60](0x136f60.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::ECSDKCarInfoManagerImpl\` | 构造 ECSDKCarInfoManagerImpl 对象。 | 已注释 | — |
| [0x136f70](0x136f70.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x136f80](0x136f80.c) | \`Json::PathArgument::PathArgument\` | 构造 PathArgument 对象。 | 已注释 | — |
| [0x136f90](0x136f90.c) | \`ECSDKFrameWork::ECBTCallData::\~ECBTCallData\` | 析构 ECBTCallData 对象。 | 已注释 | — |
| [0x136fa0](0x136fa0.c) | \`ECSDKFrameWork::CallBackEventManager::handleStopMirrir\` | CallBackEventManager：处理 StopMirrir。 | 已注释 | — |
| [0x136fb0](0x136fb0.c) | \`Json::Value::isInt\` | 将调用转交给 isInt。 | 已注释 | — |
| [0x136fc0](0x136fc0.c) | \`&lt;EXTERNAL&gt;::CarbitECSDK::IECCallback::\~IECCallback\` | 功能未能确认；本地入口关联外部符号 CarbitECSDK::IECCallback::\~IECCallback。 | 外部符号 | — |
| [0x136fd0](0x136fd0.c) | \`ECSDKFrameWork::ECSDKFrameContext::initECSDKParam\` | ECSDKFrameContext：初始化 ECSDKParam。 | 已注释 | — |
| [0x136fe0](0x136fe0.c) | \`Json::Value::append\` | 将调用转交给 append。 | 已注释 | — |
| [0x136ff0](0x136ff0.c) | \`Json::ValueIteratorBase::ValueIteratorBase\` | 构造 ValueIteratorBase 对象。 | 已注释 | — |
| [0x137000](0x137000.c) | \`Json::Reader::normalizeEOL\[abi:cxx11\]\` | 将调用转交给 normalizeEOL\_abi\_cxx11\_。 | 已注释 | — |
| [0x137010](0x137010.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stopMUService\` | ECSDKFrameworkImpl：停止 MUService。 | 已注释 | — |
| [0x137020](0x137020.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x137030](0x137030.c) | \`ECSDKFrameWork::ECCallback::\~ECCallback\` | 析构 ECCallback 对象。 | 已注释 | — |
| [0x137040](0x137040.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x137050](0x137050.c) | \`Json::Value::getString\` | 将调用转交给 getString。 | 已注释 | — |
| [0x137060](0x137060.c) | \`Json::valueToString\[abi:cxx11\]\` | 将调用转交给 valueToString\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x137070](0x137070.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendTouchEvent\` | ECSDKTouchKeyManagerImpl：处理 SendTouchEvent。 | 已注释 | — |
| [0x137080](0x137080.c) | \`Json::BuiltStyledStreamWriter::writeCommentBeforeValue\` | BuiltStyledStreamWriter：写入 CommentBeforeValue。 | 已注释 | — |
| [0x137090](0x137090.c) | \`ECSDKFrameWork::ECAudioDataArray::push\` | 将调用转交给 push。 | 已注释 | — |
| [0x1370a0](0x1370a0.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::setKeyValue\` | ECSDKConfigPrivate：设置 KeyValue。 | 已注释 | — |
| [0x1370b0](0x1370b0.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::handleCheckOTAUpdate\` | ECSDKOTAManagerImpl：处理 CheckOTAUpdate。 | 已注释 | — |
| [0x1370c0](0x1370c0.c) | \`Json::Value::asUInt\` | 将调用转交给 asUInt。 | 已注释 | — |
| [0x1370d0](0x1370d0.c) | \`ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext\` | 构造 ECSDKFrameContext 对象。 | 已注释 | — |
| [0x1370e0](0x1370e0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1370f0](0x1370f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x137100](0x137100.c) | \`ECSDKFrameWork::ECCallback::ECCallback\` | 构造 ECCallback 对象。 | 已注释 | — |
| [0x137110](0x137110.c) | \`ECAsyncEventBase::startThread\` | ECAsyncEventBase：启动 Thread。 | 已注释 | — |
| [0x137120](0x137120.c) | \`ECSDKFrameWork::ECSDKFrameContext::getTransportInfo\` | 将调用转交给 getTransportInfo，不传入参数。 | 已注释 | — |
| [0x137130](0x137130.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x137140](0x137140.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x137150](0x137150.c) | \`std::vector&lt;int,std::allocator&lt;int&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x137160](0x137160.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringbuf::\_M\_sync\` | 将调用转发给外部函数 std::\_\_cxx11::stringbuf::\_M\_sync。 | 外部符号 | 调用约定未知 |
| [0x137170](0x137170.c) | \`Json::ValueIteratorBase::memberName\` | 将调用转交给 memberName。 | 已注释 | — |
| [0x137180](0x137180.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::calculateFrameTimeSpan\` | 将调用转交给 calculateFrameTimeSpan。 | 已注释 | — |
| [0x137190](0x137190.c) | \`Json::OurReader::decodeString\` | 将调用转交给 decodeString。 | 已注释 | — |
| [0x1371a0](0x1371a0.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::setKeyValue\` | ECSDKConfigPrivate：设置 KeyValue。 | 已注释 | — |
| [0x1371b0](0x1371b0.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_unique\_pos。 | 已注释 | — |
| [0x1371c0](0x1371c0.c) | \`&lt;EXTERNAL&gt;::std::locale::\~locale\` | 功能未能确认；本地入口关联外部符号 std::locale::\~locale。 | 外部符号 | — |
| [0x1371d0](0x1371d0.c) | \`ECSDKFrameWork::ECSDKFrameContext::updateFlavor\` | ECSDKFrameContext：更新 Flavor。 | 已注释 | — |
| [0x1371e0](0x1371e0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_init\` | 将调用转发给外部函数 pthread\_rwlock\_init。 | 外部符号 | 调用约定未知 |
| [0x1371f0](0x1371f0.c) | \`ECSDKFrameWork::ECSDKFrameContext::addTransportInfo\` | ECSDKFrameContext：添加 TransportInfo。 | 已注释 | — |
| [0x137200](0x137200.c) | \`Json::OurReader::decodeDouble\` | 将调用转交给 decodeDouble。 | 已注释 | — |
| [0x137210](0x137210.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x137220](0x137220.c) | \`Json::Exception::\~Exception\` | 析构 Exception 对象。 | 已注释 | — |
| [0x137230](0x137230.c) | \`ECSDKFrameWork::CallBackEventManager::stop\` | 将调用转交给 stop。 | 已注释 | — |
| [0x137240](0x137240.c) | \`ECSDKFrameWork::ICustomDataReceiverImpl::initialize\` | 将调用转交给 initialize。 | 已注释 | — |
| [0x137250](0x137250.c) | \`Json::Value::asInt64\` | 将调用转交给 asInt64。 | 已注释 | — |
| [0x137260](0x137260.c) | \`ECSDKFrameWork::ECSDKFrameContext::initOptions\` | ECSDKFrameContext：初始化 Options。 | 已注释 | — |
| [0x137270](0x137270.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarStatus\` | ECSDKAPPManagerImpl：处理 SendCarStatus。 | 已注释 | — |
| [0x137280](0x137280.c) | \`Json::Reader::readArray\` | Reader：读取 Array。 | 已注释 | — |
| [0x137290](0x137290.c) | \`Json::StyledStreamWriter::indent\` | 将调用转交给 indent。 | 已注释 | — |
| [0x1372a0](0x1372a0.c) | \`ECSDKFrameWork::ECSDKFrameContext::\~ECSDKFrameContext\` | 析构 ECSDKFrameContext 对象。 | 已注释 | — |
| [0x1372b0](0x1372b0.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::\~ICustomDataResponseImpl\` | 析构 ICustomDataResponseImpl 对象。 | 已注释 | — |
| [0x1372c0](0x1372c0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x1372d0](0x1372d0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::resumeMirror\` | 将调用转交给 resumeMirror，不传入参数。 | 已注释 | — |
| [0x1372e0](0x1372e0.c) | \`std::vector&lt;ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator&lt;ECSDKFrameWork::ECOTAUpdateSoftware&gt;&gt;::\_M\_realloc\_insert&lt;ECSDKFrameWork::ECOTAUpdateSoftware&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1372f0](0x1372f0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_destroy\` | 将调用转发给外部函数 pthread\_rwlock\_destroy。 | 外部符号 | 调用约定未知 |
| [0x137300](0x137300.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x137310](0x137310.c) | \`ECSDKFrameWork::ECAudioDelay::waitDelayTime\` | 将调用转交给 waitDelayTime。 | 已注释 | — |
| [0x137320](0x137320.c) | \`Json::Value::nullSingleton\` | 将调用转交给 nullSingleton，不传入参数。 | 已注释 | — |
| [0x137330](0x137330.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x137340](0x137340.c) | \`Json::OurFeatures::all\` | 将调用转交给 all，不传入参数。 | 已注释 | — |
| [0x137350](0x137350.c) | \`Json::Features::all\` | 将调用转交给 all，不传入参数。 | 已注释 | — |
| [0x137360](0x137360.c) | \`Json::valueToQuotedString\[abi:cxx11\]\` | 将调用转交给 valueToQuotedString\_abi\_cxx11\_。 | 已注释 | — |
| [0x137370](0x137370.c) | \`&lt;EXTERNAL&gt;::CarbitECSDK::ECSDK::getInstance\` | 将调用转发给外部函数 CarbitECSDK::ECSDK::getInstance。 | 外部符号 | 调用约定未知 |
| [0x137380](0x137380.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::\~ios\_base\` | 功能未能确认；本地入口关联外部符号 std::ios\_base::\~ios\_base。 | 外部符号 | — |
| [0x137390](0x137390.c) | \`ECSDKFrameWork::IECAccessDevice::\~IECAccessDevice\` | 析构 IECAccessDevice 对象。 | 已注释 | — |
| [0x1373a0](0x1373a0.c) | \`AEvent::setInt32\` | AEvent：设置 Int32。 | 已注释 | — |
| [0x1373b0](0x1373b0.c) | \`Json::OurReader::skipCommentTokens\` | 将调用转交给 skipCommentTokens。 | 已注释 | — |
| [0x1373c0](0x1373c0.c) | \`Json::PathArgument::PathArgument\` | 构造 PathArgument 对象。 | 已注释 | — |
| [0x1373d0](0x1373d0.c) | \`Json::Path::invalidPath\` | 将调用转交给 invalidPath。 | 已注释 | — |
| [0x1373e0](0x1373e0.c) | \`Json::Reader::getFormattedErrorMessages\[abi:cxx11\]\` | 将调用转交给 getFormattedErrorMessages\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x1373f0](0x1373f0.c) | \`Json::BuiltStyledStreamWriter::unindent\` | 将调用转交给 unindent。 | 已注释 | — |
| [0x137400](0x137400.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleSendPhoneControlCarResult\` | ECSDKToolKitImpl：处理 SendPhoneControlCarResult。 | 已注释 | — |
| [0x137410](0x137410.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_hint\_unique\_pos，不传入参数。 | 已注释 | — |
| [0x137420](0x137420.c) | \`std::vector&lt;std::shared\_ptr&lt;ABuffer&gt;,std::allocator&lt;std::shared\_ptr&lt;ABuffer&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x137430](0x137430.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::\~ostringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::ostringstream::\~ostringstream。 | 外部符号 | — |
| [0x137440](0x137440.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputSelection\` | ECSDKAPPManagerImpl：处理 InputSelection。 | 已注释 | — |
| [0x137450](0x137450.c) | \`Json::ValueIterator::ValueIterator\` | 构造 ValueIterator 对象。 | 已注释 | — |
| [0x137460](0x137460.c) | \`ECSDKFrameWork::ECSDKMirrorManager::\~ECSDKMirrorManager\` | 析构 ECSDKMirrorManager 对象。 | 已注释 | — |
| [0x137470](0x137470.c) | \`Json::BuiltStyledStreamWriter::pushValue\` | 将调用转交给 pushValue。 | 已注释 | — |
| [0x137480](0x137480.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::openTransport\` | ECSDKFrameworkImpl：打开 Transport。 | 已注释 | — |
| [0x137490](0x137490.c) | \`AEvent::setVariant\` | AEvent：设置 Variant。 | 已注释 | — |
| [0x1374a0](0x1374a0.c) | \`AEvent::setABuffer\` | AEvent：设置 ABuffer。 | 已注释 | — |
| [0x1374b0](0x1374b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1374c0](0x1374c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1374d0](0x1374d0.c) | \`ECSDKFrameWork::IECAPPManagerListener::\~IECAPPManagerListener\` | 析构 IECAPPManagerListener 对象。 | 已注释 | — |
| [0x1374e0](0x1374e0.c) | \`Json::OurReader::currentValue\` | 将调用转交给 currentValue。 | 已注释 | — |
| [0x1374f0](0x1374f0.c) | \`Json::StyledWriter::writeCommentAfterValueOnSameLine\` | StyledWriter：写入 CommentAfterValueOnSameLine。 | 已注释 | — |
| [0x137500](0x137500.c) | \`Json::StreamWriter::\~StreamWriter\` | 析构 StreamWriter 对象。 | 已注释 | — |
| [0x137510](0x137510.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x137520](0x137520.c) | \`AEvent::\~AEvent\` | 析构 AEvent 对象。 | 已注释 | — |
| [0x137530](0x137530.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x137540](0x137540.c) | \`Json::StyledStreamWriter::hasCommentForValue\` | 将调用转交给 hasCommentForValue。 | 已注释 | — |
| [0x137550](0x137550.c) | \`Json::Reader::readToken\` | Reader：读取 Token。 | 已注释 | — |
| [0x137560](0x137560.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 将调用转发给外部函数 std::\_Rb\_tree\_increment。 | 外部符号 | 调用约定未知 |
| [0x137570](0x137570.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x137580](0x137580.c) | \`ECSDKHelper::transferLanguage\[abi:cxx11\]\` | 将调用转交给 transferLanguage\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x137590](0x137590.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_assign&lt;std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_assign(std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;const&amp;)::{lambda(std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,int&gt;,false&gt;const\*)#1}&gt;\` | 功能未能确认；可见对 \_M\_assign、\_lambda 的调用。 | 未确认 | — |
| [0x1375a0](0x1375a0.c) | \`Json::StreamWriter::Factory::\~Factory\` | 析构 Factory 对象。 | 已注释 | — |
| [0x1375b0](0x1375b0.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEventChannel\` | ECSDKTouchKeyManagerImpl：处理 SendBtnEventChannel。 | 已注释 | — |
| [0x1375c0](0x1375c0.c) | \`ECSDKFrameWork::ECSDKFrameContext::getValue&lt;unsigned\_int&gt;\` | ECSDKFrameContext：读取 值。 | 已注释 | — |
| [0x1375d0](0x1375d0.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::handleDisableSystemAudio\` | ECSDKAudioManagerImpl：处理 DisableSystemAudio。 | 已注释 | — |
| [0x1375e0](0x1375e0.c) | \`Json::StyledStreamWriter::pushValue\` | 将调用转交给 pushValue。 | 已注释 | — |
| [0x1375f0](0x1375f0.c) | \`ECSDKFrameWork::ICustomDataReceiverImpl::\~ICustomDataReceiverImpl\` | 析构 ICustomDataReceiverImpl 对象。 | 已注释 | — |
| [0x137600](0x137600.c) | \`std::vector&lt;ECSDKFrameWork::ECOTAResourceVersion,std::allocator&lt;ECSDKFrameWork::ECOTAResourceVersion&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x137610](0x137610.c) | \`Json::OurReader::readCStyleComment\` | OurReader：读取 CStyleComment。 | 已注释 | — |
| [0x137620](0x137620.c) | \`ECSDKHelper::transferAudioType\` | 将调用转交给 transferAudioType，不传入参数。 | 已注释 | — |
| [0x137630](0x137630.c) | \`Json::Reader::readComment\` | Reader：读取 Comment。 | 已注释 | — |
| [0x137640](0x137640.c) | \`Json::Value::operator&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x137650](0x137650.c) | \`ECSDKFrameWork::ECSDKAPPManager::ECSDKAPPManager\` | 构造 ECSDKAPPManager 对象。 | 已注释 | — |
| [0x137660](0x137660.c) | \`ECSDKFrameWork::CallBackEventManager::handleLicenseAuthSuccess\` | CallBackEventManager：处理 LicenseAuthSuccess。 | 已注释 | — |
| [0x137670](0x137670.c) | \`ECSDKFrameWork::CallBackEventManager::handleStopMUService\` | CallBackEventManager：处理 StopMUService。 | 已注释 | — |
| [0x137680](0x137680.c) | \`&lt;EXTERNAL&gt;::std::exception::\~exception\` | 功能未能确认；本地入口关联外部符号 std::exception::\~exception。 | 外部符号 | — |
| [0x137690](0x137690.c) | \`Json::BuiltStyledStreamWriter::isMultilineArray\` | 将调用转交给 isMultilineArray。 | 已注释 | — |
| [0x1376a0](0x1376a0.c) | \`Json::OurReader::readToken\` | OurReader：读取 Token。 | 已注释 | — |
| [0x1376b0](0x1376b0.c) | \`ECSDKFrameWork::IECSDKListener::\~IECSDKListener\` | 析构 IECSDKListener 对象。 | 已注释 | — |
| [0x1376c0](0x1376c0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1376d0](0x1376d0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 将调用转发给外部函数 std::\_Rb\_tree\_decrement。 | 外部符号 | 调用约定未知 |
| [0x1376e0](0x1376e0.c) | \`AEvent::findInt32\` | AEvent：查找 Int32。 | 已注释 | — |
| [0x1376f0](0x1376f0.c) | \`Json::Value::asDouble\` | 将调用转交给 asDouble。 | 已注释 | — |
| [0x137700](0x137700.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_hint\_unique\_pos，不传入参数。 | 已注释 | — |
| [0x137710](0x137710.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handlePlayCarTTS\` | ECSDKAPPManagerImpl：处理 PlayCarTTS。 | 已注释 | — |
| [0x137720](0x137720.c) | \`ECSDKFrameWork::IECOTAManagerListener::\~IECOTAManagerListener\` | 析构 IECOTAManagerListener 对象。 | 已注释 | — |
| [0x137730](0x137730.c) | \`Json::Reader::readCStyleComment\` | Reader：读取 CStyleComment。 | 已注释 | — |
| [0x137740](0x137740.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryPageIcon\` | ECSDKAPPManagerImpl：处理 QueryPageIcon。 | 已注释 | — |
| [0x137750](0x137750.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x137760](0x137760.c) | \`std::deque&lt;Json::Reader::ErrorInfo,std::allocator&lt;Json::Reader::ErrorInfo&gt;&gt;::\_M\_destroy\_data\_aux\` | 将调用转交给 \_M\_destroy\_data\_aux，不传入参数。 | 已注释 | — |
| [0x137770](0x137770.c) | \`Json::Reader::getNextChar\` | 将调用转交给 getNextChar。 | 已注释 | — |
| [0x137780](0x137780.c) | \`&lt;EXTERNAL&gt;::std::ios::init\` | 将调用转发给外部函数 std::ios::init。 | 外部符号 | 调用约定未知 |
| [0x137790](0x137790.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleStopUploadFile\` | ECSDKToolKitImpl：处理 StopUploadFile。 | 已注释 | — |
| [0x1377a0](0x1377a0.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnablePhoneAppAudio\` | ECSDKAudioManagerImpl：处理 EnablePhoneAppAudio。 | 已注释 | — |
| [0x1377b0](0x1377b0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::startIRecorderMirror\` | ECSDKFrameworkImpl：启动 IRecorderMirror。 | 已注释 | — |
| [0x1377c0](0x1377c0.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::handleStartOTAUpdate\` | ECSDKOTAManagerImpl：处理 StartOTAUpdate。 | 已注释 | — |
| [0x1377d0](0x1377d0.c) | \`Json::StyledStreamWriter::isMultilineArray\` | 将调用转交给 isMultilineArray。 | 已注释 | — |
| [0x1377e0](0x1377e0.c) | \`std::vector&lt;Json::PathArgument,std::allocator&lt;Json::PathArgument&gt;&gt;::\_M\_realloc\_insert&lt;Json::PathArgument\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1377f0](0x1377f0.c) | \`std::\_Rb\_tree&lt;unsigned\_int,std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;,std::\_Select1st&lt;std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;&gt;,std::less&lt;unsigned\_int&gt;,std::allocator&lt;std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x137800](0x137800.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::setLogInfo\` | ECSDKFrameworkImpl：设置 LogInfo。 | 已注释 | — |
| [0x137810](0x137810.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x137820](0x137820.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::find\` | 将调用转发给外部函数 std::\_\_cxx11::string::find。 | 外部符号 | 调用约定未知 |
| [0x137830](0x137830.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x137840](0x137840.c) | \`ECSDKFrameWork::ECSDKAPPManager::\~ECSDKAPPManager\` | 析构 ECSDKAPPManager 对象。 | 已注释 | — |
| [0x137850](0x137850.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::startMirror\` | ECSDKFrameworkImpl：启动 Mirror。 | 已注释 | — |
| [0x137860](0x137860.c) | \`Json::OurReader::readComment\` | OurReader：读取 Comment。 | 已注释 | — |
| [0x137870](0x137870.c) | \`std::vector&lt;float,std::allocator&lt;float&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x137880](0x137880.c) | \`ECSDKFrameWork::ECSDKMirrorManager::ECSDKMirrorManager\` | 构造 ECSDKMirrorManager 对象。 | 已注释 | — |
| [0x137890](0x137890.c) | \`ECSDKFrameWork::ECSDKToolKit::ECSDKToolKit\` | 构造 ECSDKToolKit 对象。 | 已注释 | — |
| [0x1378a0](0x1378a0.c) | \`Json::OurReader::readCppStyleComment\` | OurReader：读取 CppStyleComment。 | 已注释 | — |
| [0x1378b0](0x1378b0.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x1378c0](0x1378c0.c) | \`ECSDKFrameWork::ECSDKConfig::setCommonConfig\` | ECSDKConfig：设置 CommonConfig。 | 已注释 | — |
| [0x1378d0](0x1378d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\_bad\_array\_new\_length\` | 将调用转发给外部函数 \_\_cxa\_throw\_bad\_array\_new\_length。 | 外部符号 | — |
| [0x1378e0](0x1378e0.c) | \`Json::ValueConstIterator::ValueConstIterator\` | 构造 ValueConstIterator 对象。 | 已注释 | — |
| [0x1378f0](0x1378f0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_assign&lt;std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_assign(std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;const&amp;)::{lambda(std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;const\*)#1}&gt;\` | 功能未能确认；可见对 \_M\_assign、\_lambda 的调用。 | 未确认 | — |
| [0x137900](0x137900.c) | \`ECSDKFrameWork::CallBackEventManager::handleOpenTransport\` | CallBackEventManager：处理 OpenTransport。 | 已注释 | — |
| [0x137910](0x137910.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 将调用转发给外部函数 std::thread::join。 | 外部符号 | 调用约定未知 |
| [0x137920](0x137920.c) | \`Json::Value::Comments::Comments\` | 构造 Comments 对象。 | 已注释 | — |
| [0x137930](0x137930.c) | \`ECSDKFrameWork::CallBackEventManager::handleCloseTransport\` | CallBackEventManager：处理 CloseTransport。 | 已注释 | — |
| [0x137940](0x137940.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputAction\` | ECSDKAPPManagerImpl：处理 InputAction。 | 已注释 | — |
| [0x137950](0x137950.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x137960](0x137960.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x137970](0x137970.c) | \`Json::StyledStreamWriter::writeValue\` | StyledStreamWriter：写入 值。 | 已注释 | — |
| [0x137980](0x137980.c) | \`ECAsyncEventBase::ECAsyncEventBase\` | 构造 ECAsyncEventBase 对象。 | 已注释 | — |
| [0x137990](0x137990.c) | \`ECSDKFrameWork::ECSDKAccessDevice::\~ECSDKAccessDevice\` | 析构 ECSDKAccessDevice 对象。 | 已注释 | — |
| [0x1379a0](0x1379a0.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x1379b0](0x1379b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator=\` | 将调用转发给外部函数 std::\_\_cxx11::string::operator=。 | 外部符号 | — |
| [0x1379c0](0x1379c0.c) | \`Json::Value::operator&lt;\` | Value：比较两个值的先后次序。 | 已注释 | — |
| [0x1379d0](0x1379d0.c) | \`Json::ValueIteratorBase::ValueIteratorBase\` | 构造 ValueIteratorBase 对象。 | 已注释 | — |
| [0x1379e0](0x1379e0.c) | \`Json::Value::Comments::get\[abi:cxx11\]\` | 将调用转交给 get\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x1379f0](0x1379f0.c) | \`Json::Reader::match\` | 将调用转交给 match。 | 已注释 | — |
| [0x137a00](0x137a00.c) | \`Json::Value::isObject\` | 将调用转交给 isObject。 | 已注释 | — |
| [0x137a10](0x137a10.c) | \`&lt;EXTERNAL&gt;::modf\` | 将调用转发给外部函数 modf。 | 外部符号 | 调用约定未知 |
| [0x137a20](0x137a20.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;,std::\_Select1st&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;&gt;::find\` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x137a30](0x137a30.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::ECSDKOTAManagerImpl\` | 构造 ECSDKOTAManagerImpl 对象。 | 已注释 | — |
| [0x137a40](0x137a40.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x137a50](0x137a50.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::startConnect\` | ECSDKFrameworkImpl：启动 Connect。 | 已注释 | — |
| [0x137a60](0x137a60.c) | \`std::deque&lt;Json::Reader::ErrorInfo,std::allocator&lt;Json::Reader::ErrorInfo&gt;&gt;::\_M\_new\_elements\_at\_back\` | 将调用转交给 \_M\_new\_elements\_at\_back。 | 已注释 | — |
| [0x137a70](0x137a70.c) | \`Json::Value::swap\` | 将调用转交给 swap。 | 已注释 | — |
| [0x137a80](0x137a80.c) | \`Json::StyledStreamWriter::unindent\` | 将调用转交给 unindent。 | 已注释 | — |
| [0x137a90](0x137a90.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::condition\_variable\` | 将调用转发给外部函数 std::condition\_variable::condition\_variable。 | 外部符号 | — |
| [0x137aa0](0x137aa0.c) | \`Json::Value::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x137ab0](0x137ab0.c) | \`AEvent::findVariant\` | AEvent：查找 Variant。 | 已注释 | — |
| [0x137ac0](0x137ac0.c) | \`ECSDKFrameWork::CallBackEventManager::handlePhoneAppInfo\` | CallBackEventManager：处理 PhoneAppInfo。 | 已注释 | — |
| [0x137ad0](0x137ad0.c) | \`Json::Path::makePath\` | 将调用转交给 makePath。 | 已注释 | — |
| [0x137ae0](0x137ae0.c) | \`Json::Reader::decodeUnicodeEscapeSequence\` | 将调用转交给 decodeUnicodeEscapeSequence。 | 已注释 | — |
| [0x137af0](0x137af0.c) | \`ECSDKFrameWork::ECCallback::handleECStopAudio\` | ECCallback：处理 ECStopAudio。 | 已注释 | — |
| [0x137b00](0x137b00.c) | \`ECSDKHelper::transferTransportType\` | 将调用转交给 transferTransportType，不传入参数。 | 已注释 | — |
| [0x137b10](0x137b10.c) | \`ecVarCast&lt;bool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x137b20](0x137b20.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x137b30](0x137b30.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x137b40](0x137b40.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::reserve\` | 将调用转发给外部函数 std::\_\_cxx11::string::reserve。 | 外部符号 | 调用约定未知 |
| [0x137b50](0x137b50.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x137b60](0x137b60.c) | \`ECSDKFrameWork::CallBackEventManager::handleMUServiceDisconnected\` | CallBackEventManager：处理 MUServiceDisconnected。 | 已注释 | — |
| [0x137b70](0x137b70.c) | \`Json::OurReader::decodeString\` | 将调用转交给 decodeString。 | 已注释 | — |
| [0x137b80](0x137b80.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_unique\_pos。 | 已注释 | — |
| [0x137b90](0x137b90.c) | \`Json::Value::setOffsetLimit\` | Value：设置 OffsetLimit。 | 已注释 | — |
| [0x137ba0](0x137ba0.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x137bb0](0x137bb0.c) | \`Json::Value::toStyledString\[abi:cxx11\]\` | 将调用转交给 toStyledString\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x137bc0](0x137bc0.c) | \`Json::Writer::\~Writer\` | 析构 Writer 对象。 | 已注释 | — |
| [0x137bd0](0x137bd0.c) | \`ECMutex::shareLock\` | 将调用转交给 shareLock。 | 已注释 | — |
| [0x137be0](0x137be0.c) | \`Json::StyledStreamWriter::writeIndent\` | StyledStreamWriter：写入 Indent。 | 已注释 | — |
| [0x137bf0](0x137bf0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;,std::allocator&lt;std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x137c00](0x137c00.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::openMirrorConnection\` | ECSDKFrameworkImpl：打开 MirrorConnection。 | 已注释 | — |
| [0x137c10](0x137c10.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnableSystemAudio\` | ECSDKAudioManagerImpl：处理 EnableSystemAudio。 | 已注释 | — |
| [0x137c20](0x137c20.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x137c30](0x137c30.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x137c40](0x137c40.c) | \`Json::Value::CZString::index\` | 将调用转交给 index。 | 已注释 | — |
| [0x137c50](0x137c50.c) | \`ECSDKFrameWork::ECSDKFramework::getInstance\` | 将调用转交给 getInstance，不传入参数。 | 已注释 | — |
| [0x137c60](0x137c60.c) | \`std::vector&lt;Json::Reader::StructuredError,std::allocator&lt;Json::Reader::StructuredError&gt;&gt;::\_M\_realloc\_insert&lt;Json::Reader::StructuredError\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x137c70](0x137c70.c) | \`ECSDKFrameWork::ECSDKTouchKeyManager::\~ECSDKTouchKeyManager\` | 析构 ECSDKTouchKeyManager 对象。 | 已注释 | — |
| [0x137c80](0x137c80.c) | \`ECSDKFrameWork::ECSDKFramework::\~ECSDKFramework\` | 析构 ECSDKFramework 对象。 | 已注释 | — |
| [0x137c90](0x137c90.c) | \`ECSDKFrameWork::ECSDKFramework::ECSDKFramework\` | 构造 ECSDKFramework 对象。 | 已注释 | — |
| [0x137ca0](0x137ca0.c) | \`Json::Reader::skipCommentTokens\` | 将调用转交给 skipCommentTokens。 | 已注释 | — |
| [0x137cb0](0x137cb0.c) | \`Json::Value::resolveReference\` | 将调用转交给 resolveReference。 | 已注释 | — |
| [0x137cc0](0x137cc0.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x137cd0](0x137cd0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFileTransport\` | ECSDKToolKitImpl：处理 OpenFileTransport。 | 已注释 | — |
| [0x137ce0](0x137ce0.c) | \`Json::Value::CZString::CZString\` | 构造 CZString 对象。 | 已注释 | — |
| [0x137cf0](0x137cf0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::unBindTransportDevice\` | 将调用转交给 unBindTransportDevice。 | 已注释 | — |
| [0x137d00](0x137d00.c) | \`ECSDKFrameWork::ECAudioPlayManage::\~ECAudioPlayManage\` | 析构 ECAudioPlayManage 对象。 | 已注释 | — |
| [0x137d10](0x137d10.c) | \`Json::Value::releasePayload\` | 将调用转交给 releasePayload。 | 已注释 | — |
| [0x137d20](0x137d20.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarBlueTooth\` | ECSDKAPPManagerImpl：处理 SendCarBlueTooth。 | 已注释 | — |
| [0x137d30](0x137d30.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x137d40](0x137d40.c) | \`std::deque&lt;std::shared\_ptr&lt;AEvent&gt;,std::allocator&lt;std::shared\_ptr&lt;AEvent&gt;&gt;&gt;::\~deque\` | 析构 deque 对象。 | 已注释 | — |
| [0x137d50](0x137d50.c) | \`Json::Value::copyPayload\` | Value：复制 Payload。 | 已注释 | — |
| [0x137d60](0x137d60.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::\~ECSDKToolKitImpl\` | 析构 ECSDKToolKitImpl 对象。 | 已注释 | — |
| [0x137d70](0x137d70.c) | \`Json::Value::CZString::isStaticString\` | 将调用转交给 isStaticString。 | 已注释 | — |
| [0x137d80](0x137d80.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_assign\_aux&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x137d90](0x137d90.c) | \`ECSDKFrameWork::CallBackEventManager::handleMirrorDisconnected\` | CallBackEventManager：处理 MirrorDisconnected。 | 已注释 | — |
| [0x137da0](0x137da0.c) | \`Json::Path::addPathInArg\` | Path：添加 PathInArg。 | 已注释 | — |
| [0x137db0](0x137db0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x137dc0](0x137dc0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x137dd0](0x137dd0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x137de0](0x137de0.c) | \`Json::Value::operator=\` | Value：执行赋值操作。 | 已注释 | — |
| [0x137df0](0x137df0.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x137e00](0x137e00.c) | \`Json::Reader::getLocationLineAndColumn\[abi:cxx11\]\` | 将调用转交给 getLocationLineAndColumn\_abi\_cxx11\_。 | 已注释 | — |
| [0x137e10](0x137e10.c) | \`Json::Reader::decodeString\` | 将调用转交给 decodeString。 | 已注释 | — |
| [0x137e20](0x137e20.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x137e30](0x137e30.c) | \`Json::OurReader::decodeUnicodeCodePoint\` | 将调用转交给 decodeUnicodeCodePoint。 | 已注释 | — |
| [0x137e40](0x137e40.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::getConfig\` | 将调用转交给 getConfig。 | 已注释 | — |
| [0x137e50](0x137e50.c) | \`ECSingleton&lt;ECSDKFrameWork::CallBackEventManager&gt;::getInstance\` | 将调用转交给 getInstance，不传入参数。 | 已注释 | — |
| [0x137e60](0x137e60.c) | \`ECSDKFrameWork::CallBackEventManager::handleStartMirror\` | CallBackEventManager：处理 StartMirror。 | 已注释 | — |
| [0x137e70](0x137e70.c) | \`ECSDKFrameWork::CallBackEventManager::handlePhoneDisconnected\` | CallBackEventManager：处理 PhoneDisconnected。 | 已注释 | — |
| [0x137e80](0x137e80.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_mutate\` | 将调用转发给外部函数 std::\_\_cxx11::string::\_M\_mutate。 | 外部符号 | 调用约定未知 |
| [0x137e90](0x137e90.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_assign\` | 将调用转发给外部函数 std::\_\_cxx11::string::\_M\_assign。 | 外部符号 | 调用约定未知 |
| [0x137ea0](0x137ea0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x137eb0](0x137eb0.c) | \`ECSDKFrameWork::ECSDKToolKit::\~ECSDKToolKit\` | 析构 ECSDKToolKit 对象。 | 已注释 | — |
| [0x137ec0](0x137ec0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::startAirplay\` | ECSDKFrameworkImpl：启动 Airplay。 | 已注释 | — |
| [0x137ed0](0x137ed0.c) | \`ECSDKFrameWork::ECSDKOTAManager::\~ECSDKOTAManager\` | 析构 ECSDKOTAManager 对象。 | 已注释 | — |
| [0x137ee0](0x137ee0.c) | \`Json::Value::asBool\` | 将调用转交给 asBool。 | 已注释 | — |
| [0x137ef0](0x137ef0.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::initialize\` | 将调用转交给 initialize，不传入参数。 | 已注释 | — |
| [0x137f00](0x137f00.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x137f10](0x137f10.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x137f20](0x137f20.c) | \`Json::Value::append\` | 将调用转交给 append。 | 已注释 | — |
| [0x137f30](0x137f30.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleStartUploadFile\` | ECSDKToolKitImpl：处理 StartUploadFile。 | 已注释 | — |
| [0x137f40](0x137f40.c) | \`ECSDKFrameWork::ECUtil::isValidUUID\` | 将调用转交给 isValidUUID。 | 已注释 | — |
| [0x137f50](0x137f50.c) | \`ECSDKFrameWork::ECOTAUpdateSoftware::\~ECOTAUpdateSoftware\` | 析构 ECOTAUpdateSoftware 对象。 | 已注释 | — |
| [0x137f60](0x137f60.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_hint\_unique\_pos，不传入参数。 | 已注释 | — |
| [0x137f70](0x137f70.c) | \`Json::Value::getComment\[abi:cxx11\]\` | 将调用转交给 getComment\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x137f80](0x137f80.c) | \`Json::OurReader::match\` | 将调用转交给 match。 | 已注释 | — |
| [0x137f90](0x137f90.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::ECSDKAPPManagerImpl\` | 构造 ECSDKAPPManagerImpl 对象。 | 已注释 | — |
| [0x137fa0](0x137fa0.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x137fb0](0x137fb0.c) | \`Json::Value::CZString::CZString\` | 构造 CZString 对象。 | 已注释 | — |
| [0x137fc0](0x137fc0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x137fd0](0x137fd0.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x137fe0](0x137fe0.c) | \`ECSDKFrameWork::ECCustomProtocolImp::\~ECCustomProtocolImp\` | 析构 ECCustomProtocolImp 对象。 | 已注释 | — |
| [0x137ff0](0x137ff0.c) | \`Json::Value::isUInt\` | 将调用转交给 isUInt。 | 已注释 | — |
| [0x138000](0x138000.c) | \`ECSDKFrameWork::ECSDKConfig::setUUID\` | ECSDKConfig：设置 UUID。 | 已注释 | — |
| [0x138010](0x138010.c) | \`std::vector&lt;ECSDKFrameWork::ECIconInfo,std::allocator&lt;ECSDKFrameWork::ECIconInfo&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x138020](0x138020.c) | \`Json::RuntimeError::RuntimeError\` | 构造 RuntimeError 对象。 | 已注释 | — |
| [0x138030](0x138030.c) | \`Json::Reader::addComment\` | Reader：添加 Comment。 | 已注释 | — |
| [0x138040](0x138040.c) | \`Json::Reader::Reader\` | 构造 Reader 对象。 | 已注释 | — |
| [0x138050](0x138050.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x138060](0x138060.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x138070](0x138070.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterCarCmds\` | ECSDKAPPManagerImpl：处理 RegisterCarCmds。 | 已注释 | — |
| [0x138080](0x138080.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x138090](0x138090.c) | \`Json::OurReader::getLocationLineAndColumn\[abi:cxx11\]\` | 将调用转交给 getLocationLineAndColumn\_abi\_cxx11\_。 | 已注释 | — |
| [0x1380a0](0x1380a0.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 将调用转发给外部函数 std::\_Hash\_bytes。 | 外部符号 | 调用约定未知 |
| [0x1380b0](0x1380b0.c) | \`ecVarCast&lt;std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1380c0](0x1380c0.c) | \`ECSDKFrameWork::ECSDKCarInfoManager::\~ECSDKCarInfoManager\` | 析构 ECSDKCarInfoManager 对象。 | 已注释 | — |
| [0x1380d0](0x1380d0.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x1380e0](0x1380e0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1380f0](0x1380f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::resize\` | 将调用转发给外部函数 std::\_\_cxx11::string::resize。 | 外部符号 | 调用约定未知 |
| [0x138100](0x138100.c) | \`ECSDKFrameWork::ECAudioDelay::addDelayTime\` | ECAudioDelay：添加 DelayTime。 | 已注释 | — |
| [0x138110](0x138110.c) | \`Json::Value::operator==\` | Value：比较两个值是否相等。 | 已注释 | — |
| [0x138120](0x138120.c) | \`Json::CharReaderBuilder::setDefaults\` | CharReaderBuilder：设置 Defaults。 | 已注释 | — |
| [0x138130](0x138130.c) | \`ECSDKFrameWork::ECSDKFrameContext::getValue&lt;bool&gt;\` | ECSDKFrameContext：读取 值。 | 已注释 | — |
| [0x138140](0x138140.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::ECSDKAudioManagerImpl\` | 构造 ECSDKAudioManagerImpl 对象。 | 已注释 | — |
| [0x138150](0x138150.c) | \`Json::Reader::addError\` | Reader：添加 Error。 | 已注释 | — |
| [0x138160](0x138160.c) | \`Json::Value::Comments::has\` | 将调用转交给 has，不传入参数。 | 已注释 | — |
| [0x138170](0x138170.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x138180](0x138180.c) | \`ECSDKFrameWork::ECAudioDelay::\~ECAudioDelay\` | 析构 ECAudioDelay 对象。 | 已注释 | — |
| [0x138190](0x138190.c) | \`Json::Value::operator=\` | Value：执行赋值操作。 | 已注释 | — |
| [0x1381a0](0x1381a0.c) | \`Json::Value::CZString::length\` | 将调用转交给 length。 | 已注释 | — |
| [0x1381b0](0x1381b0.c) | \`ECSDKFrameWork::ICustomDataReceiverImpl::ICustomDataReceiverImpl\` | 构造 ICustomDataReceiverImpl 对象。 | 已注释 | — |
| [0x1381c0](0x1381c0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadStatistics\` | ECSDKAPPManagerImpl：处理 UploadStatistics。 | 已注释 | — |
| [0x1381d0](0x1381d0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;,std::allocator&lt;std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x1381e0](0x1381e0.c) | \`Json::writeString\[abi:cxx11\]\` | 将调用转交给 writeString\_abi\_cxx11\_。 | 已注释 | — |
| [0x1381f0](0x1381f0.c) | \`Json::Value::isNull\` | 将调用转交给 isNull。 | 已注释 | — |
| [0x138200](0x138200.c) | \`Json::BuiltStyledStreamWriter::writeWithIndent\` | BuiltStyledStreamWriter：写入 WithIndent。 | 已注释 | — |
| [0x138210](0x138210.c) | \`ECSDKFrameWork::ECMirrorConfig::\~ECMirrorConfig\` | 析构 ECMirrorConfig 对象。 | 已注释 | — |
| [0x138220](0x138220.c) | \`ECSDKFrameWork::ECAudioDelay::setInterrupt\` | ECAudioDelay：设置 Interrupt。 | 已注释 | — |
| [0x138250](0x138250.c) | \`entry\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x138284](0x138284.c) | \`FUN\_00138284\` | 功能未能确认；可见调用方 ecVarCast。 | 未确认 | 子程序不返回 |
| [0x1382b8](0x1382b8.c) | \`FUN\_001382b8\` | 功能未能确认；可见调用方 ECSDKFrameWork::ECSDKFrameworkImpl::startMirror。 | 未确认 | 子程序不返回 |
| [0x1382ec](0x1382ec.c) | \`FUN\_001382ec\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x138320](0x138320.c) | \`FUN\_00138320\` | 功能未能确认；可见调用方 Json::Value::Value。 | 未确认 | — |
| [0x138370](0x138370.c) | \`FUN\_00138370\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x138420](0x138420.c) | \`\_INIT\_1\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x138460](0x138460.c) | \`\_INIT\_2\` | 功能未能确认；可见对 Json::Value::nullSingleton 的调用。 | 未确认 | — |
| [0x138490](0x138490.c) | \`FUN\_00138490\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1384a8](0x1384a8.c) | \`FUN\_001384a8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1384d8](0x1384d8.c) | \`FUN\_001384d8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x138510](0x138510.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001384a8。 | 未确认 | — |
| [0x138558](0x138558.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x138560](0x138560.c) | \`ABuffer::ABuffer\` | 构造 ABuffer 对象。 | 已注释 | — |
| [0x138590](0x138590.c) | \`ABuffer::release\` | 功能未能确认；可见将 0 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x1385c8](0x1385c8.c) | \`ABuffer::\~ABuffer\` | 析构 ABuffer 对象。 | 已注释 | — |
| [0x1385cc](0x1385cc.c) | \`FUN\_001385cc\` | 功能未能确认；可见对 ABuffer::release、calloc 的调用。 | 未确认 | — |
| [0x1385d0](0x1385d0.c) | \`ABuffer::get\` | 功能未能确认；可见对 release、calloc 的调用。 | 未确认 | — |
| [0x138640](0x138640.c) | \`AEvent::AEvent\` | 构造 AEvent 对象。 | 已注释 | — |
| [0x138660](0x138660.c) | \`AEvent::AEvent\` | 构造 AEvent 对象。 | 已注释 | — |
| [0x138680](0x138680.c) | \`AEvent::getEventType\` | AEvent：读取 EventType。 | 已注释 | — |
| [0x138688](0x138688.c) | \`AEvent::getListenerParam\` | AEvent：读取 ListenerParam。 | 已注释 | — |
| [0x138690](0x138690.c) | \`AEvent::\~AEvent\` | 析构 AEvent 对象。 | 已注释 | — |
| [0x1386a0](0x1386a0.c) | \`AEvent::setInt32\` | AEvent：设置 Int32。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1389fc](0x1389fc.c) | \`FUN\_001389fc\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x138a00](0x138a00.c) | \`AEvent::setABuffer\` | AEvent：设置 ABuffer。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x138e4c](0x138e4c.c) | \`FUN\_00138e4c\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x138e50](0x138e50.c) | \`AEvent::setVariant\` | AEvent：设置 Variant。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1391e0](0x1391e0.c) | \`AEvent::findInt32\` | AEvent：查找 Int32。 | 已注释 | — |
| [0x139240](0x139240.c) | \`AEvent::findABuffer\` | AEvent：查找 ABuffer。 | 已注释 | 移除不可达块 |
| [0x1393dc](0x1393dc.c) | \`FUN\_001393dc\` | 功能未能确认；可见对 find 的调用。 | 未确认 | — |
| [0x1393e0](0x1393e0.c) | \`AEvent::findVariant\` | AEvent：查找 Variant。 | 已注释 | — |
| [0x139480](0x139480.c) | \`std::\_Sp\_counted\_ptr&lt;decltype(nullptr),(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x139488](0x139488.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x139498](0x139498.c) | \`AEvent::Item::\~Item\` | 析构 Item 对象。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x1395b0](0x1395b0.c) | \`std::pair&lt;std::\_\_cxx11::string,AEvent::Item&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | 移除不可达块 |
| [0x1396d8](0x1396d8.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;,std::\_Select1st&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_erase、decltype 的调用。 | 未确认 | 移除不可达块 |
| [0x139830](0x139830.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x139938](0x139938.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;,std::\_Select1st&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;&gt;::\_M\_emplace\_unique&lt;std::pair&lt;std::\_\_cxx11::string,AEvent::Item&gt;&gt;\` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 未确认 | 移除不可达块 |
| [0x139d28](0x139d28.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;,std::\_Select1st&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,AEvent::Item&gt;&gt;&gt;::find\` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x139e60](0x139e60.c) | \`ECAsyncEventBase::sendECSDKEvent\` | ECAsyncEventBase：发送 ECSDKEvent。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x139e6c](0x139e6c.c) | \`FUN\_00139e6c\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x139e70](0x139e70.c) | \`ECAsyncEventBase::stopThread\` | ECAsyncEventBase：停止 Thread。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x139f94](0x139f94.c) | \`FUN\_00139f94\` | 功能未能确认；可见对 condition\_variable 的调用。 | 未确认 | 移除不可达块 |
| [0x139f98](0x139f98.c) | \`ECAsyncEventBase::\~ECAsyncEventBase\` | 析构 ECAsyncEventBase 对象。 | 已注释 | 移除不可达块 |
| [0x13a364](0x13a364.c) | \`FUN\_0013a364\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x13a368](0x13a368.c) | \`ECAsyncEventBase::\~ECAsyncEventBase\` | 析构 ECAsyncEventBase 对象。 | 已注释 | — |
| [0x13a38c](0x13a38c.c) | \`FUN\_0013a38c\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、std::condition\_variable::wait 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13a390](0x13a390.c) | \`ECAsyncEventBase::processEvent\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、std::condition\_variable::wait 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13a8d8](0x13a8d8.c) | \`ECAsyncEventBase::postECSDKEvent\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、std::chrono::\_V2::system\_clock::now 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13ad48](0x13ad48.c) | \`ECAsyncEventBase::ECAsyncEventBase\` | 构造 ECAsyncEventBase 对象。 | 已注释 | — |
| [0x13addc](0x13addc.c) | \`FUN\_0013addc\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、\_M\_initialize\_map 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13ade0](0x13ade0.c) | \`ECAsyncEventBase::startThread\` | ECAsyncEventBase：启动 Thread。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x13b3d8](0x13b3d8.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECAsyncEventBase::\*)(),ECAsyncEventBase\*&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x13b3f8](0x13b3f8.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECAsyncEventBase::\*)(),ECAsyncEventBase\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x13b410](0x13b410.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECAsyncEventBase::\*)(),ECAsyncEventBase\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x13b448](0x13b448.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x13b490](0x13b490.c) | \`std::\_Deque\_base&lt;std::shared\_ptr&lt;AEvent&gt;,std::allocator&lt;std::shared\_ptr&lt;AEvent&gt;&gt;&gt;::\_M\_initialize\_map\` | 功能未能确认；可见将 8 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x13b5b8](0x13b5b8.c) | \`ECSDKFrameWork::ECAudioDelay::ECAudioDelay\` | 构造 ECAudioDelay 对象。 | 已注释 | — |
| [0x13b5d0](0x13b5d0.c) | \`ECSDKFrameWork::ECAudioDelay::\~ECAudioDelay\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13b5d8](0x13b5d8.c) | \`ECSDKFrameWork::ECAudioDelay::enableDelay\` | ECAudioDelay：启用 Delay。 | 已注释 | — |
| [0x13b5e8](0x13b5e8.c) | \`ECSDKFrameWork::ECAudioDelay::setInterrupt\` | ECAudioDelay：设置 Interrupt。 | 已注释 | — |
| [0x13b5f0](0x13b5f0.c) | \`ECSDKFrameWork::ECAudioDelay::addDelayTime\` | ECAudioDelay：添加 DelayTime。 | 已注释 | — |
| [0x13b650](0x13b650.c) | \`ECSDKFrameWork::ECAudioDelay::waitDelayTime\` | 功能未能确认；可见对 ECUtil::getTickCount、ecLog 的调用。 | 未确认 | — |
| [0x13b730](0x13b730.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::ECAudioPlayBuffer\` | 构造 ECAudioPlayBuffer 对象。 | 已注释 | — |
| [0x13b860](0x13b860.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::notify\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、std::condition\_variable::notify\_all 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13b8d8](0x13b8d8.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::interrupt\` | 将调用转交给 ECAudioDelay::setInterrupt。 | 已注释 | — |
| [0x13b8e8](0x13b8e8.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::enableAudioDelay\` | ECAudioPlayBuffer：启用 AudioDelay。 | 已注释 | — |
| [0x13b8f0](0x13b8f0.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::calculateFrameTimeSpan\` | 功能未能确认；可见返回表达式 lVar2 / 1。 | 未确认 | — |
| [0x13b958](0x13b958.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::addCacheFrameCount\` | ECAudioPlayBuffer：添加 CacheFrameCount。 | 已注释 | — |
| [0x13b998](0x13b998.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::reduceCacheFrameCount\` | 功能未能确认；可见对 calculateFrameTimeSpan 的调用。 | 未确认 | — |
| [0x13b9d8](0x13b9d8.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::initialize\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、getInstance 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13bc70](0x13bc70.c) | \`FUN\_0013bc70\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x13bd30](0x13bd30.c) | \`FUN\_0013bd30\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x13bdf0](0x13bdf0.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::release\` | 功能未能确认；可见对 ECAudioDataArray::clear、ECAudioDelay::waitDelayTime 的调用。 | 未确认 | 移除不可达块 |
| [0x13c268](0x13c268.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::\~ECAudioPlayBuffer\` | 析构 ECAudioPlayBuffer 对象。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x13c338](0x13c338.c) | \`FUN\_0013c338\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x13c3f4](0x13c3f4.c) | \`FUN\_0013c3f4\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13c3f8](0x13c3f8.c) | \`ECSDKFrameWork::ECAudioPlayBuffer::run\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13ccf8](0x13ccf8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;AEvent,std::allocator&lt;AEvent&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13cd00](0x13cd00.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECSDKFrameWork::ECAudioPlayBuffer::\*)(),ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x13cd20](0x13cd20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;AEvent,std::allocator&lt;AEvent&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x13cd28](0x13cd28.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;AEvent,std::allocator&lt;AEvent&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x13cd30](0x13cd30.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECSDKFrameWork::ECAudioPlayBuffer::\*)(),ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x13cd48](0x13cd48.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECSDKFrameWork::ECAudioPlayBuffer::\*)(),ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x13cd80](0x13cd80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;AEvent,std::allocator&lt;AEvent&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x13cdd8](0x13cdd8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;AEvent,std::allocator&lt;AEvent&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x13cde0](0x13cde0.c) | \`std::vector&lt;std::shared\_ptr&lt;ABuffer&gt;,std::allocator&lt;std::shared\_ptr&lt;ABuffer&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | 移除不可达块 |
| [0x13cef8](0x13cef8.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x13cfb8](0x13cfb8.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x13d120](0x13d120.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x13d1e0](0x13d1e0.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x13d348](0x13d348.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x13d408](0x13d408.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x13d570](0x13d570.c) | \`ECSDKFrameWork::ECAudioPlayManage::setAudioCacheTime\` | ECAudioPlayManage：设置 AudioCacheTime。 | 已注释 | — |
| [0x13d5b8](0x13d5b8.c) | \`ECSDKFrameWork::ECAudioPlayManage::enableAudioDelay\` | ECAudioPlayManage：启用 AudioDelay。 | 已注释 | — |
| [0x13d5c8](0x13d5c8.c) | \`ECSDKFrameWork::ECAudioPlayManage::onSetVolume\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13d5d0](0x13d5d0.c) | \`ECSDKFrameWork::ECAudioDataArray::ECAudioDataArray\` | 构造 ECAudioDataArray 对象。 | 已注释 | — |
| [0x13d5e8](0x13d5e8.c) | \`ECSDKFrameWork::ECAudioDataArray::\~ECAudioDataArray\` | 析构 ECAudioDataArray 对象。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x13d814](0x13d814.c) | \`FUN\_0013d814\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13d818](0x13d818.c) | \`ECSDKFrameWork::ECAudioDataArray::getBuffer\` | ECAudioDataArray：读取 Buffer。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x13d8c8](0x13d8c8.c) | \`ECSDKFrameWork::ECAudioDataArray::getBufferSize\` | ECAudioDataArray：读取 BufferSize。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x13d930](0x13d930.c) | \`ECSDKFrameWork::ECAudioDataArray::clear\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13da80](0x13da80.c) | \`ECSDKFrameWork::ECAudioPlayManage::\~ECAudioPlayManage\` | 析构 ECAudioPlayManage 对象。 | 已注释 | 子程序不返回 |
| [0x13dbe8](0x13dbe8.c) | \`ECSDKFrameWork::ECAudioDataArray::push\` | 功能未能确认；可见对 ABuffer::ABuffer、memcpy 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x13dde8](0x13dde8.c) | \`FUN\_0013dde8\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、\_M\_insert\_node 的调用。 | 未确认 | — |
| [0x13de74](0x13de74.c) | \`FUN\_0013de74\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、\_M\_insert\_node 的调用。 | 未确认 | — |
| [0x13de78](0x13de78.c) | \`FUN\_0013de78\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、\_M\_insert\_node 的调用。 | 未确认 | — |
| [0x13df04](0x13df04.c) | \`FUN\_0013df04\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x13df08](0x13df08.c) | \`FUN\_0013df08\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x13dfc4](0x13dfc4.c) | \`FUN\_0013dfc4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x13dfc8](0x13dfc8.c) | \`ECSDKFrameWork::ECAudioPlayManage::ECAudioPlayManage\` | 构造 ECAudioPlayManage 对象。 | 已注释 | — |
| [0x13e61c](0x13e61c.c) | \`FUN\_0013e61c\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x13e620](0x13e620.c) | \`FUN\_0013e620\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x13e6e0](0x13e6e0.c) | \`FUN\_0013e6e0\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x13e7a0](0x13e7a0.c) | \`ECSDKFrameWork::ECAudioPlayManage::onPlay\` | ECAudioPlayManage：处理 Play 事件。 | 已注释 | — |
| [0x13e988](0x13e988.c) | \`ECSDKFrameWork::ECAudioPlayManage::onStop\` | ECAudioPlayManage：处理 Stop 事件。 | 已注释 | — |
| [0x13eb04](0x13eb04.c) | \`FUN\_0013eb04\` | 功能未能确认；可见对 ecLog、ECSDKFrameWork::ECAudioDataArray::getBuffer 的调用。 | 未确认 | 移除不可达块 |
| [0x13eb08](0x13eb08.c) | \`ECSDKFrameWork::ECAudioPlayManage::onPhoneAudioInterrupt\` | ECAudioPlayManage：处理 PhoneAudioInterrupt 事件。 | 已注释 | 移除不可达块 |
| [0x13ee80](0x13ee80.c) | \`ECSDKFrameWork::ECAudioPlayManage::onStart\` | ECAudioPlayManage：处理 Start 事件。 | 已注释 | 子程序不返回 |
| [0x13f520](0x13f520.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;ABuffer,std::allocator&lt;ABuffer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13f528](0x13f528.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;ABuffer,std::allocator&lt;ABuffer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x13f530](0x13f530.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;ABuffer,std::allocator&lt;ABuffer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x13f538](0x13f538.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;ABuffer,std::allocator&lt;ABuffer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x13f540](0x13f540.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;ABuffer,std::allocator&lt;ABuffer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x13f598](0x13f598.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioDataArray\*&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_erase 的调用。 | 未确认 | — |
| [0x13f5e8](0x13f5e8.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_erase 的调用。 | 未确认 | — |
| [0x13f638](0x13f638.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_erase 的调用。 | 未确认 | — |
| [0x13f688](0x13f688.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,unsigned\_int&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_erase 的调用。 | 未确认 | — |
| [0x13f6d8](0x13f6d8.c) | \`std::vector&lt;std::shared\_ptr&lt;ABuffer&gt;,std::allocator&lt;std::shared\_ptr&lt;ABuffer&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::shared\_ptr&lt;ABuffer&gt;const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | 移除不可达块 |
| [0x13f970](0x13f970.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,std::atomic&lt;bool&gt;&gt;&gt;&gt;::\_M\_insert\_node\` | 功能未能确认；可见对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x13f9d0](0x13f9d0.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x13fa90](0x13fa90.c) | \`std::\_Rb\_tree&lt;ECSDKFrameWork::ECAudioType,std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;,std::\_Select1st&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;,std::less&lt;ECSDKFrameWork::ECAudioType&gt;,std::allocator&lt;std::pair&lt;ECSDKFrameWork::ECAudioType\_const,ECSDKFrameWork::ECAudioPlayBuffer\*&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x13fbf8](0x13fbf8.c) | \`ECSDKFrameWork::ECCallback::onPageInstallResult\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13fc00](0x13fc00.c) | \`ECSDKFrameWork::ECCallback::onPageStatusChanged\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13fc08](0x13fc08.c) | \`ECSDKFrameWork::ECCallback::onPhoneAPInfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13fc10](0x13fc10.c) | \`ECSDKFrameWork::ECCallback::onPhoneBuildNetFinish\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13fc14](0x13fc14.c) | \`FUN\_0013fc14\` | 功能未能确认；可见对 IECCallback 的调用。 | 未确认 | — |
| [0x13fc18](0x13fc18.c) | \`ECSDKFrameWork::ECCallback::\~ECCallback\` | 析构 ECCallback 对象。 | 已注释 | — |
| [0x13fc60](0x13fc60.c) | \`ECSDKFrameWork::ECCallback::\~ECCallback\` | 析构 ECCallback 对象。 | 已注释 | — |
| [0x13fc88](0x13fc88.c) | \`ECSDKFrameWork::ECCallback::onMirrorDisconnected\` | ECCallback：处理 MirrorDisconnected 事件。 | 已注释 | — |
| [0x13fca4](0x13fca4.c) | \`FUN\_0013fca4\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKAudioManager::getInstance 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13fca8](0x13fca8.c) | \`ECSDKFrameWork::ECCallback::onPhoneAudioStart\` | ECCallback：处理 PhoneAudioStart 事件。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x13fcdc](0x13fcdc.c) | \`FUN\_0013fcdc\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKAudioManager::getInstance 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13fce0](0x13fce0.c) | \`ECSDKFrameWork::ECCallback::onPhoneAudioData\` | ECCallback：处理 PhoneAudioData 事件。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x13fd24](0x13fd24.c) | \`FUN\_0013fd24\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKAudioManager::getInstance 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13fd28](0x13fd28.c) | \`ECSDKFrameWork::ECCallback::onPhoneAudioSetVolume\` | ECCallback：处理 PhoneAudioSetVolume 事件。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x13fd5c](0x13fd5c.c) | \`FUN\_0013fd5c\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKAudioManager::getInstance 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13fd60](0x13fd60.c) | \`ECSDKFrameWork::ECCallback::onPhoneAudioStop\` | ECCallback：处理 PhoneAudioStop 事件。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x13fd8c](0x13fd8c.c) | \`FUN\_0013fd8c\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKAudioManager::getInstance 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13fd90](0x13fd90.c) | \`ECSDKFrameWork::ECCallback::onPhoneAudioInterrupt\` | ECCallback：处理 PhoneAudioInterrupt 事件。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x13fdbc](0x13fdbc.c) | \`FUN\_0013fdbc\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKAudioManager::getInstance 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13fdc0](0x13fdc0.c) | \`ECSDKFrameWork::ECCallback::onStartCarMicRecord\` | ECCallback：处理 StartCarMicRecord 事件。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x13fdec](0x13fdec.c) | \`FUN\_0013fdec\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKAudioManager::getInstance 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13fdf0](0x13fdf0.c) | \`ECSDKFrameWork::ECCallback::onStopCarMicRecord\` | ECCallback：处理 StopCarMicRecord 事件。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x13fe0c](0x13fe0c.c) | \`FUN\_0013fe0c\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x13fe10](0x13fe10.c) | \`FUN\_0013fe10\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x13feec](0x13feec.c) | \`FUN\_0013feec\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x13fef0](0x13fef0.c) | \`FUN\_0013fef0\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x13ff34](0x13ff34.c) | \`FUN\_0013ff34\` | 功能未能确认；可见对 getInstance、ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext 的调用。 | 未确认 | — |
| [0x13ff38](0x13ff38.c) | \`ECSDKFrameWork::ECCallback::onECFTPConnectStatus\` | ECCallback：处理 ECFTPConnectStatus 事件。 | 已注释 | — |
| [0x140138](0x140138.c) | \`ECSDKFrameWork::ECCallback::onInputCancel\` | ECCallback：处理 InputCancel 事件。 | 已注释 | — |
| [0x140348](0x140348.c) | \`ECSDKFrameWork::ECCallback::onParallelWorldAudioSource\` | ECCallback：处理 ParallelWorldAudioSource 事件。 | 已注释 | — |
| [0x140564](0x140564.c) | \`FUN\_00140564\` | 功能未能确认；可见对 ecLog、getInstance 的调用。 | 未确认 | — |
| [0x140568](0x140568.c) | \`ECSDKFrameWork::ECCallback::onInputText\` | ECCallback：处理 InputText 事件。 | 已注释 | — |
| [0x140784](0x140784.c) | \`FUN\_00140784\` | 功能未能确认；可见对 ecLog、getInstance 的调用。 | 未确认 | — |
| [0x140788](0x140788.c) | \`ECSDKFrameWork::ECCallback::onBulkDataReceived\` | ECCallback：处理 BulkDataReceived 事件。 | 已注释 | — |
| [0x1409b8](0x1409b8.c) | \`ECSDKFrameWork::ECCallback::onInputSelection\` | ECCallback：处理 InputSelection 事件。 | 已注释 | — |
| [0x140bf0](0x140bf0.c) | \`ECSDKFrameWork::ECCallback::onParallelWorldCache\` | ECCallback：处理 ParallelWorldCache 事件。 | 已注释 | — |
| [0x140e08](0x140e08.c) | \`ECSDKFrameWork::ECCallback::ECCallback\` | 构造 ECCallback 对象。 | 已注释 | — |
| [0x140e2c](0x140e2c.c) | \`FUN\_00140e2c\` | 功能未能确认；可见对 ecLog 的调用。 | 未确认 | — |
| [0x140e30](0x140e30.c) | \`ECSDKFrameWork::ECCallback::handleECStopAudio\` | ECCallback：处理 ECStopAudio。 | 已注释 | — |
| [0x140ee0](0x140ee0.c) | \`ECSDKFrameWork::ECCallback::onVirtualInstStateChanged\` | ECCallback：处理 VirtualInstStateChanged 事件。 | 已注释 | — |
| [0x1410e8](0x1410e8.c) | \`ECSDKFrameWork::ECCallback::onCarHardwarePermissionStateChanged\` | ECCallback：处理 CarHardwarePermissionStateChanged 事件。 | 已注释 | — |
| [0x141300](0x141300.c) | \`ECSDKFrameWork::ECCallback::onECFTPUploadFileStatus\` | ECCallback：处理 ECFTPUploadFileStatus 事件。 | 已注释 | — |
| [0x141504](0x141504.c) | \`FUN\_00141504\` | 功能未能确认；可见对 strlen、std::\_\_cxx11::string::\_M\_replace 的调用。 | 未确认 | — |
| [0x141508](0x141508.c) | \`ECSDKFrameWork::ECCallback::onECFTPDownLoadFileStatus\` | ECCallback：处理 ECFTPDownLoadFileStatus 事件。 | 已注释 | — |
| [0x14170c](0x14170c.c) | \`FUN\_0014170c\` | 功能未能确认；可见对 ecLog、Json::Value::Value 的调用。 | 未确认 | — |
| [0x141710](0x141710.c) | \`ECSDKFrameWork::ECCallback::onECQueryWallPaperInfo\` | ECCallback：处理 ECQueryWallPaperInfo 事件。 | 已注释 | — |
| [0x141c6c](0x141c6c.c) | \`FUN\_00141c6c\` | 功能未能确认；可见对 ecLog、Json::Value::Value 的调用。 | 未确认 | — |
| [0x141c70](0x141c70.c) | \`ECSDKFrameWork::ECCallback::onECQueryThemeInfo\` | ECCallback：处理 ECQueryThemeInfo 事件。 | 已注释 | — |
| [0x142114](0x142114.c) | \`FUN\_00142114\` | 功能未能确认；可见对 ecLog、Json::Value::Value 的调用。 | 未确认 | — |
| [0x142118](0x142118.c) | \`ECSDKFrameWork::ECCallback::onECQuerySmallScreenWindowInfo\` | ECCallback：处理 ECQuerySmallScreenWindowInfo 事件。 | 已注释 | — |
| [0x1425bc](0x1425bc.c) | \`FUN\_001425bc\` | 功能未能确认；可见对 ecLog、Json::Value::Value 的调用。 | 未确认 | — |
| [0x1425c0](0x1425c0.c) | \`ECSDKFrameWork::ECCallback::onECQueryAiPetInfo\` | ECCallback：处理 ECQueryAiPetInfo 事件。 | 已注释 | — |
| [0x142a64](0x142a64.c) | \`FUN\_00142a64\` | 功能未能确认；可见对 ecLog、strlen 的调用。 | 未确认 | — |
| [0x142a68](0x142a68.c) | \`ECSDKFrameWork::ECCallback::onPhoneAppHUD\` | ECCallback：处理 PhoneAppHUD 事件。 | 已注释 | — |
| [0x142fe0](0x142fe0.c) | \`ECSDKFrameWork::ECCallback::onPhoneAppMusicInfo\` | ECCallback：处理 PhoneAppMusicInfo 事件。 | 已注释 | — |
| [0x143510](0x143510.c) | \`ECSDKFrameWork::ECCallback::onCallAction\` | ECCallback：处理 CallAction 事件。 | 已注释 | — |
| [0x1437bc](0x1437bc.c) | \`FUN\_001437bc\` | 功能未能确认；可见对 ecLog、getInstance 的调用。 | 未确认 | — |
| [0x1437c0](0x1437c0.c) | \`ECSDKFrameWork::ECCallback::onCarCmdNotified\` | ECCallback：处理 CarCmdNotified 事件。 | 已注释 | — |
| [0x143ab8](0x143ab8.c) | \`ECSDKFrameWork::ECCallback::onOTAUpdateProgress\` | ECCallback：处理 OTAUpdateProgress 事件。 | 已注释 | — |
| [0x143d04](0x143d04.c) | \`FUN\_00143d04\` | 功能未能确认；可见对 ecLog、getInstance 的调用。 | 未确认 | — |
| [0x143d08](0x143d08.c) | \`ECSDKFrameWork::ECCallback::onOTAUpdateCompleted\` | ECCallback：处理 OTAUpdateCompleted 事件。 | 已注释 | — |
| [0x143fa0](0x143fa0.c) | \`ECSDKFrameWork::ECCallback::onOTAUpdateError\` | ECCallback：处理 OTAUpdateError 事件。 | 已注释 | — |
| [0x1441d0](0x1441d0.c) | \`ECSDKFrameWork::ECCallback::onInputStart\` | ECCallback：处理 InputStart 事件。 | 已注释 | — |
| [0x144404](0x144404.c) | \`FUN\_00144404\` | 功能未能确认；可见对 ecLog、getInstance 的调用。 | 未确认 | — |
| [0x144408](0x144408.c) | \`ECSDKFrameWork::ECCallback::onVRTextReceived\` | ECCallback：处理 VRTextReceived 事件。 | 已注释 | — |
| [0x14468c](0x14468c.c) | \`FUN\_0014468c\` | 功能未能确认；可见对 ecLog、getInstance 的调用。 | 未确认 | — |
| [0x144690](0x144690.c) | \`ECSDKFrameWork::ECCallback::onWeatherReceived\` | ECCallback：处理 WeatherReceived 事件。 | 已注释 | — |
| [0x1448b8](0x1448b8.c) | \`ECSDKFrameWork::ECCallback::onVRTipsReceived\` | ECCallback：处理 VRTipsReceived 事件。 | 已注释 | — |
| [0x144ae0](0x144ae0.c) | \`ECSDKFrameWork::ECCallback::onPhoneControlCarRequest\` | ECCallback：处理 PhoneControlCarRequest 事件。 | 已注释 | — |
| [0x144d08](0x144d08.c) | \`ECSDKFrameWork::ECCallback::onECSoundEffectsAction\` | ECCallback：处理 ECSoundEffectsAction 事件。 | 已注释 | — |
| [0x145198](0x145198.c) | \`ECSDKFrameWork::ECCallback::onECWallPaperAction\` | ECCallback：处理 ECWallPaperAction 事件。 | 已注释 | — |
| [0x1456c8](0x1456c8.c) | \`ECSDKFrameWork::ECCallback::onECThemeAction\` | ECCallback：处理 ECThemeAction 事件。 | 已注释 | — |
| [0x145bf8](0x145bf8.c) | \`ECSDKFrameWork::ECCallback::onECSmallScreenWindowAction\` | ECCallback：处理 ECSmallScreenWindowAction 事件。 | 已注释 | — |
| [0x146068](0x146068.c) | \`ECSDKFrameWork::ECCallback::onECAiPetAction\` | ECCallback：处理 ECAiPetAction 事件。 | 已注释 | — |
| [0x1465ac](0x1465ac.c) | \`FUN\_001465ac\` | 功能未能确认；可见对 ecLog、Json::Value::Value 的调用。 | 未确认 | — |
| [0x1465b0](0x1465b0.c) | \`ECSDKFrameWork::ECCallback::onECQuerySoundEffectsInfo\` | ECCallback：处理 ECQuerySoundEffectsInfo 事件。 | 已注释 | — |
| [0x146c48](0x146c48.c) | \`ECSDKFrameWork::ECCallback::onMirrorRequestReconnect\` | ECCallback：处理 MirrorRequestReconnect 事件。 | 已注释 | — |
| [0x146d58](0x146d58.c) | \`ECSDKFrameWork::ECCallback::onPhoneConnected\` | ECCallback：处理 PhoneConnected 事件。 | 已注释 | — |
| [0x14711c](0x14711c.c) | \`FUN\_0014711c\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setInt32 的调用。 | 未确认 | — |
| [0x147120](0x147120.c) | \`ECSDKFrameWork::ECCallback::onECStatusMessage\` | ECCallback：处理 ECStatusMessage 事件。 | 已注释 | — |
| [0x147254](0x147254.c) | \`FUN\_00147254\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | — |
| [0x147258](0x147258.c) | \`ECSDKFrameWork::ECCallback::onPhoneAppInfo\` | ECCallback：处理 PhoneAppInfo 事件。 | 已注释 | — |
| [0x147468](0x147468.c) | \`ECSDKFrameWork::ECCallback::onMirrorVideoReceived\` | ECCallback：处理 MirrorVideoReceived 事件。 | 已注释 | — |
| [0x147bd4](0x147bd4.c) | \`FUN\_00147bd4\` | 功能未能确认；可见对 ecLog、ECSDKFrameWork::ECSDKFramework::getInstance 的调用。 | 未确认 | — |
| [0x147bd8](0x147bd8.c) | \`ECSDKFrameWork::ECCallback::onLicenseAuthFail\` | ECCallback：处理 LicenseAuthFail 事件。 | 已注释 | — |
| [0x147f44](0x147f44.c) | \`FUN\_00147f44\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | — |
| [0x147f48](0x147f48.c) | \`ECSDKFrameWork::ECCallback::onLicenseAuthSuccess\` | ECCallback：处理 LicenseAuthSuccess 事件。 | 已注释 | — |
| [0x1481ec](0x1481ec.c) | \`FUN\_001481ec\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | — |
| [0x1481f0](0x1481f0.c) | \`ECSDKFrameWork::ECCallback::onPhoneAppExited\` | ECCallback：处理 PhoneAppExited 事件。 | 已注释 | — |
| [0x1485e0](0x1485e0.c) | \`ECSDKFrameWork::ECCallback::onPhoneAppHUDRoadJunctionPicture\` | ECCallback：处理 PhoneAppHUDRoadJunctionPicture 事件。 | 已注释 | — |
| [0x1487e4](0x1487e4.c) | \`FUN\_001487e4\` | 功能未能确认；可见对 ecLog、strlen 的调用。 | 未确认 | — |
| [0x1487e8](0x1487e8.c) | \`ECSDKFrameWork::ECCallback::onPhoneNotification\` | ECCallback：处理 PhoneNotification 事件。 | 已注释 | — |
| [0x148ae8](0x148ae8.c) | \`ECSDKFrameWork::ECCallback::onPhoneAppHUDLaneGuidancePicture\` | ECCallback：处理 PhoneAppHUDLaneGuidancePicture 事件。 | 已注释 | — |
| [0x148cd8](0x148cd8.c) | \`ECSDKFrameWork::ECCallback::onOTAUpdateCheckResult\` | ECCallback：处理 OTAUpdateCheckResult 事件。 | 已注释 | — |
| [0x14968c](0x14968c.c) | \`FUN\_0014968c\` | 功能未能确认；可见对 ecLog、strlen 的调用。 | 未确认 | — |
| [0x149690](0x149690.c) | \`ECSDKFrameWork::ECCallback::onOTAUpdateRequestDownload\` | ECCallback：处理 OTAUpdateRequestDownload 事件。 | 已注释 | — |
| [0x149bb4](0x149bb4.c) | \`FUN\_00149bb4\` | 功能未能确认；可见对 ecLog、strlen 的调用。 | 未确认 | — |
| [0x149bb8](0x149bb8.c) | \`ECSDKFrameWork::ECCallback::onPageListReceived\` | ECCallback：处理 PageListReceived 事件。 | 已注释 | — |
| [0x149fa8](0x149fa8.c) | \`ECSDKFrameWork::ECCallback::onPageIconReceived\` | ECCallback：处理 PageIconReceived 事件。 | 已注释 | 子程序不返回 |
| [0x14a3a4](0x14a3a4.c) | \`FUN\_0014a3a4\` | 功能未能确认；可见对 ecLog、getInstance 的调用。 | 未确认 | — |
| [0x14a3a8](0x14a3a8.c) | \`ECSDKFrameWork::ECCallback::onPhoneDisconnected\` | ECCallback：处理 PhoneDisconnected 事件。 | 已注释 | — |
| [0x14a84c](0x14a84c.c) | \`FUN\_0014a84c\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | — |
| [0x14a850](0x14a850.c) | \`ECSDKFrameWork::ECCallback::onTransportStopedByApp\` | ECCallback：处理 TransportStopedByApp 事件。 | 已注释 | — |
| [0x14abd8](0x14abd8.c) | \`CarbitECSDK::IECCallback::onMirrorVideoInfoChanged\` | IECCallback：处理 MirrorVideoInfoChanged 事件。 | 已注释 | — |
| [0x14abe0](0x14abe0.c) | \`CarbitECSDK::IECCallback::onPhoneBluetoothState\` | IECCallback：处理 PhoneBluetoothState 事件。 | 已注释 | — |
| [0x14abe8](0x14abe8.c) | \`CarbitECSDK::IECCallback::onPhoneAppMusicInfoCover\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14abf0](0x14abf0.c) | \`ECSDKFrameWork::IECOTAManagerListener::onOTAUpdateRequestDownload\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14abf8](0x14abf8.c) | \`ECSDKFrameWork::IECMirrorManagerListener::onMirrorInfoChanged\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac00](0x14ac00.c) | \`ECSDKFrameWork::IECToolKitListener::onBulkDataReceived\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac08](0x14ac08.c) | \`ECSDKFrameWork::IECToolKitListener::onPhoneControlCarRequest\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac10](0x14ac10.c) | \`ECSDKFrameWork::IECToolKitListener::onCarHardwarePermissionStateChanged\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac18](0x14ac18.c) | \`ECSDKFrameWork::IECToolKitListener::onECFTPConnectStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac20](0x14ac20.c) | \`ECSDKFrameWork::IECToolKitListener::onECFTPUploadFileStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac28](0x14ac28.c) | \`ECSDKFrameWork::IECToolKitListener::onECFTPDownLoadFileStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac30](0x14ac30.c) | \`ECSDKFrameWork::IECToolKitListener::onECQuerySoundEffectsInfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac38](0x14ac38.c) | \`ECSDKFrameWork::IECToolKitListener::onECSoundEffectsAction\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac40](0x14ac40.c) | \`ECSDKFrameWork::IECToolKitListener::onECQueryWallPaperInfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac48](0x14ac48.c) | \`ECSDKFrameWork::IECToolKitListener::onECWallPaperAction\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac50](0x14ac50.c) | \`ECSDKFrameWork::IECToolKitListener::onECQueryThemeInfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac58](0x14ac58.c) | \`ECSDKFrameWork::IECToolKitListener::onECThemeAction\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac60](0x14ac60.c) | \`ECSDKFrameWork::IECToolKitListener::onECQuerySmallScreenWindowInfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac68](0x14ac68.c) | \`ECSDKFrameWork::IECToolKitListener::onECSmallScreenWindowAction\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac70](0x14ac70.c) | \`ECSDKFrameWork::IECToolKitListener::onECQueryAiPetInfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac78](0x14ac78.c) | \`ECSDKFrameWork::IECToolKitListener::onECAiPetAction\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac80](0x14ac80.c) | \`ECSDKFrameWork::IECAPPManagerListener::onPhoneAppHUD\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac88](0x14ac88.c) | \`ECSDKFrameWork::IECAPPManagerListener::onPhoneAppHUDRoadJunctionPicture\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac90](0x14ac90.c) | \`ECSDKFrameWork::IECAPPManagerListener::onPhoneAppMusicInfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ac98](0x14ac98.c) | \`ECSDKFrameWork::IECAPPManagerListener::onCallAction\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14aca0](0x14aca0.c) | \`ECSDKFrameWork::IECAPPManagerListener::onCarCmdNotified\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14aca8](0x14aca8.c) | \`ECSDKFrameWork::IECAPPManagerListener::onInputStart\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14acb0](0x14acb0.c) | \`ECSDKFrameWork::IECAPPManagerListener::onInputCancel\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14acb8](0x14acb8.c) | \`ECSDKFrameWork::IECAPPManagerListener::onInputSelection\` | IECAPPManagerListener：处理 InputSelection 事件。 | 已注释 | — |
| [0x14acc0](0x14acc0.c) | \`ECSDKFrameWork::IECAPPManagerListener::onInputText\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14acc8](0x14acc8.c) | \`ECSDKFrameWork::IECAPPManagerListener::onVRTextReceived\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14acd0](0x14acd0.c) | \`ECSDKFrameWork::IECAPPManagerListener::onPageListReceived\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14acd8](0x14acd8.c) | \`ECSDKFrameWork::IECAPPManagerListener::onPageIconReceived\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ace0](0x14ace0.c) | \`ECSDKFrameWork::IECAPPManagerListener::onWeatherReceived\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ace8](0x14ace8.c) | \`ECSDKFrameWork::IECAPPManagerListener::onVRTipsReceived\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14acf0](0x14acf0.c) | \`ECSDKFrameWork::IECAPPManagerListener::onPhoneNotification\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14acf8](0x14acf8.c) | \`ECSDKFrameWork::IECAPPManagerListener::onPhoneAppHUDLaneGuidancePicture\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ad00](0x14ad00.c) | \`ECSDKFrameWork::IECAPPManagerListener::onParallelWorldCache\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ad08](0x14ad08.c) | \`ECSDKFrameWork::IECAPPManagerListener::onParallelWorldAudioSource\` | IECAPPManagerListener：处理 ParallelWorldAudioSource 事件。 | 已注释 | — |
| [0x14ad10](0x14ad10.c) | \`ECSDKFrameWork::IECAPPManagerListener::onVirtualInstStateChanged\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14ad18](0x14ad18.c) | \`ECVariant::Content&lt;std::\_\_cxx11::string&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x14ad28](0x14ad28.c) | \`ECVariant::Content&lt;std::\_\_cxx11::string&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x14ad58](0x14ad58.c) | \`ECVariant::Content&lt;std::\_\_cxx11::string&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x14ada0](0x14ada0.c) | \`ECVariant::Content&lt;std::\_\_cxx11::string&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x14ae08](0x14ae08.c) | \`ECSDKFrameWork::CallBackEventManager::\~CallBackEventManager\` | 析构 CallBackEventManager 对象。 | 已注释 | 移除不可达块 |
| [0x14b1d8](0x14b1d8.c) | \`ECSDKFrameWork::ECOTAUpdateSoftware::\~ECOTAUpdateSoftware\` | 析构 ECOTAUpdateSoftware 对象。 | 已注释 | — |
| [0x14b2c0](0x14b2c0.c) | \`Json::Reader::\~Reader\` | 析构 Reader 对象。 | 已注释 | — |
| [0x14b488](0x14b488.c) | \`ECSingleton&lt;ECSDKFrameWork::CallBackEventManager&gt;::getInstance\` | ECSingleton：读取 Instance。 | 已注释 | — |
| [0x14b610](0x14b610.c) | \`ECSingleton&lt;ECSDKFrameWork::ECSDKFrameContext&gt;::getInstance\` | ECSingleton：读取 Instance。 | 已注释 | — |
| [0x14b698](0x14b698.c) | \`std::vector&lt;ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator&lt;ECSDKFrameWork::ECOTAUpdateSoftware&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x14b7b8](0x14b7b8.c) | \`std::vector&lt;ECSDKFrameWork::ECIconInfo,std::allocator&lt;ECSDKFrameWork::ECIconInfo&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x14b820](0x14b820.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_assign\_aux&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x14b928](0x14b928.c) | \`std::vector&lt;ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator&lt;ECSDKFrameWork::ECOTAUpdateSoftware&gt;&gt;::\_M\_realloc\_insert&lt;ECSDKFrameWork::ECOTAUpdateSoftware&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x14c408](0x14c408.c) | \`std::vector&lt;ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator&lt;ECSDKFrameWork::ECOTAUpdateSoftware&gt;&gt;::emplace\_back&lt;ECSDKFrameWork::ECOTAUpdateSoftware&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x14c718](0x14c718.c) | \`std::vector&lt;ECSDKFrameWork::ECPageInfo,std::allocator&lt;ECSDKFrameWork::ECPageInfo&gt;&gt;::\_M\_realloc\_insert&lt;ECSDKFrameWork::ECPageInfo&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x14cab0](0x14cab0.c) | \`std::vector&lt;ECSDKFrameWork::ECIconInfo,std::allocator&lt;ECSDKFrameWork::ECIconInfo&gt;&gt;::\_M\_realloc\_insert&lt;ECSDKFrameWork::ECIconInfo&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x14cca8](0x14cca8.c) | \`std::\_\_shared\_ptr&lt;AEvent,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;AEvent&gt;,ECSDKFrameWork::ECSdkFun&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14cd38](0x14cd38.c) | \`ECSDKFrameWork::ECCustomProtocolImp::replyCustomData\` | 功能未能确认。 | 未确认 | — |
| [0x14cd88](0x14cd88.c) | \`ECSDKFrameWork::ECCustomProtocolImp::\~ECCustomProtocolImp\` | 析构 ECCustomProtocolImp 对象。 | 已注释 | — |
| [0x14cdb4](0x14cdb4.c) | \`FUN\_0014cdb4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x14cdb8](0x14cdb8.c) | \`ECSDKFrameWork::ECCustomProtocolImp::\~ECCustomProtocolImp\` | 析构 ECCustomProtocolImp 对象。 | 已注释 | — |
| [0x14cddc](0x14cddc.c) | \`FUN\_0014cddc\` | 功能未能确认；可见对 ecLog、ECSDKFrameWork::ICustomDataReceiverImpl::initialize 的调用。 | 未确认 | — |
| [0x14cde0](0x14cde0.c) | \`ECSDKFrameWork::ECCustomProtocolImp::registerCustomDataReceiver\` | ECCustomProtocolImp：注册 CustomDataReceiver。 | 已注释 | — |
| [0x14ce2c](0x14ce2c.c) | \`FUN\_0014ce2c\` | 功能未能确认；可见对 ECSDKFrameWork::ICustomDataResponseImpl::addResponse 的调用。 | 未确认 | — |
| [0x14ce30](0x14ce30.c) | \`ECSDKFrameWork::ECCustomProtocolImp::sendCustomData\` | ECCustomProtocolImp：发送 CustomData。 | 已注释 | — |
| [0x14cea4](0x14cea4.c) | \`FUN\_0014cea4\` | 功能未能确认；可见对 ecLog、CarbitECSDK::ECSDK::getInstance 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x14cea8](0x14cea8.c) | \`ECSDKFrameWork::ECCustomProtocolImp::ECCustomProtocolImp\` | 构造 ECCustomProtocolImp 对象。 | 已注释 | 跳转表未恢复、间接跳转当调用 |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x14cf50](0x14cf50.c) | \`ECMutex::ECMutex\` | 构造 ECMutex 对象。 | 已注释 | — |
| [0x14cf58](0x14cf58.c) | \`ECMutex::\~ECMutex\` | 析构 ECMutex 对象。 | 已注释 | — |
| [0x14cf60](0x14cf60.c) | \`ECMutex::lock\` | 调用 pthread\_rwlock\_wrlock 并返回其结果。 | 已注释 | — |
| [0x14cf68](0x14cf68.c) | \`ECMutex::unlock\` | 调用 pthread\_rwlock\_unlock 并返回其结果。 | 已注释 | — |
| [0x14cf70](0x14cf70.c) | \`ECMutex::shareLock\` | 调用 pthread\_rwlock\_rdlock 并返回其结果。 | 已注释 | — |
| [0x14cf78](0x14cf78.c) | \`ECMutex::shareUnlock\` | 调用 pthread\_rwlock\_unlock 并返回其结果。 | 已注释 | — |
| [0x14cf80](0x14cf80.c) | \`ECSDKFrameWork::IECAPPManagerListener::\~IECAPPManagerListener\` | 析构 IECAPPManagerListener 对象。 | 已注释 | — |
| [0x14cfac](0x14cfac.c) | \`FUN\_0014cfac\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x14cfb0](0x14cfb0.c) | \`ECSDKFrameWork::IECAPPManagerListener::\~IECAPPManagerListener\` | 析构 IECAPPManagerListener 对象。 | 已注释 | — |
| [0x14cfd4](0x14cfd4.c) | \`FUN\_0014cfd4\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x14d020](0x14d020.c) | \`ECSDKFrameWork::ECSDKAPPManager::getInstance\` | ECSDKAPPManager：读取 Instance。 | 已注释 | 子程序不返回 |
| [0x14d0b0](0x14d0b0.c) | \`ECSDKFrameWork::ECSDKAPPManager::ECSDKAPPManager\` | 构造 ECSDKAPPManager 对象。 | 已注释 | — |
| [0x14d0c8](0x14d0c8.c) | \`ECSDKFrameWork::ECSDKAPPManager::\~ECSDKAPPManager\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14d0cc](0x14d0cc.c) | \`FUN\_0014d0cc\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x14d0d0](0x14d0d0.c) | \`ECSDKFrameWork::ECSDKAPPManager::\~ECSDKAPPManager\` | 析构 ECSDKAPPManager 对象。 | 已注释 | — |
| [0x14d0f8](0x14d0f8.c) | \`ECSDKFrameWork::IECAPPManagerListener::onECStatusMessage\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14d100](0x14d100.c) | \`ECSDKFrameWork::IECAPPManagerListener::onPhoneAppInfo\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14d108](0x14d108.c) | \`FUN\_0014d108\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x14d1e4](0x14d1e4.c) | \`FUN\_0014d1e4\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x14d1e8](0x14d1e8.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::initialize\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x14d364](0x14d364.c) | \`FUN\_0014d364\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x14d368](0x14d368.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::release\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x14d4d8](0x14d4d8.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::\~ECSDKAPPManagerImpl\` | 析构 ECSDKAPPManagerImpl 对象。 | 已注释 | — |
| [0x14d558](0x14d558.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::\~ECSDKAPPManagerImpl\` | 析构 ECSDKAPPManagerImpl 对象。 | 已注释 | — |
| [0x14d560](0x14d560.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::\~ECSDKAPPManagerImpl\` | 析构 ECSDKAPPManagerImpl 对象。 | 已注释 | — |
| [0x14d588](0x14d588.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::\~ECSDKAPPManagerImpl\` | 析构 ECSDKAPPManagerImpl 对象。 | 已注释 | — |
| [0x14d590](0x14d590.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::ECSDKAPPManagerImpl\` | 构造 ECSDKAPPManagerImpl 对象。 | 已注释 | — |
| [0x14d628](0x14d628.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneNavigation\` | ECSDKAPPManagerImpl：处理 StopPhoneNavigation。 | 已注释 | — |
| [0x14d6c0](0x14d6c0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleOpenAppPage\` | ECSDKAPPManagerImpl：处理 OpenAppPage。 | 已注释 | — |
| [0x14d80c](0x14d80c.c) | \`FUN\_0014d80c\` | 功能未能确认；可见对 ecLog、AEvent::findInt32 的调用。 | 未确认 | — |
| [0x14d810](0x14d810.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarStatus\` | ECSDKAPPManagerImpl：处理 SendCarStatus。 | 已注释 | — |
| [0x14d9c4](0x14d9c4.c) | \`FUN\_0014d9c4\` | 功能未能确认；可见对 ecLog、AEvent::findInt32 的调用。 | 未确认 | — |
| [0x14d9c8](0x14d9c8.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleEnablePhoneHUD\` | ECSDKAPPManagerImpl：处理 EnablePhoneHUD。 | 已注释 | — |
| [0x14dab8](0x14dab8.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleDisablePhoneHUD\` | ECSDKAPPManagerImpl：处理 DisablePhoneHUD。 | 已注释 | — |
| [0x14daf8](0x14daf8.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputAction\` | ECSDKAPPManagerImpl：处理 InputAction。 | 已注释 | — |
| [0x14dd14](0x14dd14.c) | \`FUN\_0014dd14\` | 功能未能确认；可见对 ecLog、AEvent::findInt32 的调用。 | 未确认 | — |
| [0x14dd18](0x14dd18.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputSelection\` | ECSDKAPPManagerImpl：处理 InputSelection。 | 已注释 | — |
| [0x14df34](0x14df34.c) | \`FUN\_0014df34\` | 功能未能确认；可见对 ecLog、CarbitECSDK::ECSDK::getInstance 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x14df38](0x14df38.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneVR\` | ECSDKAPPManagerImpl：处理 StopPhoneVR。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x14df70](0x14df70.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handlePlayCarTTS\` | ECSDKAPPManagerImpl：处理 PlayCarTTS。 | 已注释 | 子程序不返回 |
| [0x14e208](0x14e208.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryPageList\` | ECSDKAPPManagerImpl：处理 QueryPageList。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x14e240](0x14e240.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryPageIcon\` | ECSDKAPPManagerImpl：处理 QueryPageIcon。 | 已注释 | 子程序不返回 |
| [0x14e46c](0x14e46c.c) | \`FUN\_0014e46c\` | 功能未能确认；可见对 ecLog、CarbitECSDK::ECSDK::getInstance 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x14e470](0x14e470.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryWeather\` | ECSDKAPPManagerImpl：处理 QueryWeather。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x14e4a8](0x14e4a8.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryVRTips\` | ECSDKAPPManagerImpl：处理 QueryVRTips。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x14e4e0](0x14e4e0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadNightModeStatus\` | ECSDKAPPManagerImpl：处理 UploadNightModeStatus。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x14e68c](0x14e68c.c) | \`FUN\_0014e68c\` | 功能未能确认；可见对 AEvent::findInt32、ecLog 的调用。 | 未确认 | — |
| [0x14e690](0x14e690.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleRequestPhoneNotification\` | ECSDKAPPManagerImpl：处理 RequestPhoneNotification。 | 已注释 | — |
| [0x14e7c0](0x14e7c0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadStatistics\` | ECSDKAPPManagerImpl：处理 UploadStatistics。 | 已注释 | — |
| [0x14eb98](0x14eb98.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleConnectedBTAddress\` | ECSDKAPPManagerImpl：处理 ConnectedBTAddress。 | 已注释 | — |
| [0x14f210](0x14f210.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputText\` | ECSDKAPPManagerImpl：处理 InputText。 | 已注释 | — |
| [0x14f474](0x14f474.c) | \`FUN\_0014f474\` | 功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。 | 未确认 | — |
| [0x14f478](0x14f478.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterSimilarSoundingWords\` | ECSDKAPPManagerImpl：处理 RegisterSimilarSoundingWords。 | 已注释 | — |
| [0x14f6e0](0x14f6e0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadGSPInfo\` | ECSDKAPPManagerImpl：处理 UploadGSPInfo。 | 已注释 | — |
| [0x14f904](0x14f904.c) | \`FUN\_0014f904\` | 功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。 | 未确认 | — |
| [0x14f908](0x14f908.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarBlueTooth\` | ECSDKAPPManagerImpl：处理 SendCarBlueTooth。 | 已注释 | — |
| [0x14fe30](0x14fe30.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::stopPhoneNavigation\` | ECSDKAPPManagerImpl：停止 PhoneNavigation。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x15002c](0x15002c.c) | \`FUN\_0015002c\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x150030](0x150030.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::openAppPage\` | ECSDKAPPManagerImpl：打开 AppPage。 | 已注释 | 移除不可达块 |
| [0x150224](0x150224.c) | \`FUN\_00150224\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x150228](0x150228.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::sendCarStatus\` | ECSDKAPPManagerImpl：发送 CarStatus。 | 已注释 | 移除不可达块 |
| [0x15048c](0x15048c.c) | \`FUN\_0015048c\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x150490](0x150490.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::uploadStatistics\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x1507ac](0x1507ac.c) | \`FUN\_001507ac\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1507b0](0x1507b0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::enableDownloadPhoneAppHud\` | ECSDKAPPManagerImpl：启用 DownloadPhoneAppHud。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x150a08](0x150a08.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::disableDownloadPhoneAppHud\` | ECSDKAPPManagerImpl：禁用 DownloadPhoneAppHud。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x150c14](0x150c14.c) | \`FUN\_00150c14\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x150c18](0x150c18.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::sendCarBluetooth\` | ECSDKAPPManagerImpl：发送 CarBluetooth。 | 已注释 | 移除不可达块 |
| [0x150fe4](0x150fe4.c) | \`FUN\_00150fe4\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x150fe8](0x150fe8.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::setConnectedBTAddress\` | ECSDKAPPManagerImpl：设置 ConnectedBTAddress。 | 已注释 | 移除不可达块 |
| [0x151454](0x151454.c) | \`FUN\_00151454\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x151458](0x151458.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::stopPhoneVR\` | ECSDKAPPManagerImpl：停止 PhoneVR。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x151658](0x151658.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::playCarTTS\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1519bc](0x1519bc.c) | \`FUN\_001519bc\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1519c0](0x1519c0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::registerSimilarSoundingWords\` | ECSDKAPPManagerImpl：注册 SimilarSoundingWords。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x151cbc](0x151cbc.c) | \`FUN\_00151cbc\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x151cc0](0x151cc0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::sendInputText\` | ECSDKAPPManagerImpl：发送 InputText。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x151f9c](0x151f9c.c) | \`FUN\_00151f9c\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x151fa0](0x151fa0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::sendInputAction\` | ECSDKAPPManagerImpl：发送 InputAction。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x152274](0x152274.c) | \`FUN\_00152274\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x152278](0x152278.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::sendInputSelection\` | ECSDKAPPManagerImpl：发送 InputSelection。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x15254c](0x15254c.c) | \`FUN\_0015254c\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x152550](0x152550.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::queryPageList\` | ECSDKAPPManagerImpl：查询 PageList。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x152734](0x152734.c) | \`FUN\_00152734\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x152738](0x152738.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::queryWeather\` | ECSDKAPPManagerImpl：查询 Weather。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x15291c](0x15291c.c) | \`FUN\_0015291c\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x152920](0x152920.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::queryVRTips\` | ECSDKAPPManagerImpl：查询 VRTips。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x152b04](0x152b04.c) | \`FUN\_00152b04\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x152b08](0x152b08.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::uploadGPSInfo\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x152de4](0x152de4.c) | \`FUN\_00152de4\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x152de8](0x152de8.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::uploadNightModeStatus\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x153014](0x153014.c) | \`FUN\_00153014\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setInt32 的调用。 | 未确认 | 移除不可达块 |
| [0x153018](0x153018.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::requestPhoneNotification\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setInt32 的调用。 | 未确认 | 移除不可达块 |
| [0x1531f0](0x1531f0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::queryPageIcon\` | ECSDKAPPManagerImpl：查询 PageIcon。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x153544](0x153544.c) | \`FUN\_00153544\` | 功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。 | 未确认 | 子程序不返回 |
| [0x153548](0x153548.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterCarCmds\` | ECSDKAPPManagerImpl：处理 RegisterCarCmds。 | 已注释 | 子程序不返回 |
| [0x153acc](0x153acc.c) | \`FUN\_00153acc\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x153ad0](0x153ad0.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::registerCarCmds\` | ECSDKAPPManagerImpl：注册 CarCmds。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x153fb4](0x153fb4.c) | \`FUN\_00153fb4\` | 功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。 | 未确认 | 子程序不返回 |
| [0x153fb8](0x153fb8.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadBTCallData\` | ECSDKAPPManagerImpl：处理 UploadBTCallData。 | 已注释 | 子程序不返回 |
| [0x154604](0x154604.c) | \`FUN\_00154604\` | 功能未能确认；可见对 AEvent::getEventType、ECSDKFrameWork::ECSDKAPPManagerImpl::handlePlayCarTTS 的调用。 | 未确认 | — |
| [0x154608](0x154608.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::callECSDKEvent\` | 功能未能确认；可见对 AEvent::getEventType、handlePlayCarTTS 的调用。 | 未确认 | — |
| [0x1548f8](0x1548f8.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::callECSDKEvent\` | 将调用转交给 callECSDKEvent。 | 已注释 | — |
| [0x154900](0x154900.c) | \`ECSDKFrameWork::ECSDKAPPManagerImpl::uploadBTCallData\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setInt32 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x154da8](0x154da8.c) | \`ECBadVarCast::what\` | 功能未能确认。 | 未确认 | — |
| [0x154db8](0x154db8.c) | \`ECVariant::Content&lt;bool&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x154dc0](0x154dc0.c) | \`ECVariant::Content&lt;std::vector&lt;ECSDKFrameWork::ECBTCallData,std::allocator&lt;ECSDKFrameWork::ECBTCallData&gt;&gt;&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x154dd0](0x154dd0.c) | \`ECVariant::Content&lt;bool&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x154de0](0x154de0.c) | \`ECVariant::Content&lt;std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x154df0](0x154df0.c) | \`ECVariant::Content&lt;std::vector&lt;ECSDKFrameWork::ECCarCmd,std::allocator&lt;ECSDKFrameWork::ECCarCmd&gt;&gt;&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x154e00](0x154e00.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECCarTTSText&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x154e10](0x154e10.c) | \`ECVariant::Content&lt;bool&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x154e18](0x154e18.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECCarTTSText&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x154e48](0x154e48.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECCarTTSText&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x154e90](0x154e90.c) | \`ECVariant::Content&lt;std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x154eb8](0x154eb8.c) | \`ECVariant::Content&lt;std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x154ef8](0x154ef8.c) | \`ECVariant::Content&lt;bool&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x154f38](0x154f38.c) | \`ECBadVarCast::\~ECBadVarCast\` | 析构 ECBadVarCast 对象。 | 已注释 | — |
| [0x154f50](0x154f50.c) | \`ECBadVarCast::\~ECBadVarCast\` | 析构 ECBadVarCast 对象。 | 已注释 | — |
| [0x154f88](0x154f88.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECCarTTSText&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x155008](0x155008.c) | \`ECVariant::Content&lt;std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::clone\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、memmove 的调用。 | 未确认 | 子程序不返回 |
| [0x1550d8](0x1550d8.c) | \`ECVariant::Content&lt;std::vector&lt;ECSDKFrameWork::ECCarCmd,std::allocator&lt;ECSDKFrameWork::ECCarCmd&gt;&gt;&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x155188](0x155188.c) | \`ECVariant::Content&lt;std::vector&lt;ECSDKFrameWork::ECCarCmd,std::allocator&lt;ECSDKFrameWork::ECCarCmd&gt;&gt;&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x155230](0x155230.c) | \`ECVariant::Content&lt;std::vector&lt;ECSDKFrameWork::ECBTCallData,std::allocator&lt;ECSDKFrameWork::ECBTCallData&gt;&gt;&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x1552f0](0x1552f0.c) | \`ECVariant::Content&lt;std::vector&lt;ECSDKFrameWork::ECBTCallData,std::allocator&lt;ECSDKFrameWork::ECBTCallData&gt;&gt;&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x1553a8](0x1553a8.c) | \`ecVarCast&lt;std::\_\_cxx11::string&gt;\` | 功能未能确认；可见对 strcmp、entry 的调用。 | 未确认 | 子程序不返回 |
| [0x155440](0x155440.c) | \`ECSDKFrameWork::ECCarCmd::\~ECCarCmd\` | 析构 ECCarCmd 对象。 | 已注释 | — |
| [0x1554a0](0x1554a0.c) | \`ECVariant::Content&lt;std::vector&lt;ECSDKFrameWork::ECCarCmd,std::allocator&lt;ECSDKFrameWork::ECCarCmd&gt;&gt;&gt;::clone\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 子程序不返回 |
| [0x155690](0x155690.c) | \`ECSDKFrameWork::ECBTCallData::\~ECBTCallData\` | 析构 ECBTCallData 对象。 | 已注释 | — |
| [0x155700](0x155700.c) | \`ECVariant::Content&lt;std::vector&lt;ECSDKFrameWork::ECBTCallData,std::allocator&lt;ECSDKFrameWork::ECBTCallData&gt;&gt;&gt;::clone\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 子程序不返回 |
| [0x155910](0x155910.c) | \`ECSDKFrameWork::ECSDKAccessDevice::read\` | 功能未能确认；通过 \*plVar1 + 0x18 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x155930](0x155930.c) | \`ECSDKFrameWork::ECSDKAccessDevice::write\` | 功能未能确认；通过 \*plVar1 + 0x20 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x15594c](0x15594c.c) | \`FUN\_0015594c\` | 功能未能确认；可见对 ecLog 的调用。 | 未确认 | — |
| [0x155950](0x155950.c) | \`ECSDKFrameWork::ECSDKAccessDevice::close\` | 功能未能确认；可见对 ecLog 的调用。 | 未确认 | — |
| [0x1559b0](0x1559b0.c) | \`ECSDKFrameWork::ECSDKAccessDevice::\~ECSDKAccessDevice\` | 析构 ECSDKAccessDevice 对象。 | 已注释 | — |
| [0x1559fc](0x1559fc.c) | \`FUN\_001559fc\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x155a00](0x155a00.c) | \`ECSDKFrameWork::ECSDKAccessDevice::\~ECSDKAccessDevice\` | 析构 ECSDKAccessDevice 对象。 | 已注释 | — |
| [0x155a24](0x155a24.c) | \`FUN\_00155a24\` | 功能未能确认；可见对 ecLog 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x155a28](0x155a28.c) | \`ECSDKFrameWork::ECSDKAccessDevice::open\` | 功能未能确认；可见对 ecLog 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x155a9c](0x155a9c.c) | \`FUN\_00155a9c\` | 功能未能确认；可见对 ecLog 的调用。 | 未确认 | — |
| [0x155aa0](0x155aa0.c) | \`ECSDKFrameWork::ECSDKAccessDevice::ECSDKAccessDevice\` | 构造 ECSDKAccessDevice 对象。 | 已注释 | — |
| [0x155b48](0x155b48.c) | \`ECSDKFrameWork::IECAudioPlayer::\~IECAudioPlayer\` | 析构 IECAudioPlayer 对象。 | 已注释 | — |
| [0x155b74](0x155b74.c) | \`FUN\_00155b74\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x155b78](0x155b78.c) | \`ECSDKFrameWork::IECAudioPlayer::\~IECAudioPlayer\` | 析构 IECAudioPlayer 对象。 | 已注释 | — |
| [0x155ba0](0x155ba0.c) | \`ECSDKFrameWork::IECAudioRecorder::\~IECAudioRecorder\` | 析构 IECAudioRecorder 对象。 | 已注释 | — |
| [0x155bcc](0x155bcc.c) | \`FUN\_00155bcc\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x155bd0](0x155bd0.c) | \`ECSDKFrameWork::IECAudioRecorder::\~IECAudioRecorder\` | 析构 IECAudioRecorder 对象。 | 已注释 | — |
| [0x155bf4](0x155bf4.c) | \`FUN\_00155bf4\` | 功能未能确认；可见对 pthread\_once、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x155bf8](0x155bf8.c) | \`ECSDKFrameWork::ECSDKAudioManager::getInstance\` | ECSDKAudioManager：读取 Instance。 | 已注释 | 子程序不返回 |
| [0x155c88](0x155c88.c) | \`ECSDKFrameWork::ECSDKAudioManager::ECSDKAudioManager\` | 构造 ECSDKAudioManager 对象。 | 已注释 | — |
| [0x155ca0](0x155ca0.c) | \`ECSDKFrameWork::ECSDKAudioManager::\~ECSDKAudioManager\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x155ca4](0x155ca4.c) | \`FUN\_00155ca4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x155ca8](0x155ca8.c) | \`ECSDKFrameWork::ECSDKAudioManager::\~ECSDKAudioManager\` | 析构 ECSDKAudioManager 对象。 | 已注释 | — |
| [0x155cd0](0x155cd0.c) | \`FUN\_00155cd0\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x155dac](0x155dac.c) | \`FUN\_00155dac\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 子程序不返回 |
| [0x155db0](0x155db0.c) | \`FUN\_00155db0\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 子程序不返回 |
| [0x155df0](0x155df0.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::stopListeningRecorderData\` | ECSDKAudioManagerImpl：停止 ListeningRecorderData。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x155e80](0x155e80.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::setAudioCacheTime\` | ECSDKAudioManagerImpl：设置 AudioCacheTime。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x155f58](0x155f58.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::enableAudioDelay\` | ECSDKAudioManagerImpl：启用 AudioDelay。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x156048](0x156048.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::onAudioStop\` | ECSDKAudioManagerImpl：处理 AudioStop 事件。 | 已注释 | — |
| [0x1561e4](0x1561e4.c) | \`FUN\_001561e4\` | 功能未能确认；可见对 getInstance、ECMutex::shareLock 的调用。 | 未确认 | — |
| [0x1561e8](0x1561e8.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::onPhoneAudioInterrupt\` | ECSDKAudioManagerImpl：处理 PhoneAudioInterrupt 事件。 | 已注释 | — |
| [0x156384](0x156384.c) | \`FUN\_00156384\` | 功能未能确认；可见对 getInstance、ECMutex::shareLock 的调用。 | 未确认 | — |
| [0x156388](0x156388.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::onAudioData\` | ECSDKAudioManagerImpl：处理 AudioData 事件。 | 已注释 | — |
| [0x156540](0x156540.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::onAudioStart\` | ECSDKAudioManagerImpl：处理 AudioStart 事件。 | 已注释 | — |
| [0x156720](0x156720.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::onAudioSetVolume\` | ECSDKAudioManagerImpl：处理 AudioSetVolume 事件。 | 已注释 | — |
| [0x15690c](0x15690c.c) | \`FUN\_0015690c\` | 功能未能确认；可见对 ecLog、getInstance 的调用。 | 未确认 | — |
| [0x156910](0x156910.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::onStopCarMicRecord\` | ECSDKAudioManagerImpl：处理 StopCarMicRecord 事件。 | 已注释 | — |
| [0x156b1c](0x156b1c.c) | \`FUN\_00156b1c\` | 功能未能确认；可见对 ecLog、getInstance 的调用。 | 未确认 | — |
| [0x156b20](0x156b20.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::onStartCarMicRecord\` | ECSDKAudioManagerImpl：处理 StartCarMicRecord 事件。 | 已注释 | — |
| [0x156d4c](0x156d4c.c) | \`FUN\_00156d4c\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x156d50](0x156d50.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::initialize\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x156f68](0x156f68.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::release\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x157304](0x157304.c) | \`FUN\_00157304\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x157308](0x157308.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::resetStatus\` | ECSDKAudioManagerImpl：重置 状态。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x157584](0x157584.c) | \`FUN\_00157584\` | 功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。 | 未确认 | 子程序不返回 |
| [0x157588](0x157588.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnablePhoneAppAudio\` | ECSDKAudioManagerImpl：处理 EnablePhoneAppAudio。 | 已注释 | 子程序不返回 |
| [0x1577b0](0x1577b0.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::handleDisablePhoneAppAudio\` | ECSDKAudioManagerImpl：处理 DisablePhoneAppAudio。 | 已注释 | — |
| [0x1577f0](0x1577f0.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnableSystemAudio\` | ECSDKAudioManagerImpl：处理 EnableSystemAudio。 | 已注释 | — |
| [0x157870](0x157870.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::handleDisableSystemAudio\` | ECSDKAudioManagerImpl：处理 DisableSystemAudio。 | 已注释 | — |
| [0x1578b0](0x1578b0.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::handleSendPlayEnd\` | ECSDKAudioManagerImpl：处理 SendPlayEnd。 | 已注释 | — |
| [0x1579a0](0x1579a0.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::callECSDKEvent\` | 功能未能确认；可见对 AEvent::getEventType、handleEnableSystemAudio 的调用。 | 未确认 | — |
| [0x157a88](0x157a88.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::callECSDKEvent\` | 将调用转交给 callECSDKEvent。 | 已注释 | — |
| [0x157a90](0x157a90.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::enableDownloadPhoneAppAudio\` | ECSDKAudioManagerImpl：启用 DownloadPhoneAppAudio。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x157da8](0x157da8.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::disableDownloadPhoneAppAudio\` | ECSDKAudioManagerImpl：禁用 DownloadPhoneAppAudio。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x157fa4](0x157fa4.c) | \`FUN\_00157fa4\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x157fa8](0x157fa8.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::enableDownloadSystemAudio\` | ECSDKAudioManagerImpl：启用 DownloadSystemAudio。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1581a4](0x1581a4.c) | \`FUN\_001581a4\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1581a8](0x1581a8.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::disableDownloadSystemAudio\` | ECSDKAudioManagerImpl：禁用 DownloadSystemAudio。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x158388](0x158388.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::ECSDKAudioManagerImpl\` | 构造 ECSDKAudioManagerImpl 对象。 | 已注释 | — |
| [0x1584a4](0x1584a4.c) | \`FUN\_001584a4\` | 功能未能确认；可见对 ecLog、ECSDKFrameWork::ECSDKAudioManagerImpl::release 的调用。 | 未确认 | — |
| [0x1584a8](0x1584a8.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::\~ECSDKAudioManagerImpl\` | 析构 ECSDKAudioManagerImpl 对象。 | 已注释 | — |
| [0x158558](0x158558.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::\~ECSDKAudioManagerImpl\` | 析构 ECSDKAudioManagerImpl 对象。 | 已注释 | — |
| [0x158560](0x158560.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::\~ECSDKAudioManagerImpl\` | 析构 ECSDKAudioManagerImpl 对象。 | 已注释 | — |
| [0x158588](0x158588.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::\~ECSDKAudioManagerImpl\` | 析构 ECSDKAudioManagerImpl 对象。 | 已注释 | — |
| [0x158590](0x158590.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::getSEConfig\[abi:cxx11\]\` | 功能未能确认；可见对 ecLog、Json::Value::Value 的调用。 | 未确认 | 子程序不返回 |
| [0x1586cc](0x1586cc.c) | \`FUN\_001586cc\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1586d0](0x1586d0.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::uploadRecorderData\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x158a48](0x158a48.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::startListeningRecorderData\` | ECSDKAudioManagerImpl：启动 ListeningRecorderData。 | 已注释 | 子程序不返回 |
| [0x158c08](0x158c08.c) | \`ECSDKFrameWork::ECSDKAudioManagerImpl::configSEParam\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x158cf8](0x158cf8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECEnabledAppAudio&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x158d00](0x158d00.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECSDKFrameWork::ECSDKAudioManagerImpl::\*)(),ECSDKFrameWork::ECSDKAudioManagerImpl\*&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x158d20](0x158d20.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECEnabledAppAudio&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x158d30](0x158d30.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECEnabledAppAudio&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x158d38](0x158d38.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECEnabledAppAudio&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x158d80](0x158d80.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECSDKFrameWork::ECSDKAudioManagerImpl::\*)(),ECSDKFrameWork::ECSDKAudioManagerImpl\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x158d98](0x158d98.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECSDKFrameWork::ECSDKAudioManagerImpl::\*)(),ECSDKFrameWork::ECSDKAudioManagerImpl\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x158dd0](0x158dd0.c) | \`FUN\_00158dd0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x158e78](0x158e78.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x158f00](0x158f00.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x158f40](0x158f40.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_assign&lt;std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_assign(std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;const&amp;)::{lambda(std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;const\*)#1}&gt;\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x159058](0x159058.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x159160](0x159160.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash、\_M\_rehash 的调用。 | 未确认 | — |
| [0x1592a8](0x1592a8.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x1593f8](0x1593f8.c) | \`ECSDKFrameWork::CallBackEventManager::start\` | 功能未能确认；可见对 std::thread::\_M\_start\_thread 的调用。 | 未确认 | — |
| [0x1594c4](0x1594c4.c) | \`FUN\_001594c4\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1594c8](0x1594c8.c) | \`FUN\_001594c8\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1595a4](0x1595a4.c) | \`FUN\_001595a4\` | 功能未能确认；可见对 ecLog、AEvent::findInt32 的调用。 | 未确认 | — |
| [0x1595a8](0x1595a8.c) | \`ECSDKFrameWork::CallBackEventManager::handlePhoneConnected\` | CallBackEventManager：处理 PhoneConnected。 | 已注释 | — |
| [0x159888](0x159888.c) | \`ECSDKFrameWork::CallBackEventManager::handlePhoneDisconnected\` | CallBackEventManager：处理 PhoneDisconnected。 | 已注释 | — |
| [0x159ab0](0x159ab0.c) | \`ECSDKFrameWork::CallBackEventManager::handleCloseTransport\` | CallBackEventManager：处理 CloseTransport。 | 已注释 | — |
| [0x159cd8](0x159cd8.c) | \`ECSDKFrameWork::CallBackEventManager::handleMirrorDisconnected\` | CallBackEventManager：处理 MirrorDisconnected。 | 已注释 | — |
| [0x159cf4](0x159cf4.c) | \`FUN\_00159cf4\` | 功能未能确认；可见对 ecLog、getInstance 的调用。 | 未确认 | — |
| [0x159cf8](0x159cf8.c) | \`ECSDKFrameWork::CallBackEventManager::handleTransportStopedByApp\` | CallBackEventManager：处理 TransportStopedByApp。 | 已注释 | — |
| [0x159f20](0x159f20.c) | \`ECSDKFrameWork::CallBackEventManager::handlePhoneAppExited\` | CallBackEventManager：处理 PhoneAppExited。 | 已注释 | — |
| [0x15a184](0x15a184.c) | \`FUN\_0015a184\` | 功能未能确认；可见对 AEvent::findInt32、ecLog 的调用。 | 未确认 | — |
| [0x15a188](0x15a188.c) | \`ECSDKFrameWork::CallBackEventManager::handleOpenTransport\` | CallBackEventManager：处理 OpenTransport。 | 已注释 | — |
| [0x15a544](0x15a544.c) | \`FUN\_0015a544\` | 功能未能确认；可见对 AEvent::findInt32、ecLog 的调用。 | 未确认 | — |
| [0x15a548](0x15a548.c) | \`ECSDKFrameWork::CallBackEventManager::handleOpenMirrorConnection\` | CallBackEventManager：处理 OpenMirrorConnection。 | 已注释 | — |
| [0x15a864](0x15a864.c) | \`FUN\_0015a864\` | 功能未能确认；可见对 AEvent::findInt32、ecLog 的调用。 | 未确认 | — |
| [0x15a868](0x15a868.c) | \`ECSDKFrameWork::CallBackEventManager::handleStartMirror\` | CallBackEventManager：处理 StartMirror。 | 已注释 | — |
| [0x15abbc](0x15abbc.c) | \`FUN\_0015abbc\` | 功能未能确认；可见对 getInstance、ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext 的调用。 | 未确认 | — |
| [0x15abc0](0x15abc0.c) | \`ECSDKFrameWork::CallBackEventManager::handleStopMirrir\` | CallBackEventManager：处理 StopMirrir。 | 已注释 | — |
| [0x15ada8](0x15ada8.c) | \`ECSDKFrameWork::CallBackEventManager::handleStartMUService\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15adb0](0x15adb0.c) | \`ECSDKFrameWork::CallBackEventManager::handleStopMUService\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15adb8](0x15adb8.c) | \`ECSDKFrameWork::CallBackEventManager::handleMUServiceDisconnected\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15adbc](0x15adbc.c) | \`FUN\_0015adbc\` | 功能未能确认；可见对 AEvent::findInt32、ecLog 的调用。 | 未确认 | — |
| [0x15adc0](0x15adc0.c) | \`ECSDKFrameWork::CallBackEventManager::handleStatusMessage\` | CallBackEventManager：处理 StatusMessage。 | 已注释 | — |
| [0x15b054](0x15b054.c) | \`FUN\_0015b054\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x15b058](0x15b058.c) | \`ECSDKFrameWork::CallBackEventManager::stop\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x15b6f4](0x15b6f4.c) | \`FUN\_0015b6f4\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、memmove 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x15b6f8](0x15b6f8.c) | \`ECSDKFrameWork::CallBackEventManager::postEvent\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、memmove 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x15ba14](0x15ba14.c) | \`FUN\_0015ba14\` | 功能未能确认；可见对 AEvent::findVariant、ecLog 的调用。 | 未确认 | — |
| [0x15ba18](0x15ba18.c) | \`ECSDKFrameWork::CallBackEventManager::handleConnectStatus\` | CallBackEventManager：处理 ConnectStatus。 | 已注释 | — |
| [0x15bdd8](0x15bdd8.c) | \`ECSDKFrameWork::CallBackEventManager::handleLicenseAuthFailed\` | CallBackEventManager：处理 LicenseAuthFailed。 | 已注释 | — |
| [0x15c228](0x15c228.c) | \`ECSDKFrameWork::CallBackEventManager::handleLicenseAuthSuccess\` | CallBackEventManager：处理 LicenseAuthSuccess。 | 已注释 | — |
| [0x15c678](0x15c678.c) | \`ECSDKFrameWork::CallBackEventManager::handlePhoneAppInfo\` | CallBackEventManager：处理 PhoneAppInfo。 | 已注释 | — |
| [0x15cc24](0x15cc24.c) | \`FUN\_0015cc24\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、std::chrono::\_V2::system\_clock::now 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x15cc28](0x15cc28.c) | \`ECSDKFrameWork::CallBackEventManager::run\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、std::chrono::\_V2::system\_clock::now 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x15d278](0x15d278.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECSDKFrameWork::CallBackEventManager::\*)(),ECSDKFrameWork::CallBackEventManager\*&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x15d298](0x15d298.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECSDKFrameWork::CallBackEventManager::\*)(),ECSDKFrameWork::CallBackEventManager\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x15d2b0](0x15d2b0.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(ECSDKFrameWork::CallBackEventManager::\*)(),ECSDKFrameWork::CallBackEventManager\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x15d2e8](0x15d2e8.c) | \`std::deque&lt;std::shared\_ptr&lt;AEvent&gt;,std::allocator&lt;std::shared\_ptr&lt;AEvent&gt;&gt;&gt;::\~deque\` | 析构 deque 对象。 | 已注释 | 移除不可达块 |
| [0x15d6f8](0x15d6f8.c) | \`ECSDKFrameWork::ECSDKCarInfoManager::getInstance\` | ECSDKCarInfoManager：读取 Instance。 | 已注释 | 子程序不返回 |
| [0x15d788](0x15d788.c) | \`ECSDKFrameWork::ECSDKCarInfoManager::ECSDKCarInfoManager\` | 构造 ECSDKCarInfoManager 对象。 | 已注释 | — |
| [0x15d7a0](0x15d7a0.c) | \`ECSDKFrameWork::ECSDKCarInfoManager::\~ECSDKCarInfoManager\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15d7a4](0x15d7a4.c) | \`FUN\_0015d7a4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x15d7a8](0x15d7a8.c) | \`ECSDKFrameWork::ECSDKCarInfoManager::\~ECSDKCarInfoManager\` | 析构 ECSDKCarInfoManager 对象。 | 已注释 | — |
| [0x15d7d0](0x15d7d0.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::\~ECSDKCarInfoManagerImpl\` | 析构 ECSDKCarInfoManagerImpl 对象。 | 已注释 | — |
| [0x15d810](0x15d810.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::\~ECSDKCarInfoManagerImpl\` | 析构 ECSDKCarInfoManagerImpl 对象。 | 已注释 | — |
| [0x15d818](0x15d818.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::\~ECSDKCarInfoManagerImpl\` | 析构 ECSDKCarInfoManagerImpl 对象。 | 已注释 | — |
| [0x15d840](0x15d840.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::\~ECSDKCarInfoManagerImpl\` | 析构 ECSDKCarInfoManagerImpl 对象。 | 已注释 | — |
| [0x15d848](0x15d848.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::ECSDKCarInfoManagerImpl\` | 构造 ECSDKCarInfoManagerImpl 对象。 | 已注释 | — |
| [0x15d8e0](0x15d8e0.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadLocation\` | 功能未能确认；可见对 AEvent::AEvent、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块 |
| [0x15db7c](0x15db7c.c) | \`FUN\_0015db7c\` | 功能未能确认；可见对 AEvent::AEvent、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块 |
| [0x15db80](0x15db80.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadCompassBearing\` | 功能未能确认；可见对 AEvent::AEvent、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块 |
| [0x15ddf0](0x15ddf0.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadVehicleSpeed\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x15e03c](0x15e03c.c) | \`FUN\_0015e03c\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x15e040](0x15e040.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadEngineRpm\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x15e274](0x15e274.c) | \`FUN\_0015e274\` | 功能未能确认；可见对 AEvent::AEvent、builtin\_strncpy 的调用。 | 未确认 | 移除不可达块 |
| [0x15e278](0x15e278.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadOdometer\` | 功能未能确认；可见对 AEvent::AEvent、builtin\_strncpy 的调用。 | 未确认 | 移除不可达块 |
| [0x15e4bc](0x15e4bc.c) | \`FUN\_0015e4bc\` | 功能未能确认；可见对 AEvent::AEvent、builtin\_strncpy 的调用。 | 未确认 | 移除不可达块 |
| [0x15e4c0](0x15e4c0.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadFuelStatus\` | 功能未能确认；可见对 AEvent::AEvent、builtin\_strncpy 的调用。 | 未确认 | 移除不可达块 |
| [0x15e70c](0x15e70c.c) | \`FUN\_0015e70c\` | 功能未能确认；可见对 AEvent::AEvent、builtin\_strncpy 的调用。 | 未确认 | 移除不可达块 |
| [0x15e710](0x15e710.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadParkingBrakeStatus\` | 功能未能确认；可见对 AEvent::AEvent、builtin\_strncpy 的调用。 | 未确认 | 移除不可达块 |
| [0x15e944](0x15e944.c) | \`FUN\_0015e944\` | 功能未能确认；可见对 AEvent::AEvent、builtin\_strncpy 的调用。 | 未确认 | 移除不可达块 |
| [0x15e948](0x15e948.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadGearStatus\` | 功能未能确认；可见对 AEvent::AEvent、builtin\_strncpy 的调用。 | 未确认 | 移除不可达块 |
| [0x15eb7c](0x15eb7c.c) | \`FUN\_0015eb7c\` | 功能未能确认；可见对 AEvent::AEvent、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块 |
| [0x15eb80](0x15eb80.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadEnvironmentStatus\` | 功能未能确认；可见对 AEvent::AEvent、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块 |
| [0x15edf8](0x15edf8.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadDrivingStatus\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x15f02c](0x15f02c.c) | \`FUN\_0015f02c\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x15f030](0x15f030.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadPassengerStatus\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x15f264](0x15f264.c) | \`FUN\_0015f264\` | 功能未能确认；可见对 AEvent::AEvent、builtin\_strncpy 的调用。 | 未确认 | 移除不可达块 |
| [0x15f268](0x15f268.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadDoorStatus\` | 功能未能确认；可见对 AEvent::AEvent、builtin\_strncpy 的调用。 | 未确认 | 移除不可达块 |
| [0x15f5c0](0x15f5c0.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadLightStatus\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x15f808](0x15f808.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadTirePressure\` | 功能未能确认；可见对 AEvent::AEvent、std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x15fb04](0x15fb04.c) | \`FUN\_0015fb04\` | 功能未能确认；可见对 AEvent::AEvent、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块 |
| [0x15fb08](0x15fb08.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadAccelerometerStatus\` | 功能未能确认；可见对 AEvent::AEvent、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块 |
| [0x15fd80](0x15fd80.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadGyroscopeStatus\` | 功能未能确认；可见对 AEvent::AEvent、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块 |
| [0x15fff8](0x15fff8.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadGpsSatelliteStatus\` | 功能未能确认；可见对 AEvent::AEvent、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1605dc](0x1605dc.c) | \`FUN\_001605dc\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x1605e0](0x1605e0.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadSensorError\` | 功能未能确认；可见对 AEvent::AEvent、AEvent::setVariant 的调用。 | 未确认 | 移除不可达块 |
| [0x160818](0x160818.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadVehicleInfo\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x160bb8](0x160bb8.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::callECSDKEvent\` | 功能未能确认；可见对 AEvent::getEventType、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 移除不可达块、全局起始猜测、子程序不返回 |
| [0x1628c0](0x1628c0.c) | \`ECSDKFrameWork::ECSDKCarInfoManagerImpl::callECSDKEvent\` | 将调用转交给 callECSDKEvent。 | 已注释 | — |
| [0x1628c8](0x1628c8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECSensorError&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1628d0](0x1628d0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGyroscopeStatus&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1628d8](0x1628d8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECAccelerometerStatus&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1628e0](0x1628e0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECLightStatus&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1628e8](0x1628e8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECDrivingStatus&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1628f0](0x1628f0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECEnvironmentStatus&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1628f8](0x1628f8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGearType&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162900](0x162900.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECFuelStatus&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162908](0x162908.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECOdometer&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162910](0x162910.c) | \`ECVariant::Content&lt;float&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162918](0x162918.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECVehicleSpeed&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162920](0x162920.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECCompassBearing&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162928](0x162928.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECVehicleLocation&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162930](0x162930.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECSensorError&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x162940](0x162940.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGpsSatelliteStatus&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x162950](0x162950.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGyroscopeStatus&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x162960](0x162960.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECAccelerometerStatus&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x162970](0x162970.c) | \`ECVariant::Content&lt;std::vector&lt;float,std::allocator&lt;float&gt;&gt;&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x162980](0x162980.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECLightStatus&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x162990](0x162990.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECDoorStatus&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x1629a0](0x1629a0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECDrivingStatus&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x1629b0](0x1629b0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECEnvironmentStatus&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x1629c0](0x1629c0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGearType&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x1629d0](0x1629d0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECFuelStatus&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x1629e0](0x1629e0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECOdometer&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x1629f0](0x1629f0.c) | \`ECVariant::Content&lt;float&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x162a00](0x162a00.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECVehicleSpeed&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x162a10](0x162a10.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECCompassBearing&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x162a20](0x162a20.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECVehicleLocation&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x162a30](0x162a30.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECVehicleLocation&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a38](0x162a38.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECSensorError&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a40](0x162a40.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGyroscopeStatus&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a48](0x162a48.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECAccelerometerStatus&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a50](0x162a50.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECLightStatus&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a58](0x162a58.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECDrivingStatus&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a60](0x162a60.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECEnvironmentStatus&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a68](0x162a68.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGearType&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a70](0x162a70.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECFuelStatus&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a78](0x162a78.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECOdometer&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a80](0x162a80.c) | \`ECVariant::Content&lt;float&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a88](0x162a88.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECVehicleSpeed&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a90](0x162a90.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECCompassBearing&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162a98](0x162a98.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECDoorStatus&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162ac0](0x162ac0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECDoorStatus&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162b00](0x162b00.c) | \`ECVariant::Content&lt;std::vector&lt;float,std::allocator&lt;float&gt;&gt;&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162b28](0x162b28.c) | \`ECVariant::Content&lt;std::vector&lt;float,std::allocator&lt;float&gt;&gt;&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x162b68](0x162b68.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECVehicleLocation&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162bb0](0x162bb0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECCompassBearing&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162bf8](0x162bf8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECVehicleSpeed&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162c40](0x162c40.c) | \`ECVariant::Content&lt;float&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162c80](0x162c80.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECOdometer&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162cb8](0x162cb8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECFuelStatus&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162d00](0x162d00.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGearType&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162d40](0x162d40.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECEnvironmentStatus&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162d88](0x162d88.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECDrivingStatus&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162dc8](0x162dc8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECLightStatus&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162e10](0x162e10.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECAccelerometerStatus&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162e58](0x162e58.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGyroscopeStatus&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162ea0](0x162ea0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECSensorError&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x162ed8](0x162ed8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECDoorStatus&gt;::clone\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x162fb0](0x162fb0.c) | \`ECVariant::Content&lt;std::vector&lt;float,std::allocator&lt;float&gt;&gt;&gt;::clone\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、memmove 的调用。 | 未确认 | 子程序不返回 |
| [0x163080](0x163080.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGpsSatelliteStatus&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x1630f0](0x1630f0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGpsSatelliteStatus&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x163160](0x163160.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECGpsSatelliteStatus&gt;::clone\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、memmove 的调用。 | 未确认 | 子程序不返回 |
| [0x163470](0x163470.c) | \`ECSDKFrameWork::ECGpsSatelliteStatus::\~ECGpsSatelliteStatus\` | 析构 ECGpsSatelliteStatus 对象。 | 已注释 | — |
| [0x1634d0](0x1634d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x1635f8](0x1635f8.c) | \`std::vector&lt;int,std::allocator&lt;int&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | 子程序不返回 |
| [0x163748](0x163748.c) | \`std::vector&lt;float,std::allocator&lt;float&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | 子程序不返回 |
| [0x163898](0x163898.c) | \`ecVarCast&lt;ECSDKFrameWork::ECDoorStatus&gt;\` | 功能未能确认；可见比较两个字符串、移动可重叠的内存区间的操作。 | 未确认 | 子程序不返回 |
| [0x1639a8](0x1639a8.c) | \`ecVarCast&lt;bool&gt;\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 全局起始猜测 |
| [0x163a38](0x163a38.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::\~ECSDKConfigPrivate\` | 析构 ECSDKConfigPrivate 对象。 | 已注释 | — |
| [0x163a4c](0x163a4c.c) | \`FUN\_00163a4c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x163a50](0x163a50.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::\~ECSDKConfigPrivate\` | 析构 ECSDKConfigPrivate 对象。 | 已注释 | — |
| [0x163a74](0x163a74.c) | \`FUN\_00163a74\` | 功能未能确认；可见对 Json::Value::Value 的调用。 | 未确认 | — |
| [0x163a78](0x163a78.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::ECSDKConfigPrivate\` | 构造 ECSDKConfigPrivate 对象。 | 已注释 | — |
| [0x163ab8](0x163ab8.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::getConfig\` | ECSDKConfigPrivate：读取 Config。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x163b20](0x163b20.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::setKeyValue\` | ECSDKConfigPrivate：设置 KeyValue。 | 已注释 | 子程序不返回 |
| [0x163be8](0x163be8.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::setKeyValue\` | ECSDKConfigPrivate：设置 KeyValue。 | 已注释 | 子程序不返回 |
| [0x163cb0](0x163cb0.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::setKeyValue\` | ECSDKConfigPrivate：设置 KeyValue。 | 已注释 | 子程序不返回 |
| [0x163d78](0x163d78.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::getKeyValue\` | ECSDKConfigPrivate：读取 KeyValue。 | 已注释 | 子程序不返回 |
| [0x163e84](0x163e84.c) | \`FUN\_00163e84\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、getInstance 的调用。 | 未确认 | 子程序不返回 |
| [0x163e88](0x163e88.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::getKeyValue\` | ECSDKConfigPrivate：读取 KeyValue。 | 已注释 | 子程序不返回 |
| [0x163f94](0x163f94.c) | \`FUN\_00163f94\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、getInstance 的调用。 | 未确认 | 子程序不返回 |
| [0x163f98](0x163f98.c) | \`ECSDKFrameWork::ECSDKConfigPrivate::getKeyValue\` | ECSDKConfigPrivate：读取 KeyValue。 | 已注释 | 子程序不返回 |
| [0x1640a8](0x1640a8.c) | \`ECSDKFrameWork::ECSDKFrameContext::getValue&lt;unsigned\_int&gt;\` | ECSDKFrameContext：读取 值。 | 已注释 | — |
| [0x164270](0x164270.c) | \`ECSDKFrameWork::ECSDKFrameContext::getValue&lt;bool&gt;\` | ECSDKFrameContext：读取 值。 | 已注释 | — |
| [0x164430](0x164430.c) | \`ECSDKFrameWork::ECSDKFrameContext::getValue&lt;std::\_\_cxx11::string&gt;\` | ECSDKFrameContext：读取 值。 | 已注释 | — |
| [0x164640](0x164640.c) | \`FUN\_00164640\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 子程序不返回 |
| [0x164680](0x164680.c) | \`FUN\_00164680\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x16475c](0x16475c.c) | \`FUN\_0016475c\` | 功能未能确认；可见对 ECMutex::ECMutex 的调用。 | 未确认 | — |
| [0x164760](0x164760.c) | \`ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext\` | 构造 ECSDKFrameContext 对象。 | 已注释 | — |
| [0x164948](0x164948.c) | \`ECSDKFrameWork::ECSDKFrameContext::setTransportIp\` | ECSDKFrameContext：设置 TransportIp。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1649dc](0x1649dc.c) | \`FUN\_001649dc\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1649e0](0x1649e0.c) | \`ECSDKFrameWork::ECSDKFrameContext::getTransportIp\[abi:cxx11\]\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x164a7c](0x164a7c.c) | \`FUN\_00164a7c\` | 功能未能确认；可见对 memcmp、ecLog 的调用。 | 未确认 | — |
| [0x164a80](0x164a80.c) | \`ECSDKFrameWork::ECSDKFrameContext::checkVersion\` | ECSDKFrameContext：检查 Version。 | 已注释 | — |
| [0x164c58](0x164c58.c) | \`ECSDKFrameWork::ECSDKFrameContext::initAuth\` | ECSDKFrameContext：初始化 Auth。 | 已注释 | — |
| [0x165070](0x165070.c) | \`ECSDKFrameWork::ECSDKFrameContext::initOptions\` | ECSDKFrameContext：初始化 Options。 | 已注释 | — |
| [0x165908](0x165908.c) | \`ECSDKFrameWork::ECSDKFrameContext::updateFlavor\` | ECSDKFrameContext：更新 Flavor。 | 已注释 | 全局起始猜测、重跑延迟死代码 |
| [0x166358](0x166358.c) | \`ECSDKFrameWork::ECSDKFrameContext::initCarDesc\` | ECSDKFrameContext：初始化 CarDesc。 | 已注释 | 子程序不返回 |
| [0x167340](0x167340.c) | \`ECSDKFrameWork::ECSDKFrameContext::initExtraConfig\` | ECSDKFrameContext：初始化 ExtraConfig。 | 已注释 | — |
| [0x16734c](0x16734c.c) | \`FUN\_0016734c\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ECSDKFrameWork::ECSDKConfigPrivate::getConfig 的调用。 | 未确认 | 子程序不返回 |
| [0x167350](0x167350.c) | \`ECSDKFrameWork::ECSDKFrameContext::initECSDKParam\` | ECSDKFrameContext：初始化 ECSDKParam。 | 已注释 | 子程序不返回 |
| [0x16754c](0x16754c.c) | \`FUN\_0016754c\` | 功能未能确认；可见对 clear、ECMutex 的调用。 | 未确认 | — |
| [0x167550](0x167550.c) | \`ECSDKFrameWork::ECSDKFrameContext::\~ECSDKFrameContext\` | 析构 ECSDKFrameContext 对象。 | 已注释 | — |
| [0x1675fc](0x1675fc.c) | \`FUN\_001675fc\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x167600](0x167600.c) | \`ECSDKFrameWork::ECSDKFrameContext::\~ECSDKFrameContext\` | 析构 ECSDKFrameContext 对象。 | 已注释 | — |
| [0x167624](0x167624.c) | \`FUN\_00167624\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、\_M\_assign 的调用。 | 未确认 | 子程序不返回 |
| [0x167628](0x167628.c) | \`ECSDKFrameWork::ECSDKFrameContext::getTransportInfo\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、\_M\_assign 的调用。 | 未确认 | 子程序不返回 |
| [0x1676e0](0x1676e0.c) | \`ECSDKFrameWork::ECSDKFrameContext::addTransportInfo\` | ECSDKFrameContext：添加 TransportInfo。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x167848](0x167848.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x1678a0](0x1678a0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_assign&lt;std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_assign(std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;const&amp;)::{lambda(std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,int&gt;,false&gt;const\*)#1}&gt;\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x1679b8](0x1679b8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x167ac0](0x167ac0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash、\_M\_rehash 的调用。 | 未确认 | — |
| [0x167c20](0x167c20.c) | \`ECSDKFrameWork::IECSDKListener::\~IECSDKListener\` | 析构 IECSDKListener 对象。 | 已注释 | — |
| [0x167c4c](0x167c4c.c) | \`FUN\_00167c4c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x167c50](0x167c50.c) | \`ECSDKFrameWork::IECSDKListener::\~IECSDKListener\` | 析构 IECSDKListener 对象。 | 已注释 | — |
| [0x167c78](0x167c78.c) | \`ECSDKFrameWork::IECAccessDevice::\~IECAccessDevice\` | 析构 IECAccessDevice 对象。 | 已注释 | — |
| [0x167ca4](0x167ca4.c) | \`FUN\_00167ca4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x167ca8](0x167ca8.c) | \`ECSDKFrameWork::IECAccessDevice::\~IECAccessDevice\` | 析构 IECAccessDevice 对象。 | 已注释 | — |
| [0x167ccc](0x167ccc.c) | \`FUN\_00167ccc\` | 功能未能确认；可见对 pthread\_once、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x167cd0](0x167cd0.c) | \`ECSDKFrameWork::ECSDKFramework::getInstance\` | ECSDKFramework：读取 Instance。 | 已注释 | 子程序不返回 |
| [0x167d5c](0x167d5c.c) | \`FUN\_00167d5c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x167d60](0x167d60.c) | \`ECSDKFrameWork::ECSDKConfig::ECSDKConfig\` | 构造 ECSDKConfig 对象。 | 已注释 | — |
| [0x167da8](0x167da8.c) | \`ECSDKFrameWork::ECSDKConfig::\~ECSDKConfig\` | 析构 ECSDKConfig 对象。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x167dc0](0x167dc0.c) | \`ECSDKFrameWork::ECSDKConfig::setLinkPhoneApp\` | ECSDKConfig：设置 LinkPhoneApp。 | 已注释 | — |
| [0x167e50](0x167e50.c) | \`ECSDKFrameWork::ECSDKConfig::setCommonConfig\` | ECSDKConfig：设置 CommonConfig。 | 已注释 | — |
| [0x167e58](0x167e58.c) | \`ECSDKFrameWork::ECSDKConfig::setUUID\` | ECSDKConfig：设置 UUID。 | 已注释 | — |
| [0x167ee8](0x167ee8.c) | \`ECSDKFrameWork::ECSDKConfig::setVersion\` | ECSDKConfig：设置 Version。 | 已注释 | — |
| [0x167fac](0x167fac.c) | \`FUN\_00167fac\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKConfig::setCommonConfig 的调用。 | 未确认 | — |
| [0x167fb0](0x167fb0.c) | \`ECSDKFrameWork::ECSDKConfig::setWorkSpace\` | ECSDKConfig：设置 WorkSpace。 | 已注释 | — |
| [0x16803c](0x16803c.c) | \`FUN\_0016803c\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKConfigPrivate::ECSDKConfigPrivate、ECSDKFrameWork::ECSDKConfig::setUUID 的调用。 | 未确认 | — |
| [0x168040](0x168040.c) | \`ECSDKFrameWork::ECSDKConfig::ECSDKConfig\` | 构造 ECSDKConfig 对象。 | 已注释 | — |
| [0x1680c0](0x1680c0.c) | \`ECSDKFrameWork::ECSDKConfig::setCommonConfig\` | ECSDKConfig：设置 CommonConfig。 | 已注释 | — |
| [0x1680c8](0x1680c8.c) | \`ECSDKFrameWork::ECSDKConfig::setCommonConfig\` | ECSDKConfig：设置 CommonConfig。 | 已注释 | — |
| [0x1680d0](0x1680d0.c) | \`ECSDKFrameWork::ECSDKConfig::getCommonConfig\` | 将调用转交给 ECSDKConfigPrivate::getKeyValue。 | 已注释 | — |
| [0x1680d8](0x1680d8.c) | \`ECSDKFrameWork::ECSDKConfig::getCommonConfig\` | 将调用转交给 ECSDKConfigPrivate::getKeyValue。 | 已注释 | — |
| [0x1680e0](0x1680e0.c) | \`ECSDKFrameWork::ECSDKConfig::getCommonConfig\` | 将调用转交给 ECSDKConfigPrivate::getKeyValue。 | 已注释 | — |
| [0x1680e8](0x1680e8.c) | \`ECSDKFrameWork::ECSDKFramework::ECSDKFramework\` | 构造 ECSDKFramework 对象。 | 已注释 | — |
| [0x168100](0x168100.c) | \`ECSDKFrameWork::ECSDKFramework::\~ECSDKFramework\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168104](0x168104.c) | \`FUN\_00168104\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x168108](0x168108.c) | \`ECSDKFrameWork::ECSDKFramework::\~ECSDKFramework\` | 析构 ECSDKFramework 对象。 | 已注释 | — |
| [0x168130](0x168130.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::getTransportType\` | ECSDKFrameworkImpl：读取 TransportType。 | 已注释 | — |
| [0x168138](0x168138.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::getECConnectStatus\` | ECSDKFrameworkImpl：读取 ECConnectStatus。 | 已注释 | — |
| [0x1681e8](0x1681e8.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::getECVersionCode\` | ECSDKFrameworkImpl：读取 ECVersionCode。 | 已注释 | — |
| [0x168210](0x168210.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::enableSandbox\` | ECSDKFrameworkImpl：启用 Sandbox。 | 已注释 | — |
| [0x168250](0x168250.c) | \`FUN\_00168250\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x16832c](0x16832c.c) | \`FUN\_0016832c\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 子程序不返回 |
| [0x168330](0x168330.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::configTransportInfo\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 子程序不返回 |
| [0x16844c](0x16844c.c) | \`FUN\_0016844c\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x168450](0x168450.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::release\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1685bc](0x1685bc.c) | \`FUN\_001685bc\` | 功能未能确认；可见对 std::\_\_cxx11::string::find、std::\_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1685c0](0x1685c0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::getECVersion\[abi:cxx11\]\` | 功能未能确认；可见对 std::\_\_cxx11::string::find、std::\_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x168a18](0x168a18.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::initialize\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x168c50](0x168c50.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::bindTransportDevice\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168c54](0x168c54.c) | \`FUN\_00168c54\` | 功能未能确认；可见对 ecLog、AEvent::findInt32 的调用。 | 未确认 | — |
| [0x168c58](0x168c58.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::unBindTransportDevice\` | 功能未能确认；可见对 ecLog、AEvent::findInt32 的调用。 | 未确认 | — |
| [0x168d50](0x168d50.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::openWiFiService\` | ECSDKFrameworkImpl：打开 WiFiService。 | 已注释 | — |
| [0x168e28](0x168e28.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::closeMirrorConnection\` | ECSDKFrameworkImpl：关闭 MirrorConnection。 | 已注释 | — |
| [0x169054](0x169054.c) | \`FUN\_00169054\` | 功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance、ecLog 的调用。 | 未确认 | — |
| [0x169058](0x169058.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::pauseMirror\` | 功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance、ecLog 的调用。 | 未确认 | — |
| [0x1690b8](0x1690b8.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::resumeMirror\` | 功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance、ecLog 的调用。 | 未确认 | — |
| [0x169118](0x169118.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::setLogInfo\` | ECSDKFrameworkImpl：设置 LogInfo。 | 已注释 | — |
| [0x169188](0x169188.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::closeWiFiService\` | ECSDKFrameworkImpl：关闭 WiFiService。 | 已注释 | — |
| [0x1691e4](0x1691e4.c) | \`FUN\_001691e4\` | 功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance、ecLog 的调用。 | 未确认 | — |
| [0x1691e8](0x1691e8.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKRelease\` | 功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance、ecLog 的调用。 | 未确认 | — |
| [0x169220](0x169220.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::initializeAirplay\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169228](0x169228.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::startAirplay\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169230](0x169230.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stopAirplay\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169238](0x169238.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::initializeIRecorder\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169240](0x169240.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::startIRecorderMirror\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169248](0x169248.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stopIRecorderMirror\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169250](0x169250.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::releaseIRecorder\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169258](0x169258.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::startConnect\` | ECSDKFrameworkImpl：启动 Connect。 | 已注释 | — |
| [0x169268](0x169268.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stopConnect\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169270](0x169270.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stopMUService\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169278](0x169278.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::isECMirrorConfigSame\` | ECSDKFrameworkImpl：判断是否为 ECMirrorConfigSame。 | 已注释 | — |
| [0x169430](0x169430.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::getECCallback\` | ECSDKFrameworkImpl：读取 ECCallback。 | 已注释 | — |
| [0x169438](0x169438.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKFrameworkImpl\` | 构造 ECSDKFrameworkImpl 对象。 | 已注释 | — |
| [0x16976c](0x16976c.c) | \`FUN\_0016976c\` | 功能未能确认；可见对 ecLog、ECSDKFrameWork::ECSDKFrameworkImpl::release 的调用。 | 未确认 | — |
| [0x169770](0x169770.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::\~ECSDKFrameworkImpl\` | 析构 ECSDKFrameworkImpl 对象。 | 已注释 | — |
| [0x1699c0](0x1699c0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::\~ECSDKFrameworkImpl\` | 析构 ECSDKFrameworkImpl 对象。 | 已注释 | — |
| [0x1699c8](0x1699c8.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::\~ECSDKFrameworkImpl\` | 析构 ECSDKFrameworkImpl 对象。 | 已注释 | — |
| [0x1699f0](0x1699f0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::\~ECSDKFrameworkImpl\` | 析构 ECSDKFrameworkImpl 对象。 | 已注释 | — |
| [0x1699f8](0x1699f8.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKInitialize\` | 功能未能确认；可见对 ecLog、CarbitECSDK::ECSDK::getInstance 的调用。 | 未确认 | — |
| [0x169c20](0x169c20.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::start\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 子程序不返回 |
| [0x169d20](0x169d20.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::handleResetECConfig\` | ECSDKFrameworkImpl：处理 ResetECConfig。 | 已注释 | — |
| [0x169ef8](0x169ef8.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::handleBindTransportWifiDevice\` | ECSDKFrameworkImpl：处理 BindTransportWifiDevice。 | 已注释 | — |
| [0x16a1bc](0x16a1bc.c) | \`FUN\_0016a1bc\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x16a1c0](0x16a1c0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::setECSDKLogConfig\` | ECSDKFrameworkImpl：设置 ECSDKLogConfig。 | 已注释 | 移除不可达块 |
| [0x16a44c](0x16a44c.c) | \`FUN\_0016a44c\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x16a450](0x16a450.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::notifyWifiStateChanged\` | ECSDKFrameworkImpl：通知 WifiStateChanged。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x16aa78](0x16aa78.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::bindTransportWifiDevice\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x16ad5c](0x16ad5c.c) | \`FUN\_0016ad5c\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x16ad60](0x16ad60.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::resetECConfig\` | ECSDKFrameworkImpl：重置 ECConfig。 | 已注释 | 移除不可达块 |
| [0x16afdc](0x16afdc.c) | \`FUN\_0016afdc\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x16afe0](0x16afe0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::notifyDeviceStateChanged\` | ECSDKFrameworkImpl：通知 DeviceStateChanged。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x16b344](0x16b344.c) | \`FUN\_0016b344\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x16b348](0x16b348.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::startMUService\` | ECSDKFrameworkImpl：启动 MUService。 | 已注释 | 移除不可达块 |
| [0x16b4c8](0x16b4c8.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::openTransport\` | ECSDKFrameworkImpl：打开 Transport。 | 已注释 | 移除不可达块 |
| [0x16bda0](0x16bda0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::openMirrorConnection\` | ECSDKFrameworkImpl：打开 MirrorConnection。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x16c744](0x16c744.c) | \`FUN\_0016c744\` | 功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x16c748](0x16c748.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::startMirror\` | ECSDKFrameworkImpl：启动 Mirror。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x16d584](0x16d584.c) | \`FUN\_0016d584\` | 功能未能确认；可见对 ecLog、ECSDKFrameWork::ECSDKFrameworkImpl::stopMUService 的调用。 | 未确认 | 移除不可达块 |
| [0x16d588](0x16d588.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::closeTransport\` | ECSDKFrameworkImpl：关闭 Transport。 | 已注释 | 移除不可达块 |
| [0x16dbac](0x16dbac.c) | \`FUN\_0016dbac\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x16dbb0](0x16dbb0.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stop\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x16dd30](0x16dd30.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::interruptConnect\` | 功能未能确认；可见对 closeTransport 的调用。 | 未确认 | — |
| [0x16dd40](0x16dd40.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::stopMirror\` | ECSDKFrameworkImpl：停止 Mirror。 | 已注释 | 移除不可达块 |
| [0x16e378](0x16e378.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::callECSDKEvent\` | 功能未能确认；可见对 AEvent::getEventType、ECSDKInitialize 的调用。 | 未确认 | 子程序不返回 |
| [0x16e778](0x16e778.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::callECSDKEvent\` | 将调用转交给 callECSDKEvent。 | 已注释 | — |
| [0x16e780](0x16e780.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::bindTransportDevice\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x16e988](0x16e988.c) | \`ECSDKFrameWork::ECSDKFrameworkImpl::unbindTransportDevice\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x16ebe8](0x16ebe8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECLogConfig&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x16ebf8](0x16ebf8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECLogConfig&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x16ec28](0x16ec28.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECLogConfig&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x16ec70](0x16ec70.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECLogConfig&gt;::clone\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x16ecf0](0x16ecf0.c) | \`ECSDKFrameWork::ECMirrorConfig::\~ECMirrorConfig\` | 析构 ECMirrorConfig 对象。 | 已注释 | — |
| [0x16ed38](0x16ed38.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;,std::allocator&lt;std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x16eda8](0x16eda8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,int&gt;,std::allocator&lt;std::pair&lt;int\_const,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x16ee18](0x16ee18.c) | \`std::vector&lt;ECSDKFrameWork::ECVideoView,std::allocator&lt;ECSDKFrameWork::ECVideoView&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | 子程序不返回 |
| [0x16efe8](0x16efe8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;,std::allocator&lt;std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 子程序不返回 |
| [0x16f108](0x16f108.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;,std::allocator&lt;std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash、\_M\_rehash 的调用。 | 未确认 | — |
| [0x16f220](0x16f220.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;,std::allocator&lt;std::pair&lt;int\_const,ECSDKFrameWork::ECSDKAccessDevice\*&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x16f300](0x16f300.c) | \`ECSDKFrameWork::ecSDKFrameworkLog\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、vsnprintf 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x16f4e8](0x16f4e8.c) | \`ECSDKHelper::transferTransportType\` | 功能未能确认；检查条件 param\_1 &lt; 9。 | 未确认 | — |
| [0x16f508](0x16f508.c) | \`ECSDKHelper::transferBtnEventType\` | 功能未能确认；检查条件 param\_1 &lt; 5。 | 未确认 | — |
| [0x16f530](0x16f530.c) | \`ECSDKHelper::transferBtnCode\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x16f608](0x16f608.c) | \`ECSDKHelper::transferAudioType\` | 功能未能确认。 | 未确认 | — |
| [0x16f62c](0x16f62c.c) | \`FUN\_0016f62c\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_replace 的调用。 | 未确认 | — |
| [0x16f630](0x16f630.c) | \`ECSDKHelper::transferLanguage\[abi:cxx11\]\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_replace 的调用。 | 未确认 | — |
| [0x16f868](0x16f868.c) | \`ECSDKHelper::transferOTACheckMode\` | 功能未能确认。 | 未确认 | — |
| [0x16f890](0x16f890.c) | \`FUN\_0016f890\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16f8d8](0x16f8d8.c) | \`ECSDKFrameWork::IECVideoPlayer::\~IECVideoPlayer\` | 析构 IECVideoPlayer 对象。 | 已注释 | — |
| [0x16f904](0x16f904.c) | \`FUN\_0016f904\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x16f908](0x16f908.c) | \`ECSDKFrameWork::IECVideoPlayer::\~IECVideoPlayer\` | 析构 IECVideoPlayer 对象。 | 已注释 | — |
| [0x16f92c](0x16f92c.c) | \`FUN\_0016f92c\` | 功能未能确认；可见对 pthread\_once、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x16f930](0x16f930.c) | \`ECSDKFrameWork::ECSDKMirrorManager::getInstance\` | ECSDKMirrorManager：读取 Instance。 | 已注释 | 子程序不返回 |
| [0x16f9c0](0x16f9c0.c) | \`ECSDKFrameWork::ECSDKMirrorManager::ECSDKMirrorManager\` | 构造 ECSDKMirrorManager 对象。 | 已注释 | — |
| [0x16f9d8](0x16f9d8.c) | \`ECSDKFrameWork::ECSDKMirrorManager::\~ECSDKMirrorManager\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16f9dc](0x16f9dc.c) | \`FUN\_0016f9dc\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x16f9e0](0x16f9e0.c) | \`ECSDKFrameWork::ECSDKMirrorManager::\~ECSDKMirrorManager\` | 析构 ECSDKMirrorManager 对象。 | 已注释 | — |
| [0x16fa08](0x16fa08.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::setMirrorDataStatus\` | ECSDKMirrorManagerImpl：设置 MirrorDataStatus。 | 已注释 | — |
| [0x16fa10](0x16fa10.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::getIsMirror\` | ECSDKMirrorManagerImpl：读取 IsMirror。 | 已注释 | — |
| [0x16fa18](0x16fa18.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::setVideoIndo\` | ECSDKMirrorManagerImpl：设置 VideoIndo。 | 已注释 | — |
| [0x16fa38](0x16fa38.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::getVideoInfo\` | ECSDKMirrorManagerImpl：读取 VideoInfo。 | 已注释 | — |
| [0x16fa40](0x16fa40.c) | \`FUN\_0016fa40\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x16fb1c](0x16fb1c.c) | \`FUN\_0016fb1c\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x16fb20](0x16fb20.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::initialize\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x16fd00](0x16fd00.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::release\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x17008c](0x17008c.c) | \`FUN\_0017008c\` | 功能未能确认；可见对 ecLog、ECSDKFrameWork::ECSDKMirrorManagerImpl::release 的调用。 | 未确认 | — |
| [0x170090](0x170090.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::\~ECSDKMirrorManagerImpl\` | 析构 ECSDKMirrorManagerImpl 对象。 | 已注释 | — |
| [0x170104](0x170104.c) | \`FUN\_00170104\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x170108](0x170108.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::\~ECSDKMirrorManagerImpl\` | 析构 ECSDKMirrorManagerImpl 对象。 | 已注释 | — |
| [0x17012c](0x17012c.c) | \`FUN\_0017012c\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x170130](0x170130.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::resetStatus\` | ECSDKMirrorManagerImpl：重置 状态。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1703bc](0x1703bc.c) | \`FUN\_001703bc\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKMirrorManager::ECSDKMirrorManager、ecLog 的调用。 | 未确认 | — |
| [0x1703c0](0x1703c0.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::ECSDKMirrorManagerImpl\` | 构造 ECSDKMirrorManagerImpl 对象。 | 已注释 | — |
| [0x1704d4](0x1704d4.c) | \`FUN\_001704d4\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1704d8](0x1704d8.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::setMirrorConfig\` | ECSDKMirrorManagerImpl：设置 MirrorConfig。 | 已注释 | 子程序不返回 |
| [0x1705f4](0x1705f4.c) | \`FUN\_001705f4\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1705f8](0x1705f8.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::startMirror\` | ECSDKMirrorManagerImpl：启动 Mirror。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x170bb4](0x170bb4.c) | \`FUN\_00170bb4\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x170bb8](0x170bb8.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::stopMirror\` | ECSDKMirrorManagerImpl：停止 Mirror。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x170f10](0x170f10.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::pauseMirror\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x171108](0x171108.c) | \`ECSDKFrameWork::ECSDKMirrorManagerImpl::resumeMirror\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x171300](0x171300.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECMirrorConfig&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x171310](0x171310.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECMirrorConfig&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x171368](0x171368.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECMirrorConfig&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x1713b8](0x1713b8.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECMirrorConfig&gt;::clone\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1715a8](0x1715a8.c) | \`ECSDKFrameWork::IECOTAManagerListener::\~IECOTAManagerListener\` | 析构 IECOTAManagerListener 对象。 | 已注释 | — |
| [0x1715d4](0x1715d4.c) | \`FUN\_001715d4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1715d8](0x1715d8.c) | \`ECSDKFrameWork::IECOTAManagerListener::\~IECOTAManagerListener\` | 析构 IECOTAManagerListener 对象。 | 已注释 | — |
| [0x1715fc](0x1715fc.c) | \`FUN\_001715fc\` | 功能未能确认；可见对 pthread\_once、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x171600](0x171600.c) | \`ECSDKFrameWork::ECSDKOTAManager::getInstance\` | ECSDKOTAManager：读取 Instance。 | 已注释 | 子程序不返回 |
| [0x171690](0x171690.c) | \`ECSDKFrameWork::ECSDKOTAManager::ECSDKOTAManager\` | 构造 ECSDKOTAManager 对象。 | 已注释 | — |
| [0x1716a8](0x1716a8.c) | \`ECSDKFrameWork::ECSDKOTAManager::\~ECSDKOTAManager\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1716ac](0x1716ac.c) | \`FUN\_001716ac\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1716b0](0x1716b0.c) | \`ECSDKFrameWork::ECSDKOTAManager::\~ECSDKOTAManager\` | 析构 ECSDKOTAManager 对象。 | 已注释 | — |
| [0x1716d8](0x1716d8.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::resetStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1716dc](0x1716dc.c) | \`FUN\_001716dc\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1716e0](0x1716e0.c) | \`FUN\_001716e0\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1717bc](0x1717bc.c) | \`FUN\_001717bc\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1717c0](0x1717c0.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::release\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x171930](0x171930.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::\~ECSDKOTAManagerImpl\` | 析构 ECSDKOTAManagerImpl 对象。 | 已注释 | — |
| [0x171a20](0x171a20.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::\~ECSDKOTAManagerImpl\` | 析构 ECSDKOTAManagerImpl 对象。 | 已注释 | — |
| [0x171a28](0x171a28.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::\~ECSDKOTAManagerImpl\` | 析构 ECSDKOTAManagerImpl 对象。 | 已注释 | — |
| [0x171a50](0x171a50.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::\~ECSDKOTAManagerImpl\` | 析构 ECSDKOTAManagerImpl 对象。 | 已注释 | — |
| [0x171a58](0x171a58.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::ECSDKOTAManagerImpl\` | 构造 ECSDKOTAManagerImpl 对象。 | 已注释 | — |
| [0x171b90](0x171b90.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::handleCheckOTAUpdate\` | ECSDKOTAManagerImpl：处理 CheckOTAUpdate。 | 已注释 | — |
| [0x171e6c](0x171e6c.c) | \`FUN\_00171e6c\` | 功能未能确认；可见对 AEvent::findVariant、ecLog 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x171e70](0x171e70.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::handleStartOTAUpdate\` | ECSDKOTAManagerImpl：处理 StartOTAUpdate。 | 已注释 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x172280](0x172280.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::handleStopOTAUpdate\` | ECSDKOTAManagerImpl：处理 StopOTAUpdate。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1722b8](0x1722b8.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::callECSDKEvent\` | 功能未能确认；可见对 AEvent::getEventType、handleStartOTAUpdate 的调用。 | 未确认 | — |
| [0x172368](0x172368.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::callECSDKEvent\` | 将调用转交给 callECSDKEvent。 | 已注释 | — |
| [0x172370](0x172370.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::initOtaReqFile\` | ECSDKOTAManagerImpl：初始化 OtaReqFile。 | 已注释 | — |
| [0x172568](0x172568.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::initialize\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x172714](0x172714.c) | \`FUN\_00172714\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x172718](0x172718.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::checkOTAUpdate\` | ECSDKOTAManagerImpl：检查 OTAUpdate。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x172a04](0x172a04.c) | \`FUN\_00172a04\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x172a08](0x172a08.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::startOTAUpdate\` | ECSDKOTAManagerImpl：启动 OTAUpdate。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x172de0](0x172de0.c) | \`ECSDKFrameWork::ECSDKOTAManagerImpl::stopOTAUpdate\` | ECSDKOTAManagerImpl：停止 OTAUpdate。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x173008](0x173008.c) | \`ECVariant::Content&lt;std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x173018](0x173018.c) | \`ECVariant::Content&lt;std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x1730a0](0x1730a0.c) | \`ECVariant::Content&lt;std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x173120](0x173120.c) | \`ECVariant::Content&lt;std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::clone\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 子程序不返回 |
| [0x173260](0x173260.c) | \`std::vector&lt;ECSDKFrameWork::ECOTAResourceVersion,std::allocator&lt;ECSDKFrameWork::ECOTAResourceVersion&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | 子程序不返回 |
| [0x173558](0x173558.c) | \`ECSDKFrameWork::IECToolKitListener::\~IECToolKitListener\` | 析构 IECToolKitListener 对象。 | 已注释 | — |
| [0x173584](0x173584.c) | \`FUN\_00173584\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x173588](0x173588.c) | \`ECSDKFrameWork::IECToolKitListener::\~IECToolKitListener\` | 析构 IECToolKitListener 对象。 | 已注释 | — |
| [0x1735ac](0x1735ac.c) | \`FUN\_001735ac\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x1735f8](0x1735f8.c) | \`ECSDKFrameWork::ECSDKToolKit::getInstance\` | ECSDKToolKit：读取 Instance。 | 已注释 | 子程序不返回 |
| [0x173688](0x173688.c) | \`ECSDKFrameWork::ECSDKToolKit::ECSDKToolKit\` | 构造 ECSDKToolKit 对象。 | 已注释 | — |
| [0x1736a0](0x1736a0.c) | \`ECSDKFrameWork::ECSDKToolKit::\~ECSDKToolKit\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1736a4](0x1736a4.c) | \`FUN\_001736a4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1736a8](0x1736a8.c) | \`ECSDKFrameWork::ECSDKToolKit::\~ECSDKToolKit\` | 析构 ECSDKToolKit 对象。 | 已注释 | — |
| [0x1736d0](0x1736d0.c) | \`ECSDKFrameWork::IECToolKitListener::onQueryTime\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1736d8](0x1736d8.c) | \`ECSDKFrameWork::IECToolKitListener::onQueryGPS\` | IECToolKitListener：处理 QueryGPS 事件。 | 已注释 | — |
| [0x1736e0](0x1736e0.c) | \`ECSDKFrameWork::IECToolKitListener::onForwardToPhone\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1736e8](0x1736e8.c) | \`ECSDKFrameWork::IECToolKitListener::onGenerateQRCodeUrl\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1736f0](0x1736f0.c) | \`FUN\_001736f0\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1737cc](0x1737cc.c) | \`FUN\_001737cc\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1737d0](0x1737d0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::getCustomProtocol\` | ECSDKToolKitImpl：读取 CustomProtocol。 | 已注释 | 子程序不返回 |
| [0x173890](0x173890.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::release\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x173a18](0x173a18.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::\~ECSDKToolKitImpl\` | 析构 ECSDKToolKitImpl 对象。 | 已注释 | — |
| [0x173a98](0x173a98.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::\~ECSDKToolKitImpl\` | 析构 ECSDKToolKitImpl 对象。 | 已注释 | — |
| [0x173aa0](0x173aa0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::\~ECSDKToolKitImpl\` | 析构 ECSDKToolKitImpl 对象。 | 已注释 | — |
| [0x173ac8](0x173ac8.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::\~ECSDKToolKitImpl\` | 析构 ECSDKToolKitImpl 对象。 | 已注释 | — |
| [0x173ad0](0x173ad0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::initialize\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x173c6c](0x173c6c.c) | \`FUN\_00173c6c\` | 功能未能确认；可见对 ECSDKFrameWork::ECSDKToolKit::ECSDKToolKit、ECAsyncEventBase::ECAsyncEventBase 的调用。 | 未确认 | — |
| [0x173c70](0x173c70.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::ECSDKToolKitImpl\` | 构造 ECSDKToolKitImpl 对象。 | 已注释 | — |
| [0x173d38](0x173d38.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleQueryTime\` | ECSDKToolKitImpl：处理 QueryTime。 | 已注释 | — |
| [0x174160](0x174160.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleQueryGPS\` | ECSDKToolKitImpl：处理 QueryGPS。 | 已注释 | — |
| [0x1743c0](0x1743c0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleForwardToPhone\` | ECSDKToolKitImpl：处理 ForwardToPhone。 | 已注释 | 子程序不返回 |
| [0x1748d0](0x1748d0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleSendHardwareAuthState\` | ECSDKToolKitImpl：处理 SendHardwareAuthState。 | 已注释 | — |
| [0x174994](0x174994.c) | \`FUN\_00174994\` | 功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance 的调用。 | 未确认 | — |
| [0x174998](0x174998.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleCloseFileTransport\` | ECSDKToolKitImpl：处理 CloseFileTransport。 | 已注释 | — |
| [0x1749bc](0x1749bc.c) | \`FUN\_001749bc\` | 功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance 的调用。 | 未确认 | — |
| [0x1749c0](0x1749c0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleStopUploadFile\` | ECSDKToolKitImpl：处理 StopUploadFile。 | 已注释 | — |
| [0x1749e4](0x1749e4.c) | \`FUN\_001749e4\` | 功能未能确认；可见对 AEvent::findVariant、ecLog 的调用。 | 未确认 | — |
| [0x1749e8](0x1749e8.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFtpServer\` | ECSDKToolKitImpl：处理 OpenFtpServer。 | 已注释 | — |
| [0x174dfc](0x174dfc.c) | \`FUN\_00174dfc\` | 功能未能确认；可见对 AEvent::findVariant、ecLog 的调用。 | 未确认 | — |
| [0x174e00](0x174e00.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleSendPhoneControlCarResult\` | ECSDKToolKitImpl：处理 SendPhoneControlCarResult。 | 已注释 | — |
| [0x175024](0x175024.c) | \`FUN\_00175024\` | 功能未能确认；可见对 AEvent::findInt32、AEvent::findVariant 的调用。 | 未确认 | — |
| [0x175028](0x175028.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFileTransport\` | ECSDKToolKitImpl：处理 OpenFileTransport。 | 已注释 | — |
| [0x175404](0x175404.c) | \`FUN\_00175404\` | 功能未能确认；可见对 AEvent::findVariant、ecLog 的调用。 | 未确认 | — |
| [0x175408](0x175408.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleStartUploadFile\` | ECSDKToolKitImpl：处理 StartUploadFile。 | 已注释 | — |
| [0x175608](0x175608.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleSendBulkDataToPhone\` | ECSDKToolKitImpl：处理 SendBulkDataToPhone。 | 已注释 | 移除不可达块 |
| [0x1757a0](0x1757a0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl\` | ECSDKToolKitImpl：处理 GenerateQRCodeUrl。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x176b34](0x176b34.c) | \`FUN\_00176b34\` | 功能未能确认；可见对 AEvent::getEventType、ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl 的调用。 | 未确认 | — |
| [0x176b38](0x176b38.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::callECSDKEvent\` | 功能未能确认；可见对 AEvent::getEventType、handleGenerateQRCodeUrl 的调用。 | 未确认 | — |
| [0x176ce8](0x176ce8.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::callECSDKEvent\` | 将调用转交给 callECSDKEvent。 | 已注释 | — |
| [0x176cf0](0x176cf0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::openFtpServer\` | ECSDKToolKitImpl：打开 FtpServer。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1770ac](0x1770ac.c) | \`FUN\_001770ac\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1770b0](0x1770b0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::queryTime\` | ECSDKToolKitImpl：查询 时间。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1772ac](0x1772ac.c) | \`FUN\_001772ac\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1772b0](0x1772b0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::queryGPS\` | ECSDKToolKitImpl：查询 GPS。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1774ac](0x1774ac.c) | \`FUN\_001774ac\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1774b0](0x1774b0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::forwardToPhone\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1777cc](0x1777cc.c) | \`FUN\_001777cc\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1777d0](0x1777d0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::sendPhoneControlCarResult\` | ECSDKToolKitImpl：发送 PhoneControlCarResult。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x177acc](0x177acc.c) | \`FUN\_00177acc\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x177ad0](0x177ad0.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::sendHardwareAuthState\` | ECSDKToolKitImpl：发送 HardwareAuthState。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x177d7c](0x177d7c.c) | \`FUN\_00177d7c\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x177d80](0x177d80.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::openFileTransport\` | ECSDKToolKitImpl：打开 FileTransport。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x178194](0x178194.c) | \`FUN\_00178194\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x178198](0x178198.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::closeFileTransport\` | ECSDKToolKitImpl：关闭 FileTransport。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x178394](0x178394.c) | \`FUN\_00178394\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x178398](0x178398.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::startUploadFile\` | ECSDKToolKitImpl：启动 UploadFile。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x178694](0x178694.c) | \`FUN\_00178694\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x178698](0x178698.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::stopUploadFile\` | ECSDKToolKitImpl：停止 UploadFile。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x178894](0x178894.c) | \`FUN\_00178894\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x178898](0x178898.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::sendBulkDataToPhone\` | ECSDKToolKitImpl：发送 BulkDataToPhone。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x178c44](0x178c44.c) | \`FUN\_00178c44\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x178c48](0x178c48.c) | \`ECSDKFrameWork::ECSDKToolKitImpl::generateQRCodeUrl\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x179480](0x179480.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQrCodeBmpParam&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x179488](0x179488.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQrCodeParam&gt;::\~Content\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x179490](0x179490.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQrCodeBmpParam&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x1794a0](0x1794a0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQrCodeParam&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x1794b0](0x1794b0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQRInfo&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x1794c0](0x1794c0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECForwardInfo&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x1794d0](0x1794d0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQrCodeParam&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x179510](0x179510.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQrCodeBmpParam&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x179558](0x179558.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQrCodeBmpParam&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x179560](0x179560.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQrCodeParam&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x179568](0x179568.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECForwardInfo&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x179598](0x179598.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECForwardInfo&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x1795e0](0x1795e0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECForwardInfo&gt;::clone\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x179660](0x179660.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQRInfo&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x179720](0x179720.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQRInfo&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x1797e0](0x1797e0.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECQRInfo&gt;::clone\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x179a28](0x179a28.c) | \`ECSDKFrameWork::ECSDKTouchKeyManager::getInstance\` | ECSDKTouchKeyManager：读取 Instance。 | 已注释 | 子程序不返回 |
| [0x179ab8](0x179ab8.c) | \`ECSDKFrameWork::ECSDKTouchKeyManager::ECSDKTouchKeyManager\` | 构造 ECSDKTouchKeyManager 对象。 | 已注释 | — |
| [0x179ad0](0x179ad0.c) | \`ECSDKFrameWork::ECSDKTouchKeyManager::\~ECSDKTouchKeyManager\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x179ad4](0x179ad4.c) | \`FUN\_00179ad4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x179ad8](0x179ad8.c) | \`ECSDKFrameWork::ECSDKTouchKeyManager::\~ECSDKTouchKeyManager\` | 析构 ECSDKTouchKeyManager 对象。 | 已注释 | — |
| [0x179b00](0x179b00.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::setTouchOffset\` | ECSDKTouchKeyManagerImpl：设置 TouchOffset。 | 已注释 | — |
| [0x179b24](0x179b24.c) | \`FUN\_00179b24\` | 功能未能确认；可见对 ECAsyncEventBase::stopThread、ecLog 的调用。 | 未确认 | — |
| [0x179b28](0x179b28.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::\~ECSDKTouchKeyManagerImpl\` | 析构 ECSDKTouchKeyManagerImpl 对象。 | 已注释 | — |
| [0x179b98](0x179b98.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::\~ECSDKTouchKeyManagerImpl\` | 析构 ECSDKTouchKeyManagerImpl 对象。 | 已注释 | — |
| [0x179ba0](0x179ba0.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::\~ECSDKTouchKeyManagerImpl\` | 析构 ECSDKTouchKeyManagerImpl 对象。 | 已注释 | — |
| [0x179bc8](0x179bc8.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::\~ECSDKTouchKeyManagerImpl\` | 析构 ECSDKTouchKeyManagerImpl 对象。 | 已注释 | — |
| [0x179bd0](0x179bd0.c) | \`FUN\_00179bd0\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x179cac](0x179cac.c) | \`FUN\_00179cac\` | 功能未能确认；可见对 ECAsyncEventBase::ECAsyncEventBase、ECAsyncEventBase::startThread 的调用。 | 未确认 | — |
| [0x179cb0](0x179cb0.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::ECSDKTouchKeyManagerImpl\` | 构造 ECSDKTouchKeyManagerImpl 对象。 | 已注释 | — |
| [0x179d54](0x179d54.c) | \`FUN\_00179d54\` | 功能未能确认；可见对 AEvent::findVariant、ecLog 的调用。 | 未确认 | 子程序不返回 |
| [0x179d58](0x179d58.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendTouchEvent\` | ECSDKTouchKeyManagerImpl：处理 SendTouchEvent。 | 已注释 | 子程序不返回 |
| [0x17a180](0x17a180.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEvent\` | ECSDKTouchKeyManagerImpl：处理 SendBtnEvent。 | 已注释 | — |
| [0x17a368](0x17a368.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEventChannel\` | ECSDKTouchKeyManagerImpl：处理 SendBtnEventChannel。 | 已注释 | — |
| [0x17a57c](0x17a57c.c) | \`FUN\_0017a57c\` | 功能未能确认；可见对 AEvent::getEventType 的调用。 | 未确认 | — |
| [0x17a580](0x17a580.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::callECSDKEvent\` | 功能未能确认；可见对 AEvent::getEventType、handleSendBtnEvent 的调用。 | 未确认 | — |
| [0x17a600](0x17a600.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::callECSDKEvent\` | 将调用转交给 callECSDKEvent。 | 已注释 | — |
| [0x17a608](0x17a608.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::sendTouchEvent\` | ECSDKTouchKeyManagerImpl：发送 TouchEvent。 | 已注释 | 移除不可达块 |
| [0x17a8e8](0x17a8e8.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::sendBtnEvent\` | ECSDKTouchKeyManagerImpl：发送 BtnEvent。 | 已注释 | 移除不可达块 |
| [0x17ab4c](0x17ab4c.c) | \`FUN\_0017ab4c\` | 功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。 | 未确认 | 移除不可达块 |
| [0x17ab50](0x17ab50.c) | \`ECSDKFrameWork::ECSDKTouchKeyManagerImpl::sendBtnEvent\` | ECSDKTouchKeyManagerImpl：发送 BtnEvent。 | 已注释 | 移除不可达块 |
| [0x17ae10](0x17ae10.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECTouchEventData&gt;::type\` | 功能未能确认。 | 未确认 | — |
| [0x17ae20](0x17ae20.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECTouchEventData&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x17ae50](0x17ae50.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECTouchEventData&gt;::\~Content\` | 析构 Content 对象。 | 已注释 | — |
| [0x17ae98](0x17ae98.c) | \`ECVariant::Content&lt;ECSDKFrameWork::ECTouchEventData&gt;::clone\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x17af18](0x17af18.c) | \`ECSDKFrameWork::ECUtil::isValidUUID\` | ECUtil：判断是否为 ValidUUID。 | 已注释 | — |
| [0x17af58](0x17af58.c) | \`ECSDKFrameWork::ECUtil::getTickCount\` | ECUtil：读取 TickCount。 | 已注释 | — |
| [0x17af88](0x17af88.c) | \`ECSDKFrameWork::ICustomDataReceiverImpl::\~ICustomDataReceiverImpl\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17af8c](0x17af8c.c) | \`FUN\_0017af8c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x17af90](0x17af90.c) | \`ECSDKFrameWork::ICustomDataReceiverImpl::\~ICustomDataReceiverImpl\` | 析构 ICustomDataReceiverImpl 对象。 | 已注释 | — |
| [0x17afb4](0x17afb4.c) | \`FUN\_0017afb4\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x17afb8](0x17afb8.c) | \`ECSDKFrameWork::ICustomDataReceiverImpl::onReceive\` | ICustomDataReceiverImpl：处理 Receive 事件。 | 已注释 | 子程序不返回 |
| [0x17b078](0x17b078.c) | \`ECSDKFrameWork::ICustomDataReceiverImpl::ICustomDataReceiverImpl\` | 构造 ICustomDataReceiverImpl 对象。 | 已注释 | — |
| [0x17b098](0x17b098.c) | \`ECSDKFrameWork::ICustomDataReceiverImpl::initialize\` | 功能未能确认；可见对 ecLog、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x17b1a8](0x17b1a8.c) | \`ECSDKFrameWork::ECCustomProtocol::ICustomDataReceiver::onReceive\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b1b0](0x17b1b0.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::ICustomDataResponseImpl\` | 构造 ICustomDataResponseImpl 对象。 | 已注释 | — |
| [0x17b1e0](0x17b1e0.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::getResponse\` | ICustomDataResponseImpl：读取 Response。 | 已注释 | 子程序不返回 |
| [0x17b2e4](0x17b2e4.c) | \`FUN\_0017b2e4\` | 功能未能确认；可见对 ECSDKFrameWork::ICustomDataResponseImpl::getResponse 的调用。 | 未确认 | — |
| [0x17b2e8](0x17b2e8.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::onReceive\` | ICustomDataResponseImpl：处理 Receive 事件。 | 已注释 | — |
| [0x17b35c](0x17b35c.c) | \`FUN\_0017b35c\` | 功能未能确认；可见对 ECSDKFrameWork::ICustomDataResponseImpl::getResponse、std::\_\_throw\_logic\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x17b360](0x17b360.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::onError\` | ICustomDataResponseImpl：处理 Error 事件。 | 已注释 | 子程序不返回 |
| [0x17b4bc](0x17b4bc.c) | \`FUN\_0017b4bc\` | 功能未能确认；可见对 ECSDKFrameWork::ICustomDataResponseImpl::getResponse 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x17b4c0](0x17b4c0.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::onTimeout\` | ICustomDataResponseImpl：处理 Timeout 事件。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x17b510](0x17b510.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::\~ICustomDataResponseImpl\` | 析构 ICustomDataResponseImpl 对象。 | 已注释 | — |
| [0x17b530](0x17b530.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::\~ICustomDataResponseImpl\` | 析构 ICustomDataResponseImpl 对象。 | 已注释 | — |
| [0x17b554](0x17b554.c) | \`FUN\_0017b554\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、ecLog 的调用。 | 未确认 | 子程序不返回 |
| [0x17b558](0x17b558.c) | \`ECSDKFrameWork::ICustomDataResponseImpl::addResponse\` | ICustomDataResponseImpl：添加 Response。 | 已注释 | 子程序不返回 |
| [0x17b628](0x17b628.c) | \`ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse::onReceive\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b630](0x17b630.c) | \`ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse::onError\` | ICustomDataResponse：处理 Error 事件。 | 已注释 | — |
| [0x17b638](0x17b638.c) | \`ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse::onTimeout\` | ICustomDataResponse：处理 Timeout 事件。 | 已注释 | — |
| [0x17b640](0x17b640.c) | \`std::\_Rb\_tree&lt;unsigned\_int,std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;,std::\_Select1st&lt;std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;&gt;,std::less&lt;unsigned\_int&gt;,std::allocator&lt;std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_erase 的调用。 | 未确认 | — |
| [0x17b690](0x17b690.c) | \`std::\_Rb\_tree&lt;unsigned\_int,std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;,std::\_Select1st&lt;std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;&gt;,std::less&lt;unsigned\_int&gt;,std::allocator&lt;std::pair&lt;unsigned\_int\_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;&gt;&gt;::\_M\_emplace\_unique&lt;std::pair&lt;unsigned\_int,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse\*&gt;&gt;\` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 未确认 | — |
| [0x17b7e8](0x17b7e8.c) | \`Json::CharReaderBuilder::\~CharReaderBuilder\` | 析构 CharReaderBuilder 对象。 | 已注释 | — |
| [0x17b7fc](0x17b7fc.c) | \`FUN\_0017b7fc\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x17b800](0x17b800.c) | \`Json::CharReaderBuilder::\~CharReaderBuilder\` | 析构 CharReaderBuilder 对象。 | 已注释 | — |
| [0x17b824](0x17b824.c) | \`FUN\_0017b824\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x17b828](0x17b828.c) | \`FUN\_0017b828\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x17b8fc](0x17b8fc.c) | \`FUN\_0017b8fc\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x17b900](0x17b900.c) | \`FUN\_0017b900\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x17b9f0](0x17b9f0.c) | \`Json::Features::Features\` | 构造 Features 对象。 | 已注释 | — |
| [0x17ba08](0x17ba08.c) | \`Json::Features::all\` | 功能未能确认；可见对 Features 的调用。 | 未确认 | — |
| [0x17ba24](0x17ba24.c) | \`FUN\_0017ba24\` | 功能未能确认；可见对 Json::Features::Features 的调用。 | 未确认 | — |
| [0x17ba28](0x17ba28.c) | \`Json::Features::strictMode\` | 功能未能确认；可见对 Features 的调用。 | 未确认 | — |
| [0x17ba58](0x17ba58.c) | \`Json::Reader::containsNewLine\` | 功能未能确认。 | 未确认 | — |
| [0x17bac0](0x17bac0.c) | \`Json::Reader::skipSpaces\` | 功能未能确认。 | 未确认 | — |
| [0x17bb08](0x17bb08.c) | \`Json::Reader::match\` | 功能未能确认。 | 未确认 | — |
| [0x17bb68](0x17bb68.c) | \`Json::Reader::normalizeEOL\[abi:cxx11\]\` | 功能未能确认；可见对 std::\_\_cxx11::string::reserve、std::\_\_cxx11::string::\_M\_mutate 的调用。 | 未确认 | — |
| [0x17bcd0](0x17bcd0.c) | \`Json::Reader::addComment\` | Reader：添加 Comment。 | 已注释 | 子程序不返回 |
| [0x17be40](0x17be40.c) | \`Json::Reader::readNumber\` | Reader：读取 Number。 | 已注释 | — |
| [0x17bf68](0x17bf68.c) | \`Json::Reader::addError\` | Reader：添加 Error。 | 已注释 | 子程序不返回 |
| [0x17c2e4](0x17c2e4.c) | \`FUN\_0017c2e4\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_create、Json::Reader::addError 的调用。 | 未确认 | — |
| [0x17c2e8](0x17c2e8.c) | \`Json::Reader::decodeUnicodeEscapeSequence\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_create、addError 的调用。 | 未确认 | — |
| [0x17c63c](0x17c63c.c) | \`FUN\_0017c63c\` | 功能未能确认；可见对 Json::Reader::decodeUnicodeEscapeSequence、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x17c640](0x17c640.c) | \`Json::Reader::decodeUnicodeCodePoint\` | 功能未能确认；可见对 decodeUnicodeEscapeSequence、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x17c868](0x17c868.c) | \`Json::Reader::decodeString\` | 功能未能确认；可见对 std::\_\_cxx11::string::reserve、std::\_\_cxx11::string::\_M\_mutate 的调用。 | 未确认 | — |
| [0x17cf60](0x17cf60.c) | \`Json::Reader::currentValue\` | 功能未能确认。 | 未确认 | — |
| [0x17cf88](0x17cf88.c) | \`Json::Reader::decodeString\` | 功能未能确认；可见对 decodeString、Value::Value 的调用。 | 未确认 | — |
| [0x17d080](0x17d080.c) | \`Json::Reader::getNextChar\` | Reader：读取 NextChar。 | 已注释 | — |
| [0x17d0a4](0x17d0a4.c) | \`FUN\_0017d0a4\` | 功能未能确认；可见对 Json::Reader::getNextChar 的调用。 | 未确认 | — |
| [0x17d0a8](0x17d0a8.c) | \`Json::Reader::readCStyleComment\` | Reader：读取 CStyleComment。 | 已注释 | — |
| [0x17d114](0x17d114.c) | \`FUN\_0017d114\` | 功能未能确认；可见对 Json::Reader::getNextChar 的调用。 | 未确认 | — |
| [0x17d118](0x17d118.c) | \`Json::Reader::readCppStyleComment\` | Reader：读取 CppStyleComment。 | 已注释 | — |
| [0x17d188](0x17d188.c) | \`Json::Reader::readString\` | Reader：读取 String。 | 已注释 | — |
| [0x17d1f8](0x17d1f8.c) | \`Json::Reader::readComment\` | Reader：读取 Comment。 | 已注释 | — |
| [0x17d2e8](0x17d2e8.c) | \`Json::Reader::readToken\` | Reader：读取 Token。 | 已注释 | — |
| [0x17d4c8](0x17d4c8.c) | \`Json::Reader::skipCommentTokens\` | 功能未能确认；可见对 readToken 的调用。 | 未确认 | — |
| [0x17d510](0x17d510.c) | \`Json::Reader::getLocationLineAndColumn\` | 功能未能确认。 | 未确认 | — |
| [0x17d5c4](0x17d5c4.c) | \`FUN\_0017d5c4\` | 功能未能确认；可见对 Json::Reader::getLocationLineAndColumn、snprintf 的调用。 | 未确认 | — |
| [0x17d5c8](0x17d5c8.c) | \`Json::Reader::getLocationLineAndColumn\[abi:cxx11\]\` | 功能未能确认；可见对 getLocationLineAndColumn、snprintf 的调用。 | 未确认 | — |
| [0x17d6c4](0x17d6c4.c) | \`FUN\_0017d6c4\` | 功能未能确认；可见对 Json::Reader::getLocationLineAndColumn\_abi\_cxx11\_、std::\_\_cxx11::string::\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x17d6c8](0x17d6c8.c) | \`Json::Reader::getFormattedErrorMessages\[abi:cxx11\]\` | 功能未能确认；可见对 getLocationLineAndColumn\_abi\_cxx11\_、std::\_\_cxx11::string::\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x17db9c](0x17db9c.c) | \`FUN\_0017db9c\` | 功能未能确认；可见对 Json::Reader::getFormattedErrorMessages\_abi\_cxx11\_ 的调用。 | 未确认 | — |
| [0x17dba0](0x17dba0.c) | \`Json::Reader::getFormatedErrorMessages\[abi:cxx11\]\` | 将调用转交给 getFormattedErrorMessages\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x17dbc8](0x17dbc8.c) | \`Json::Reader::good\` | 返回表达式 \*(long \*)(this + 0x80) == \*(long \*)(this + 0x60) 的值。 | 已注释 | — |
| [0x17dbe0](0x17dbe0.c) | \`Json::OurFeatures::all\` | 功能未能确认。 | 未确认 | — |
| [0x17dbf0](0x17dbf0.c) | \`Json::OurReader::containsNewLine\` | 功能未能确认。 | 未确认 | — |
| [0x17dc58](0x17dc58.c) | \`Json::OurReader::skipSpaces\` | 功能未能确认。 | 未确认 | — |
| [0x17dca0](0x17dca0.c) | \`Json::OurReader::match\` | 功能未能确认。 | 未确认 | — |
| [0x17dd00](0x17dd00.c) | \`Json::OurReader::normalizeEOL\[abi:cxx11\]\` | 功能未能确认；可见对 Reader::normalizeEOL\_abi\_cxx11\_ 的调用。 | 未确认 | — |
| [0x17dd24](0x17dd24.c) | \`FUN\_0017dd24\` | 功能未能确认；可见对 Json::OurReader::normalizeEOL\_abi\_cxx11\_、std::\_\_cxx11::string::\_M\_append 的调用。 | 未确认 | 子程序不返回 |
| [0x17dd28](0x17dd28.c) | \`Json::OurReader::addComment\` | OurReader：添加 Comment。 | 已注释 | 子程序不返回 |
| [0x17de98](0x17de98.c) | \`Json::OurReader::readNumber\` | OurReader：读取 Number。 | 已注释 | — |
| [0x17dff8](0x17dff8.c) | \`Json::OurReader::currentValue\` | 功能未能确认。 | 未确认 | — |
| [0x17e020](0x17e020.c) | \`Json::OurReader::getNextChar\` | OurReader：读取 NextChar。 | 已注释 | — |
| [0x17e044](0x17e044.c) | \`FUN\_0017e044\` | 功能未能确认；可见对 Json::OurReader::getNextChar 的调用。 | 未确认 | — |
| [0x17e048](0x17e048.c) | \`Json::OurReader::readCStyleComment\` | OurReader：读取 CStyleComment。 | 已注释 | — |
| [0x17e0d4](0x17e0d4.c) | \`FUN\_0017e0d4\` | 功能未能确认；可见对 Json::OurReader::getNextChar 的调用。 | 未确认 | — |
| [0x17e0d8](0x17e0d8.c) | \`Json::OurReader::readCppStyleComment\` | OurReader：读取 CppStyleComment。 | 已注释 | — |
| [0x17e148](0x17e148.c) | \`Json::OurReader::readString\` | OurReader：读取 String。 | 已注释 | — |
| [0x17e1b8](0x17e1b8.c) | \`Json::OurReader::readStringSingleQuote\` | OurReader：读取 StringSingleQuote。 | 已注释 | — |
| [0x17e228](0x17e228.c) | \`Json::OurReader::readComment\` | OurReader：读取 Comment。 | 已注释 | — |
| [0x17e318](0x17e318.c) | \`Json::OurReader::readToken\` | OurReader：读取 Token。 | 已注释 | — |
| [0x17e5d0](0x17e5d0.c) | \`Json::OurReader::skipCommentTokens\` | 功能未能确认；可见对 readToken 的调用。 | 未确认 | — |
| [0x17e618](0x17e618.c) | \`Json::OurReader::getLocationLineAndColumn\` | 功能未能确认。 | 未确认 | — |
| [0x17e6cc](0x17e6cc.c) | \`FUN\_0017e6cc\` | 功能未能确认；可见对 Json::OurReader::getLocationLineAndColumn、snprintf 的调用。 | 未确认 | — |
| [0x17e6d0](0x17e6d0.c) | \`Json::OurReader::getLocationLineAndColumn\[abi:cxx11\]\` | 功能未能确认；可见对 getLocationLineAndColumn、snprintf 的调用。 | 未确认 | — |
| [0x17e7cc](0x17e7cc.c) | \`FUN\_0017e7cc\` | 功能未能确认；可见对 Json::OurReader::getLocationLineAndColumn\_abi\_cxx11\_、std::\_\_cxx11::string::\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x17e7d0](0x17e7d0.c) | \`Json::OurReader::getFormattedErrorMessages\[abi:cxx11\]\` | 功能未能确认；可见对 getLocationLineAndColumn\_abi\_cxx11\_、std::\_\_cxx11::string::\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x17eca8](0x17eca8.c) | \`Json::CharReaderBuilder::operator\[\]\` | CharReaderBuilder：按下标访问元素。 | 已注释 | — |
| [0x17ecb0](0x17ecb0.c) | \`Json::CharReaderBuilder::strictMode\` | 功能未能确认；可见对 Value::Value、Value 的调用。 | 未确认 | — |
| [0x17eedc](0x17eedc.c) | \`FUN\_0017eedc\` | 功能未能确认；可见对 Json::Value::Value、Value 的调用。 | 未确认 | — |
| [0x17eee0](0x17eee0.c) | \`Json::CharReaderBuilder::setDefaults\` | CharReaderBuilder：设置 Defaults。 | 已注释 | — |
| [0x17f144](0x17f144.c) | \`FUN\_0017f144\` | 功能未能确认；可见对 Json::Value::Value、Json::CharReaderBuilder::setDefaults 的调用。 | 未确认 | — |
| [0x17f148](0x17f148.c) | \`Json::CharReaderBuilder::CharReaderBuilder\` | 构造 CharReaderBuilder 对象。 | 已注释 | — |
| [0x17f1a0](0x17f1a0.c) | \`Json::Reader::decodeDouble\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x17f7d0](0x17f7d0.c) | \`Json::Reader::decodeNumber\` | 功能未能确认；可见对 Value::Value、Value 的调用。 | 未确认 | — |
| [0x17f9d0](0x17f9d0.c) | \`Json::Reader::decodeNumber\` | 功能未能确认；可见对 Value::Value、decodeNumber 的调用。 | 未确认 | — |
| [0x17fa84](0x17fa84.c) | \`FUN\_0017fa84\` | 功能未能确认；可见对 Json::Value::Value、Json::Reader::decodeDouble 的调用。 | 未确认 | — |
| [0x17fa88](0x17fa88.c) | \`Json::Reader::decodeDouble\` | 功能未能确认；可见对 Value::Value、decodeDouble 的调用。 | 未确认 | — |
| [0x17fb3c](0x17fb3c.c) | \`FUN\_0017fb3c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x16 处的操作。 | 未确认 | — |
| [0x17fb40](0x17fb40.c) | \`Json::Reader::Reader\` | 构造 Reader 对象。 | 已注释 | — |
| [0x17fd2c](0x17fd2c.c) | \`FUN\_0017fd2c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x16 处的操作。 | 未确认 | — |
| [0x17fd30](0x17fd30.c) | \`Json::OurReader::OurReader\` | 构造 OurReader 对象。 | 已注释 | — |
| [0x17ff24](0x17ff24.c) | \`FUN\_0017ff24\` | 功能未能确认；可见对 Json::Value::asBool、Json::OurFeatures::all 的调用。 | 未确认 | — |
| [0x17ff28](0x17ff28.c) | \`Json::CharReaderBuilder::newCharReader\` | 功能未能确认；可见对 Value::asBool、OurFeatures::all 的调用。 | 未确认 | — |
| [0x180084](0x180084.c) | \`FUN\_00180084\` | 功能未能确认；可见对 Json::Value::getOffsetStart、Json::Value::getOffsetLimit 的调用。 | 未确认 | — |
| [0x180088](0x180088.c) | \`Json::Reader::pushError\` | 功能未能确认；可见对 Value::getOffsetStart、Value::getOffsetLimit 的调用。 | 未确认 | — |
| [0x180214](0x180214.c) | \`FUN\_00180214\` | 功能未能确认；可见对 Json::Value::getOffsetStart、Json::Value::getOffsetLimit 的调用。 | 未确认 | — |
| [0x180218](0x180218.c) | \`Json::Reader::pushError\` | 功能未能确认；可见对 Value::getOffsetStart、Value::getOffsetLimit 的调用。 | 未确认 | — |
| [0x180378](0x180378.c) | \`Json::Reader::getStructuredErrors\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、std::\_\_throw\_logic\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x180588](0x180588.c) | \`Json::OurReader::getStructuredErrors\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、std::\_\_throw\_logic\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x180794](0x180794.c) | \`FUN\_00180794\` | 功能未能确认；可见对 Json::Value::Value、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x180798](0x180798.c) | \`Json::CharReaderBuilder::validate\` | 功能未能确认；可见对 Value::Value、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x180ea0](0x180ea0.c) | \`Json::Reader::Reader\` | 构造 Reader 对象。 | 已注释 | — |
| [0x1810b0](0x1810b0.c) | \`FUN\_001810b0\` | 功能未能确认；可见对 \_M\_new\_elements\_at\_back 的调用。 | 未确认 | — |
| [0x1811d0](0x1811d0.c) | \`Json::Reader::recoverFromError\` | 功能未能确认；可见对 readToken、\_M\_destroy\_data\_aux 的调用。 | 未确认 | — |
| [0x181514](0x181514.c) | \`FUN\_00181514\` | 功能未能确认；可见对 Json::Reader::addError、Json::Reader::recoverFromError 的调用。 | 未确认 | — |
| [0x181518](0x181518.c) | \`Json::Reader::addErrorAndRecover\` | Reader：添加 ErrorAndRecover。 | 已注释 | — |
| [0x181548](0x181548.c) | \`Json::Reader::readArray\` | Reader：读取 Array。 | 已注释 | — |
| [0x1817d8](0x1817d8.c) | \`Json::Reader::readValue\` | Reader：读取 值。 | 已注释 | 子程序不返回 |
| [0x181c70](0x181c70.c) | \`Json::Reader::readObject\` | Reader：读取 Object。 | 已注释 | 子程序不返回 |
| [0x182294](0x182294.c) | \`FUN\_00182294\` | 功能未能确认；可见对 \_M\_destroy\_data\_aux、Json::Reader::readValue 的调用。 | 未确认 | 子程序不返回 |
| [0x182298](0x182298.c) | \`Json::Reader::parse\` | 功能未能确认；可见对 \_M\_destroy\_data\_aux、readValue 的调用。 | 未确认 | 子程序不返回 |
| [0x1825e4](0x1825e4.c) | \`FUN\_001825e4\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_replace、Json::Reader::parse 的调用。 | 未确认 | — |
| [0x1825e8](0x1825e8.c) | \`Json::Reader::parse\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_replace、parse 的调用。 | 未确认 | — |
| [0x182644](0x182644.c) | \`FUN\_00182644\` | 功能未能确认；可见对 Json::Reader::parse 的调用。 | 未确认 | — |
| [0x182648](0x182648.c) | \`Json::Reader::parse\` | 功能未能确认；可见对 parse 的调用。 | 未确认 | — |
| [0x1826f0](0x1826f0.c) | \`Json::OurReader::addError\` | OurReader：添加 Error。 | 已注释 | 子程序不返回 |
| [0x182980](0x182980.c) | \`Json::OurReader::decodeDouble\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x182fb0](0x182fb0.c) | \`Json::OurReader::decodeNumber\` | 功能未能确认；可见对 Value::Value、decodeDouble 的调用。 | 未确认 | — |
| [0x18316c](0x18316c.c) | \`FUN\_0018316c\` | 功能未能确认；可见对 Json::Value::Value、Json::OurReader::decodeNumber 的调用。 | 未确认 | — |
| [0x183170](0x183170.c) | \`Json::OurReader::decodeNumber\` | 功能未能确认；可见对 Value::Value、decodeNumber 的调用。 | 未确认 | — |
| [0x183224](0x183224.c) | \`FUN\_00183224\` | 功能未能确认；可见对 Json::Value::Value、Json::OurReader::decodeDouble 的调用。 | 未确认 | — |
| [0x183228](0x183228.c) | \`Json::OurReader::decodeDouble\` | 功能未能确认；可见对 Value::Value、decodeDouble 的调用。 | 未确认 | — |
| [0x1832dc](0x1832dc.c) | \`FUN\_001832dc\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_create、Json::OurReader::addError 的调用。 | 未确认 | — |
| [0x1832e0](0x1832e0.c) | \`Json::OurReader::decodeUnicodeEscapeSequence\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_create、addError 的调用。 | 未确认 | — |
| [0x183634](0x183634.c) | \`FUN\_00183634\` | 功能未能确认；可见对 Json::OurReader::decodeUnicodeEscapeSequence、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x183638](0x183638.c) | \`Json::OurReader::decodeUnicodeCodePoint\` | 功能未能确认；可见对 decodeUnicodeEscapeSequence、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x183860](0x183860.c) | \`Json::OurReader::decodeString\` | 功能未能确认；可见对 std::\_\_cxx11::string::reserve、std::\_\_cxx11::string::\_M\_mutate 的调用。 | 未确认 | — |
| [0x183f54](0x183f54.c) | \`FUN\_00183f54\` | 功能未能确认；可见对 Json::OurReader::decodeString、Json::Value::Value 的调用。 | 未确认 | — |
| [0x183f58](0x183f58.c) | \`Json::OurReader::decodeString\` | 功能未能确认；可见对 decodeString、Value::Value 的调用。 | 未确认 | — |
| [0x184050](0x184050.c) | \`FUN\_00184050\` | 功能未能确认；可见对 \_M\_new\_elements\_at\_back 的调用。 | 未确认 | — |
| [0x184170](0x184170.c) | \`Json::OurReader::recoverFromError\` | 功能未能确认；可见对 readToken、\_M\_destroy\_data\_aux 的调用。 | 未确认 | — |
| [0x1844b4](0x1844b4.c) | \`FUN\_001844b4\` | 功能未能确认；可见对 Json::OurReader::addError、Json::OurReader::recoverFromError 的调用。 | 未确认 | — |
| [0x1844b8](0x1844b8.c) | \`Json::OurReader::addErrorAndRecover\` | OurReader：添加 ErrorAndRecover。 | 已注释 | — |
| [0x1844e8](0x1844e8.c) | \`Json::OurReader::readArray\` | OurReader：读取 Array。 | 已注释 | — |
| [0x184778](0x184778.c) | \`Json::OurReader::readValue\` | OurReader：读取 值。 | 已注释 | 子程序不返回 |
| [0x184d58](0x184d58.c) | \`Json::OurReader::readObject\` | OurReader：读取 Object。 | 已注释 | 子程序不返回 |
| [0x185420](0x185420.c) | \`Json::OurReader::parse\` | 功能未能确认；可见对 \_M\_destroy\_data\_aux、readValue 的调用。 | 未确认 | — |
| [0x1857f8](0x1857f8.c) | \`Json::parseFromStream\` | Json：解析 FromStream。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x185ea0](0x185ea0.c) | \`Json::operator&gt;&gt;\` | 功能未能确认；可见对 CharReaderBuilder::CharReaderBuilder、parseFromStream 的调用。 | 未确认 | 子程序不返回 |
| [0x185f58](0x185f58.c) | \`std::\_\_cxx11::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x185fb0](0x185fb0.c) | \`std::\_\_cxx11::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x186010](0x186010.c) | \`std::\_Deque\_base&lt;Json::Value\*,std::allocator&lt;Json::Value\*&gt;&gt;::\~\_Deque\_base\` | 析构 \_Deque\_base 对象。 | 已注释 | — |
| [0x186070](0x186070.c) | \`std::deque&lt;Json::Reader::ErrorInfo,std::allocator&lt;Json::Reader::ErrorInfo&gt;&gt;::\_M\_push\_back\_aux&lt;Json::Reader::ErrorInfo\_const&amp;&gt;\` | 功能未能确认；可见对 memmove、std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 子程序不返回 |
| [0x1862d0](0x1862d0.c) | \`std::vector&lt;Json::Reader::StructuredError,std::allocator&lt;Json::Reader::StructuredError&gt;&gt;::\_M\_realloc\_insert&lt;Json::Reader::StructuredError\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | 子程序不返回 |
| [0x186600](0x186600.c) | \`std::vector&lt;Json::OurReader::StructuredError,std::allocator&lt;Json::OurReader::StructuredError&gt;&gt;::\_M\_realloc\_insert&lt;Json::OurReader::StructuredError\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | 子程序不返回 |
| [0x186930](0x186930.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::\_Identity&lt;std::\_\_cxx11::string&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_insert\_unique&lt;std::\_\_cxx11::string&gt;\` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x186ba8](0x186ba8.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::\_Identity&lt;std::\_\_cxx11::string&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_erase 的调用。 | 未确认 | — |
| [0x186e58](0x186e58.c) | \`std::deque&lt;Json::Reader::ErrorInfo,std::allocator&lt;Json::Reader::ErrorInfo&gt;&gt;::\_M\_destroy\_data\_aux\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x186fc8](0x186fc8.c) | \`std::deque&lt;Json::Reader::ErrorInfo,std::allocator&lt;Json::Reader::ErrorInfo&gt;&gt;::\~deque\` | 析构 deque 对象。 | 已注释 | — |
| [0x187058](0x187058.c) | \`std::deque&lt;Json::Value\*,std::allocator&lt;Json::Value\*&gt;&gt;::emplace\_back&lt;Json::Value\*&gt;\` | deque：在末尾就地构造元素。 | 已注释 | 子程序不返回 |
| [0x187218](0x187218.c) | \`std::deque&lt;Json::OurReader::ErrorInfo,std::allocator&lt;Json::OurReader::ErrorInfo&gt;&gt;::\_M\_destroy\_data\_aux\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x187388](0x187388.c) | \`Json::OurCharReader::\~OurCharReader\` | 析构 OurCharReader 对象。 | 已注释 | — |
| [0x187490](0x187490.c) | \`Json::OurCharReader::\~OurCharReader\` | 析构 OurCharReader 对象。 | 已注释 | — |
| [0x187590](0x187590.c) | \`std::deque&lt;Json::Reader::ErrorInfo,std::allocator&lt;Json::Reader::ErrorInfo&gt;&gt;::\_M\_new\_elements\_at\_back\` | 功能未能确认；可见对 std::\_\_throw\_length\_error、memmove 的调用。 | 未确认 | 子程序不返回 |
| [0x1877c0](0x1877c0.c) | \`std::deque&lt;Json::OurReader::ErrorInfo,std::allocator&lt;Json::OurReader::ErrorInfo&gt;&gt;::\_M\_reallocate\_map\` | 功能未能确认；可见对 memmove、std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | 子程序不返回 |
| [0x187930](0x187930.c) | \`std::deque&lt;Json::OurReader::ErrorInfo,std::allocator&lt;Json::OurReader::ErrorInfo&gt;&gt;::\_M\_new\_elements\_at\_back\` | 功能未能确认；可见对 std::\_\_throw\_length\_error、\_M\_reallocate\_map 的调用。 | 未确认 | 子程序不返回 |
| [0x187a40](0x187a40.c) | \`Json::OurCharReader::parse\` | 功能未能确认；可见对 OurReader::parse、OurReader::getFormattedErrorMessages\_abi\_cxx11\_ 的调用。 | 未确认 | — |
| [0x187b60](0x187b60.c) | \`Json::Exception::what\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x187b68](0x187b68.c) | \`Json::Exception::\~Exception\` | 析构 Exception 对象。 | 已注释 | — |
| [0x187bac](0x187bac.c) | \`FUN\_00187bac\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x187bb0](0x187bb0.c) | \`Json::Exception::\~Exception\` | 析构 Exception 对象。 | 已注释 | — |
| [0x187bd4](0x187bd4.c) | \`FUN\_00187bd4\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x187bd8](0x187bd8.c) | \`FUN\_00187bd8\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x187c98](0x187c98.c) | \`Json::ValueIteratorBase::ValueIteratorBase\` | 构造 ValueIteratorBase 对象。 | 已注释 | — |
| [0x187ca8](0x187ca8.c) | \`Json::ValueIteratorBase::ValueIteratorBase\` | 构造 ValueIteratorBase 对象。 | 已注释 | — |
| [0x187cb8](0x187cb8.c) | \`Json::ValueIteratorBase::deref\` | 返回表达式 \*(long \*)this + 0x30 的值。 | 已注释 | — |
| [0x187cc8](0x187cc8.c) | \`Json::ValueIteratorBase::deref\` | 返回表达式 \*(long \*)this + 0x30 的值。 | 已注释 | — |
| [0x187cd4](0x187cd4.c) | \`FUN\_00187cd4\` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 未确认 | — |
| [0x187cd8](0x187cd8.c) | \`Json::ValueIteratorBase::increment\` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 未确认 | — |
| [0x187d00](0x187d00.c) | \`Json::ValueIteratorBase::decrement\` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x187d28](0x187d28.c) | \`Json::ValueIteratorBase::computeDistance\` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 未确认 | — |
| [0x187d88](0x187d88.c) | \`Json::ValueIteratorBase::isEqual\` | ValueIteratorBase：判断是否为 Equal。 | 已注释 | — |
| [0x187db0](0x187db0.c) | \`Json::ValueIteratorBase::copy\` | 功能未能确认。 | 未确认 | — |
| [0x187dc8](0x187dc8.c) | \`Json::ValueConstIterator::ValueConstIterator\` | 构造 ValueConstIterator 对象。 | 已注释 | — |
| [0x187dd0](0x187dd0.c) | \`Json::ValueConstIterator::ValueConstIterator\` | 构造 ValueConstIterator 对象。 | 已注释 | — |
| [0x187dd8](0x187dd8.c) | \`Json::ValueConstIterator::ValueConstIterator\` | 构造 ValueConstIterator 对象。 | 已注释 | — |
| [0x187dfc](0x187dfc.c) | \`FUN\_00187dfc\` | 功能未能确认；可见对 Json::ValueIteratorBase::copy 的调用。 | 未确认 | — |
| [0x187e00](0x187e00.c) | \`Json::ValueConstIterator::operator=\` | ValueConstIterator：执行赋值操作。 | 已注释 | — |
| [0x187e28](0x187e28.c) | \`Json::ValueIterator::ValueIterator\` | 构造 ValueIterator 对象。 | 已注释 | — |
| [0x187e30](0x187e30.c) | \`Json::ValueIterator::ValueIterator\` | 构造 ValueIterator 对象。 | 已注释 | — |
| [0x187e38](0x187e38.c) | \`Json::ValueIterator::ValueIterator\` | 构造 ValueIterator 对象。 | 已注释 | — |
| [0x187e5c](0x187e5c.c) | \`FUN\_00187e5c\` | 功能未能确认；可见对 Json::ValueIteratorBase::copy 的调用。 | 未确认 | — |
| [0x187e60](0x187e60.c) | \`Json::ValueIterator::operator=\` | ValueIterator：执行赋值操作。 | 已注释 | — |
| [0x187e88](0x187e88.c) | \`Json::Exception::Exception\` | 构造 Exception 对象。 | 已注释 | — |
| [0x187eec](0x187eec.c) | \`FUN\_00187eec\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x187ef0](0x187ef0.c) | \`Json::RuntimeError::RuntimeError\` | 构造 RuntimeError 对象。 | 已注释 | 子程序不返回 |
| [0x187ffc](0x187ffc.c) | \`FUN\_00187ffc\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x188000](0x188000.c) | \`Json::LogicError::LogicError\` | 构造 LogicError 对象。 | 已注释 | 子程序不返回 |
| [0x18810c](0x18810c.c) | \`FUN\_0018810c\` | 功能未能确认；可见对 Json::RuntimeError::RuntimeError 的调用。 | 未确认 | 子程序不返回 |
| [0x188110](0x188110.c) | \`Json::throwRuntimeError\` | 功能未能确认；可见对 RuntimeError::RuntimeError 的调用。 | 未确认 | 子程序不返回 |
| [0x188160](0x188160.c) | \`Json::ValueIterator::ValueIterator\` | 构造 ValueIterator 对象。 | 已注释 | 子程序不返回 |
| [0x1881d4](0x1881d4.c) | \`FUN\_001881d4\` | 功能未能确认；可见对 Json::LogicError::LogicError 的调用。 | 未确认 | 子程序不返回 |
| [0x1881d8](0x1881d8.c) | \`Json::throwLogicError\` | 功能未能确认；可见对 LogicError::LogicError 的调用。 | 未确认 | 子程序不返回 |
| [0x188228](0x188228.c) | \`FUN\_00188228\` | 功能未能确认；可见对 std::\_\_cxx11::ostringstream::ostringstream、std::\_\_cxx11::stringbuf::str 的调用。 | 未确认 | 子程序不返回 |
| [0x188338](0x188338.c) | \`Json::Value::CZString::CZString\` | 构造 CZString 对象。 | 已注释 | — |
| [0x188348](0x188348.c) | \`Json::Value::CZString::CZString\` | 构造 CZString 对象。 | 已注释 | — |
| [0x188368](0x188368.c) | \`Json::Value::CZString::CZString\` | 构造 CZString 对象。 | 已注释 | 子程序不返回 |
| [0x188478](0x188478.c) | \`Json::Value::CZString::CZString\` | 构造 CZString 对象。 | 已注释 | — |
| [0x188490](0x188490.c) | \`Json::Value::CZString::\~CZString\` | 析构 CZString 对象。 | 已注释 | — |
| [0x1884b8](0x1884b8.c) | \`Json::Value::CZString::swap\` | 功能未能确认。 | 未确认 | — |
| [0x1884e0](0x1884e0.c) | \`Json::Value::CZString::operator=\` | CZString：执行赋值操作。 | 已注释 | — |
| [0x1884f8](0x1884f8.c) | \`Json::Value::CZString::operator=\` | CZString：执行赋值操作。 | 已注释 | — |
| [0x188510](0x188510.c) | \`Json::Value::CZString::operator&lt;\` | CZString：比较两个值的先后次序。 | 已注释 | 子程序不返回 |
| [0x1885e8](0x1885e8.c) | \`Json::Value::CZString::operator==\` | CZString：比较两个值是否相等。 | 已注释 | 子程序不返回 |
| [0x188690](0x188690.c) | \`Json::Value::CZString::index\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x188698](0x188698.c) | \`Json::Value::CZString::data\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1886a0](0x1886a0.c) | \`Json::ValueIteratorBase::memberName\` | 功能未能确认；可见对 Value::CZString::data 的调用。 | 未确认 | — |
| [0x1886cc](0x1886cc.c) | \`FUN\_001886cc\` | 功能未能确认；可见对 Json::Value::CZString::CZString、Json::Value::CZString::data 的调用。 | 未确认 | — |
| [0x1886d0](0x1886d0.c) | \`Json::ValueIteratorBase::index\` | 功能未能确认；可见对 Value::CZString::CZString、Value::CZString::data 的调用。 | 未确认 | — |
| [0x188750](0x188750.c) | \`Json::Value::CZString::length\` | 返回表达式 \*(uint \*)(this + 8) &gt;&gt; 2 的值。 | 已注释 | — |
| [0x18875c](0x18875c.c) | \`FUN\_0018875c\` | 功能未能确认；可见对 Json::Value::CZString::data、Json::Value::CZString::length 的调用。 | 未确认 | — |
| [0x188760](0x188760.c) | \`Json::ValueIteratorBase::memberName\` | 功能未能确认；可见对 Value::CZString::data、Value::CZString::length 的调用。 | 未确认 | — |
| [0x1887bc](0x1887bc.c) | \`FUN\_001887bc\` | 功能未能确认；可见对 Json::ValueIteratorBase::memberName、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x1887c0](0x1887c0.c) | \`Json::ValueIteratorBase::name\[abi:cxx11\]\` | 功能未能确认；可见对 memberName、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x188890](0x188890.c) | \`Json::Value::CZString::isStaticString\` | CZString：判断是否为 StaticString。 | 已注释 | — |
| [0x1888a0](0x1888a0.c) | \`Json::Value::swapPayload\` | 功能未能确认。 | 未确认 | — |
| [0x1888c8](0x1888c8.c) | \`Json::Value::type\` | 返回表达式 this\[8\] 的值。 | 已注释 | — |
| [0x1888d0](0x1888d0.c) | \`Json::Value::operator&lt;\` | Value：比较两个值的先后次序。 | 已注释 | 子程序不返回 |
| [0x188be0](0x188be0.c) | \`Json::Value::operator&lt;=\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x188c08](0x188c08.c) | \`Json::Value::operator&gt;=\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x188c28](0x188c28.c) | \`Json::Value::operator&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x188c38](0x188c38.c) | \`Json::Value::compare\` | 功能未能确认。 | 未确认 | — |
| [0x188c7c](0x188c7c.c) | \`FUN\_00188c7c\` | 功能未能确认；可见对 Json::Value::type、strlen 的调用。 | 未确认 | 类型传播不收敛、子程序不返回 |
| [0x188c80](0x188c80.c) | \`Json::Value::operator==\` | Value：比较两个值是否相等。 | 已注释 | 类型传播不收敛、子程序不返回 |
| [0x188e94](0x188e94.c) | \`FUN\_00188e94\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x188e98](0x188e98.c) | \`Json::Value::operator!=\` | Value：比较两个值是否不同。 | 已注释 | — |
| [0x188eb4](0x188eb4.c) | \`FUN\_00188eb4\` | 功能未能确认；可见对 Json::Value::type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x188eb8](0x188eb8.c) | \`Json::Value::asCString\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x188f68](0x188f68.c) | \`Json::Value::getString\` | Value：读取 String。 | 已注释 | — |
| [0x189008](0x189008.c) | \`Json::Value::asString\[abi:cxx11\]\` | 功能未能确认；可见对 type、valueToString\_abi\_cxx11\_ 的调用。 | 未确认 | 子程序不返回 |
| [0x189270](0x189270.c) | \`Json::Value::asDouble\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x189398](0x189398.c) | \`Json::Value::asFloat\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x1894c8](0x1894c8.c) | \`Json::Value::asBool\` | 功能未能确认；可见对 type、ABS 的调用。 | 未确认 | 子程序不返回 |
| [0x1895ec](0x1895ec.c) | \`FUN\_001895ec\` | 功能未能确认；可见对 Json::Value::type、std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x1895f0](0x1895f0.c) | \`Json::Value::size\` | 功能未能确认；可见对 type、std::\_Rb\_tree\_decrement 的调用。 | 未确认 | — |
| [0x189668](0x189668.c) | \`Json::Value::isValidIndex\` | Value：判断是否为 ValidIndex。 | 已注释 | — |
| [0x189690](0x189690.c) | \`Json::Value::find\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18983c](0x18983c.c) | \`FUN\_0018983c\` | 功能未能确认；可见对 Json::Value::find 的调用。 | 未确认 | — |
| [0x189840](0x189840.c) | \`Json::Value::isMember\` | Value：判断是否为 Member。 | 已注释 | — |
| [0x18985c](0x18985c.c) | \`FUN\_0018985c\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x189860](0x189860.c) | \`Json::Value::isMember\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x189898](0x189898.c) | \`Json::Value::isMember\` | 将调用转交给 isMember。 | 已注释 | — |
| [0x1898a8](0x1898a8.c) | \`Json::Value::isNull\` | Value：判断是否为 Null。 | 已注释 | — |
| [0x1898c4](0x1898c4.c) | \`FUN\_001898c4\` | 功能未能确认；可见对 Json::Value::isNull 的调用。 | 未确认 | — |
| [0x1898c8](0x1898c8.c) | \`Json::Value::operator.cast.to.bool\` | Value：将对象转换为布尔值。 | 已注释 | — |
| [0x1898e4](0x1898e4.c) | \`FUN\_001898e4\` | 功能未能确认；可见对 Json::Value::type 的调用。 | 未确认 | — |
| [0x1898e8](0x1898e8.c) | \`Json::Value::isBool\` | Value：判断是否为 Bool。 | 已注释 | — |
| [0x189904](0x189904.c) | \`FUN\_00189904\` | 功能未能确认；可见对 Json::Value::type、modf 的调用。 | 未确认 | — |
| [0x189908](0x189908.c) | \`Json::Value::isInt\` | Value：判断是否为 Int。 | 已注释 | — |
| [0x1899c0](0x1899c0.c) | \`Json::Value::asInt\` | 功能未能确认；可见对 type、isInt 的调用。 | 未确认 | 子程序不返回 |
| [0x189bc0](0x189bc0.c) | \`Json::Value::isUInt\` | Value：判断是否为 UInt。 | 已注释 | — |
| [0x189c4c](0x189c4c.c) | \`FUN\_00189c4c\` | 功能未能确认；可见对 Json::Value::type、Json::Value::isUInt 的调用。 | 未确认 | 子程序不返回 |
| [0x189c50](0x189c50.c) | \`Json::Value::asUInt\` | 功能未能确认；可见对 type、isUInt 的调用。 | 未确认 | 子程序不返回 |
| [0x189e48](0x189e48.c) | \`Json::Value::isInt64\` | Value：判断是否为 Int64。 | 已注释 | — |
| [0x189ee4](0x189ee4.c) | \`FUN\_00189ee4\` | 功能未能确认；可见对 Json::Value::type、Json::Value::isInt64 的调用。 | 未确认 | 子程序不返回 |
| [0x189ee8](0x189ee8.c) | \`Json::Value::asInt64\` | 功能未能确认；可见对 type、isInt64 的调用。 | 未确认 | 子程序不返回 |
| [0x18a090](0x18a090.c) | \`Json::Value::asLargestInt\` | 功能未能确认；可见对 asInt64 的调用。 | 未确认 | — |
| [0x18a094](0x18a094.c) | \`FUN\_0018a094\` | 功能未能确认；可见对 Json::Value::type、modf 的调用。 | 未确认 | — |
| [0x18a098](0x18a098.c) | \`Json::Value::isUInt64\` | Value：判断是否为 UInt64。 | 已注释 | — |
| [0x18a130](0x18a130.c) | \`Json::Value::asUInt64\` | 功能未能确认；可见对 type、isUInt64 的调用。 | 未确认 | 子程序不返回 |
| [0x18a2d0](0x18a2d0.c) | \`Json::Value::asLargestUInt\` | 功能未能确认；可见对 asUInt64 的调用。 | 未确认 | — |
| [0x18a2d4](0x18a2d4.c) | \`FUN\_0018a2d4\` | 功能未能确认；可见对 Json::Value::type、modf 的调用。 | 未确认 | — |
| [0x18a2d8](0x18a2d8.c) | \`Json::Value::isIntegral\` | Value：判断是否为 Integral。 | 已注释 | — |
| [0x18a350](0x18a350.c) | \`Json::Value::isDouble\` | Value：判断是否为 Double。 | 已注释 | — |
| [0x18a3a8](0x18a3a8.c) | \`Json::Value::isNumeric\` | 功能未能确认；可见对 isDouble 的调用。 | 未确认 | — |
| [0x18a3ac](0x18a3ac.c) | \`FUN\_0018a3ac\` | 功能未能确认；可见对 Json::Value::isNumeric、Json::Value::type 的调用。 | 未确认 | — |
| [0x18a3b0](0x18a3b0.c) | \`Json::Value::isConvertibleTo\` | Value：判断是否为 ConvertibleTo。 | 已注释 | — |
| [0x18a64c](0x18a64c.c) | \`FUN\_0018a64c\` | 功能未能确认；可见对 Json::Value::type 的调用。 | 未确认 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x18a650](0x18a650.c) | \`Json::Value::isString\` | Value：判断是否为 String。 | 已注释 | — |
| [0x18a66c](0x18a66c.c) | \`FUN\_0018a66c\` | 功能未能确认；可见对 Json::Value::type 的调用。 | 未确认 | — |
| [0x18a670](0x18a670.c) | \`Json::Value::isArray\` | Value：判断是否为 Array。 | 已注释 | — |
| [0x18a68c](0x18a68c.c) | \`FUN\_0018a68c\` | 功能未能确认；可见对 Json::Value::type 的调用。 | 未确认 | — |
| [0x18a690](0x18a690.c) | \`Json::Value::isObject\` | Value：判断是否为 Object。 | 已注释 | — |
| [0x18a6ac](0x18a6ac.c) | \`FUN\_0018a6ac\` | 功能未能确认；可见对 Json::Value::isNull、Json::Value::isArray 的调用。 | 未确认 | — |
| [0x18a6b0](0x18a6b0.c) | \`Json::Value::empty\` | 功能未能确认；可见对 isNull、isArray 的调用。 | 未确认 | — |
| [0x18a70c](0x18a70c.c) | \`FUN\_0018a70c\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_create、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x18a710](0x18a710.c) | \`Json::Value::Comments::Comments\` | 构造 Comments 对象。 | 已注释 | 子程序不返回 |
| [0x18a9c0](0x18a9c0.c) | \`Json::Value::Comments::Comments\` | 构造 Comments 对象。 | 已注释 | — |
| [0x18a9d0](0x18a9d0.c) | \`Json::Value::Comments::operator=\` | Comments：执行赋值操作。 | 已注释 | 子程序不返回 |
| [0x18ac6c](0x18ac6c.c) | \`FUN\_0018ac6c\` | 功能未能确认。 | 未确认 | — |
| [0x18ac70](0x18ac70.c) | \`Json::Value::dupMeta\` | 功能未能确认。 | 未确认 | — |
| [0x18aca4](0x18aca4.c) | \`FUN\_0018aca4\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x18aca8](0x18aca8.c) | \`Json::Value::Comments::operator=\` | Comments：执行赋值操作。 | 已注释 | — |
| [0x18ad30](0x18ad30.c) | \`Json::Value::swap\` | 功能未能确认；可见对 swapPayload、Comments::Comments 的调用。 | 未确认 | — |
| [0x18ae1c](0x18ae1c.c) | \`FUN\_0018ae1c\` | 功能未能确认；可见对 Json::Value::swap 的调用。 | 未确认 | — |
| [0x18ae20](0x18ae20.c) | \`Json::Value::operator=\` | Value：执行赋值操作。 | 已注释 | — |
| [0x18ae4c](0x18ae4c.c) | \`FUN\_0018ae4c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x18ae50](0x18ae50.c) | \`Json::Value::initBasic\` | Value：初始化 Basic。 | 已注释 | — |
| [0x18af18](0x18af18.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18aff0](0x18aff0.c) | \`Json::Value::nullSingleton\` | 功能未能确认；可见对 Value 的调用。 | 未确认 | — |
| [0x18b080](0x18b080.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | 子程序不返回 |
| [0x18b224](0x18b224.c) | \`FUN\_0018b224\` | 功能未能确认；可见对 std::\_\_cxx11::ostringstream::ostringstream、std::\_\_cxx11::stringbuf::str 的调用。 | 未确认 | 子程序不返回 |
| [0x18b228](0x18b228.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | 子程序不返回 |
| [0x18b2b4](0x18b2b4.c) | \`FUN\_0018b2b4\` | 功能未能确认；可见对 strlen、Json::Value::find 的调用。 | 未确认 | — |
| [0x18b2b8](0x18b2b8.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x18b300](0x18b300.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x18b32c](0x18b32c.c) | \`FUN\_0018b32c\` | 功能未能确认；可见对 Json::Value::initBasic 的调用。 | 未确认 | — |
| [0x18b330](0x18b330.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18b380](0x18b380.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18b3d0](0x18b3d0.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18b420](0x18b420.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18b470](0x18b470.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18b4c8](0x18b4c8.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18b51c](0x18b51c.c) | \`FUN\_0018b51c\` | 功能未能确认；可见对 Json::Value::initBasic 的调用。 | 未确认 | — |
| [0x18b520](0x18b520.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18b570](0x18b570.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18b5c8](0x18b5c8.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18b630](0x18b630.c) | \`Json::ValueIteratorBase::key\` | 功能未能确认；可见对 Value::CZString::CZString、Value::CZString::data 的调用。 | 未确认 | — |
| [0x18b734](0x18b734.c) | \`FUN\_0018b734\` | 功能未能确认；可见对 Json::Value::initBasic 的调用。 | 未确认 | — |
| [0x18b738](0x18b738.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18b794](0x18b794.c) | \`FUN\_0018b794\` | 功能未能确认；可见对 Json::Value::initBasic、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18b798](0x18b798.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | 子程序不返回 |
| [0x18b918](0x18b918.c) | \`Json::Value::Comments::has\` | 功能未能确认。 | 未确认 | — |
| [0x18b940](0x18b940.c) | \`Json::Value::Comments::get\[abi:cxx11\]\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x18ba18](0x18ba18.c) | \`Json::Value::Comments::set\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x18bbb8](0x18bbb8.c) | \`Json::Value::setComment\` | Value：设置 Comment。 | 已注释 | 子程序不返回 |
| [0x18bd58](0x18bd58.c) | \`Json::Value::hasComment\` | 将调用转交给 Comments::has。 | 已注释 | — |
| [0x18bd60](0x18bd60.c) | \`Json::Value::getComment\[abi:cxx11\]\` | 功能未能确认；可见对 Comments::get\_abi\_cxx11\_ 的调用。 | 未确认 | — |
| [0x18bd88](0x18bd88.c) | \`Json::Value::setOffsetStart\` | Value：设置 OffsetStart。 | 已注释 | — |
| [0x18bd90](0x18bd90.c) | \`Json::Value::setOffsetLimit\` | Value：设置 OffsetLimit。 | 已注释 | — |
| [0x18bd98](0x18bd98.c) | \`Json::Value::getOffsetStart\` | Value：读取 OffsetStart。 | 已注释 | — |
| [0x18bda0](0x18bda0.c) | \`Json::Value::getOffsetLimit\` | Value：读取 OffsetLimit。 | 已注释 | — |
| [0x18bda8](0x18bda8.c) | \`Json::Value::begin\` | 功能未能确认；可见对 type、ValueConstIterator::ValueConstIterator 的调用。 | 未确认 | — |
| [0x18be1c](0x18be1c.c) | \`FUN\_0018be1c\` | 功能未能确认；可见对 Json::Value::type、Json::ValueConstIterator::ValueConstIterator 的调用。 | 未确认 | — |
| [0x18be20](0x18be20.c) | \`Json::Value::end\` | 功能未能确认；可见对 type、ValueConstIterator::ValueConstIterator 的调用。 | 未确认 | — |
| [0x18be94](0x18be94.c) | \`FUN\_0018be94\` | 功能未能确认；可见对 Json::Value::type、Json::ValueIterator::ValueIterator 的调用。 | 未确认 | — |
| [0x18be98](0x18be98.c) | \`Json::Value::begin\` | 功能未能确认；可见对 type、ValueIterator::ValueIterator 的调用。 | 未确认 | — |
| [0x18bf00](0x18bf00.c) | \`Json::Value::end\` | 功能未能确认；可见对 type、ValueIterator::ValueIterator 的调用。 | 未确认 | — |
| [0x18bf68](0x18bf68.c) | \`Json::PathArgument::PathArgument\` | 构造 PathArgument 对象。 | 已注释 | — |
| [0x18bf80](0x18bf80.c) | \`Json::PathArgument::PathArgument\` | 构造 PathArgument 对象。 | 已注释 | — |
| [0x18bf98](0x18bf98.c) | \`Json::PathArgument::PathArgument\` | 构造 PathArgument 对象。 | 已注释 | 子程序不返回 |
| [0x18c060](0x18c060.c) | \`Json::PathArgument::PathArgument\` | 构造 PathArgument 对象。 | 已注释 | — |
| [0x18c0d0](0x18c0d0.c) | \`Json::Path::invalidPath\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18c0d4](0x18c0d4.c) | \`FUN\_0018c0d4\` | 功能未能确认；可见对 Json::Value::isObject、Json::Value::nullSingleton 的调用。 | 未确认 | — |
| [0x18c0d8](0x18c0d8.c) | \`Json::Path::resolve\` | 功能未能确认；可见对 Value::isObject、Value::nullSingleton 的调用。 | 未确认 | — |
| [0x18c1b0](0x18c1b0.c) | \`Json::Value::clear\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18c2a0](0x18c2a0.c) | \`Json::Value::releasePayload\` | 功能未能确认；可见对 type、\_M\_erase 的调用。 | 未确认 | — |
| [0x18c314](0x18c314.c) | \`FUN\_0018c314\` | 功能未能确认；可见对 Json::Value::releasePayload 的调用。 | 未确认 | — |
| [0x18c318](0x18c318.c) | \`Json::Value::\~Value\` | 析构 Value 对象。 | 已注释 | — |
| [0x18c394](0x18c394.c) | \`FUN\_0018c394\` | 功能未能确认；可见对 Json::Value::type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18c398](0x18c398.c) | \`Json::Value::append\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18c694](0x18c694.c) | \`FUN\_0018c694\` | 功能未能确认；可见对 Json::Value::type、Json::Value::CZString::CZString 的调用。 | 未确认 | — |
| [0x18c698](0x18c698.c) | \`Json::Value::removeMember\` | Value：移除 Member。 | 已注释 | — |
| [0x18c80c](0x18c80c.c) | \`FUN\_0018c80c\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x18c810](0x18c810.c) | \`Json::Value::removeMember\` | Value：移除 Member。 | 已注释 | — |
| [0x18c858](0x18c858.c) | \`Json::Value::removeMember\` | Value：移除 Member。 | 已注释 | — |
| [0x18c86c](0x18c86c.c) | \`FUN\_0018c86c\` | 功能未能确认；可见对 Json::Value::type、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x18c870](0x18c870.c) | \`Json::Value::removeMember\` | Value：移除 Member。 | 已注释 | 子程序不返回 |
| [0x18c980](0x18c980.c) | \`Json::Value::removeMember\` | Value：移除 Member。 | 已注释 | — |
| [0x18c988](0x18c988.c) | \`Json::Path::addPathInArg\` | Path：添加 PathInArg。 | 已注释 | 子程序不返回 |
| [0x18cac8](0x18cac8.c) | \`Json::Path::makePath\` | 功能未能确认；可见对 addPathInArg、PathArgument::PathArgument 的调用。 | 未确认 | — |
| [0x18cdc0](0x18cdc0.c) | \`Json::Path::Path\` | 构造 Path 对象。 | 已注释 | — |
| [0x18d158](0x18d158.c) | \`Json::Value::getMemberNames\[abi:cxx11\]\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18d4fc](0x18d4fc.c) | \`FUN\_0018d4fc\` | 功能未能确认；可见对 Json::Value::type、strlen 的调用。 | 未确认 | — |
| [0x18d500](0x18d500.c) | \`Json::Value::dupPayload\` | 功能未能确认；可见对 type、strlen 的调用。 | 未确认 | — |
| [0x18d654](0x18d654.c) | \`FUN\_0018d654\` | 功能未能确认；可见对 Json::Value::dupPayload、Json::Value::dupMeta 的调用。 | 未确认 | — |
| [0x18d658](0x18d658.c) | \`Json::Value::Value\` | 构造 Value 对象。 | 已注释 | — |
| [0x18d6a8](0x18d6a8.c) | \`Json::Value::operator=\` | Value：执行赋值操作。 | 已注释 | — |
| [0x18d6fc](0x18d6fc.c) | \`FUN\_0018d6fc\` | 功能未能确认；可见对 Json::Value::nullSingleton、Json::Value::Value 的调用。 | 未确认 | — |
| [0x18d700](0x18d700.c) | \`Json::Value::get\` | 功能未能确认；可见对 nullSingleton、Value 的调用。 | 未确认 | — |
| [0x18d748](0x18d748.c) | \`Json::Value::append\` | 功能未能确认；可见对 Value、append 的调用。 | 未确认 | — |
| [0x18d7a0](0x18d7a0.c) | \`Json::Value::get\` | 功能未能确认；可见对 find、Value 的调用。 | 未确认 | — |
| [0x18d7dc](0x18d7dc.c) | \`FUN\_0018d7dc\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x18d7e0](0x18d7e0.c) | \`Json::Value::get\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x18d834](0x18d834.c) | \`FUN\_0018d834\` | 功能未能确认；可见对 Json::Value::get 的调用。 | 未确认 | — |
| [0x18d838](0x18d838.c) | \`Json::Value::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x18d86c](0x18d86c.c) | \`FUN\_0018d86c\` | 功能未能确认；可见对 Json::Value::isObject、Json::Value::nullSingleton 的调用。 | 未确认 | — |
| [0x18d870](0x18d870.c) | \`Json::Path::resolve\` | 功能未能确认；可见对 Value::isObject、Value::nullSingleton 的调用。 | 未确认 | — |
| [0x18d974](0x18d974.c) | \`FUN\_0018d974\` | 功能未能确认；可见对 Json::Value::type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18d978](0x18d978.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | 子程序不返回 |
| [0x18dbac](0x18dbac.c) | \`FUN\_0018dbac\` | 功能未能确认；可见对 Json::Value::type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18dbb0](0x18dbb0.c) | \`Json::Value::resize\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18dde4](0x18dde4.c) | \`FUN\_0018dde4\` | 功能未能确认；可见对 std::\_\_cxx11::ostringstream::ostringstream、std::\_\_cxx11::stringbuf::str 的调用。 | 未确认 | 子程序不返回 |
| [0x18dde8](0x18dde8.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | 子程序不返回 |
| [0x18de74](0x18de74.c) | \`FUN\_0018de74\` | 功能未能确认；可见对 Json::Value::type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18de78](0x18de78.c) | \`Json::Value::insert\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18dfa0](0x18dfa0.c) | \`Json::Value::removeIndex\` | Value：移除 索引。 | 已注释 | — |
| [0x18e2b4](0x18e2b4.c) | \`FUN\_0018e2b4\` | 功能未能确认；可见对 Json::Value::type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18e2b8](0x18e2b8.c) | \`Json::Value::resolveReference\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18e500](0x18e500.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x18e508](0x18e508.c) | \`Json::Value::resolveReference\` | 功能未能确认；可见对 type、std::\_\_cxx11::ostringstream::ostringstream 的调用。 | 未确认 | 子程序不返回 |
| [0x18e744](0x18e744.c) | \`FUN\_0018e744\` | 功能未能确认；可见对 Json::Value::type、Json::Value::resolveReference 的调用。 | 未确认 | 子程序不返回 |
| [0x18e748](0x18e748.c) | \`Json::Value::demand\` | 功能未能确认；可见对 type、resolveReference 的调用。 | 未确认 | 子程序不返回 |
| [0x18e808](0x18e808.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x18e840](0x18e840.c) | \`Json::Value::operator\[\]\` | Value：按下标访问元素。 | 已注释 | — |
| [0x18e850](0x18e850.c) | \`Json::Path::make\` | 功能未能确认；可见对 Value::isObject、Value::isArray 的调用。 | 未确认 | — |
| [0x18e8ec](0x18e8ec.c) | \`FUN\_0018e8ec\` | 功能未能确认；可见对 Json::Value::releasePayload、Json::Value::dupPayload 的调用。 | 未确认 | — |
| [0x18e8f0](0x18e8f0.c) | \`Json::Value::copyPayload\` | Value：复制 Payload。 | 已注释 | — |
| [0x18e91c](0x18e91c.c) | \`FUN\_0018e91c\` | 功能未能确认；可见对 Json::Value::copyPayload、Json::Value::dupMeta 的调用。 | 未确认 | — |
| [0x18e920](0x18e920.c) | \`Json::Value::copy\` | 功能未能确认；可见对 copyPayload、dupMeta 的调用。 | 未确认 | — |
| [0x18e94c](0x18e94c.c) | \`FUN\_0018e94c\` | 功能未能确认；可见对 Json::StreamWriterBuilder::StreamWriterBuilder、Json::Value::hasComment 的调用。 | 未确认 | — |
| [0x18e950](0x18e950.c) | \`Json::Value::toStyledString\[abi:cxx11\]\` | 功能未能确认；可见对 StreamWriterBuilder::StreamWriterBuilder、hasComment 的调用。 | 未确认 | — |
| [0x18eab8](0x18eab8.c) | \`Json::RuntimeError::\~RuntimeError\` | 析构 RuntimeError 对象。 | 已注释 | — |
| [0x18ead0](0x18ead0.c) | \`Json::RuntimeError::\~RuntimeError\` | 析构 RuntimeError 对象。 | 已注释 | — |
| [0x18eb08](0x18eb08.c) | \`Json::LogicError::\~LogicError\` | 析构 LogicError 对象。 | 已注释 | — |
| [0x18eb20](0x18eb20.c) | \`Json::LogicError::\~LogicError\` | 析构 LogicError 对象。 | 已注释 | — |
| [0x18eb58](0x18eb58.c) | \`std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_erase、Value 的调用。 | 未确认 | — |
| [0x18ed70](0x18ed70.c) | \`std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::erase\` | \_Rb\_tree：移除指定元素。 | 已注释 | 类型传播不收敛 |
| [0x18ef58](0x18ef58.c) | \`std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::\_M\_emplace\_hint\_unique&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;Json::Value::CZString\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 Json::Value::CZString::CZString、Json::Value::Value 的调用。 | 未确认 | — |
| [0x18f2b0](0x18f2b0.c) | \`std::vector&lt;Json::PathArgument,std::allocator&lt;Json::PathArgument&gt;&gt;::emplace\_back&lt;Json::PathArgument&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x18f5e0](0x18f5e0.c) | \`std::vector&lt;Json::PathArgument,std::allocator&lt;Json::PathArgument&gt;&gt;::\_M\_realloc\_insert&lt;Json::PathArgument\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | 子程序不返回 |
| [0x18f930](0x18f930.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x18fb88](0x18fb88.c) | \`std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::\_M\_copy&lt;std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认；可见对 Json::Value::CZString::CZString、Json::Value::Value 的调用。 | 未确认 | — |
| [0x18fd28](0x18fd28.c) | \`std::\_Rb\_tree&lt;Json::Value::CZString,std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;,std::\_Select1st&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;,std::less&lt;Json::Value::CZString&gt;,std::allocator&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&gt;&gt;::\_M\_emplace\_hint\_unique&lt;std::pair&lt;Json::Value::CZString\_const,Json::Value&gt;&amp;&gt;\` | 功能未能确认；可见对 Json::Value::CZString::CZString、Json::Value::Value 的调用。 | 未确认 | — |
| [0x190080](0x190080.c) | \`FUN\_00190080\` | 功能未能确认；可见对 strlen、std::\_\_cxx11::string::\_M\_append 的调用。 | 未确认 | 子程序不返回 |
| [0x190918](0x190918.c) | \`Json::valueToString\[abi:cxx11\]\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x190af4](0x190af4.c) | \`FUN\_00190af4\` | 功能未能确认；可见对 strlen、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x190af8](0x190af8.c) | \`Json::valueToString\[abi:cxx11\]\` | 功能未能确认；可见对 strlen、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x190c0c](0x190c0c.c) | \`FUN\_00190c0c\` | 功能未能确认；可见对 Json::valueToString\_abi\_cxx11\_ 的调用。 | 未确认 | — |
| [0x190c10](0x190c10.c) | \`Json::valueToString\[abi:cxx11\]\` | 功能未能确认；可见对 valueToString\_abi\_cxx11\_ 的调用。 | 未确认 | — |
| [0x190c38](0x190c38.c) | \`Json::valueToString\[abi:cxx11\]\` | 功能未能确认；可见对 valueToString\_abi\_cxx11\_ 的调用。 | 未确认 | — |
| [0x190c60](0x190c60.c) | \`Json::valueToString\[abi:cxx11\]\` | 功能未能确认；可见对 ABS、NAN 的调用。 | 未确认 | 子程序不返回 |
| [0x190f40](0x190f40.c) | \`Json::valueToString\[abi:cxx11\]\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x190fb4](0x190fb4.c) | \`FUN\_00190fb4\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x190fb8](0x190fb8.c) | \`Json::valueToQuotedString\[abi:cxx11\]\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x190ff8](0x190ff8.c) | \`Json::Writer::\~Writer\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x190ffc](0x190ffc.c) | \`FUN\_00190ffc\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x191000](0x191000.c) | \`Json::Writer::\~Writer\` | 析构 Writer 对象。 | 已注释 | — |
| [0x191028](0x191028.c) | \`Json::FastWriter::FastWriter\` | 构造 FastWriter 对象。 | 已注释 | — |
| [0x191058](0x191058.c) | \`Json::FastWriter::enableYAMLCompatibility\` | FastWriter：启用 YAMLCompatibility。 | 已注释 | — |
| [0x191068](0x191068.c) | \`Json::FastWriter::dropNullPlaceholders\` | 将 (FastWriter)0x1 写入 this\[0x29\]。 | 已注释 | — |
| [0x191078](0x191078.c) | \`Json::FastWriter::omitEndingLineFeed\` | 将 (FastWriter)0x1 写入 this\[0x2a\]。 | 已注释 | — |
| [0x191088](0x191088.c) | \`Json::StyledWriter::StyledWriter\` | 构造 StyledWriter 对象。 | 已注释 | — |
| [0x1910d0](0x1910d0.c) | \`Json::StyledWriter::writeIndent\` | StyledWriter：写入 Indent。 | 已注释 | — |
| [0x1911ac](0x1911ac.c) | \`FUN\_001911ac\` | 功能未能确认；可见对 Json::StyledWriter::writeIndent、std::\_\_cxx11::string::\_M\_append 的调用。 | 未确认 | — |
| [0x1911b0](0x1911b0.c) | \`Json::StyledWriter::writeWithIndent\` | StyledWriter：写入 WithIndent。 | 已注释 | — |
| [0x1911dc](0x1911dc.c) | \`FUN\_001911dc\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_construct、std::\_\_cxx11::string::\_M\_append 的调用。 | 未确认 | — |
| [0x1911e0](0x1911e0.c) | \`Json::StyledWriter::indent\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_construct、std::\_\_cxx11::string::\_M\_append 的调用。 | 未确认 | — |
| [0x191260](0x191260.c) | \`Json::StyledWriter::unindent\` | 功能未能确认；可见对 std::\_\_cxx11::string::resize 的调用。 | 未确认 | — |
| [0x19127c](0x19127c.c) | \`FUN\_0019127c\` | 功能未能确认；可见对 Json::Value::hasComment、std::\_\_cxx11::string::\_M\_mutate 的调用。 | 未确认 | — |
| [0x191280](0x191280.c) | \`Json::StyledWriter::writeCommentBeforeValue\` | StyledWriter：写入 CommentBeforeValue。 | 已注释 | — |
| [0x1914bc](0x1914bc.c) | \`FUN\_001914bc\` | 功能未能确认；可见对 Json::Value::hasComment、Json::Value::getComment\_abi\_cxx11\_ 的调用。 | 未确认 | — |
| [0x1914c0](0x1914c0.c) | \`Json::StyledWriter::writeCommentAfterValueOnSameLine\` | StyledWriter：写入 CommentAfterValueOnSameLine。 | 已注释 | — |
| [0x191740](0x191740.c) | \`Json::StyledWriter::hasCommentForValue\` | StyledWriter：检查是否具有 CommentForValue。 | 已注释 | — |
| [0x191798](0x191798.c) | \`Json::StyledStreamWriter::StyledStreamWriter\` | 构造 StyledStreamWriter 对象。 | 已注释 | — |
| [0x191824](0x191824.c) | \`FUN\_00191824\` | 功能未能确认。 | 未确认 | — |
| [0x191828](0x191828.c) | \`Json::StyledStreamWriter::writeIndent\` | StyledStreamWriter：写入 Indent。 | 已注释 | — |
| [0x191864](0x191864.c) | \`FUN\_00191864\` | 功能未能确认；可见对 Json::StyledStreamWriter::writeIndent 的调用。 | 未确认 | — |
| [0x191868](0x191868.c) | \`Json::StyledStreamWriter::writeWithIndent\` | StyledStreamWriter：写入 WithIndent。 | 已注释 | — |
| [0x1918b0](0x1918b0.c) | \`Json::StyledStreamWriter::indent\` | 将调用转交给 std::\_\_cxx11::string::\_M\_append。 | 已注释 | — |
| [0x1918c0](0x1918c0.c) | \`Json::StyledStreamWriter::unindent\` | 功能未能确认；可见对 std::\_\_cxx11::string::resize 的调用。 | 未确认 | — |
| [0x1918dc](0x1918dc.c) | \`FUN\_001918dc\` | 功能未能确认；可见对 Json::Value::hasComment、Json::StyledStreamWriter::writeIndent 的调用。 | 未确认 | — |
| [0x1918e0](0x1918e0.c) | \`Json::StyledStreamWriter::writeCommentBeforeValue\` | StyledStreamWriter：写入 CommentBeforeValue。 | 已注释 | — |
| [0x191a58](0x191a58.c) | \`Json::StyledStreamWriter::writeCommentAfterValueOnSameLine\` | StyledStreamWriter：写入 CommentAfterValueOnSameLine。 | 已注释 | — |
| [0x191bd8](0x191bd8.c) | \`Json::StyledStreamWriter::hasCommentForValue\` | StyledStreamWriter：检查是否具有 CommentForValue。 | 已注释 | — |
| [0x191c30](0x191c30.c) | \`Json::BuiltStyledStreamWriter::writeIndent\` | BuiltStyledStreamWriter：写入 Indent。 | 已注释 | — |
| [0x191c78](0x191c78.c) | \`Json::BuiltStyledStreamWriter::writeWithIndent\` | BuiltStyledStreamWriter：写入 WithIndent。 | 已注释 | — |
| [0x191cc0](0x191cc0.c) | \`Json::BuiltStyledStreamWriter::indent\` | 将调用转交给 std::\_\_cxx11::string::\_M\_append。 | 已注释 | — |
| [0x191cd0](0x191cd0.c) | \`Json::BuiltStyledStreamWriter::unindent\` | 功能未能确认；可见对 std::\_\_cxx11::string::resize 的调用。 | 未确认 | — |
| [0x191cf0](0x191cf0.c) | \`Json::BuiltStyledStreamWriter::writeCommentBeforeValue\` | BuiltStyledStreamWriter：写入 CommentBeforeValue。 | 已注释 | — |
| [0x191e50](0x191e50.c) | \`Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine\` | BuiltStyledStreamWriter：写入 CommentAfterValueOnSameLine。 | 已注释 | — |
| [0x192030](0x192030.c) | \`Json::BuiltStyledStreamWriter::hasCommentForValue\` | BuiltStyledStreamWriter：检查是否具有 CommentForValue。 | 已注释 | — |
| [0x192088](0x192088.c) | \`Json::StreamWriter::StreamWriter\` | 构造 StreamWriter 对象。 | 已注释 | — |
| [0x19209c](0x19209c.c) | \`FUN\_0019209c\` | 功能未能确认；可见对 Json::StreamWriter::StreamWriter 的调用。 | 未确认 | — |
| [0x1920a0](0x1920a0.c) | \`Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter\` | 构造 BuiltStyledStreamWriter 对象。 | 已注释 | — |
| [0x192250](0x192250.c) | \`Json::StreamWriterBuilder::newStreamWriter\` | 功能未能确认；可见对 Value::asString\_abi\_cxx11\_、Value::asBool 的调用。 | 未确认 | 子程序不返回 |
| [0x1929e0](0x1929e0.c) | \`Json::StreamWriter::\~StreamWriter\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1929e4](0x1929e4.c) | \`FUN\_001929e4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1929e8](0x1929e8.c) | \`Json::StreamWriter::\~StreamWriter\` | 析构 StreamWriter 对象。 | 已注释 | — |
| [0x192a10](0x192a10.c) | \`Json::StreamWriter::Factory::\~Factory\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x192a14](0x192a14.c) | \`FUN\_00192a14\` | 功能未能确认；可见对 Value、Factory 的调用。 | 未确认 | — |
| [0x192a18](0x192a18.c) | \`Json::StreamWriterBuilder::\~StreamWriterBuilder\` | 析构 StreamWriterBuilder 对象。 | 已注释 | — |
| [0x192a4c](0x192a4c.c) | \`FUN\_00192a4c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x192a50](0x192a50.c) | \`Json::StreamWriterBuilder::\~StreamWriterBuilder\` | 析构 StreamWriterBuilder 对象。 | 已注释 | — |
| [0x192a74](0x192a74.c) | \`FUN\_00192a74\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x192a78](0x192a78.c) | \`Json::StreamWriter::Factory::\~Factory\` | 析构 Factory 对象。 | 已注释 | — |
| [0x192aa0](0x192aa0.c) | \`Json::StreamWriterBuilder::operator\[\]\` | StreamWriterBuilder：按下标访问元素。 | 已注释 | — |
| [0x192aa8](0x192aa8.c) | \`Json::StreamWriterBuilder::setDefaults\` | StreamWriterBuilder：设置 Defaults。 | 已注释 | — |
| [0x192ca8](0x192ca8.c) | \`Json::StreamWriterBuilder::StreamWriterBuilder\` | 构造 StreamWriterBuilder 对象。 | 已注释 | — |
| [0x192d14](0x192d14.c) | \`FUN\_00192d14\` | 功能未能确认；可见对 Json::Value::type、Json::Value::asDouble 的调用。 | 未确认 | 子程序不返回 |
| [0x192d18](0x192d18.c) | \`Json::FastWriter::writeValue\` | FastWriter：写入 值。 | 已注释 | 子程序不返回 |
| [0x193354](0x193354.c) | \`FUN\_00193354\` | 功能未能确认；可见对 Json::FastWriter::writeValue、std::\_\_cxx11::string::\_M\_mutate 的调用。 | 未确认 | 子程序不返回 |
| [0x193358](0x193358.c) | \`Json::FastWriter::write\[abi:cxx11\]\` | 功能未能确认；可见对 writeValue、std::\_\_cxx11::string::\_M\_mutate 的调用。 | 未确认 | 子程序不返回 |
| [0x1934c0](0x1934c0.c) | \`Json::BuiltStyledStreamWriter::pushValue\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1935c4](0x1935c4.c) | \`FUN\_001935c4\` | 功能未能确认；可见对 Json::Value::size、Json::BuiltStyledStreamWriter::pushValue 的调用。 | 未确认 | — |
| [0x1935c8](0x1935c8.c) | \`Json::BuiltStyledStreamWriter::writeArrayValue\` | BuiltStyledStreamWriter：写入 ArrayValue。 | 已注释 | — |
| [0x193984](0x193984.c) | \`FUN\_00193984\` | 功能未能确认；可见对 Json::Value::type、Json::Value::asLargestInt 的调用。 | 未确认 | 子程序不返回 |
| [0x193988](0x193988.c) | \`Json::BuiltStyledStreamWriter::writeValue\` | BuiltStyledStreamWriter：写入 值。 | 已注释 | 子程序不返回 |
| [0x194128](0x194128.c) | \`Json::BuiltStyledStreamWriter::write\` | 功能未能确认；可见对 writeCommentBeforeValue、writeIndent 的调用。 | 未确认 | — |
| [0x1941b4](0x1941b4.c) | \`FUN\_001941b4\` | 功能未能确认；可见对 Json::Value::size、Json::Value::isArray 的调用。 | 未确认 | — |
| [0x1941b8](0x1941b8.c) | \`Json::BuiltStyledStreamWriter::isMultilineArray\` | BuiltStyledStreamWriter：判断是否为 MultilineArray。 | 已注释 | — |
| [0x19436c](0x19436c.c) | \`FUN\_0019436c\` | 功能未能确认；可见对 Json::StreamWriterBuilder::StreamWriterBuilder、Json::StreamWriterBuilder::newStreamWriter 的调用。 | 未确认 | — |
| [0x194370](0x194370.c) | \`Json::operator&lt;&lt;\` | 功能未能确认；可见对 StreamWriterBuilder::StreamWriterBuilder、StreamWriterBuilder::newStreamWriter 的调用。 | 未确认 | — |
| [0x1944a0](0x1944a0.c) | \`Json::writeString\[abi:cxx11\]\` | 功能未能确认；可见对 std::ios\_base::ios\_base、std::ios::init 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x194a9c](0x194a9c.c) | \`FUN\_00194a9c\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_append、std::\_\_throw\_logic\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x194aa0](0x194aa0.c) | \`Json::StyledWriter::pushValue\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_append、std::\_\_throw\_logic\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x194ba4](0x194ba4.c) | \`FUN\_00194ba4\` | 功能未能确认；可见对 Json::Value::size、Json::StyledWriter::pushValue 的调用。 | 未确认 | 子程序不返回 |
| [0x194ba8](0x194ba8.c) | \`Json::StyledWriter::writeArrayValue\` | StyledWriter：写入 ArrayValue。 | 已注释 | 子程序不返回 |
| [0x194fb0](0x194fb0.c) | \`Json::StyledWriter::writeValue\` | StyledWriter：写入 值。 | 已注释 | 子程序不返回 |
| [0x1954bc](0x1954bc.c) | \`FUN\_001954bc\` | 功能未能确认；可见对 Json::StyledWriter::writeCommentBeforeValue、Json::StyledWriter::writeValue 的调用。 | 未确认 | 子程序不返回 |
| [0x1954c0](0x1954c0.c) | \`Json::StyledWriter::write\[abi:cxx11\]\` | 功能未能确认；可见对 writeCommentBeforeValue、writeValue 的调用。 | 未确认 | 子程序不返回 |
| [0x19563c](0x19563c.c) | \`FUN\_0019563c\` | 功能未能确认；可见对 Json::Value::size、Json::Value::isArray 的调用。 | 未确认 | — |
| [0x195640](0x195640.c) | \`Json::StyledWriter::isMultilineArray\` | StyledWriter：判断是否为 MultilineArray。 | 已注释 | — |
| [0x1957e8](0x1957e8.c) | \`Json::StyledStreamWriter::pushValue\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1958f8](0x1958f8.c) | \`Json::StyledStreamWriter::writeArrayValue\` | StyledStreamWriter：写入 ArrayValue。 | 已注释 | — |
| [0x195c5c](0x195c5c.c) | \`FUN\_00195c5c\` | 功能未能确认；可见对 Json::Value::type、Json::Value::asDouble 的调用。 | 未确认 | — |
| [0x195c60](0x195c60.c) | \`Json::StyledStreamWriter::writeValue\` | StyledStreamWriter：写入 值。 | 已注释 | — |
| [0x196100](0x196100.c) | \`Json::StyledStreamWriter::write\` | 功能未能确认；可见对 writeCommentBeforeValue、writeIndent 的调用。 | 未确认 | — |
| [0x19619c](0x19619c.c) | \`FUN\_0019619c\` | 功能未能确认；可见对 Json::Value::size、Json::Value::isArray 的调用。 | 未确认 | — |
| [0x1961a0](0x1961a0.c) | \`Json::StyledStreamWriter::isMultilineArray\` | StyledStreamWriter：判断是否为 MultilineArray。 | 已注释 | — |
| [0x196354](0x196354.c) | \`FUN\_00196354\` | 功能未能确认；可见对 Json::Value::Value、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x196358](0x196358.c) | \`Json::StreamWriterBuilder::validate\` | 功能未能确认；可见对 Value::Value、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | — |
| [0x196948](0x196948.c) | \`Json::FastWriter::\~FastWriter\` | 析构 FastWriter 对象。 | 已注释 | — |
| [0x196990](0x196990.c) | \`Json::StyledWriter::\~StyledWriter\` | 析构 StyledWriter 对象。 | 已注释 | — |
| [0x196a40](0x196a40.c) | \`Json::FastWriter::\~FastWriter\` | 析构 FastWriter 对象。 | 已注释 | — |
| [0x196a90](0x196a90.c) | \`Json::StyledWriter::\~StyledWriter\` | 析构 StyledWriter 对象。 | 已注释 | — |
| [0x196b48](0x196b48.c) | \`Json::BuiltStyledStreamWriter::\~BuiltStyledStreamWriter\` | 析构 BuiltStyledStreamWriter 对象。 | 已注释 | — |
| [0x196c38](0x196c38.c) | \`Json::BuiltStyledStreamWriter::\~BuiltStyledStreamWriter\` | 析构 BuiltStyledStreamWriter 对象。 | 已注释 | — |
| [0x196d30](0x196d30.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x196db0](0x196db0.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::reserve\` | vector：预留存储容量。 | 已注释 | 子程序不返回 |
| [0x196f08](0x196f08.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | 子程序不返回 |
| [0x1971d8](0x1971d8.c) | \`\_\_cxxabiv1::\_\_enum\_type\_info::\~\_\_enum\_type\_info\` | 析构 \_\_enum\_type\_info 对象。 | 已注释 | — |
| [0x1971f0](0x1971f0.c) | \`\_\_cxxabiv1::\_\_enum\_type\_info::\~\_\_enum\_type\_info\` | 析构 \_\_enum\_type\_info 对象。 | 已注释 | — |
| [0x197218](0x197218.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1d5008](0x1d5008.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5010](0x1d5010.c) | \`&lt;EXTERNAL&gt;::std::type\_info::\_\_is\_function\_p\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5020](0x1d5020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_free\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5028](0x1d5028.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5030](0x1d5030.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5038](0x1d5038.c) | \`&lt;EXTERNAL&gt;::std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5040](0x1d5040.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_rebalance\_for\_erase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5048](0x1d5048.c) | \`&lt;EXTERNAL&gt;::CarbitECSDK::IECAccessDevice::\~IECAccessDevice\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5050](0x1d5050.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5058](0x1d5058.c) | \`&lt;EXTERNAL&gt;::std::bad\_cast::\~bad\_cast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5060](0x1d5060.c) | \`&lt;EXTERNAL&gt;::operator.delete\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5068](0x1d5068.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::istringstream::\~istringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5070](0x1d5070.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5078](0x1d5078.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5080](0x1d5080.c) | \`&lt;EXTERNAL&gt;::ecLog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5088](0x1d5088.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::compare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5090](0x1d5090.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5098](0x1d5098.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d50a0](0x1d50a0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d50a8](0x1d50a8.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::\~condition\_variable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d50b8](0x1d50b8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d50c0](0x1d50c0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::ios\_base\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d50c8](0x1d50c8.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d50d0](0x1d50d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d50e0](0x1d50e0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d50e8](0x1d50e8.c) | \`&lt;EXTERNAL&gt;::std::type\_info::\~type\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d50f0](0x1d50f0.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d50f8](0x1d50f8.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5100](0x1d5100.c) | \`&lt;EXTERNAL&gt;::std::type\_info::\_\_do\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5110](0x1d5110.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5118](0x1d5118.c) | \`&lt;EXTERNAL&gt;::std::locale::locale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5120](0x1d5120.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5128](0x1d5128.c) | \`&lt;EXTERNAL&gt;::operator.new\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5130](0x1d5130.c) | \`&lt;EXTERNAL&gt;::std::istream::\_M\_extract&lt;double&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5138](0x1d5138.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5140](0x1d5140.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5148](0x1d5148.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5160](0x1d5160.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5168](0x1d5168.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringbuf::str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5170](0x1d5170.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5178](0x1d5178.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5180](0x1d5180.c) | \`&lt;EXTERNAL&gt;::std::type\_info::\_\_do\_upcast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5188](0x1d5188.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5198](0x1d5198.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d51a0](0x1d51a0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d51b0](0x1d51b0.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::notify\_one\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d51c8](0x1d51c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d51d8](0x1d51d8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d51e0](0x1d51e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_erase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d51e8](0x1d51e8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d51f0](0x1d51f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\~string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d51f8](0x1d51f8.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5200](0x1d5200.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5208](0x1d5208.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5210](0x1d5210.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5218](0x1d5218.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::ostringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5220](0x1d5220.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5228](0x1d5228.c) | \`&lt;EXTERNAL&gt;::std::type\_info::\_\_is\_pointer\_p\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5230](0x1d5230.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5238](0x1d5238.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_construct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5240](0x1d5240.c) | \`&lt;EXTERNAL&gt;::std::\_\_ostream\_insert&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5248](0x1d5248.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5250](0x1d5250.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5258](0x1d5258.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5268](0x1d5268.c) | \`&lt;EXTERNAL&gt;::CarbitECSDK::IECCallback::\~IECCallback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5270](0x1d5270.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5278](0x1d5278.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5280](0x1d5280.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5288](0x1d5288.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5298](0x1d5298.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringbuf::\_M\_sync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d52a0](0x1d52a0.c) | \`&lt;EXTERNAL&gt;::std::locale::\~locale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d52b0](0x1d52b0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d52b8](0x1d52b8.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d52c8](0x1d52c8.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d52d0](0x1d52d0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d52d8](0x1d52d8.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d52e0](0x1d52e0.c) | \`&lt;EXTERNAL&gt;::CarbitECSDK::ECSDK::getInstance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d52e8](0x1d52e8.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::\~ios\_base\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d52f8](0x1d52f8.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::\~ostringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5300](0x1d5300.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5308](0x1d5308.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5310](0x1d5310.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5318](0x1d5318.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5320](0x1d5320.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5328](0x1d5328.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5330](0x1d5330.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5338](0x1d5338.c) | \`&lt;EXTERNAL&gt;::std::exception::\~exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5340](0x1d5340.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5348](0x1d5348.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5350](0x1d5350.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5358](0x1d5358.c) | \`&lt;EXTERNAL&gt;::std::ios::init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5360](0x1d5360.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5368](0x1d5368.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::find\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5370](0x1d5370.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5378](0x1d5378.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\_bad\_array\_new\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5380](0x1d5380.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5388](0x1d5388.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::operator=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d5390](0x1d5390.c) | \`&lt;EXTERNAL&gt;::modf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5398](0x1d5398.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::condition\_variable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d53a0](0x1d53a0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d53a8](0x1d53a8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d53b0](0x1d53b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::reserve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d53b8](0x1d53b8.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d53c0](0x1d53c0.c) | \`&lt;EXTERNAL&gt;::\_\_once\_proxy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d53d0](0x1d53d0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d53d8](0x1d53d8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d53e0](0x1d53e0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d53e8](0x1d53e8.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d53f0](0x1d53f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d53f8](0x1d53f8.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5400](0x1d5400.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5408](0x1d5408.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5418](0x1d5418.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5420](0x1d5420.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5428](0x1d5428.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5430](0x1d5430.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::string::resize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d5438](0x1d5438.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
