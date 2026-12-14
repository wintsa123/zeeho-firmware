<!-- index_readmes.py -->

# libprotobuf.so.8.0.0 · ARM:LE:32:v8 · 0540a84069ac 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,695 · 未确认 1,239 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 50 · 已解释 0 · 剩余疑点 50

建议从 0x54c9c → 0x54ca0 → 0x54ca4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x51374–0x54794](#range-0) · [0x547c8–0x7bc08](#range-1000) · [0x7bc28–0x9de8c](#range-2000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x51374](0x51374.c) | `_DT_INIT` | 将调用转交给 FUN\_00054bd4，不传入参数。 | 已注释 | — |
| [0x51394](0x51394.c) | `google::protobuf::internal::ExtensionSet::Extension::SpaceUsedExcludingSelf` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::Extension::SpaceUsedExcludingSelf 的调用。 | 已注释 | — |
| [0x513a0](0x513a0.c) | `google::protobuf::FieldOptions::default_instance` | 通过过程链接表转发对 google::protobuf::FieldOptions::default\_instance 的调用。 | 已注释 | — |
| [0x513ac](0x513ac.c) | `google::protobuf::MessageFactory::~MessageFactory` | 通过过程链接表转发对 google::protobuf::MessageFactory::\~MessageFactory 的调用。 | 已注释 | — |
| [0x513bc](0x513bc.c) | `google::protobuf::internal::WireFormat::SerializeUnknownFields` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::SerializeUnknownFields 的调用。 | 已注释 | — |
| [0x513c8](0x513c8.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x513d4](0x513d4.c) | `google::protobuf::internal::ExtensionSet::SetInt64` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SetInt64 的调用。 | 已注释 | — |
| [0x513e0](0x513e0.c) | `google::protobuf::internal::StringSpaceUsedExcludingSelf` | 通过过程链接表转发对 google::protobuf::internal::StringSpaceUsedExcludingSelf 的调用。 | 已注释 | — |
| [0x513ec](0x513ec.c) | `std::_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>::_M_emplace_unique<std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_unique 的调用。 | 已注释 | — |
| [0x513f8](0x513f8.c) | `google::protobuf::io::Tokenizer::NextChar` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::NextChar 的调用。 | 已注释 | — |
| [0x51404](0x51404.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::AddWithoutInterpreting` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::AddWithoutInterpreting 的调用。 | 已注释 | — |
| [0x51414](0x51414.c) | `google::protobuf::SourceCodeInfo::MergeFrom` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::MergeFrom 的调用。 | 已注释 | — |
| [0x51420](0x51420.c) | `google::protobuf::SourceCodeInfo_Location::~SourceCodeInfo_Location` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo\_Location::\~SourceCodeInfo\_Location 的调用。 | 已注释 | — |
| [0x5142c](0x5142c.c) | `google::protobuf::MessageOptions::SharedCtor` | 通过过程链接表转发对 google::protobuf::MessageOptions::SharedCtor 的调用。 | 已注释 | — |
| [0x51438](0x51438.c) | `google::protobuf::compiler::Parser::LocationRecorder::~LocationRecorder` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::\~LocationRecorder 的调用。 | 已注释 | — |
| [0x51444](0x51444.c) | `std::_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x51450](0x51450.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x5145c](0x5145c.c) | `google::protobuf::Reflection::~Reflection` | 通过过程链接表转发对 google::protobuf::Reflection::\~Reflection 的调用。 | 已注释 | — |
| [0x51468](0x51468.c) | `google::protobuf::JoinStrings` | 通过过程链接表转发对 google::protobuf::JoinStrings 的调用。 | 已注释 | — |
| [0x51474](0x51474.c) | `google::protobuf::internal::scoped_ptr<google::protobuf::DynamicMessageFactory::PrototypeMap>::~scoped_ptr` | 通过过程链接表转发对 google::protobuf::internal::scoped\_ptr::\~scoped\_ptr 的调用。 | 已注释 | — |
| [0x51480](0x51480.c) | `google::protobuf::compiler::Parser::Parser` | 通过过程链接表转发对 google::protobuf::compiler::Parser::Parser 的调用。 | 已注释 | — |
| [0x5148c](0x5148c.c) | `google::protobuf::DescriptorBuilder::BuildFieldOrExtension` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::BuildFieldOrExtension 的调用。 | 已注释 | — |
| [0x51498](0x51498.c) | `google::protobuf::DescriptorBuilder::ValidateSymbolName` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::ValidateSymbolName 的调用。 | 已注释 | — |
| [0x514a4](0x514a4.c) | `std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x514b0](0x514b0.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x514bc](0x514bc.c) | `google::protobuf::TextFormat::Printer::PrintShortRepeatedField` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::PrintShortRepeatedField 的调用。 | 已注释 | — |
| [0x514c8](0x514c8.c) | `google::protobuf::io::LimitingInputStream::~LimitingInputStream` | 通过过程链接表转发对 google::protobuf::io::LimitingInputStream::\~LimitingInputStream 的调用。 | 已注释 | — |
| [0x514d4](0x514d4.c) | `google::protobuf::DescriptorBuilder::~DescriptorBuilder` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::\~DescriptorBuilder 的调用。 | 已注释 | — |
| [0x514e0](0x514e0.c) | `google::protobuf::RepeatedField<unsigned_long_long>::Reserve` | 通过过程链接表转发对 google::protobuf::RepeatedField::Reserve 的调用。 | 已注释 | — |
| [0x514ec](0x514ec.c) | `google::protobuf::UninterpretedOption_NamePart::ByteSize` | 通过过程链接表转发对 google::protobuf::UninterpretedOption\_NamePart::ByteSize 的调用。 | 已注释 | — |
| [0x514f8](0x514f8.c) | `google::protobuf::FieldDescriptor::DebugString[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::FieldDescriptor::DebugString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x51504](0x51504.c) | `google::protobuf::internal::ExtensionSet::AppendToList` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AppendToList 的调用。 | 已注释 | — |
| [0x51510](0x51510.c) | `<EXTERNAL>::__aeabi_ul2f` | 通过过程链接表转发对 \_\_aeabi\_ul2f 的调用。 | 已注释 | — |
| [0x5151c](0x5151c.c) | `google::protobuf::compiler::Parser::ParseMessageBlock` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseMessageBlock 的调用。 | 已注释 | — |
| [0x51528](0x51528.c) | `google::protobuf::StringReplace` | 通过过程链接表转发对 google::protobuf::StringReplace 的调用。 | 已注释 | — |
| [0x51538](0x51538.c) | `google::protobuf::internal::ExtensionSet::SetFloat` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SetFloat 的调用。 | 已注释 | — |
| [0x51544](0x51544.c) | `google::protobuf::FieldDescriptorProto_Label_IsValid` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto\_Label\_IsValid 的调用。 | 已注释 | — |
| [0x51550](0x51550.c) | `google::protobuf::EnumDescriptorProto::default_instance` | 通过过程链接表转发对 google::protobuf::EnumDescriptorProto::default\_instance 的调用。 | 已注释 | — |
| [0x5156c](0x5156c.c) | `google::protobuf::MethodOptions::SharedCtor` | 通过过程链接表转发对 google::protobuf::MethodOptions::SharedCtor 的调用。 | 已注释 | — |
| [0x51578](0x51578.c) | `google::protobuf::UninterpretedOption::default_instance` | 通过过程链接表转发对 google::protobuf::UninterpretedOption::default\_instance 的调用。 | 已注释 | — |
| [0x51584](0x51584.c) | `std::_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_hint\_unique 的调用。 | 已注释 | — |
| [0x51590](0x51590.c) | `google::protobuf::io::FileOutputStream::CopyingFileOutputStream::CopyingFileOutputStream` | 通过过程链接表转发对 google::protobuf::io::FileOutputStream::CopyingFileOutputStream::CopyingFileOutputStream 的调用。 | 已注释 | — |
| [0x5159c](0x5159c.c) | `google::protobuf::compiler::SourceLocationTable::Find` | 通过过程链接表转发对 google::protobuf::compiler::SourceLocationTable::Find 的调用。 | 已注释 | — |
| [0x515a8](0x515a8.c) | `<EXTERNAL>::__cxa_free_exception` | 通过过程链接表转发对 \_\_cxa\_free\_exception 的调用。 | 已注释 | — |
| [0x515b4](0x515b4.c) | `google::protobuf::FileDescriptorSet::FileDescriptorSet` | 通过过程链接表转发对 google::protobuf::FileDescriptorSet::FileDescriptorSet 的调用。 | 已注释 | — |
| [0x515c0](0x515c0.c) | `google::protobuf::FieldOptions::CopyFrom` | 通过过程链接表转发对 google::protobuf::FieldOptions::CopyFrom 的调用。 | 已注释 | — |
| [0x515cc](0x515cc.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ReportError` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::ReportError 的调用。 | 已注释 | — |
| [0x515d8](0x515d8.c) | `google::protobuf::io::CopyingInputStream::~CopyingInputStream` | 通过过程链接表转发对 google::protobuf::io::CopyingInputStream::\~CopyingInputStream 的调用。 | 已注释 | — |
| [0x515e4](0x515e4.c) | `google::protobuf::internal::WireFormatLite::WriteDouble` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteDouble 的调用。 | 已注释 | — |
| [0x515f0](0x515f0.c) | `google::protobuf::EnumDescriptorProto::SharedDtor` | 通过过程链接表转发对 google::protobuf::EnumDescriptorProto::SharedDtor 的调用。 | 已注释 | — |
| [0x515fc](0x515fc.c) | `google::protobuf::ServiceDescriptor::CopyTo` | 通过过程链接表转发对 google::protobuf::ServiceDescriptor::CopyTo 的调用。 | 已注释 | — |
| [0x51608](0x51608.c) | `std::_Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>::find` | 通过过程链接表转发对 std::\_Rb\_tree::find 的调用。 | 已注释 | — |
| [0x51614](0x51614.c) | `<EXTERNAL>::std::__cxx11::string::find` | 通过过程链接表转发对 std::\_\_cxx11::string::find 的调用。 | 已注释 | — |
| [0x51620](0x51620.c) | `google::protobuf::StringPrintf[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::StringPrintf\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x5163c](0x5163c.c) | `google::protobuf::DescriptorProto_ExtensionRange::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::DescriptorProto\_ExtensionRange::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x51648](0x51648.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x51654](0x51654.c) | `google::protobuf::SourceCodeInfo::Clear` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::Clear 的调用。 | 已注释 | — |
| [0x51660](0x51660.c) | `google::protobuf::DescriptorProto_ExtensionRange::~DescriptorProto_ExtensionRange` | 通过过程链接表转发对 google::protobuf::DescriptorProto\_ExtensionRange::\~DescriptorProto\_ExtensionRange 的调用。 | 已注释 | — |
| [0x5166c](0x5166c.c) | `google::protobuf::internal::ExtensionSet::ExtensionSize` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ExtensionSize 的调用。 | 已注释 | — |
| [0x51688](0x51688.c) | `google::protobuf::compiler::Parser::ConsumeNumber` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ConsumeNumber 的调用。 | 已注释 | — |
| [0x51694](0x51694.c) | `google::protobuf::TextFormat::Finder::~Finder` | 通过过程链接表转发对 google::protobuf::TextFormat::Finder::\~Finder 的调用。 | 已注释 | — |
| [0x516a0](0x516a0.c) | `google::protobuf::MessageLite::SerializePartialToZeroCopyStream` | 通过过程链接表转发对 google::protobuf::MessageLite::SerializePartialToZeroCopyStream 的调用。 | 已注释 | — |
| [0x516ac](0x516ac.c) | `google::protobuf::UninterpretedOption_NamePart::SharedCtor` | 通过过程链接表转发对 google::protobuf::UninterpretedOption\_NamePart::SharedCtor 的调用。 | 已注释 | — |
| [0x516b8](0x516b8.c) | `google::protobuf::TextFormat::Printer::TextGenerator::Print` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::TextGenerator::Print 的调用。 | 已注释 | — |
| [0x516c4](0x516c4.c) | `google::protobuf::StringAppendV` | 通过过程链接表转发对 google::protobuf::StringAppendV 的调用。 | 已注释 | — |
| [0x516d0](0x516d0.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x516dc](0x516dc.c) | `google::protobuf::DescriptorProto_ExtensionRange::SharedCtor` | 通过过程链接表转发对 google::protobuf::DescriptorProto\_ExtensionRange::SharedCtor 的调用。 | 已注释 | — |
| [0x516e8](0x516e8.c) | `google::protobuf::DescriptorBuilder::BuildFile` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::BuildFile 的调用。 | 已注释 | — |
| [0x516f4](0x516f4.c) | `google::protobuf::DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange` | 通过过程链接表转发对 google::protobuf::DescriptorProto\_ExtensionRange::DescriptorProto\_ExtensionRange 的调用。 | 已注释 | — |
| [0x51700](0x51700.c) | `google::protobuf::SourceCodeInfo_Location::default_instance` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo\_Location::default\_instance 的调用。 | 已注释 | — |
| [0x5170c](0x5170c.c) | `google::protobuf::EnumOptions::~EnumOptions` | 通过过程链接表转发对 google::protobuf::EnumOptions::\~EnumOptions 的调用。 | 已注释 | — |
| [0x51718](0x51718.c) | `google::protobuf::internal::ExtensionSet::SpaceUsedExcludingSelf` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SpaceUsedExcludingSelf 的调用。 | 已注释 | — |
| [0x51728](0x51728.c) | `google::protobuf::UninterpretedOption::MergeFrom` | 通过过程链接表转发对 google::protobuf::UninterpretedOption::MergeFrom 的调用。 | 已注释 | — |
| [0x51734](0x51734.c) | `google::protobuf::DescriptorPool::IsSubSymbolOfBuiltType` | 通过过程链接表转发对 google::protobuf::DescriptorPool::IsSubSymbolOfBuiltType 的调用。 | 已注释 | — |
| [0x51740](0x51740.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x5174c](0x5174c.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::InterpretSingleOption` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::InterpretSingleOption 的调用。 | 已注释 | — |
| [0x51758](0x51758.c) | `google::protobuf::EnumOptions::ByteSize` | 通过过程链接表转发对 google::protobuf::EnumOptions::ByteSize 的调用。 | 已注释 | — |
| [0x51764](0x51764.c) | `google::protobuf::DescriptorPool::InternalAddGeneratedFile` | 通过过程链接表转发对 google::protobuf::DescriptorPool::InternalAddGeneratedFile 的调用。 | 已注释 | — |
| [0x51770](0x51770.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x5177c](0x5177c.c) | `<EXTERNAL>::std::_Rb_tree_rebalance_for_erase` | 通过过程链接表转发对 std::\_Rb\_tree\_rebalance\_for\_erase 的调用。 | 已注释 | — |
| [0x51788](0x51788.c) | `google::protobuf::compiler::DiskSourceTree::OpenDiskFile` | 通过过程链接表转发对 google::protobuf::compiler::DiskSourceTree::OpenDiskFile 的调用。 | 已注释 | — |
| [0x51794](0x51794.c) | `google::protobuf::internal::Mutex::Mutex` | 通过过程链接表转发对 google::protobuf::internal::Mutex::Mutex 的调用。 | 已注释 | — |
| [0x517a0](0x517a0.c) | `google::protobuf::DescriptorProto::DescriptorProto` | 通过过程链接表转发对 google::protobuf::DescriptorProto::DescriptorProto 的调用。 | 已注释 | — |
| [0x517ac](0x517ac.c) | `std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>::_M_realloc_insert<google::protobuf::TextFormat::ParseLocation_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x517c8](0x517c8.c) | `google::protobuf::DescriptorPool::Tables::AddCheckpoint` | 通过过程链接表转发对 google::protobuf::DescriptorPool::Tables::AddCheckpoint 的调用。 | 已注释 | — |
| [0x517d4](0x517d4.c) | `google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto` | 通过过程链接表转发对 google::protobuf::protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 已注释 | — |
| [0x517d8](0x517d8.c) | `google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto` | 通过过程链接表转发对 google::protobuf::protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 已注释 | — |
| [0x517e4](0x517e4.c) | `<EXTERNAL>::inflateEnd` | 通过过程链接表转发对 inflateEnd 的调用。 | 已注释 | — |
| [0x517f0](0x517f0.c) | `std::vector<int,std::allocator<int>>::emplace_back<int>` | 通过过程链接表转发对 std::vector::emplace\_back 的调用。 | 已注释 | — |
| [0x517fc](0x517fc.c) | `google::protobuf::io::ZeroCopyOutputStream::~ZeroCopyOutputStream` | 通过过程链接表转发对 google::protobuf::io::ZeroCopyOutputStream::\~ZeroCopyOutputStream 的调用。 | 已注释 | — |
| [0x51808](0x51808.c) | `google::protobuf::internal::VersionString[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::internal::VersionString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x51814](0x51814.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::AddExtension` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddExtension 的调用。 | 已注释 | — |
| [0x51820](0x51820.c) | `std::_Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x5182c](0x5182c.c) | `google::protobuf::compiler::Parser::ConsumeInteger` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ConsumeInteger 的调用。 | 已注释 | — |
| [0x51838](0x51838.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_M_insert_unique<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique 的调用。 | 已注释 | — |
| [0x51844](0x51844.c) | `google::protobuf::compiler::Parser::ParseEnumDefinition` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseEnumDefinition 的调用。 | 已注释 | — |
| [0x51854](0x51854.c) | `google::protobuf::FieldDescriptorProto::MergeFrom` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto::MergeFrom 的调用。 | 已注释 | — |
| [0x51860](0x51860.c) | `google::protobuf::MethodOptions::default_instance` | 通过过程链接表转发对 google::protobuf::MethodOptions::default\_instance 的调用。 | 已注释 | — |
| [0x5186c](0x5186c.c) | `<EXTERNAL>::std::__throw_out_of_range_fmt` | 通过过程链接表转发对 std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 已注释 | — |
| [0x51878](0x51878.c) | `google::protobuf::TextFormat::Printer::PrintFieldValue` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::PrintFieldValue 的调用。 | 已注释 | — |
| [0x51884](0x51884.c) | `google::protobuf::Service::~Service` | 通过过程链接表转发对 google::protobuf::Service::\~Service 的调用。 | 已注释 | — |
| [0x51890](0x51890.c) | `<EXTERNAL>::__aeabi_ldivmod` | 通过过程链接表转发对 \_\_aeabi\_ldivmod 的调用。 | 已注释 | — |
| [0x5189c](0x5189c.c) | `google::protobuf::compiler::Parser::Parse` | 通过过程链接表转发对 google::protobuf::compiler::Parser::Parse 的调用。 | 已注释 | — |
| [0x518a8](0x518a8.c) | `google::protobuf::UnknownFieldSet::AddFixed32` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::AddFixed32 的调用。 | 已注释 | — |
| [0x518b4](0x518b4.c) | `google::protobuf::internal::ExtensionSet::SerializeWithCachedSizes` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SerializeWithCachedSizes 的调用。 | 已注释 | — |
| [0x518c0](0x518c0.c) | `google::protobuf::ServiceOptions::~ServiceOptions` | 通过过程链接表转发对 google::protobuf::ServiceOptions::\~ServiceOptions 的调用。 | 已注释 | — |
| [0x518d0](0x518d0.c) | `<EXTERNAL>::operator.delete[]` | 通过过程链接表转发对 operator.delete\[\] 的调用。 | 已注释 | — |
| [0x518dc](0x518dc.c) | `google::protobuf::io::CodedInputStream::~CodedInputStream` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::\~CodedInputStream 的调用。 | 已注释 | — |
| [0x518e8](0x518e8.c) | `google::protobuf::TextFormat::Printer::TextGenerator::~TextGenerator` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::TextGenerator::\~TextGenerator 的调用。 | 已注释 | — |
| [0x518f4](0x518f4.c) | `google::protobuf::compiler::Parser::TryConsume` | 通过过程链接表转发对 google::protobuf::compiler::Parser::TryConsume 的调用。 | 已注释 | — |
| [0x51900](0x51900.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::SourceTreeDescriptorDatabase` | 通过过程链接表转发对 google::protobuf::compiler::SourceTreeDescriptorDatabase::SourceTreeDescriptorDatabase 的调用。 | 已注释 | — |
| [0x5190c](0x5190c.c) | `google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizes` | 经 GOT 槽 0xc01d0 转发到 google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizes，本件的实现位于 0x83780，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x51918](0x51918.c) | `google::protobuf::Closure::~Closure` | 通过过程链接表转发对 google::protobuf::Closure::\~Closure 的调用。 | 已注释 | — |
| [0x51924](0x51924.c) | `google::protobuf::Message::DebugString[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::Message::DebugString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x51930](0x51930.c) | `google::protobuf::compiler::Parser::ParseEnumStatement` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseEnumStatement 的调用。 | 已注释 | — |
| [0x5193c](0x5193c.c) | `google::protobuf::MethodDescriptorProto::default_instance` | 通过过程链接表转发对 google::protobuf::MethodDescriptorProto::default\_instance 的调用。 | 已注释 | — |
| [0x5194c](0x5194c.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedString[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::GetRepeatedString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x5195c](0x5195c.c) | `google::protobuf::FieldOptions::MergeFrom` | 通过过程链接表转发对 google::protobuf::FieldOptions::MergeFrom 的调用。 | 已注释 | — |
| [0x51968](0x51968.c) | `google::protobuf::io::ConcatenatingInputStream::~ConcatenatingInputStream` | 通过过程链接表转发对 google::protobuf::io::ConcatenatingInputStream::\~ConcatenatingInputStream 的调用。 | 已注释 | — |
| [0x51974](0x51974.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt64` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt64 的调用。 | 已注释 | — |
| [0x51980](0x51980.c) | `google::protobuf::TextFormat::Parser::ParserImpl::Consume` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::Consume 的调用。 | 已注释 | — |
| [0x51990](0x51990.c) | `google::protobuf::internal::ExtensionSet::SetDouble` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SetDouble 的调用。 | 已注释 | — |
| [0x5199c](0x5199c.c) | `google::protobuf::TextFormat::ParseInfoTree::CreateNested` | 通过过程链接表转发对 google::protobuf::TextFormat::ParseInfoTree::CreateNested 的调用。 | 已注释 | — |
| [0x519a8](0x519a8.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::~_Hashtable` | 通过过程链接表转发对 std::\_Hashtable::\~\_Hashtable 的调用。 | 已注释 | — |
| [0x519b4](0x519b4.c) | `google::protobuf::io::Tokenizer::ParseFloat` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::ParseFloat 的调用。 | 已注释 | — |
| [0x519c0](0x519c0.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_M_insert_unique_<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_Alloc_node>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique\_ 的调用。 | 已注释 | — |
| [0x519cc](0x519cc.c) | `google::protobuf::EnumValueOptions::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x519d8](0x519d8.c) | `google::protobuf::MessageLite::SerializeToCodedStream` | 通过过程链接表转发对 google::protobuf::MessageLite::SerializeToCodedStream 的调用。 | 已注释 | — |
| [0x519e4](0x519e4.c) | `google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline 的调用。 | 已注释 | — |
| [0x519f0](0x519f0.c) | `google::protobuf::SimpleDescriptorDatabase::~SimpleDescriptorDatabase` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::\~SimpleDescriptorDatabase 的调用。 | 已注释 | — |
| [0x519fc](0x519fc.c) | `google::protobuf::compiler::SourceTree::~SourceTree` | 通过过程链接表转发对 google::protobuf::compiler::SourceTree::\~SourceTree 的调用。 | 已注释 | — |
| [0x51a18](0x51a18.c) | `google::protobuf::SimpleFtoa[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::SimpleFtoa\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x51a34](0x51a34.c) | `google::protobuf::TextFormat::Printer::Printer` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::Printer 的调用。 | 已注释 | — |
| [0x51a40](0x51a40.c) | `google::protobuf::internal::WireFormatLite::WriteInt32` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteInt32 的调用。 | 已注释 | — |
| [0x51a4c](0x51a4c.c) | `google::protobuf::io::CopyingInputStreamAdaptor::CopyingInputStreamAdaptor` | 通过过程链接表转发对 google::protobuf::io::CopyingInputStreamAdaptor::CopyingInputStreamAdaptor 的调用。 | 已注释 | — |
| [0x51a5c](0x51a5c.c) | `google::protobuf::FileOptions::MergeFrom` | 通过过程链接表转发对 google::protobuf::FileOptions::MergeFrom 的调用。 | 已注释 | — |
| [0x51a68](0x51a68.c) | `google::protobuf::DescriptorBuilder::ValidateEnumValueOptions` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::ValidateEnumValueOptions 的调用。 | 已注释 | — |
| [0x51a74](0x51a74.c) | `google::protobuf::internal::ExtensionSet::ParseField` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ParseField 的调用。 | 已注释 | — |
| [0x51a80](0x51a80.c) | `google::protobuf::internal::ExtensionSet::MutableRepeatedString[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::MutableRepeatedString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x51a8c](0x51a8c.c) | `google::protobuf::MessageLite::ParseFromZeroCopyStream` | 通过过程链接表转发对 google::protobuf::MessageLite::ParseFromZeroCopyStream 的调用。 | 已注释 | — |
| [0x51a98](0x51a98.c) | `google::protobuf::FileOptions::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::FileOptions::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x51aa4](0x51aa4.c) | `google::protobuf::UnknownFieldSet::ParseFromArray` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::ParseFromArray 的调用。 | 已注释 | — |
| [0x51ab0](0x51ab0.c) | `google::protobuf::io::CodedInputStream::ReadRaw` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::ReadRaw 的调用。 | 已注释 | — |
| [0x51ac8](0x51ac8.c) | `google::protobuf::DescriptorPool::Tables::AddExtension` | 通过过程链接表转发对 google::protobuf::DescriptorPool::Tables::AddExtension 的调用。 | 已注释 | — |
| [0x51ae4](0x51ae4.c) | `google::protobuf::compiler::Parser::TryConsumeEndOfDeclaration` | 通过过程链接表转发对 google::protobuf::compiler::Parser::TryConsumeEndOfDeclaration 的调用。 | 已注释 | — |
| [0x51af0](0x51af0.c) | `std::vector<void*,std::allocator<void*>>::_M_realloc_insert<void*const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x51afc](0x51afc.c) | `google::protobuf::EnumValueDescriptorProto::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptorProto::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x51b08](0x51b08.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x51b24](0x51b24.c) | `google::protobuf::TextFormat::Printer::PrintToString` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::PrintToString 的调用。 | 已注释 | — |
| [0x51b30](0x51b30.c) | `google::protobuf::io::FileOutputStream::~FileOutputStream` | 通过过程链接表转发对 google::protobuf::io::FileOutputStream::\~FileOutputStream 的调用。 | 已注释 | — |
| [0x51b3c](0x51b3c.c) | `std::__detail::_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[]` | 通过过程链接表转发对 std::\_\_detail::\_Map\_base::operator\[\] 的调用。 | 已注释 | — |
| [0x51b48](0x51b48.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 通过过程链接表转发对 std::\_Hashtable::\_M\_rehash 的调用。 | 已注释 | — |
| [0x51b54](0x51b54.c) | `google::protobuf::Message::FindInitializationErrors` | 通过过程链接表转发对 google::protobuf::Message::FindInitializationErrors 的调用。 | 已注释 | — |
| [0x51b70](0x51b70.c) | `google::protobuf::io::CopyingInputStream::Skip` | 通过过程链接表转发对 google::protobuf::io::CopyingInputStream::Skip 的调用。 | 已注释 | — |
| [0x51b7c](0x51b7c.c) | `google::protobuf::internal::LogMessage::operator<<` | 通过过程链接表转发对 google::protobuf::internal::LogMessage::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x51b88](0x51b88.c) | `google::protobuf::ServiceOptions::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::ServiceOptions::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x51b94](0x51b94.c) | `google::protobuf::SimpleItoa[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::SimpleItoa\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x51ba0](0x51ba0.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x51bac](0x51bac.c) | `google::protobuf::EnumDescriptor::FindValueByName` | 通过过程链接表转发对 google::protobuf::EnumDescriptor::FindValueByName 的调用。 | 已注释 | — |
| [0x51bb8](0x51bb8.c) | `google::protobuf::DescriptorBuilder::CrossLinkEnumValue` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::CrossLinkEnumValue 的调用。 | 已注释 | — |
| [0x51bc4](0x51bc4.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x51bd0](0x51bd0.c) | `google::protobuf::DescriptorPool::FindAllExtensions` | 通过过程链接表转发对 google::protobuf::DescriptorPool::FindAllExtensions 的调用。 | 已注释 | — |
| [0x51bdc](0x51bdc.c) | `google::protobuf::compiler::Parser::ConsumeEndOfDeclaration` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ConsumeEndOfDeclaration 的调用。 | 已注释 | — |
| [0x51be8](0x51be8.c) | `google::protobuf::io::CopyingOutputStream::~CopyingOutputStream` | 通过过程链接表转发对 google::protobuf::io::CopyingOutputStream::\~CopyingOutputStream 的调用。 | 已注释 | — |
| [0x51bf4](0x51bf4.c) | `<EXTERNAL>::std::__cxx11::string::compare` | 通过过程链接表转发对 std::\_\_cxx11::string::compare 的调用。 | 已注释 | — |
| [0x51c00](0x51c00.c) | `google::protobuf::SourceCodeInfo::ByteSize` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::ByteSize 的调用。 | 已注释 | — |
| [0x51c0c](0x51c0c.c) | `google::protobuf::compiler::Parser::~Parser` | 通过过程链接表转发对 google::protobuf::compiler::Parser::\~Parser 的调用。 | 已注释 | — |
| [0x51c18](0x51c18.c) | `google::protobuf::internal::UTF8GenericScan` | 通过过程链接表转发对 google::protobuf::internal::UTF8GenericScan 的调用。 | 已注释 | — |
| [0x51c34](0x51c34.c) | `std::operator+` | 通过过程链接表转发对 std::operator+ 的调用。 | 已注释 | — |
| [0x51c40](0x51c40.c) | `google::protobuf::io::CodedOutputStream::VarintSize32Fallback` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::VarintSize32Fallback 的调用。 | 已注释 | — |
| [0x51c4c](0x51c4c.c) | `<EXTERNAL>::std::__cxx11::string::compare` | 通过过程链接表转发对 std::\_\_cxx11::string::compare 的调用。 | 已注释 | — |
| [0x51c58](0x51c58.c) | `google::protobuf::DescriptorPool::FindExtensionByName` | 通过过程链接表转发对 google::protobuf::DescriptorPool::FindExtensionByName 的调用。 | 已注释 | — |
| [0x51c74](0x51c74.c) | `google::protobuf::io::GzipOutputStream::Options::Options` | 通过过程链接表转发对 google::protobuf::io::GzipOutputStream::Options::Options 的调用。 | 已注释 | — |
| [0x51c80](0x51c80.c) | `google::protobuf::FileDescriptorProto::ByteSize` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::ByteSize 的调用。 | 已注释 | — |
| [0x51c9c](0x51c9c.c) | `google::protobuf::internal::ExtensionSet::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x51ca8](0x51ca8.c) | `google::protobuf::internal::LogMessage::LogMessage` | 通过过程链接表转发对 google::protobuf::internal::LogMessage::LogMessage 的调用。 | 已注释 | — |
| [0x51cb4](0x51cb4.c) | `google::protobuf::DescriptorBuilder::CrossLinkMethod` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::CrossLinkMethod 的调用。 | 已注释 | — |
| [0x51cc0](0x51cc0.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x51ccc](0x51ccc.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x51cd8](0x51cd8.c) | `google::protobuf::FileDescriptorTables::AddFieldByStylizedNames` | 通过过程链接表转发对 google::protobuf::FileDescriptorTables::AddFieldByStylizedNames 的调用。 | 已注释 | — |
| [0x51ce4](0x51ce4.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x51cf0](0x51cf0.c) | `google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldMessage` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldMessage 的调用。 | 已注释 | — |
| [0x51d00](0x51d00.c) | `google::protobuf::internal::ExtensionSet::Extension::GetSize` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::Extension::GetSize 的调用。 | 已注释 | — |
| [0x51d0c](0x51d0c.c) | `std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x51d2c](0x51d2c.c) | `google::protobuf::SourceCodeInfo::CopyFrom` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::CopyFrom 的调用。 | 已注释 | — |
| [0x51d38](0x51d38.c) | `google::protobuf::EnumDescriptorProto::~EnumDescriptorProto` | 通过过程链接表转发对 google::protobuf::EnumDescriptorProto::\~EnumDescriptorProto 的调用。 | 已注释 | — |
| [0x51d44](0x51d44.c) | `<EXTERNAL>::deflate` | 通过过程链接表转发对 deflate 的调用。 | 已注释 | — |
| [0x51d50](0x51d50.c) | `google::protobuf::io::GzipInputStream::~GzipInputStream` | 通过过程链接表转发对 google::protobuf::io::GzipInputStream::\~GzipInputStream 的调用。 | 已注释 | — |
| [0x51d5c](0x51d5c.c) | `google::protobuf::io::Tokenizer::ConsumeString` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::ConsumeString 的调用。 | 已注释 | — |
| [0x51d68](0x51d68.c) | `google::protobuf::SourceCodeInfo_Location::SharedDtor` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo\_Location::SharedDtor 的调用。 | 已注释 | — |
| [0x51d74](0x51d74.c) | `google::protobuf::DescriptorProto_ExtensionRange::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::DescriptorProto\_ExtensionRange::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x51d84](0x51d84.c) | `google::protobuf::EnumOptions::MergeFrom` | 通过过程链接表转发对 google::protobuf::EnumOptions::MergeFrom 的调用。 | 已注释 | — |
| [0x51d90](0x51d90.c) | `google::protobuf::RepeatedField<double>::Reserve` | 通过过程链接表转发对 google::protobuf::RepeatedField::Reserve 的调用。 | 已注释 | — |
| [0x51d9c](0x51d9c.c) | `google::protobuf::io::CopyingInputStreamAdaptor::~CopyingInputStreamAdaptor` | 通过过程链接表转发对 google::protobuf::io::CopyingInputStreamAdaptor::\~CopyingInputStreamAdaptor 的调用。 | 已注释 | — |
| [0x51da8](0x51da8.c) | `google::protobuf::compiler::Parser::ParseExtend` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseExtend 的调用。 | 已注释 | — |
| [0x51db4](0x51db4.c) | `google::protobuf::DescriptorBuilder::CrossLinkField` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::CrossLinkField 的调用。 | 已注释 | — |
| [0x51dc0](0x51dc0.c) | `google::protobuf::compiler::SourceLocationTable::Add` | 通过过程链接表转发对 google::protobuf::compiler::SourceLocationTable::Add 的调用。 | 已注释 | — |
| [0x51dcc](0x51dcc.c) | `google::protobuf::NoLocaleStrtod` | 通过过程链接表转发对 google::protobuf::NoLocaleStrtod 的调用。 | 已注释 | — |
| [0x51dd8](0x51dd8.c) | `google::protobuf::io::FileInputStream::FileInputStream` | 通过过程链接表转发对 google::protobuf::io::FileInputStream::FileInputStream 的调用。 | 已注释 | — |
| [0x51de4](0x51de4.c) | `google::protobuf::FieldOptions::Clear` | 通过过程链接表转发对 google::protobuf::FieldOptions::Clear 的调用。 | 已注释 | — |
| [0x51df0](0x51df0.c) | `google::protobuf::MethodDescriptor::CopyTo` | 通过过程链接表转发对 google::protobuf::MethodDescriptor::CopyTo 的调用。 | 已注释 | — |
| [0x51dfc](0x51dfc.c) | `google::protobuf::SourceCodeInfo::SourceCodeInfo` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::SourceCodeInfo 的调用。 | 已注释 | — |
| [0x51e0c](0x51e0c.c) | `google::protobuf::FileDescriptorProto::MergeFrom` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::MergeFrom 的调用。 | 已注释 | — |
| [0x51e28](0x51e28.c) | `google::protobuf::internal::ExtensionSet::MutableString[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::MutableString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x51e34](0x51e34.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldMessage` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldMessage 的调用。 | 已注释 | — |
| [0x51e40](0x51e40.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeSignedInteger` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeSignedInteger 的调用。 | 已注释 | — |
| [0x51e4c](0x51e4c.c) | `google::protobuf::RepeatedField<bool>::Reserve` | 通过过程链接表转发对 google::protobuf::RepeatedField::Reserve 的调用。 | 已注释 | — |
| [0x51e58](0x51e58.c) | `google::protobuf::EncodedDescriptorDatabase::Add` | 通过过程链接表转发对 google::protobuf::EncodedDescriptorDatabase::Add 的调用。 | 已注释 | — |
| [0x51e64](0x51e64.c) | `std::_Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>::_M_insert_unique<google::protobuf::Descriptor_const*>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique 的调用。 | 已注释 | — |
| [0x51e70](0x51e70.c) | `google::protobuf::EnumValueDescriptorProto::SharedDtor` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptorProto::SharedDtor 的调用。 | 已注释 | — |
| [0x51e7c](0x51e7c.c) | `google::protobuf::io::CodedOutputStream::Refresh` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::Refresh 的调用。 | 已注释 | — |
| [0x51e88](0x51e88.c) | `google::protobuf::SourceCodeInfo::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x51e94](0x51e94.c) | `google::protobuf::UninterpretedOption::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::UninterpretedOption::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x51ea4](0x51ea4.c) | `google::protobuf::io::CodedInputStream::ReadStringFallback` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::ReadStringFallback 的调用。 | 已注释 | — |
| [0x51eb0](0x51eb0.c) | `google::protobuf::TextFormat::Parser::Merge` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::Merge 的调用。 | 已注释 | — |
| [0x51ebc](0x51ebc.c) | `google::protobuf::strings::Substitute[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::strings::Substitute\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x51ec8](0x51ec8.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x51ed4](0x51ed4.c) | `google::protobuf::TextFormat::Parser::MergeFromString` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::MergeFromString 的调用。 | 已注释 | — |
| [0x51ee0](0x51ee0.c) | `google::protobuf::DescriptorBuilder::BuildMethod` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::BuildMethod 的调用。 | 已注释 | — |
| [0x51eec](0x51eec.c) | `google::protobuf::internal::ExtensionSet::ByteSize` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ByteSize 的调用。 | 已注释 | — |
| [0x51ef8](0x51ef8.c) | `google::protobuf::DynamicMessage::CrossLinkPrototypes` | 通过过程链接表转发对 google::protobuf::DynamicMessage::CrossLinkPrototypes 的调用。 | 已注释 | — |
| [0x51f04](0x51f04.c) | `std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>::_M_realloc_insert<std::__cxx11::string*const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x51f10](0x51f10.c) | `google::protobuf::DescriptorPool::generated_pool` | 通过过程链接表转发对 google::protobuf::DescriptorPool::generated\_pool 的调用。 | 已注释 | — |
| [0x51f1c](0x51f1c.c) | `google::protobuf::io::IstreamInputStream::~IstreamInputStream` | 通过过程链接表转发对 google::protobuf::io::IstreamInputStream::\~IstreamInputStream 的调用。 | 已注释 | — |
| [0x51f28](0x51f28.c) | `google::protobuf::ServiceOptions::ByteSize` | 通过过程链接表转发对 google::protobuf::ServiceOptions::ByteSize 的调用。 | 已注释 | — |
| [0x51f34](0x51f34.c) | `google::protobuf::FastHex64ToBuffer` | 通过过程链接表转发对 google::protobuf::FastHex64ToBuffer 的调用。 | 已注释 | — |
| [0x51f40](0x51f40.c) | `google::protobuf::RepeatedField<unsigned_int>::Reserve` | 通过过程链接表转发对 google::protobuf::RepeatedField::Reserve 的调用。 | 已注释 | — |
| [0x51f4c](0x51f4c.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x51f58](0x51f58.c) | `google::protobuf::MessageLite::SerializeToZeroCopyStream` | 通过过程链接表转发对 google::protobuf::MessageLite::SerializeToZeroCopyStream 的调用。 | 已注释 | — |
| [0x51f64](0x51f64.c) | `google::protobuf::SourceCodeInfo_Location::ByteSize` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo\_Location::ByteSize 的调用。 | 已注释 | — |
| [0x51f70](0x51f70.c) | `std::_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_rehash` | 通过过程链接表转发对 std::\_Hashtable::\_M\_rehash 的调用。 | 已注释 | — |
| [0x51f7c](0x51f7c.c) | `google::protobuf::FloatToBuffer` | 通过过程链接表转发对 google::protobuf::FloatToBuffer 的调用。 | 已注释 | — |
| [0x51f88](0x51f88.c) | `google::protobuf::EnumValueOptions::SharedCtor` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::SharedCtor 的调用。 | 已注释 | — |
| [0x51f94](0x51f94.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldValue` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldValue 的调用。 | 已注释 | — |
| [0x51fa0](0x51fa0.c) | `google::protobuf::TextFormat::PrintFieldValueToString` | 通过过程链接表转发对 google::protobuf::TextFormat::PrintFieldValueToString 的调用。 | 已注释 | — |
| [0x51fac](0x51fac.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedEnum` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::GetRepeatedEnum 的调用。 | 已注释 | — |
| [0x51fb8](0x51fb8.c) | `std::_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>::erase` | 通过过程链接表转发对 std::\_Rb\_tree::erase 的调用。 | 已注释 | — |
| [0x51fc4](0x51fc4.c) | `google::protobuf::MessageOptions::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::MessageOptions::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x51fd0](0x51fd0.c) | `std::__cxx11::string::_M_construct<char*>` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_construct 的调用。 | 已注释 | — |
| [0x51fdc](0x51fdc.c) | `google::protobuf::compiler::Parser::LocationRecorder::Init` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::Init 的调用。 | 已注释 | — |
| [0x51fe8](0x51fe8.c) | `google::protobuf::EnumValueOptions::SharedDtor` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::SharedDtor 的调用。 | 已注释 | — |
| [0x52004](0x52004.c) | `google::protobuf::internal::InitLogSilencerCountOnce` | 通过过程链接表转发对 google::protobuf::internal::InitLogSilencerCountOnce 的调用。 | 已注释 | — |
| [0x52010](0x52010.c) | `google::protobuf::compiler::Parser::ConsumeIdentifier` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ConsumeIdentifier 的调用。 | 已注释 | — |
| [0x5201c](0x5201c.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x52028](0x52028.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x52034](0x52034.c) | `google::protobuf::DescriptorPool::Tables::AddFile` | 通过过程链接表转发对 google::protobuf::DescriptorPool::Tables::AddFile 的调用。 | 已注释 | — |
| [0x52040](0x52040.c) | `google::protobuf::EnumDescriptor::GetLocationPath` | 通过过程链接表转发对 google::protobuf::EnumDescriptor::GetLocationPath 的调用。 | 已注释 | — |
| [0x5204c](0x5204c.c) | `std::_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x52058](0x52058.c) | `google::protobuf::io::ArrayInputStream::~ArrayInputStream` | 通过过程链接表转发对 google::protobuf::io::ArrayInputStream::\~ArrayInputStream 的调用。 | 已注释 | — |
| [0x52064](0x52064.c) | `google::protobuf::MessageOptions::default_instance` | 通过过程链接表转发对 google::protobuf::MessageOptions::default\_instance 的调用。 | 已注释 | — |
| [0x52070](0x52070.c) | `google::protobuf::io::ZeroCopyInputStream::~ZeroCopyInputStream` | 通过过程链接表转发对 google::protobuf::io::ZeroCopyInputStream::\~ZeroCopyInputStream 的调用。 | 已注释 | — |
| [0x5207c](0x5207c.c) | `google::protobuf::io::OstreamOutputStream::~OstreamOutputStream` | 通过过程链接表转发对 google::protobuf::io::OstreamOutputStream::\~OstreamOutputStream 的调用。 | 已注释 | — |
| [0x52088](0x52088.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::SingleFileErrorCollector::~SingleFileErrorCollector` | 经 GOT 槽 0xc0434 转发到 google::protobuf::compiler::SourceTreeDescriptorDatabase::SingleFileErrorCollector::\~SingleFileErrorCollector，本件的实现位于 0x98d44，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x52094](0x52094.c) | `google::protobuf::io::ArrayInputStream::ArrayInputStream` | 通过过程链接表转发对 google::protobuf::io::ArrayInputStream::ArrayInputStream 的调用。 | 已注释 | — |
| [0x520a0](0x520a0.c) | `google::protobuf::internal::WireFormatLite::WriteEnum` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteEnum 的调用。 | 已注释 | — |
| [0x520ac](0x520ac.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeField` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeField 的调用。 | 已注释 | — |
| [0x520b8](0x520b8.c) | `google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItems` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItems 的调用。 | 已注释 | — |
| [0x520c4](0x520c4.c) | `google::protobuf::SourceCodeInfo::SharedDtor` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::SharedDtor 的调用。 | 已注释 | — |
| [0x520d0](0x520d0.c) | `google::protobuf::internal::ExtensionSet::MutableMessage` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::MutableMessage 的调用。 | 已注释 | — |
| [0x520dc](0x520dc.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::~ValidationErrorCollector` | 经 GOT 槽 0xc0450 转发到 google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::\~ValidationErrorCollector，本件的实现位于 0x97ecc，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x520e8](0x520e8.c) | `google::protobuf::StringAppendF` | 通过过程链接表转发对 google::protobuf::StringAppendF 的调用。 | 已注释 | — |
| [0x520f4](0x520f4.c) | `google::protobuf::FastInt32ToBuffer` | 通过过程链接表转发对 google::protobuf::FastInt32ToBuffer 的调用。 | 已注释 | — |
| [0x52100](0x52100.c) | `google::protobuf::TextFormat::ParseInfoTree::ParseInfoTree` | 通过过程链接表转发对 google::protobuf::TextFormat::ParseInfoTree::ParseInfoTree 的调用。 | 已注释 | — |
| [0x5210c](0x5210c.c) | `std::_Rb_tree<std::pair<std::__cxx11::string,int>,std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x52118](0x52118.c) | `google::protobuf::MessageLite::~MessageLite` | 通过过程链接表转发对 google::protobuf::MessageLite::\~MessageLite 的调用。 | 已注释 | — |
| [0x52124](0x52124.c) | `google::protobuf::internal::ExtensionSet::GetEnum` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::GetEnum 的调用。 | 已注释 | — |
| [0x52130](0x52130.c) | `google::protobuf::InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorProto_const*,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>>,std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorProto_const*>` | 通过过程链接表转发对 google::protobuf::InsertIfNotPresent 的调用。 | 已注释 | — |
| [0x5213c](0x5213c.c) | `google::protobuf::io::Tokenizer::ConsumeBlockComment` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::ConsumeBlockComment 的调用。 | 已注释 | — |
| [0x52148](0x52148.c) | `google::protobuf::FileDescriptor::GetSourceLocation` | 通过过程链接表转发对 google::protobuf::FileDescriptor::GetSourceLocation 的调用。 | 已注释 | — |
| [0x52154](0x52154.c) | `google::protobuf::compiler::MultiFileErrorCollector::~MultiFileErrorCollector` | 通过过程链接表转发对 google::protobuf::compiler::MultiFileErrorCollector::\~MultiFileErrorCollector 的调用。 | 已注释 | — |
| [0x52160](0x52160.c) | `google::protobuf::GoogleOnceInitImpl` | 通过过程链接表转发对 google::protobuf::GoogleOnceInitImpl 的调用。 | 已注释 | — |
| [0x5216c](0x5216c.c) | `google::protobuf::TextFormat::Finder::~Finder` | 通过过程链接表转发对 google::protobuf::TextFormat::Finder::\~Finder 的调用。 | 已注释 | — |
| [0x5217c](0x5217c.c) | `google::protobuf::FastUInt32ToBufferLeft` | 通过过程链接表转发对 google::protobuf::FastUInt32ToBufferLeft 的调用。 | 已注释 | — |
| [0x52188](0x52188.c) | `google::protobuf::DescriptorBuilder::ValidateMethodOptions` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::ValidateMethodOptions 的调用。 | 已注释 | — |
| [0x52194](0x52194.c) | `std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x521a0](0x521a0.c) | `google::protobuf::internal::Mutex::Lock` | 通过过程链接表转发对 google::protobuf::internal::Mutex::Lock 的调用。 | 已注释 | — |
| [0x521ac](0x521ac.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::~_Hashtable` | 通过过程链接表转发对 std::\_Hashtable::\~\_Hashtable 的调用。 | 已注释 | — |
| [0x521bc](0x521bc.c) | `google::protobuf::DescriptorPool::FindExtensionByNumber` | 通过过程链接表转发对 google::protobuf::DescriptorPool::FindExtensionByNumber 的调用。 | 已注释 | — |
| [0x521c8](0x521c8.c) | `google::protobuf::FieldDescriptorProto::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x521d4](0x521d4.c) | `std::_Rb_tree<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>,std::_Select1st<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>,std::less<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>>,std::allocator<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x521e0](0x521e0.c) | `google::protobuf::io::GzipInputStream::DoNextOutput` | 通过过程链接表转发对 google::protobuf::io::GzipInputStream::DoNextOutput 的调用。 | 已注释 | — |
| [0x521fc](0x521fc.c) | `google::protobuf::compiler::Parser::LocationRecorder::RecordLegacyLocation` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::RecordLegacyLocation 的调用。 | 已注释 | — |
| [0x52208](0x52208.c) | `google::protobuf::internal::IsStructurallyValidUTF8` | 通过过程链接表转发对 google::protobuf::internal::IsStructurallyValidUTF8 的调用。 | 已注释 | — |
| [0x52214](0x52214.c) | `google::protobuf::FileDescriptor::CopyTo` | 通过过程链接表转发对 google::protobuf::FileDescriptor::CopyTo 的调用。 | 已注释 | — |
| [0x52220](0x52220.c) | `google::protobuf::MessageOptions::SharedDtor` | 通过过程链接表转发对 google::protobuf::MessageOptions::SharedDtor 的调用。 | 已注释 | — |
| [0x5222c](0x5222c.c) | `google::protobuf::io::ErrorCollector::~ErrorCollector` | 通过过程链接表转发对 google::protobuf::io::ErrorCollector::\~ErrorCollector 的调用。 | 已注释 | — |
| [0x5223c](0x5223c.c) | `<EXTERNAL>::std::__cxx11::string::_M_append` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_append 的调用。 | 已注释 | — |
| [0x52248](0x52248.c) | `google::protobuf::io::CodedInputStream::ReadTagFallback` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::ReadTagFallback 的调用。 | 已注释 | — |
| [0x52264](0x52264.c) | `google::protobuf::UnknownField::Delete` | 通过过程链接表转发对 google::protobuf::UnknownField::Delete 的调用。 | 已注释 | — |
| [0x52270](0x52270.c) | `google::protobuf::internal::ExtensionSet::ParseMessageSet` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ParseMessageSet 的调用。 | 已注释 | — |
| [0x52280](0x52280.c) | `google::protobuf::EncodedDescriptorDatabase::MaybeParse` | 通过过程链接表转发对 google::protobuf::EncodedDescriptorDatabase::MaybeParse 的调用。 | 已注释 | — |
| [0x5228c](0x5228c.c) | `google::protobuf::ServiceOptions::default_instance` | 通过过程链接表转发对 google::protobuf::ServiceOptions::default\_instance 的调用。 | 已注释 | — |
| [0x5229c](0x5229c.c) | `google::protobuf::io::CodedOutputStream::WriteRawToArray` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::WriteRawToArray 的调用。 | 已注释 | — |
| [0x522a8](0x522a8.c) | `google::protobuf::internal::WireFormatLite::WriteFixed32` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteFixed32 的调用。 | 已注释 | — |
| [0x522b4](0x522b4.c) | `google::protobuf::internal::ExtensionSet::AddUInt32` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddUInt32 的调用。 | 已注释 | — |
| [0x522c0](0x522c0.c) | `google::protobuf::io::CodedOutputStream::~CodedOutputStream` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::\~CodedOutputStream 的调用。 | 已注释 | — |
| [0x522dc](0x522dc.c) | `google::protobuf::internal::WireFormatLite::ReadString` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::ReadString 的调用。 | 已注释 | — |
| [0x522e8](0x522e8.c) | `google::protobuf::io::FileInputStream::CopyingFileInputStream::~CopyingFileInputStream` | 通过过程链接表转发对 google::protobuf::io::FileInputStream::CopyingFileInputStream::\~CopyingFileInputStream 的调用。 | 已注释 | — |
| [0x522f4](0x522f4.c) | `google::protobuf::io::FileInputStream::~FileInputStream` | 通过过程链接表转发对 google::protobuf::io::FileInputStream::\~FileInputStream 的调用。 | 已注释 | — |
| [0x52300](0x52300.c) | `<EXTERNAL>::strtoll` | 通过过程链接表转发对 strtoll 的调用。 | 已注释 | — |
| [0x5230c](0x5230c.c) | `google::protobuf::FileOptions::default_instance` | 通过过程链接表转发对 google::protobuf::FileOptions::default\_instance 的调用。 | 已注释 | — |
| [0x52318](0x52318.c) | `google::protobuf::internal::RepeatedPtrFieldBase::Swap` | 通过过程链接表转发对 google::protobuf::internal::RepeatedPtrFieldBase::Swap 的调用。 | 已注释 | — |
| [0x52324](0x52324.c) | `google::protobuf::MessageOptions::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::MessageOptions::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x52330](0x52330.c) | `google::protobuf::DescriptorPool::~DescriptorPool` | 通过过程链接表转发对 google::protobuf::DescriptorPool::\~DescriptorPool 的调用。 | 已注释 | — |
| [0x5233c](0x5233c.c) | `google::protobuf::DescriptorBuilder::BuildEnumValue` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::BuildEnumValue 的调用。 | 已注释 | — |
| [0x52348](0x52348.c) | `google::protobuf::Descriptor::IsExtensionNumber` | 通过过程链接表转发对 google::protobuf::Descriptor::IsExtensionNumber 的调用。 | 已注释 | — |
| [0x52354](0x52354.c) | `std::_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x52360](0x52360.c) | `google::protobuf::FileDescriptorProto::SharedDtor` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::SharedDtor 的调用。 | 已注释 | — |
| [0x5236c](0x5236c.c) | `google::protobuf::io::CodedOutputStream::VarintSize64` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::VarintSize64 的调用。 | 已注释 | — |
| [0x52378](0x52378.c) | `google::protobuf::MessageFactory::generated_factory` | 通过过程链接表转发对 google::protobuf::MessageFactory::generated\_factory 的调用。 | 已注释 | — |
| [0x52394](0x52394.c) | `google::protobuf::DescriptorBuilder::CrossLinkService` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::CrossLinkService 的调用。 | 已注释 | — |
| [0x523a4](0x523a4.c) | `google::protobuf::UnknownFieldSet::AddVarint` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::AddVarint 的调用。 | 已注释 | — |
| [0x523b0](0x523b0.c) | `google::protobuf::DescriptorPool::Tables::AllocateString` | 通过过程链接表转发对 google::protobuf::DescriptorPool::Tables::AllocateString 的调用。 | 已注释 | — |
| [0x523bc](0x523bc.c) | `google::protobuf::internal::WireFormatLite::ReadBytes` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::ReadBytes 的调用。 | 已注释 | — |
| [0x523c8](0x523c8.c) | `google::protobuf::CEscapeInternal` | 通过过程链接表转发对 google::protobuf::CEscapeInternal 的调用。 | 已注释 | — |
| [0x523d4](0x523d4.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::MethodDescriptor>` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AllocateOptionsImpl 的调用。 | 已注释 | — |
| [0x523e4](0x523e4.c) | `google::protobuf::io::CodedOutputStream::WriteVarint64` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::WriteVarint64 的调用。 | 已注释 | — |
| [0x523f0](0x523f0.c) | `google::protobuf::DescriptorProto::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::DescriptorProto::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x523fc](0x523fc.c) | `google::protobuf::DynamicMessageFactory::DynamicMessageFactory` | 通过过程链接表转发对 google::protobuf::DynamicMessageFactory::DynamicMessageFactory 的调用。 | 已注释 | — |
| [0x52408](0x52408.c) | `google::protobuf::internal::ExtensionSet::AddInt64` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddInt64 的调用。 | 已注释 | — |
| [0x52414](0x52414.c) | `google::protobuf::DescriptorBuilder::BuildExtensionRange` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::BuildExtensionRange 的调用。 | 已注释 | — |
| [0x52420](0x52420.c) | `google::protobuf::internal::ExtensionSet::ParseFieldWithExtensionInfo` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ParseFieldWithExtensionInfo 的调用。 | 已注释 | — |
| [0x5243c](0x5243c.c) | `google::protobuf::internal::ExtensionSet::AddMessage` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddMessage 的调用。 | 已注释 | — |
| [0x52448](0x52448.c) | `google::protobuf::io::ArrayOutputStream::~ArrayOutputStream` | 通过过程链接表转发对 google::protobuf::io::ArrayOutputStream::\~ArrayOutputStream 的调用。 | 已注释 | — |
| [0x52454](0x52454.c) | `google::protobuf::DescriptorBuilder::BuildService` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::BuildService 的调用。 | 已注释 | — |
| [0x52460](0x52460.c) | `google::protobuf::DescriptorProto::~DescriptorProto` | 通过过程链接表转发对 google::protobuf::DescriptorProto::\~DescriptorProto 的调用。 | 已注释 | — |
| [0x5246c](0x5246c.c) | `google::protobuf::MethodDescriptor::GetLocationPath` | 通过过程链接表转发对 google::protobuf::MethodDescriptor::GetLocationPath 的调用。 | 已注释 | — |
| [0x52478](0x52478.c) | `std::_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x52484](0x52484.c) | `<EXTERNAL>::inflateInit2_` | 通过过程链接表转发对 inflateInit2\_ 的调用。 | 已注释 | — |
| [0x52490](0x52490.c) | `google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizesToArray` | 经 GOT 槽 0xc057c 转发到 google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizesToArray，本件的实现位于 0x83680，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x524ac](0x524ac.c) | `google::protobuf::io::CopyingOutputStream::~CopyingOutputStream` | 通过过程链接表转发对 google::protobuf::io::CopyingOutputStream::\~CopyingOutputStream 的调用。 | 已注释 | — |
| [0x524b8](0x524b8.c) | `google::protobuf::MethodDescriptorProto::ByteSize` | 通过过程链接表转发对 google::protobuf::MethodDescriptorProto::ByteSize 的调用。 | 已注释 | — |
| [0x524c4](0x524c4.c) | `google::protobuf::MessageOptions::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::MessageOptions::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x524d0](0x524d0.c) | `google::protobuf::STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>>>` | 通过过程链接表转发对 google::protobuf::STLDeleteContainerPointers 的调用。 | 已注释 | — |
| [0x524dc](0x524dc.c) | `google::protobuf::DescriptorPool::TryFindSymbolInFallbackDatabase` | 通过过程链接表转发对 google::protobuf::DescriptorPool::TryFindSymbolInFallbackDatabase 的调用。 | 已注释 | — |
| [0x524e8](0x524e8.c) | `google::protobuf::io::CodedInputStream::Skip` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::Skip 的调用。 | 已注释 | — |
| [0x524f4](0x524f4.c) | `google::protobuf::MessageLite::ParseFromString` | 通过过程链接表转发对 google::protobuf::MessageLite::ParseFromString 的调用。 | 已注释 | — |
| [0x52500](0x52500.c) | `google::protobuf::EnumOptions::default_instance` | 通过过程链接表转发对 google::protobuf::EnumOptions::default\_instance 的调用。 | 已注释 | — |
| [0x5250c](0x5250c.c) | `google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize 的调用。 | 已注释 | — |
| [0x5251c](0x5251c.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x52528](0x52528.c) | `google::protobuf::MessageOptions::Clear` | 通过过程链接表转发对 google::protobuf::MessageOptions::Clear 的调用。 | 已注释 | — |
| [0x52538](0x52538.c) | `google::protobuf::SourceCodeInfo_Location::MergeFrom` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo\_Location::MergeFrom 的调用。 | 已注释 | — |
| [0x52544](0x52544.c) | `google::protobuf::internal::ExtensionFinder::~ExtensionFinder` | 通过过程链接表转发对 google::protobuf::internal::ExtensionFinder::\~ExtensionFinder 的调用。 | 已注释 | — |
| [0x52554](0x52554.c) | `google::protobuf::MethodOptions::MergeFrom` | 通过过程链接表转发对 google::protobuf::MethodOptions::MergeFrom 的调用。 | 已注释 | — |
| [0x52560](0x52560.c) | `google::protobuf::DescriptorBuilder::ValidateServiceOptions` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::ValidateServiceOptions 的调用。 | 已注释 | — |
| [0x5256c](0x5256c.c) | `<EXTERNAL>::inflate` | 通过过程链接表转发对 inflate 的调用。 | 已注释 | — |
| [0x52578](0x52578.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetUInt64` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::SetUInt64 的调用。 | 已注释 | — |
| [0x52584](0x52584.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_find_before_node` | 通过过程链接表转发对 std::\_Hashtable::\_M\_find\_before\_node 的调用。 | 已注释 | — |
| [0x52590](0x52590.c) | `google::protobuf::SourceCodeInfo_Location::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo\_Location::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x525a0](0x525a0.c) | `google::protobuf::internal::ExtensionSet::GetString` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::GetString 的调用。 | 已注释 | — |
| [0x525ac](0x525ac.c) | `google::protobuf::internal::WireFormatLite::WriteGroup` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteGroup 的调用。 | 已注释 | — |
| [0x525b8](0x525b8.c) | `google::protobuf::FileDescriptorSet::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::FileDescriptorSet::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x525c4](0x525c4.c) | `google::protobuf::FieldOptions::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::FieldOptions::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x525d0](0x525d0.c) | `google::protobuf::internal::ReflectionOps::Clear` | 通过过程链接表转发对 google::protobuf::internal::ReflectionOps::Clear 的调用。 | 已注释 | — |
| [0x525d4](0x525d4.c) | `google::protobuf::internal::ReflectionOps::Clear` | 通过过程链接表转发对 google::protobuf::internal::ReflectionOps::Clear 的调用。 | 已注释 | — |
| [0x525e0](0x525e0.c) | `google::protobuf::MethodDescriptorProto::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::MethodDescriptorProto::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x525ec](0x525ec.c) | `<EXTERNAL>::strtoull` | 通过过程链接表转发对 strtoull 的调用。 | 已注释 | — |
| [0x525f8](0x525f8.c) | `google::protobuf::MessageLite::SerializeToString` | 通过过程链接表转发对 google::protobuf::MessageLite::SerializeToString 的调用。 | 已注释 | — |
| [0x52614](0x52614.c) | `google::protobuf::internal::ExtensionSet::AddString[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x52620](0x52620.c) | `google::protobuf::RepeatedField<int>::Reserve` | 通过过程链接表转发对 google::protobuf::RepeatedField::Reserve 的调用。 | 已注释 | — |
| [0x5262c](0x5262c.c) | `google::protobuf::io::CodedInputStream::ReadVarint32Fallback` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::ReadVarint32Fallback 的调用。 | 已注释 | — |
| [0x52638](0x52638.c) | `google::protobuf::internal::WireFormatLite::WriteSInt64` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteSInt64 的调用。 | 已注释 | — |
| [0x52644](0x52644.c) | `google::protobuf::compiler::Parser::ParseServiceBlock` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseServiceBlock 的调用。 | 已注释 | — |
| [0x52650](0x52650.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x5265c](0x5265c.c) | `<EXTERNAL>::__aeabi_l2f` | 通过过程链接表转发对 \_\_aeabi\_l2f 的调用。 | 已注释 | — |
| [0x52668](0x52668.c) | `google::protobuf::FileOptions_OptimizeMode_IsValid` | 通过过程链接表转发对 google::protobuf::FileOptions\_OptimizeMode\_IsValid 的调用。 | 已注释 | — |
| [0x52674](0x52674.c) | `google::protobuf::ServiceOptions::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::ServiceOptions::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x52690](0x52690.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x5269c](0x5269c.c) | `google::protobuf::EnumOptions::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::EnumOptions::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x526b8](0x526b8.c) | `google::protobuf::UnknownFieldSet::AddLengthDelimited[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::AddLengthDelimited\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x526c4](0x526c4.c) | `google::protobuf::internal::ExtensionSet::SetUInt32` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SetUInt32 的调用。 | 已注释 | — |
| [0x526d0](0x526d0.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 通过过程链接表转发对 std::\_Hashtable::\_M\_rehash 的调用。 | 已注释 | — |
| [0x526e0](0x526e0.c) | `google::protobuf::io::CodedOutputStream::WriteLittleEndian32` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::WriteLittleEndian32 的调用。 | 已注释 | — |
| [0x526ec](0x526ec.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::FieldDescriptor>` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AllocateOptionsImpl 的调用。 | 已注释 | — |
| [0x52708](0x52708.c) | `google::protobuf::internal::StringTypeHandlerBase::New[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::internal::StringTypeHandlerBase::New\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x52714](0x52714.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x52720](0x52720.c) | `<EXTERNAL>::__cxa_allocate_exception` | 通过过程链接表转发对 \_\_cxa\_allocate\_exception 的调用。 | 已注释 | — |
| [0x5272c](0x5272c.c) | `google::protobuf::UninterpretedOption::~UninterpretedOption` | 通过过程链接表转发对 google::protobuf::UninterpretedOption::\~UninterpretedOption 的调用。 | 已注释 | — |
| [0x52738](0x52738.c) | `google::protobuf::TextFormat::Printer::PrintUnknownFields` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::PrintUnknownFields 的调用。 | 已注释 | — |
| [0x52748](0x52748.c) | `google::protobuf::compiler::Parser::AddError` | 通过过程链接表转发对 google::protobuf::compiler::Parser::AddError 的调用。 | 已注释 | — |
| [0x52758](0x52758.c) | `google::protobuf::DescriptorProto_ExtensionRange::MergeFrom` | 通过过程链接表转发对 google::protobuf::DescriptorProto\_ExtensionRange::MergeFrom 的调用。 | 已注释 | — |
| [0x52764](0x52764.c) | `std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 通过过程链接表转发对 std::\_Hashtable::\_M\_rehash 的调用。 | 已注释 | — |
| [0x52770](0x52770.c) | `google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder 的调用。 | 已注释 | — |
| [0x5277c](0x5277c.c) | `google::protobuf::io::CodedInputStream::PrintTotalBytesLimitError` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::PrintTotalBytesLimitError 的调用。 | 已注释 | — |
| [0x52788](0x52788.c) | `google::protobuf::EnumDescriptorProto::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::EnumDescriptorProto::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x52794](0x52794.c) | `google::protobuf::io::CodedInputStream::BytesUntilLimit` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::BytesUntilLimit 的调用。 | 已注释 | — |
| [0x527a0](0x527a0.c) | `google::protobuf::DescriptorPoolDatabase::~DescriptorPoolDatabase` | 通过过程链接表转发对 google::protobuf::DescriptorPoolDatabase::\~DescriptorPoolDatabase 的调用。 | 已注释 | — |
| [0x527ac](0x527ac.c) | `google::protobuf::internal::WireFormatLite::WriteMessage` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteMessage 的调用。 | 已注释 | — |
| [0x527b8](0x527b8.c) | `google::protobuf::EnumValueOptions::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x527c4](0x527c4.c) | `google::protobuf::internal::ExtensionSet::Clear` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::Clear 的调用。 | 已注释 | — |
| [0x527d4](0x527d4.c) | `google::protobuf::io::FileInputStream::CopyingFileInputStream::Close` | 通过过程链接表转发对 google::protobuf::io::FileInputStream::CopyingFileInputStream::Close 的调用。 | 已注释 | — |
| [0x527e0](0x527e0.c) | `<EXTERNAL>::deflateEnd` | 通过过程链接表转发对 deflateEnd 的调用。 | 已注释 | — |
| [0x527ec](0x527ec.c) | `google::protobuf::MessageLite::ParsePartialFromZeroCopyStream` | 通过过程链接表转发对 google::protobuf::MessageLite::ParsePartialFromZeroCopyStream 的调用。 | 已注释 | — |
| [0x527f8](0x527f8.c) | `google::protobuf::internal::ExtensionSet::AddEnum` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddEnum 的调用。 | 已注释 | — |
| [0x52804](0x52804.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::emplace_back<std::__cxx11::string>` | 通过过程链接表转发对 std::vector::emplace\_back 的调用。 | 已注释 | — |
| [0x52810](0x52810.c) | `google::protobuf::FieldOptions_CType_IsValid` | 通过过程链接表转发对 google::protobuf::FieldOptions\_CType\_IsValid 的调用。 | 已注释 | — |
| [0x5281c](0x5281c.c) | `google::protobuf::TextFormat::Parser::Parse` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::Parse 的调用。 | 已注释 | — |
| [0x52838](0x52838.c) | `google::protobuf::io::CodedInputStream::Refresh` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::Refresh 的调用。 | 已注释 | — |
| [0x52844](0x52844.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x52854](0x52854.c) | `google::protobuf::FileDescriptorSet::MergeFrom` | 通过过程链接表转发对 google::protobuf::FileDescriptorSet::MergeFrom 的调用。 | 已注释 | — |
| [0x52864](0x52864.c) | `google::protobuf::io::Tokenizer::Refresh` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::Refresh 的调用。 | 已注释 | — |
| [0x52870](0x52870.c) | `google::protobuf::TextFormat::Printer::PrintUnknownFields` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::PrintUnknownFields 的调用。 | 已注释 | — |
| [0x5287c](0x5287c.c) | `google::protobuf::DescriptorProto_ExtensionRange::default_instance` | 通过过程链接表转发对 google::protobuf::DescriptorProto\_ExtensionRange::default\_instance 的调用。 | 已注释 | — |
| [0x52898](0x52898.c) | `google::protobuf::MessageLite::SerializeAsString[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::MessageLite::SerializeAsString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x528a4](0x528a4.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x528b0](0x528b0.c) | `google::protobuf::MethodDescriptorProto::SharedDtor` | 通过过程链接表转发对 google::protobuf::MethodDescriptorProto::SharedDtor 的调用。 | 已注释 | — |
| [0x528bc](0x528bc.c) | `std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x528c8](0x528c8.c) | `google::protobuf::UnescapeCEscapeString` | 通过过程链接表转发对 google::protobuf::UnescapeCEscapeString 的调用。 | 已注释 | — |
| [0x528d4](0x528d4.c) | `google::protobuf::SimpleItoa[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::SimpleItoa\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x528e0](0x528e0.c) | `google::protobuf::internal::ReflectionOps::IsInitialized` | 通过过程链接表转发对 google::protobuf::internal::ReflectionOps::IsInitialized 的调用。 | 已注释 | — |
| [0x528e4](0x528e4.c) | `google::protobuf::internal::ReflectionOps::IsInitialized` | 通过过程链接表转发对 google::protobuf::internal::ReflectionOps::IsInitialized 的调用。 | 已注释 | — |
| [0x528f0](0x528f0.c) | `google::protobuf::DescriptorBuilder::ValidateFileOptions` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::ValidateFileOptions 的调用。 | 已注释 | — |
| [0x528fc](0x528fc.c) | `std::_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_find_before_node` | 通过过程链接表转发对 std::\_Hashtable::\_M\_find\_before\_node 的调用。 | 已注释 | — |
| [0x52908](0x52908.c) | `google::protobuf::FileDescriptorTables::AddEnumValueByNumber` | 通过过程链接表转发对 google::protobuf::FileDescriptorTables::AddEnumValueByNumber 的调用。 | 已注释 | — |
| [0x52914](0x52914.c) | `google::protobuf::compiler::Parser::ParseDefaultAssignment` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseDefaultAssignment 的调用。 | 已注释 | — |
| [0x52930](0x52930.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::find` | 通过过程链接表转发对 std::\_Hashtable::find 的调用。 | 已注释 | — |
| [0x5293c](0x5293c.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::FindSymbol` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::FindSymbol 的调用。 | 已注释 | — |
| [0x5294c](0x5294c.c) | `google::protobuf::internal::ExtensionSet::Swap` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::Swap 的调用。 | 已注释 | — |
| [0x52958](0x52958.c) | `google::protobuf::Closure::~Closure` | 通过过程链接表转发对 google::protobuf::Closure::\~Closure 的调用。 | 已注释 | — |
| [0x52964](0x52964.c) | `google::protobuf::EnumValueOptions::EnumValueOptions` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::EnumValueOptions 的调用。 | 已注释 | — |
| [0x52970](0x52970.c) | `<EXTERNAL>::std::__cxx11::string::resize` | 通过过程链接表转发对 std::\_\_cxx11::string::resize 的调用。 | 已注释 | — |
| [0x5297c](0x5297c.c) | `google::protobuf::internal::LogMessage::~LogMessage` | 通过过程链接表转发对 google::protobuf::internal::LogMessage::\~LogMessage 的调用。 | 已注释 | — |
| [0x52998](0x52998.c) | `google::protobuf::DescriptorProto::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::DescriptorProto::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x529a4](0x529a4.c) | `google::protobuf::io::CopyingInputStream::~CopyingInputStream` | 通过过程链接表转发对 google::protobuf::io::CopyingInputStream::\~CopyingInputStream 的调用。 | 已注释 | — |
| [0x529b0](0x529b0.c) | `google::protobuf::EnumValueOptions::Clear` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::Clear 的调用。 | 已注释 | — |
| [0x529bc](0x529bc.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::WriteBuffer` | 通过过程链接表转发对 google::protobuf::io::CopyingOutputStreamAdaptor::WriteBuffer 的调用。 | 已注释 | — |
| [0x529c0](0x529c0.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::WriteBuffer` | 通过过程链接表转发对 google::protobuf::io::CopyingOutputStreamAdaptor::WriteBuffer 的调用。 | 已注释 | — |
| [0x529cc](0x529cc.c) | `google::protobuf::MethodOptions::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::MethodOptions::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x529d8](0x529d8.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_M_insert_unique_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique\_ 的调用。 | 已注释 | — |
| [0x529e4](0x529e4.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert<google::protobuf::Descriptor_const*const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<google::protobuf::Descriptor_const*,true>>>>` | 通过过程链接表转发对 std::\_Hashtable::\_M\_insert 的调用。 | 已注释 | — |
| [0x529f0](0x529f0.c) | `std::_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x529fc](0x529fc.c) | `google::protobuf::MessageOptions::~MessageOptions` | 通过过程链接表转发对 google::protobuf::MessageOptions::\~MessageOptions 的调用。 | 已注释 | — |
| [0x52a08](0x52a08.c) | `google::protobuf::io::GzipOutputStream::Deflate` | 通过过程链接表转发对 google::protobuf::io::GzipOutputStream::Deflate 的调用。 | 已注释 | — |
| [0x52a14](0x52a14.c) | `google::protobuf::MessageFactory::InternalRegisterGeneratedFile` | 通过过程链接表转发对 google::protobuf::MessageFactory::InternalRegisterGeneratedFile 的调用。 | 已注释 | — |
| [0x52a20](0x52a20.c) | `google::protobuf::internal::WireFormatLite::WriteUInt32` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteUInt32 的调用。 | 已注释 | — |
| [0x52a30](0x52a30.c) | `google::protobuf::EnumValueDescriptorProto::MergeFrom` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptorProto::MergeFrom 的调用。 | 已注释 | — |
| [0x52a3c](0x52a3c.c) | `google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::~CopyingIstreamInputStream` | 经 GOT 槽 0xc0740 转发到 google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::\~CopyingIstreamInputStream，本件的实现位于 0x97608，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x52a48](0x52a48.c) | `google::protobuf::internal::LogFinisher::operator=` | 通过过程链接表转发对 google::protobuf::internal::LogFinisher::operator= 的调用。 | 已注释 | — |
| [0x52a54](0x52a54.c) | `google::protobuf::compiler::Parser::ParseEnumBlock` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseEnumBlock 的调用。 | 已注释 | — |
| [0x52a60](0x52a60.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::AddNestedExtensions` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddNestedExtensions 的调用。 | 已注释 | — |
| [0x52a6c](0x52a6c.c) | `google::protobuf::DescriptorBuilder::CrossLinkFile` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::CrossLinkFile 的调用。 | 已注释 | — |
| [0x52a78](0x52a78.c) | `google::protobuf::io::ArrayOutputStream::ArrayOutputStream` | 通过过程链接表转发对 google::protobuf::io::ArrayOutputStream::ArrayOutputStream 的调用。 | 已注释 | — |
| [0x52a84](0x52a84.c) | `<EXTERNAL>::std::_Rb_tree_insert_and_rebalance` | 通过过程链接表转发对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 已注释 | — |
| [0x52a90](0x52a90.c) | `google::protobuf::FieldOptions::ByteSize` | 通过过程链接表转发对 google::protobuf::FieldOptions::ByteSize 的调用。 | 已注释 | — |
| [0x52a9c](0x52a9c.c) | `google::protobuf::EnumDescriptorProto::EnumDescriptorProto` | 通过过程链接表转发对 google::protobuf::EnumDescriptorProto::EnumDescriptorProto 的调用。 | 已注释 | — |
| [0x52aa8](0x52aa8.c) | `google::protobuf::internal::ExtensionSet::MutableRawRepeatedField` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::MutableRawRepeatedField 的调用。 | 已注释 | — |
| [0x52ab4](0x52ab4.c) | `google::protobuf::FileDescriptorProto::SharedCtor` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::SharedCtor 的调用。 | 已注释 | — |
| [0x52ac0](0x52ac0.c) | `google::protobuf::internal::ExtensionSet::ParseFieldMaybeLazily` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ParseFieldMaybeLazily 的调用。 | 已注释 | — |
| [0x52acc](0x52acc.c) | `google::protobuf::internal::WireFormatLite::WriteSFixed32` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteSFixed32 的调用。 | 已注释 | — |
| [0x52ad8](0x52ad8.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::CopyingOutputStreamAdaptor` | 通过过程链接表转发对 google::protobuf::io::CopyingOutputStreamAdaptor::CopyingOutputStreamAdaptor 的调用。 | 已注释 | — |
| [0x52af4](0x52af4.c) | `google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback 的调用。 | 已注释 | — |
| [0x52b00](0x52b00.c) | `google::protobuf::compiler::Parser::ParseType` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseType 的调用。 | 已注释 | — |
| [0x52b0c](0x52b0c.c) | `google::protobuf::io::ErrorCollector::~ErrorCollector` | 通过过程链接表转发对 google::protobuf::io::ErrorCollector::\~ErrorCollector 的调用。 | 已注释 | — |
| [0x52b18](0x52b18.c) | `google::protobuf::DescriptorBuilder::AddError` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AddError 的调用。 | 已注释 | — |
| [0x52b24](0x52b24.c) | `google::protobuf::internal::WireFormatLite::WriteSInt32` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteSInt32 的调用。 | 已注释 | — |
| [0x52b40](0x52b40.c) | `google::protobuf::UnknownFieldSet::MergeFrom` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::MergeFrom 的调用。 | 已注释 | — |
| [0x52b5c](0x52b5c.c) | `google::protobuf::io::GzipOutputStream::~GzipOutputStream` | 通过过程链接表转发对 google::protobuf::io::GzipOutputStream::\~GzipOutputStream 的调用。 | 已注释 | — |
| [0x52b68](0x52b68.c) | `google::protobuf::UninterpretedOption_NamePart::~UninterpretedOption_NamePart` | 通过过程链接表转发对 google::protobuf::UninterpretedOption\_NamePart::\~UninterpretedOption\_NamePart 的调用。 | 已注释 | — |
| [0x52b74](0x52b74.c) | `google::protobuf::EnumValueDescriptorProto::SharedCtor` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptorProto::SharedCtor 的调用。 | 已注释 | — |
| [0x52b80](0x52b80.c) | `google::protobuf::FileDescriptorProto::default_instance` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::default\_instance 的调用。 | 已注释 | — |
| [0x52b8c](0x52b8c.c) | `google::protobuf::internal::ExtensionSet::SetBool` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SetBool 的调用。 | 已注释 | — |
| [0x52b9c](0x52b9c.c) | `google::protobuf::internal::WireFormat::SkipField` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::SkipField 的调用。 | 已注释 | — |
| [0x52ba8](0x52ba8.c) | `std::_Rb_tree<std::pair<std::__cxx11::string,int>,std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x52bc4](0x52bc4.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x52bd0](0x52bd0.c) | `google::protobuf::MessageLite::ParseFromCodedStream` | 通过过程链接表转发对 google::protobuf::MessageLite::ParseFromCodedStream 的调用。 | 已注释 | — |
| [0x52bdc](0x52bdc.c) | `google::protobuf::internal::RepeatedPtrFieldBase::Reserve` | 通过过程链接表转发对 google::protobuf::internal::RepeatedPtrFieldBase::Reserve 的调用。 | 已注释 | — |
| [0x52bec](0x52bec.c) | `google::protobuf::SimpleDescriptorDatabase::MaybeCopy` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::MaybeCopy 的调用。 | 已注释 | — |
| [0x52bf8](0x52bf8.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x52c08](0x52c08.c) | `google::protobuf::MessageOptions::MergeFrom` | 通过过程链接表转发对 google::protobuf::MessageOptions::MergeFrom 的调用。 | 已注释 | — |
| [0x52c14](0x52c14.c) | `std::vector<google::protobuf::compiler::DiskSourceTree::Mapping,std::allocator<google::protobuf::compiler::DiskSourceTree::Mapping>>::_M_realloc_insert<google::protobuf::compiler::DiskSourceTree::Mapping>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x52c20](0x52c20.c) | `google::protobuf::FieldDescriptorProto::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x52c2c](0x52c2c.c) | `google::protobuf::internal::ExtensionFinder::~ExtensionFinder` | 通过过程链接表转发对 google::protobuf::internal::ExtensionFinder::\~ExtensionFinder 的调用。 | 已注释 | — |
| [0x52c38](0x52c38.c) | `google::protobuf::EnumOptions::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::EnumOptions::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x52c44](0x52c44.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::EnumDescriptor>` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AllocateOptionsImpl 的调用。 | 已注释 | — |
| [0x52c50](0x52c50.c) | `google::protobuf::FileDescriptorTables::FileDescriptorTables` | 通过过程链接表转发对 google::protobuf::FileDescriptorTables::FileDescriptorTables 的调用。 | 已注释 | — |
| [0x52c5c](0x52c5c.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 通过过程链接表转发对 std::\_Hashtable::\_M\_rehash 的调用。 | 已注释 | — |
| [0x52c68](0x52c68.c) | `google::protobuf::MessageLite::SerializePartialToArray` | 通过过程链接表转发对 google::protobuf::MessageLite::SerializePartialToArray 的调用。 | 已注释 | — |
| [0x52c6c](0x52c6c.c) | `google::protobuf::MessageLite::SerializePartialToArray` | 通过过程链接表转发对 google::protobuf::MessageLite::SerializePartialToArray 的调用。 | 已注释 | — |
| [0x52c78](0x52c78.c) | `google::protobuf::UnknownFieldSet::AddField` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::AddField 的调用。 | 已注释 | — |
| [0x52c84](0x52c84.c) | `google::protobuf::internal::scoped_ptr<google::protobuf::UnknownFieldSet>::~scoped_ptr` | 通过过程链接表转发对 google::protobuf::internal::scoped\_ptr::\~scoped\_ptr 的调用。 | 已注释 | — |
| [0x52cb0](0x52cb0.c) | `google::protobuf::DescriptorBuilder::ValidateFieldOptions` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::ValidateFieldOptions 的调用。 | 已注释 | — |
| [0x52cbc](0x52cbc.c) | `google::protobuf::FileOptions::ByteSize` | 通过过程链接表转发对 google::protobuf::FileOptions::ByteSize 的调用。 | 已注释 | — |
| [0x52cc8](0x52cc8.c) | `google::protobuf::UnknownFieldSet::AddFixed64` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::AddFixed64 的调用。 | 已注释 | — |
| [0x52cd4](0x52cd4.c) | `google::protobuf::DescriptorBuilder::AddPackage` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AddPackage 的调用。 | 已注释 | — |
| [0x52ce0](0x52ce0.c) | `google::protobuf::EnumValueDescriptorProto::EnumValueDescriptorProto` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptorProto::EnumValueDescriptorProto 的调用。 | 已注释 | — |
| [0x52cec](0x52cec.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x52cf8](0x52cf8.c) | `std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::emplace_back<google::protobuf::Message*>` | 通过过程链接表转发对 std::vector::emplace\_back 的调用。 | 已注释 | — |
| [0x52d04](0x52d04.c) | `google::protobuf::internal::GeneratedMessageReflection::~GeneratedMessageReflection` | 通过过程链接表转发对 google::protobuf::internal::GeneratedMessageReflection::\~GeneratedMessageReflection 的调用。 | 已注释 | — |
| [0x52d20](0x52d20.c) | `google::protobuf::DescriptorPool::Tables::AllocateBytes` | 通过过程链接表转发对 google::protobuf::DescriptorPool::Tables::AllocateBytes 的调用。 | 已注释 | — |
| [0x52d2c](0x52d2c.c) | `google::protobuf::io::StringOutputStream::StringOutputStream` | 通过过程链接表转发对 google::protobuf::io::StringOutputStream::StringOutputStream 的调用。 | 已注释 | — |
| [0x52d38](0x52d38.c) | `google::protobuf::DescriptorPool::FindFileContainingSymbol` | 通过过程链接表转发对 google::protobuf::DescriptorPool::FindFileContainingSymbol 的调用。 | 已注释 | — |
| [0x52d44](0x52d44.c) | `google::protobuf::ServiceOptions::SharedCtor` | 通过过程链接表转发对 google::protobuf::ServiceOptions::SharedCtor 的调用。 | 已注释 | — |
| [0x52d50](0x52d50.c) | `google::protobuf::io::FileOutputStream::CopyingFileOutputStream::~CopyingFileOutputStream` | 通过过程链接表转发对 google::protobuf::io::FileOutputStream::CopyingFileOutputStream::\~CopyingFileOutputStream 的调用。 | 已注释 | — |
| [0x52d5c](0x52d5c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x52d68](0x52d68.c) | `google::protobuf::TextFormat::Printer::PrintUnknownFieldsToString` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::PrintUnknownFieldsToString 的调用。 | 已注释 | — |
| [0x52d74](0x52d74.c) | `google::protobuf::Descriptor::CopyTo` | 通过过程链接表转发对 google::protobuf::Descriptor::CopyTo 的调用。 | 已注释 | — |
| [0x52d80](0x52d80.c) | `<EXTERNAL>::__cxa_throw` | 通过过程链接表转发对 \_\_cxa\_throw 的调用。 | 已注释 | — |
| [0x52d8c](0x52d8c.c) | `std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::~_Hashtable` | 通过过程链接表转发对 std::\_Hashtable::\~\_Hashtable 的调用。 | 已注释 | — |
| [0x52d98](0x52d98.c) | `google::protobuf::FileDescriptorSet::SharedCtor` | 通过过程链接表转发对 google::protobuf::FileDescriptorSet::SharedCtor 的调用。 | 已注释 | — |
| [0x52da4](0x52da4.c) | `google::protobuf::io::CodedOutputStream::WriteVarint64ToArray` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::WriteVarint64ToArray 的调用。 | 已注释 | — |
| [0x52db0](0x52db0.c) | `google::protobuf::FieldOptions::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::FieldOptions::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x52dbc](0x52dbc.c) | `google::protobuf::DescriptorBuilder::RecordPublicDependencies` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::RecordPublicDependencies 的调用。 | 已注释 | — |
| [0x52dc8](0x52dc8.c) | `google::protobuf::DescriptorProto::SharedDtor` | 通过过程链接表转发对 google::protobuf::DescriptorProto::SharedDtor 的调用。 | 已注释 | — |
| [0x52dd4](0x52dd4.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_M_insert_<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_Alloc_node>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_ 的调用。 | 已注释 | — |
| [0x52de0](0x52de0.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::FindLastLessOrEqual` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::FindLastLessOrEqual 的调用。 | 已注释 | — |
| [0x52df0](0x52df0.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::Flush` | 通过过程链接表转发对 google::protobuf::io::CopyingOutputStreamAdaptor::Flush 的调用。 | 已注释 | — |
| [0x52dfc](0x52dfc.c) | `google::protobuf::io::CodedInputStream::ReadString` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::ReadString 的调用。 | 已注释 | — |
| [0x52e08](0x52e08.c) | `google::protobuf::io::Tokenizer::Tokenizer` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::Tokenizer 的调用。 | 已注释 | — |
| [0x52e14](0x52e14.c) | `google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder 的调用。 | 已注释 | — |
| [0x52e20](0x52e20.c) | `google::protobuf::compiler::Parser::ParseExtensions` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseExtensions 的调用。 | 已注释 | — |
| [0x52e2c](0x52e2c.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 通过过程链接表转发对 std::\_Hashtable::\_M\_rehash 的调用。 | 已注释 | — |
| [0x52e38](0x52e38.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::~SourceTreeDescriptorDatabase` | 通过过程链接表转发对 google::protobuf::compiler::SourceTreeDescriptorDatabase::\~SourceTreeDescriptorDatabase 的调用。 | 已注释 | — |
| [0x52e44](0x52e44.c) | `<EXTERNAL>::std::ostream::write` | 通过过程链接表转发对 std::ostream::write 的调用。 | 已注释 | — |
| [0x52e50](0x52e50.c) | `google::protobuf::FileOptions::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::FileOptions::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x52e5c](0x52e5c.c) | `google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback 的调用。 | 已注释 | — |
| [0x52e68](0x52e68.c) | `google::protobuf::EnumValueDescriptorProto::~EnumValueDescriptorProto` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptorProto::\~EnumValueDescriptorProto 的调用。 | 已注释 | — |
| [0x52e74](0x52e74.c) | `std::_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>::_M_insert_unique<google::protobuf::FileDescriptor_const*const&>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique 的调用。 | 已注释 | — |
| [0x52e80](0x52e80.c) | `google::protobuf::ServiceDescriptorProto::default_instance` | 通过过程链接表转发对 google::protobuf::ServiceDescriptorProto::default\_instance 的调用。 | 已注释 | — |
| [0x52e8c](0x52e8c.c) | `std::vector<google::protobuf::FileDescriptorProto_const*,std::allocator<google::protobuf::FileDescriptorProto_const*>>::_M_realloc_insert<google::protobuf::FileDescriptorProto_const*const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x52e98](0x52e98.c) | `google::protobuf::compiler::Parser::ParseOption` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseOption 的调用。 | 已注释 | — |
| [0x52ea4](0x52ea4.c) | `google::protobuf::internal::ExtensionSet::AddUInt64` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddUInt64 的调用。 | 已注释 | — |
| [0x52eb0](0x52eb0.c) | `google::protobuf::EncodedDescriptorDatabase::~EncodedDescriptorDatabase` | 通过过程链接表转发对 google::protobuf::EncodedDescriptorDatabase::\~EncodedDescriptorDatabase 的调用。 | 已注释 | — |
| [0x52ebc](0x52ebc.c) | `<EXTERNAL>::std::__throw_bad_alloc` | 通过过程链接表转发对 std::\_\_throw\_bad\_alloc 的调用。 | 已注释 | — |
| [0x52edc](0x52edc.c) | `google::protobuf::FastUInt64ToBufferLeft` | 通过过程链接表转发对 google::protobuf::FastUInt64ToBufferLeft 的调用。 | 已注释 | — |
| [0x52ee8](0x52ee8.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x52ef4](0x52ef4.c) | `google::protobuf::FileOptions::~FileOptions` | 通过过程链接表转发对 google::protobuf::FileOptions::\~FileOptions 的调用。 | 已注释 | — |
| [0x52f00](0x52f00.c) | `google::protobuf::MethodOptions::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::MethodOptions::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x52f0c](0x52f0c.c) | `google::protobuf::io::FileInputStream::CopyingFileInputStream::CopyingFileInputStream` | 通过过程链接表转发对 google::protobuf::io::FileInputStream::CopyingFileInputStream::CopyingFileInputStream 的调用。 | 已注释 | — |
| [0x52f18](0x52f18.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::FreeBuffer` | 通过过程链接表转发对 google::protobuf::io::CopyingOutputStreamAdaptor::FreeBuffer 的调用。 | 已注释 | — |
| [0x52f24](0x52f24.c) | `<EXTERNAL>::std::__cxx11::string::~string` | 通过过程链接表转发对 std::\_\_cxx11::string::\~string 的调用。 | 已注释 | — |
| [0x52f30](0x52f30.c) | `google::protobuf::DescriptorBuilder::IsInPackage` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::IsInPackage 的调用。 | 已注释 | — |
| [0x52f3c](0x52f3c.c) | `google::protobuf::EnumDescriptor::FindValueByNumber` | 通过过程链接表转发对 google::protobuf::EnumDescriptor::FindValueByNumber 的调用。 | 已注释 | — |
| [0x52f48](0x52f48.c) | `<EXTERNAL>::std::__cxx11::string::rfind` | 通过过程链接表转发对 std::\_\_cxx11::string::rfind 的调用。 | 已注释 | — |
| [0x52f58](0x52f58.c) | `google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizes` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizes 的调用。 | 已注释 | — |
| [0x52f64](0x52f64.c) | `<EXTERNAL>::std::__detail::_Prime_rehash_policy::_M_need_rehash` | 通过过程链接表转发对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 已注释 | — |
| [0x52f70](0x52f70.c) | `<EXTERNAL>::std::__cxx11::string::_M_construct` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_construct 的调用。 | 已注释 | — |
| [0x52f7c](0x52f7c.c) | `google::protobuf::UninterpretedOption::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::UninterpretedOption::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x52f88](0x52f88.c) | `std::vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>::_M_realloc_insert<std::pair<google::protobuf::Descriptor_const*,int>const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x52f94](0x52f94.c) | `std::vector<void(*)(),std::allocator<void(*)()>>::_M_realloc_insert<void(*const&)()>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x52fa4](0x52fa4.c) | `google::protobuf::internal::WireFormat::SkipMessage` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::SkipMessage 的调用。 | 已注释 | — |
| [0x52fc0](0x52fc0.c) | `std::vector<void*,std::allocator<void*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x52fcc](0x52fcc.c) | `google::protobuf::DescriptorBuilder::ValidateMessageOptions` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::ValidateMessageOptions 的调用。 | 已注释 | — |
| [0x52fd8](0x52fd8.c) | `google::protobuf::UnknownField::SerializeLengthDelimitedNoTag` | 通过过程链接表转发对 google::protobuf::UnknownField::SerializeLengthDelimitedNoTag 的调用。 | 已注释 | — |
| [0x52fe4](0x52fe4.c) | `google::protobuf::io::FileOutputStream::FileOutputStream` | 通过过程链接表转发对 google::protobuf::io::FileOutputStream::FileOutputStream 的调用。 | 已注释 | — |
| [0x52ff0](0x52ff0.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x53000](0x53000.c) | `google::protobuf::compiler::DiskSourceTree::OpenVirtualFile` | 通过过程链接表转发对 google::protobuf::compiler::DiskSourceTree::OpenVirtualFile 的调用。 | 已注释 | — |
| [0x5300c](0x5300c.c) | `google::protobuf::internal::LogMessage::operator<<` | 通过过程链接表转发对 google::protobuf::internal::LogMessage::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x53018](0x53018.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x53024](0x53024.c) | `google::protobuf::compiler::Parser::ParseMessageStatement` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseMessageStatement 的调用。 | 已注释 | — |
| [0x53030](0x53030.c) | `google::protobuf::MethodDescriptor::DebugString` | 通过过程链接表转发对 google::protobuf::MethodDescriptor::DebugString 的调用。 | 已注释 | — |
| [0x5303c](0x5303c.c) | `google::protobuf::strings::Utf8SafeCEscape` | 通过过程链接表转发对 google::protobuf::strings::Utf8SafeCEscape 的调用。 | 已注释 | — |
| [0x53048](0x53048.c) | `google::protobuf::compiler::Parser::ParseFieldOptions` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseFieldOptions 的调用。 | 已注释 | — |
| [0x53054](0x53054.c) | `google::protobuf::SourceCodeInfo::~SourceCodeInfo` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::\~SourceCodeInfo 的调用。 | 已注释 | — |
| [0x53060](0x53060.c) | `google::protobuf::FieldOptions::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::FieldOptions::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x5306c](0x5306c.c) | `google::protobuf::UninterpretedOption::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::UninterpretedOption::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x53078](0x53078.c) | `google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo\_Location::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x53084](0x53084.c) | `std::vector<char_const*,std::allocator<char_const*>>::emplace_back<char_const*>` | 通过过程链接表转发对 std::vector::emplace\_back 的调用。 | 已注释 | — |
| [0x53090](0x53090.c) | `google::protobuf::UnknownFieldSet::ParseFromZeroCopyStream` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::ParseFromZeroCopyStream 的调用。 | 已注释 | — |
| [0x5309c](0x5309c.c) | `google::protobuf::internal::WireFormat::FieldByteSize` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::FieldByteSize 的调用。 | 已注释 | — |
| [0x530a8](0x530a8.c) | `google::protobuf::compiler::Parser::LocationRecorder::AddPath` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::AddPath 的调用。 | 已注释 | — |
| [0x530b4](0x530b4.c) | `google::protobuf::DescriptorBuilder::AllocateOptions` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AllocateOptions 的调用。 | 已注释 | — |
| [0x530c0](0x530c0.c) | `std::vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x530cc](0x530cc.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x530d8](0x530d8.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x530e4](0x530e4.c) | `google::protobuf::ServiceDescriptorProto::~ServiceDescriptorProto` | 通过过程链接表转发对 google::protobuf::ServiceDescriptorProto::\~ServiceDescriptorProto 的调用。 | 已注释 | — |
| [0x530f0](0x530f0.c) | `google::protobuf::FileDescriptorProto::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x53100](0x53100.c) | `google::protobuf::ServiceDescriptorProto::MergeFrom` | 通过过程链接表转发对 google::protobuf::ServiceDescriptorProto::MergeFrom 的调用。 | 已注释 | — |
| [0x5310c](0x5310c.c) | `google::protobuf::DescriptorBuilder::BuildMessage` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::BuildMessage 的调用。 | 已注释 | — |
| [0x53118](0x53118.c) | `google::protobuf::DescriptorProto_ExtensionRange::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::DescriptorProto\_ExtensionRange::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x53128](0x53128.c) | `google::protobuf::EnumValueOptions::MergeFrom` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::MergeFrom 的调用。 | 已注释 | — |
| [0x53134](0x53134.c) | `google::protobuf::strings::SubstituteAndAppend` | 通过过程链接表转发对 google::protobuf::strings::SubstituteAndAppend 的调用。 | 已注释 | — |
| [0x53140](0x53140.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetUInt32` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::SetUInt32 的调用。 | 已注释 | — |
| [0x5314c](0x5314c.c) | `google::protobuf::FieldOptions::SharedDtor` | 通过过程链接表转发对 google::protobuf::FieldOptions::SharedDtor 的调用。 | 已注释 | — |
| [0x53158](0x53158.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeDouble` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeDouble 的调用。 | 已注释 | — |
| [0x53164](0x53164.c) | `google::protobuf::internal::WireFormat::ByteSize` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::ByteSize 的调用。 | 已注释 | — |
| [0x53170](0x53170.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x5317c](0x5317c.c) | `google::protobuf::UnknownFieldSet::~UnknownFieldSet` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::\~UnknownFieldSet 的调用。 | 已注释 | — |
| [0x53188](0x53188.c) | `google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::CopyingOstreamOutputStream` | 经 GOT 槽 0xc0994 转发到 google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::CopyingOstreamOutputStream，本件的实现位于 0x97c74，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x53194](0x53194.c) | `google::protobuf::internal::Mutex::AssertHeld` | 通过过程链接表转发对 google::protobuf::internal::Mutex::AssertHeld 的调用。 | 已注释 | — |
| [0x531a0](0x531a0.c) | `google::protobuf::compiler::Parser::ConsumeSignedInteger` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ConsumeSignedInteger 的调用。 | 已注释 | — |
| [0x531bc](0x531bc.c) | `google::protobuf::DescriptorBuilder::BuildEnum` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::BuildEnum 的调用。 | 已注释 | — |
| [0x531c8](0x531c8.c) | `google::protobuf::FileDescriptorSet::default_instance` | 通过过程链接表转发对 google::protobuf::FileDescriptorSet::default\_instance 的调用。 | 已注释 | — |
| [0x531e4](0x531e4.c) | `google::protobuf::UnknownFieldSet::ParseFromCodedStream` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::ParseFromCodedStream 的调用。 | 已注释 | — |
| [0x531f0](0x531f0.c) | `google::protobuf::compiler::Parser::ParseEnumConstant` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseEnumConstant 的调用。 | 已注释 | — |
| [0x53200](0x53200.c) | `google::protobuf::internal::ReflectionOps::Merge` | 通过过程链接表转发对 google::protobuf::internal::ReflectionOps::Merge 的调用。 | 已注释 | — |
| [0x5320c](0x5320c.c) | `google::protobuf::io::Tokenizer::ConsumeLineComment` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::ConsumeLineComment 的调用。 | 已注释 | — |
| [0x53218](0x53218.c) | `google::protobuf::Message::~Message` | 通过过程链接表转发对 google::protobuf::Message::\~Message 的调用。 | 已注释 | — |
| [0x53228](0x53228.c) | `google::protobuf::ServiceOptions::MergeFrom` | 通过过程链接表转发对 google::protobuf::ServiceOptions::MergeFrom 的调用。 | 已注释 | — |
| [0x53234](0x53234.c) | `google::protobuf::FieldOptions::~FieldOptions` | 通过过程链接表转发对 google::protobuf::FieldOptions::\~FieldOptions 的调用。 | 已注释 | — |
| [0x53240](0x53240.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x5324c](0x5324c.c) | `google::protobuf::internal::WireFormat::ParseAndMergeMessageSetItem` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::ParseAndMergeMessageSetItem 的调用。 | 已注释 | — |
| [0x53258](0x53258.c) | `google::protobuf::UninterpretedOption::SharedCtor` | 通过过程链接表转发对 google::protobuf::UninterpretedOption::SharedCtor 的调用。 | 已注释 | — |
| [0x53264](0x53264.c) | `<EXTERNAL>::std::__cxx11::string::_M_mutate` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_mutate 的调用。 | 已注释 | — |
| [0x53270](0x53270.c) | `google::protobuf::UninterpretedOption::SharedDtor` | 通过过程链接表转发对 google::protobuf::UninterpretedOption::SharedDtor 的调用。 | 已注释 | — |
| [0x5328c](0x5328c.c) | `google::protobuf::TextFormat::Parser::ParseFieldValueFromString` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParseFieldValueFromString 的调用。 | 已注释 | — |
| [0x53298](0x53298.c) | `<EXTERNAL>::strtof` | 通过过程链接表转发对 strtof 的调用。 | 已注释 | — |
| [0x532a4](0x532a4.c) | `google::protobuf::TextFormat::Parser::MergeUsingImpl` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::MergeUsingImpl 的调用。 | 已注释 | — |
| [0x532b0](0x532b0.c) | `google::protobuf::UninterpretedOption_NamePart::default_instance` | 通过过程链接表转发对 google::protobuf::UninterpretedOption\_NamePart::default\_instance 的调用。 | 已注释 | — |
| [0x532bc](0x532bc.c) | `google::protobuf::FileDescriptorProto::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x532c8](0x532c8.c) | `google::protobuf::UnknownField::SerializeLengthDelimitedNoTagToArray` | 通过过程链接表转发对 google::protobuf::UnknownField::SerializeLengthDelimitedNoTagToArray 的调用。 | 已注释 | — |
| [0x532d4](0x532d4.c) | `google::protobuf::internal::WireFormat::SerializeFieldWithCachedSizes` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::SerializeFieldWithCachedSizes 的调用。 | 已注释 | — |
| [0x532e0](0x532e0.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x532ec](0x532ec.c) | `google::protobuf::internal::ExtensionSet::Extension::Free` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::Extension::Free 的调用。 | 已注释 | — |
| [0x532f8](0x532f8.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddExtension` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddExtension 的调用。 | 已注释 | — |
| [0x53304](0x53304.c) | `<EXTERNAL>::std::__cxx11::string::_M_replace` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_replace 的调用。 | 已注释 | — |
| [0x53310](0x53310.c) | `google::protobuf::internal::Mutex::Unlock` | 通过过程链接表转发对 google::protobuf::internal::Mutex::Unlock 的调用。 | 已注释 | — |
| [0x5331c](0x5331c.c) | `google::protobuf::Descriptor::GetLocationPath` | 通过过程链接表转发对 google::protobuf::Descriptor::GetLocationPath 的调用。 | 已注释 | — |
| [0x53328](0x53328.c) | `google::protobuf::DescriptorBuilder::AddNotDefinedError` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AddNotDefinedError 的调用。 | 已注释 | — |
| [0x53334](0x53334.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddFile` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddFile 的调用。 | 已注释 | — |
| [0x53340](0x53340.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x5334c](0x5334c.c) | `google::protobuf::EnumDescriptorProto::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::EnumDescriptorProto::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x53358](0x53358.c) | `google::protobuf::DescriptorPool::BuildFileFromDatabase` | 通过过程链接表转发对 google::protobuf::DescriptorPool::BuildFileFromDatabase 的调用。 | 已注释 | — |
| [0x53368](0x53368.c) | `google::protobuf::MessageLite::ParseFromArray` | 通过过程链接表转发对 google::protobuf::MessageLite::ParseFromArray 的调用。 | 已注释 | — |
| [0x53384](0x53384.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x53390](0x53390.c) | `google::protobuf::io::Tokenizer::~Tokenizer` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::\~Tokenizer 的调用。 | 已注释 | — |
| [0x5339c](0x5339c.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::FindLastLessOrEqual` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::FindLastLessOrEqual 的调用。 | 已注释 | — |
| [0x533a8](0x533a8.c) | `google::protobuf::SourceCodeInfo_Location::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo\_Location::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x533b4](0x533b4.c) | `google::protobuf::FileDescriptorProto::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x533c0](0x533c0.c) | `<EXTERNAL>::std::__cxx11::string::reserve` | 通过过程链接表转发对 std::\_\_cxx11::string::reserve 的调用。 | 已注释 | — |
| [0x533cc](0x533cc.c) | `google::protobuf::internal::ExtensionSet::AddDouble` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddDouble 的调用。 | 已注释 | — |
| [0x533dc](0x533dc.c) | `google::protobuf::internal::WireFormatLite::SkipField` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::SkipField 的调用。 | 已注释 | — |
| [0x533e8](0x533e8.c) | `google::protobuf::internal::ExtensionSet::ParseMessageSetItem` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ParseMessageSetItem 的调用。 | 已注释 | — |
| [0x533f4](0x533f4.c) | `google::protobuf::MethodOptions::~MethodOptions` | 通过过程链接表转发对 google::protobuf::MethodOptions::\~MethodOptions 的调用。 | 已注释 | — |
| [0x53400](0x53400.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::AddSymbol` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddSymbol 的调用。 | 已注释 | — |
| [0x5340c](0x5340c.c) | `google::protobuf::MessageOptions::ByteSize` | 通过过程链接表转发对 google::protobuf::MessageOptions::ByteSize 的调用。 | 已注释 | — |
| [0x53418](0x53418.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x53424](0x53424.c) | `google::protobuf::compiler::SourceTree::~SourceTree` | 通过过程链接表转发对 google::protobuf::compiler::SourceTree::\~SourceTree 的调用。 | 已注释 | — |
| [0x53430](0x53430.c) | `google::protobuf::io::CodedOutputStream::CodedOutputStream` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::CodedOutputStream 的调用。 | 已注释 | — |
| [0x5343c](0x5343c.c) | `google::protobuf::DescriptorBuilder::ValidateQualifiedName` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::ValidateQualifiedName 的调用。 | 已注释 | — |
| [0x53448](0x53448.c) | `google::protobuf::MessageFactory::InternalRegisterGeneratedMessage` | 通过过程链接表转发对 google::protobuf::MessageFactory::InternalRegisterGeneratedMessage 的调用。 | 已注释 | — |
| [0x53454](0x53454.c) | `google::protobuf::SourceCodeInfo::SharedCtor` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::SharedCtor 的调用。 | 已注释 | — |
| [0x53460](0x53460.c) | `google::protobuf::SourceCodeInfo::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x53470](0x53470.c) | `google::protobuf::io::CodedOutputStream::WriteRaw` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::WriteRaw 的调用。 | 已注释 | — |
| [0x5347c](0x5347c.c) | `google::protobuf::internal::ExtensionSet::SetInt32` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SetInt32 的调用。 | 已注释 | — |
| [0x53488](0x53488.c) | `google::protobuf::TextFormat::Parser::ParseFromString` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParseFromString 的调用。 | 已注释 | — |
| [0x53494](0x53494.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor` | 通过过程链接表转发对 google::protobuf::io::CopyingOutputStreamAdaptor::\~CopyingOutputStreamAdaptor 的调用。 | 已注释 | — |
| [0x534a0](0x534a0.c) | `google::protobuf::EncodedDescriptorDatabase::EncodedDescriptorDatabase` | 通过过程链接表转发对 google::protobuf::EncodedDescriptorDatabase::EncodedDescriptorDatabase 的调用。 | 已注释 | — |
| [0x534ac](0x534ac.c) | `google::protobuf::UninterpretedOption_NamePart::UninterpretedOption_NamePart` | 通过过程链接表转发对 google::protobuf::UninterpretedOption\_NamePart::UninterpretedOption\_NamePart 的调用。 | 已注释 | — |
| [0x534b8](0x534b8.c) | `google::protobuf::DelocalizeRadix` | 通过过程链接表转发对 google::protobuf::DelocalizeRadix 的调用。 | 已注释 | — |
| [0x534c4](0x534c4.c) | `google::protobuf::io::GzipInputStream::Inflate` | 通过过程链接表转发对 google::protobuf::io::GzipInputStream::Inflate 的调用。 | 已注释 | — |
| [0x534d0](0x534d0.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::AllocateBufferIfNeeded` | 通过过程链接表转发对 google::protobuf::io::CopyingOutputStreamAdaptor::AllocateBufferIfNeeded 的调用。 | 已注释 | — |
| [0x534dc](0x534dc.c) | `google::protobuf::io::CopyingInputStreamAdaptor::AllocateBufferIfNeeded` | 通过过程链接表转发对 google::protobuf::io::CopyingInputStreamAdaptor::AllocateBufferIfNeeded 的调用。 | 已注释 | — |
| [0x534fc](0x534fc.c) | `google::protobuf::io::CodedOutputStream::WriteVarint32` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::WriteVarint32 的调用。 | 已注释 | — |
| [0x53508](0x53508.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_find_before_node` | 通过过程链接表转发对 std::\_Hashtable::\_M\_find\_before\_node 的调用。 | 已注释 | — |
| [0x53514](0x53514.c) | `std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_find_before_node` | 通过过程链接表转发对 std::\_Hashtable::\_M\_find\_before\_node 的调用。 | 已注释 | — |
| [0x53520](0x53520.c) | `google::protobuf::InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,std::pair<void_const*,int>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>>,std::pair<std::__cxx11::string,int>,std::pair<void_const*,int>>` | 通过过程链接表转发对 google::protobuf::InsertIfNotPresent 的调用。 | 已注释 | — |
| [0x5352c](0x5352c.c) | `google::protobuf::internal::RepeatedPtrFieldBase::AddAllocated<google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler>` | 通过过程链接表转发对 google::protobuf::internal::RepeatedPtrFieldBase::AddAllocated 的调用。 | 已注释 | — |
| [0x5354c](0x5354c.c) | `google::protobuf::EnumDescriptorProto::MergeFrom` | 通过过程链接表转发对 google::protobuf::EnumDescriptorProto::MergeFrom 的调用。 | 已注释 | — |
| [0x53558](0x53558.c) | `google::protobuf::internal::ExtensionSet::ExtensionSet` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ExtensionSet 的调用。 | 已注释 | — |
| [0x53564](0x53564.c) | `<EXTERNAL>::__aeabi_uidivmod` | 通过过程链接表转发对 \_\_aeabi\_uidivmod 的调用。 | 已注释 | — |
| [0x53570](0x53570.c) | `google::protobuf::io::StringOutputStream::~StringOutputStream` | 通过过程链接表转发对 google::protobuf::io::StringOutputStream::\~StringOutputStream 的调用。 | 已注释 | — |
| [0x5357c](0x5357c.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetAggregateOption` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::SetAggregateOption 的调用。 | 已注释 | — |
| [0x53588](0x53588.c) | `google::protobuf::DescriptorBuilder::CrossLinkEnum` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::CrossLinkEnum 的调用。 | 已注释 | — |
| [0x53594](0x53594.c) | `google::protobuf::DescriptorPool::ErrorCollector::~ErrorCollector` | 通过过程链接表转发对 google::protobuf::DescriptorPool::ErrorCollector::\~ErrorCollector 的调用。 | 已注释 | — |
| [0x535a0](0x535a0.c) | `google::protobuf::compiler::Parser::Consume` | 通过过程链接表转发对 google::protobuf::compiler::Parser::Consume 的调用。 | 已注释 | — |
| [0x535b0](0x535b0.c) | `google::protobuf::UnknownFieldSet::ClearFallback` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::ClearFallback 的调用。 | 已注释 | — |
| [0x535bc](0x535bc.c) | `google::protobuf::compiler::Parser::SkipStatement` | 通过过程链接表转发对 google::protobuf::compiler::Parser::SkipStatement 的调用。 | 已注释 | — |
| [0x535c8](0x535c8.c) | `google::protobuf::ServiceDescriptorProto::ServiceDescriptorProto` | 通过过程链接表转发对 google::protobuf::ServiceDescriptorProto::ServiceDescriptorProto 的调用。 | 已注释 | — |
| [0x535d4](0x535d4.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::ExamineIfOptionIsSet` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::ExamineIfOptionIsSet 的调用。 | 已注释 | — |
| [0x535f0](0x535f0.c) | `google::protobuf::FieldDescriptorProto::default_instance` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto::default\_instance 的调用。 | 已注释 | — |
| [0x535fc](0x535fc.c) | `google::protobuf::FileDescriptorProto::~FileDescriptorProto` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::\~FileDescriptorProto 的调用。 | 已注释 | — |
| [0x53608](0x53608.c) | `google::protobuf::MethodOptions::Clear` | 通过过程链接表转发对 google::protobuf::MethodOptions::Clear 的调用。 | 已注释 | — |
| [0x53614](0x53614.c) | `google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldValue` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldValue 的调用。 | 已注释 | — |
| [0x53620](0x53620.c) | `google::protobuf::SimpleDtoa[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::SimpleDtoa\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x5362c](0x5362c.c) | `google::protobuf::compiler::Parser::ConsumeInteger64` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ConsumeInteger64 的调用。 | 已注释 | — |
| [0x53638](0x53638.c) | `<EXTERNAL>::std::__cxx11::string::swap` | 通过过程链接表转发对 std::\_\_cxx11::string::swap 的调用。 | 已注释 | — |
| [0x53644](0x53644.c) | `google::protobuf::internal::ExtensionSet::Extension::MessageSetItemByteSize` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::Extension::MessageSetItemByteSize 的调用。 | 已注释 | — |
| [0x53650](0x53650.c) | `<EXTERNAL>::std::__cxx11::string::_M_replace_aux` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_replace\_aux 的调用。 | 已注释 | — |
| [0x5365c](0x5365c.c) | `std::_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>` | 通过过程链接表转发对 std::\_Hashtable::\_M\_insert 的调用。 | 已注释 | — |
| [0x53668](0x53668.c) | `std::vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>::_M_realloc_insert<google::protobuf::FieldDescriptor_const*const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x53674](0x53674.c) | `google::protobuf::MethodOptions::ByteSize` | 通过过程链接表转发对 google::protobuf::MethodOptions::ByteSize 的调用。 | 已注释 | — |
| [0x53680](0x53680.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x5368c](0x5368c.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddSymbol` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddSymbol 的调用。 | 已注释 | — |
| [0x53698](0x53698.c) | `google::protobuf::compiler::Parser::AddError` | 通过过程链接表转发对 google::protobuf::compiler::Parser::AddError 的调用。 | 已注释 | — |
| [0x536a4](0x536a4.c) | `google::protobuf::DynamicMessage::DynamicMessage` | 通过过程链接表转发对 google::protobuf::DynamicMessage::DynamicMessage 的调用。 | 已注释 | — |
| [0x536b0](0x536b0.c) | `std::_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x536bc](0x536bc.c) | `google::protobuf::DescriptorProto::default_instance` | 通过过程链接表转发对 google::protobuf::DescriptorProto::default\_instance 的调用。 | 已注释 | — |
| [0x536c8](0x536c8.c) | `google::protobuf::Reflection::~Reflection` | 通过过程链接表转发对 google::protobuf::Reflection::\~Reflection 的调用。 | 已注释 | — |
| [0x536d4](0x536d4.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::find` | 通过过程链接表转发对 std::\_Hashtable::find 的调用。 | 已注释 | — |
| [0x536e0](0x536e0.c) | `google::protobuf::EnumValueDescriptor::DebugString` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptor::DebugString 的调用。 | 已注释 | — |
| [0x536ec](0x536ec.c) | `google::protobuf::FileDescriptorSet::~FileDescriptorSet` | 通过过程链接表转发对 google::protobuf::FileDescriptorSet::\~FileDescriptorSet 的调用。 | 已注释 | — |
| [0x536f8](0x536f8.c) | `google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::~CopyingOstreamOutputStream` | 经 GOT 槽 0xc0b50 转发到 google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::\~CopyingOstreamOutputStream，本件的实现位于 0x97740，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x53704](0x53704.c) | `google::protobuf::compiler::DiskSourceTree::~DiskSourceTree` | 通过过程链接表转发对 google::protobuf::compiler::DiskSourceTree::\~DiskSourceTree 的调用。 | 已注释 | — |
| [0x53710](0x53710.c) | `google::protobuf::compiler::Parser::Consume` | 通过过程链接表转发对 google::protobuf::compiler::Parser::Consume 的调用。 | 已注释 | — |
| [0x53720](0x53720.c) | `google::protobuf::MethodDescriptorProto::MergeFrom` | 通过过程链接表转发对 google::protobuf::MethodDescriptorProto::MergeFrom 的调用。 | 已注释 | — |
| [0x5372c](0x5372c.c) | `google::protobuf::RepeatedField<long_long>::Reserve` | 通过过程链接表转发对 google::protobuf::RepeatedField::Reserve 的调用。 | 已注释 | — |
| [0x53738](0x53738.c) | `std::_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x53744](0x53744.c) | `google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray 的调用。 | 已注释 | — |
| [0x53750](0x53750.c) | `google::protobuf::internal::WireFormatLite::WriteFloat` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteFloat 的调用。 | 已注释 | — |
| [0x5375c](0x5375c.c) | `google::protobuf::internal::WireFormatLite::WriteString` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteString 的调用。 | 已注释 | — |
| [0x53768](0x53768.c) | `google::protobuf::DescriptorBuilder::CrossLinkMessage` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::CrossLinkMessage 的调用。 | 已注释 | — |
| [0x53774](0x53774.c) | `google::protobuf::UnknownFieldSet::UnknownFieldSet` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::UnknownFieldSet 的调用。 | 已注释 | — |
| [0x53780](0x53780.c) | `google::protobuf::SimpleItoa[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::SimpleItoa\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x5378c](0x5378c.c) | `google::protobuf::MethodDescriptorProto::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::MethodDescriptorProto::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x53798](0x53798.c) | `google::protobuf::io::Tokenizer::ParseStringAppend` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::ParseStringAppend 的调用。 | 已注释 | — |
| [0x537a4](0x537a4.c) | `google::protobuf::internal::ExtensionSet::AddInt32` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddInt32 的调用。 | 已注释 | — |
| [0x537c0](0x537c0.c) | `google::protobuf::MessageLite::ParsePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::MessageLite::ParsePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x537cc](0x537cc.c) | `google::protobuf::compiler::Parser::ParseOptions` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseOptions 的调用。 | 已注释 | — |
| [0x537d8](0x537d8.c) | `<EXTERNAL>::std::ios_base::Init::Init` | 通过过程链接表转发对 std::ios\_base::Init::Init 的调用。 | 已注释 | — |
| [0x537e4](0x537e4.c) | `google::protobuf::ghtonl` | 通过过程链接表转发对 google::protobuf::ghtonl 的调用。 | 已注释 | — |
| [0x537f0](0x537f0.c) | `google::protobuf::TextFormat::ParseInfoTree::RecordLocation` | 通过过程链接表转发对 google::protobuf::TextFormat::ParseInfoTree::RecordLocation 的调用。 | 已注释 | — |
| [0x537fc](0x537fc.c) | `google::protobuf::EnumValueDescriptor::CopyTo` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptor::CopyTo 的调用。 | 已注释 | — |
| [0x53808](0x53808.c) | `google::protobuf::io::GzipOutputStream::Close` | 通过过程链接表转发对 google::protobuf::io::GzipOutputStream::Close 的调用。 | 已注释 | — |
| [0x53814](0x53814.c) | `std::_Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x53820](0x53820.c) | `std::_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<google::protobuf::FieldDescriptor_const*const&>,std::tuple<>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_hint\_unique 的调用。 | 已注释 | — |
| [0x53830](0x53830.c) | `google::protobuf::internal::ExtensionSet::ClearExtension` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ClearExtension 的调用。 | 已注释 | — |
| [0x5383c](0x5383c.c) | `google::protobuf::UninterpretedOption::UninterpretedOption` | 通过过程链接表转发对 google::protobuf::UninterpretedOption::UninterpretedOption 的调用。 | 已注释 | — |
| [0x53848](0x53848.c) | `google::protobuf::FieldDescriptorProto_Type_IsValid` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto\_Type\_IsValid 的调用。 | 已注释 | — |
| [0x53854](0x53854.c) | `google::protobuf::compiler::Parser::ParseSyntaxIdentifier` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseSyntaxIdentifier 的调用。 | 已注释 | — |
| [0x53874](0x53874.c) | `google::protobuf::UnescapeCEscapeSequences` | 通过过程链接表转发对 google::protobuf::UnescapeCEscapeSequences 的调用。 | 已注释 | — |
| [0x53880](0x53880.c) | `google::protobuf::MethodDescriptorProto::~MethodDescriptorProto` | 通过过程链接表转发对 google::protobuf::MethodDescriptorProto::\~MethodDescriptorProto 的调用。 | 已注释 | — |
| [0x5389c](0x5389c.c) | `google::protobuf::EnumDescriptorProto::ByteSize` | 通过过程链接表转发对 google::protobuf::EnumDescriptorProto::ByteSize 的调用。 | 已注释 | — |
| [0x538a8](0x538a8.c) | `google::protobuf::DynamicMessageFactory::~DynamicMessageFactory` | 通过过程链接表转发对 google::protobuf::DynamicMessageFactory::\~DynamicMessageFactory 的调用。 | 已注释 | — |
| [0x538b4](0x538b4.c) | `google::protobuf::DescriptorProto::SharedCtor` | 通过过程链接表转发对 google::protobuf::DescriptorProto::SharedCtor 的调用。 | 已注释 | — |
| [0x538c0](0x538c0.c) | `google::protobuf::MergedDescriptorDatabase::~MergedDescriptorDatabase` | 通过过程链接表转发对 google::protobuf::MergedDescriptorDatabase::\~MergedDescriptorDatabase 的调用。 | 已注释 | — |
| [0x538cc](0x538cc.c) | `google::protobuf::io::ZeroCopyOutputStream::~ZeroCopyOutputStream` | 通过过程链接表转发对 google::protobuf::io::ZeroCopyOutputStream::\~ZeroCopyOutputStream 的调用。 | 已注释 | — |
| [0x538d8](0x538d8.c) | `google::protobuf::EnumOptions::EnumOptions` | 通过过程链接表转发对 google::protobuf::EnumOptions::EnumOptions 的调用。 | 已注释 | — |
| [0x538e4](0x538e4.c) | `google::protobuf::compiler::Parser::ParseServiceStatement` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseServiceStatement 的调用。 | 已注释 | — |
| [0x538f0](0x538f0.c) | `google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray 的调用。 | 已注释 | — |
| [0x538fc](0x538fc.c) | `google::protobuf::FileDescriptorTables::~FileDescriptorTables` | 通过过程链接表转发对 google::protobuf::FileDescriptorTables::\~FileDescriptorTables 的调用。 | 已注释 | — |
| [0x53908](0x53908.c) | `google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder 的调用。 | 已注释 | — |
| [0x53914](0x53914.c) | `std::vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>::_M_realloc_insert<google::protobuf::UnknownField_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x53920](0x53920.c) | `google::protobuf::internal::ExtensionSet::AddBool` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddBool 的调用。 | 已注释 | — |
| [0x5392c](0x5392c.c) | `google::protobuf::ServiceOptions::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::ServiceOptions::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x53938](0x53938.c) | `std::vector<char_const*,std::allocator<char_const*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x53944](0x53944.c) | `google::protobuf::compiler::Parser::LocationRecorder::StartAt` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::StartAt 的调用。 | 已注释 | — |
| [0x53950](0x53950.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::AddFile` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddFile 的调用。 | 已注释 | — |
| [0x5395c](0x5395c.c) | `std::__detail::_Map_base<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[]` | 通过过程链接表转发对 std::\_\_detail::\_Map\_base::operator\[\] 的调用。 | 已注释 | — |
| [0x53968](0x53968.c) | `google::protobuf::internal::WireFormat::ComputeUnknownMessageSetItemsSize` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::ComputeUnknownMessageSetItemsSize 的调用。 | 已注释 | — |
| [0x53974](0x53974.c) | `google::protobuf::DescriptorPool::TryFindExtensionInFallbackDatabase` | 通过过程链接表转发对 google::protobuf::DescriptorPool::TryFindExtensionInFallbackDatabase 的调用。 | 已注释 | — |
| [0x53980](0x53980.c) | `google::protobuf::UninterpretedOption_NamePart::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::UninterpretedOption\_NamePart::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x5398c](0x5398c.c) | `std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x53998](0x53998.c) | `google::protobuf::DescriptorDatabase::~DescriptorDatabase` | 通过过程链接表转发对 google::protobuf::DescriptorDatabase::\~DescriptorDatabase 的调用。 | 已注释 | — |
| [0x539a4](0x539a4.c) | `google::protobuf::ServiceOptions::ServiceOptions` | 通过过程链接表转发对 google::protobuf::ServiceOptions::ServiceOptions 的调用。 | 已注释 | — |
| [0x539b0](0x539b0.c) | `google::protobuf::FastInt64ToBuffer` | 通过过程链接表转发对 google::protobuf::FastInt64ToBuffer 的调用。 | 已注释 | — |
| [0x539bc](0x539bc.c) | `google::protobuf::DescriptorBuilder::ValidateMapKey` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::ValidateMapKey 的调用。 | 已注释 | — |
| [0x539c8](0x539c8.c) | `google::protobuf::io::Tokenizer::Next` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::Next 的调用。 | 已注释 | — |
| [0x539e4](0x539e4.c) | `<EXTERNAL>::__aeabi_uldivmod` | 通过过程链接表转发对 \_\_aeabi\_uldivmod 的调用。 | 已注释 | — |
| [0x539f0](0x539f0.c) | `google::protobuf::MethodOptions::SharedDtor` | 通过过程链接表转发对 google::protobuf::MethodOptions::SharedDtor 的调用。 | 已注释 | — |
| [0x539fc](0x539fc.c) | `std::operator==` | 通过过程链接表转发对 std::operator== 的调用。 | 已注释 | — |
| [0x53a08](0x53a08.c) | `google::protobuf::FileDescriptorSet::SharedDtor` | 通过过程链接表转发对 google::protobuf::FileDescriptorSet::SharedDtor 的调用。 | 已注释 | — |
| [0x53a14](0x53a14.c) | `google::protobuf::SourceCodeInfo_Location::SourceCodeInfo_Location` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo\_Location::SourceCodeInfo\_Location 的调用。 | 已注释 | — |
| [0x53a20](0x53a20.c) | `google::protobuf::FileDescriptorProto::CopyFrom` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::CopyFrom 的调用。 | 已注释 | — |
| [0x53a2c](0x53a2c.c) | `google::protobuf::DescriptorPool::Tables::Tables` | 通过过程链接表转发对 google::protobuf::DescriptorPool::Tables::Tables 的调用。 | 已注释 | — |
| [0x53a38](0x53a38.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::FileDescriptor>` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AllocateOptionsImpl 的调用。 | 已注释 | — |
| [0x53a44](0x53a44.c) | `google::protobuf::TextFormat::Printer::Print` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::Print 的调用。 | 已注释 | — |
| [0x53a50](0x53a50.c) | `std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::find` | 通过过程链接表转发对 std::\_Hashtable::find 的调用。 | 已注释 | — |
| [0x53a5c](0x53a5c.c) | `google::protobuf::DescriptorPool::DescriptorPool` | 通过过程链接表转发对 google::protobuf::DescriptorPool::DescriptorPool 的调用。 | 已注释 | — |
| [0x53a68](0x53a68.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x53a74](0x53a74.c) | `google::protobuf::TextFormat::Printer::PrintField` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::PrintField 的调用。 | 已注释 | — |
| [0x53a80](0x53a80.c) | `<EXTERNAL>::std::__throw_logic_error` | 通过过程链接表转发对 std::\_\_throw\_logic\_error 的调用。 | 已注释 | — |
| [0x53a8c](0x53a8c.c) | `google::protobuf::internal::WireFormatLite::WriteBytes` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteBytes 的调用。 | 已注释 | — |
| [0x53a98](0x53a98.c) | `google::protobuf::compiler::Parser::ParseImport` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseImport 的调用。 | 已注释 | — |
| [0x53aa4](0x53aa4.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x53ab0](0x53ab0.c) | `google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x53abc](0x53abc.c) | `google::protobuf::compiler::Parser::ParseUninterpretedBlock` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseUninterpretedBlock 的调用。 | 已注释 | — |
| [0x53ac8](0x53ac8.c) | `google::protobuf::compiler::Parser::ParseLabel` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseLabel 的调用。 | 已注释 | — |
| [0x53ad4](0x53ad4.c) | `google::protobuf::EnumValueOptions::ByteSize` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::ByteSize 的调用。 | 已注释 | — |
| [0x53ae0](0x53ae0.c) | `google::protobuf::FileDescriptorProto::FileDescriptorProto` | 通过过程链接表转发对 google::protobuf::FileDescriptorProto::FileDescriptorProto 的调用。 | 已注释 | — |
| [0x53aec](0x53aec.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x53b0c](0x53b0c.c) | `google::protobuf::io::CodedOutputStream::WriteLittleEndian64` | 通过过程链接表转发对 google::protobuf::io::CodedOutputStream::WriteLittleEndian64 的调用。 | 已注释 | — |
| [0x53b18](0x53b18.c) | `google::protobuf::MethodDescriptorProto::SharedCtor` | 通过过程链接表转发对 google::protobuf::MethodDescriptorProto::SharedCtor 的调用。 | 已注释 | — |
| [0x53b34](0x53b34.c) | `google::protobuf::FieldDescriptorProto::FieldDescriptorProto` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto::FieldDescriptorProto 的调用。 | 已注释 | — |
| [0x53b40](0x53b40.c) | `google::protobuf::EnumValueDescriptorProto::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptorProto::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x53b4c](0x53b4c.c) | `google::protobuf::DescriptorPool::Tables::RollbackToLastCheckpoint` | 通过过程链接表转发对 google::protobuf::DescriptorPool::Tables::RollbackToLastCheckpoint 的调用。 | 已注释 | — |
| [0x53b58](0x53b58.c) | `google::protobuf::DescriptorPool::FindMessageTypeByName` | 通过过程链接表转发对 google::protobuf::DescriptorPool::FindMessageTypeByName 的调用。 | 已注释 | — |
| [0x53b64](0x53b64.c) | `std::__cxx11::string::_M_construct<char_const*>` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_construct 的调用。 | 已注释 | — |
| [0x53b70](0x53b70.c) | `google::protobuf::FileDescriptorTables::AddFieldByNumber` | 通过过程链接表转发对 google::protobuf::FileDescriptorTables::AddFieldByNumber 的调用。 | 已注释 | — |
| [0x53b80](0x53b80.c) | `google::protobuf::DescriptorProto::MergeFrom` | 通过过程链接表转发对 google::protobuf::DescriptorProto::MergeFrom 的调用。 | 已注释 | — |
| [0x53b8c](0x53b8c.c) | `google::protobuf::MethodDescriptorProto::MethodDescriptorProto` | 通过过程链接表转发对 google::protobuf::MethodDescriptorProto::MethodDescriptorProto 的调用。 | 已注释 | — |
| [0x53b98](0x53b98.c) | `google::protobuf::ServiceDescriptorProto::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::ServiceDescriptorProto::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x53ba8](0x53ba8.c) | `google::protobuf::internal::ExtensionSet::Extension::ByteSize` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::Extension::ByteSize 的调用。 | 已注释 | — |
| [0x53bb8](0x53bb8.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x53bc4](0x53bc4.c) | `google::protobuf::internal::WireFormatLite::WriteSFixed64` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteSFixed64 的调用。 | 已注释 | — |
| [0x53bd0](0x53bd0.c) | `google::protobuf::ServiceDescriptorProto::ByteSize` | 通过过程链接表转发对 google::protobuf::ServiceDescriptorProto::ByteSize 的调用。 | 已注释 | — |
| [0x53bec](0x53bec.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x53bf8](0x53bf8.c) | `google::protobuf::FieldDescriptor::GetLocationPath` | 通过过程链接表转发对 google::protobuf::FieldDescriptor::GetLocationPath 的调用。 | 已注释 | — |
| [0x53c04](0x53c04.c) | `<EXTERNAL>::std::__cxx11::string::find` | 通过过程链接表转发对 std::\_\_cxx11::string::find 的调用。 | 已注释 | — |
| [0x53c10](0x53c10.c) | `google::protobuf::DynamicMessageFactory::GetPrototypeNoLock` | 通过过程链接表转发对 google::protobuf::DynamicMessageFactory::GetPrototypeNoLock 的调用。 | 已注释 | — |
| [0x53c1c](0x53c1c.c) | `<EXTERNAL>::deflateInit2_` | 通过过程链接表转发对 deflateInit2\_ 的调用。 | 已注释 | — |
| [0x53c28](0x53c28.c) | `google::protobuf::MessageLite::AppendPartialToString` | 通过过程链接表转发对 google::protobuf::MessageLite::AppendPartialToString 的调用。 | 已注释 | — |
| [0x53c2c](0x53c2c.c) | `google::protobuf::MessageLite::AppendPartialToString` | 通过过程链接表转发对 google::protobuf::MessageLite::AppendPartialToString 的调用。 | 已注释 | — |
| [0x53c38](0x53c38.c) | `<EXTERNAL>::std::exception::~exception` | 通过过程链接表转发对 std::exception::\~exception 的调用。 | 已注释 | — |
| [0x53c44](0x53c44.c) | `google::protobuf::EnumValueDescriptorProto::default_instance` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptorProto::default\_instance 的调用。 | 已注释 | — |
| [0x53c60](0x53c60.c) | `google::protobuf::io::CopyingInputStreamAdaptor::FreeBuffer` | 通过过程链接表转发对 google::protobuf::io::CopyingInputStreamAdaptor::FreeBuffer 的调用。 | 已注释 | — |
| [0x53c6c](0x53c6c.c) | `google::protobuf::safe_strtof` | 通过过程链接表转发对 google::protobuf::safe\_strtof 的调用。 | 已注释 | — |
| [0x53c88](0x53c88.c) | `google::protobuf::internal::FunctionClosure0::~FunctionClosure0` | 通过过程链接表转发对 google::protobuf::internal::FunctionClosure0::\~FunctionClosure0 的调用。 | 已注释 | — |
| [0x53c94](0x53c94.c) | `google::protobuf::internal::Mutex::~Mutex` | 通过过程链接表转发对 google::protobuf::internal::Mutex::\~Mutex 的调用。 | 已注释 | — |
| [0x53ca0](0x53ca0.c) | `google::protobuf::compiler::Parser::ParsePackage` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParsePackage 的调用。 | 已注释 | — |
| [0x53cac](0x53cac.c) | `std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x53cb8](0x53cb8.c) | `google::protobuf::RpcChannel::~RpcChannel` | 通过过程链接表转发对 google::protobuf::RpcChannel::\~RpcChannel 的调用。 | 已注释 | — |
| [0x53cc4](0x53cc4.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x53ce0](0x53ce0.c) | `google::protobuf::ServiceDescriptorProto::SharedDtor` | 通过过程链接表转发对 google::protobuf::ServiceDescriptorProto::SharedDtor 的调用。 | 已注释 | — |
| [0x53cec](0x53cec.c) | `google::protobuf::UninterpretedOption::ByteSize` | 通过过程链接表转发对 google::protobuf::UninterpretedOption::ByteSize 的调用。 | 已注释 | — |
| [0x53cf8](0x53cf8.c) | `google::protobuf::internal::WireFormat::SerializeMessageSetItemWithCachedSizes` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::SerializeMessageSetItemWithCachedSizes 的调用。 | 已注释 | — |
| [0x53d04](0x53d04.c) | `google::protobuf::internal::WireFormatLite::WriteUInt64` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteUInt64 的调用。 | 已注释 | — |
| [0x53d10](0x53d10.c) | `google::protobuf::compiler::Parser::LocationRecorder::AttachComments` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::AttachComments 的调用。 | 已注释 | — |
| [0x53d1c](0x53d1c.c) | `std::_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 通过过程链接表转发对 std::\_Hashtable::\_M\_rehash 的调用。 | 已注释 | — |
| [0x53d28](0x53d28.c) | `google::protobuf::MessageLite::~MessageLite` | 通过过程链接表转发对 google::protobuf::MessageLite::\~MessageLite 的调用。 | 已注释 | — |
| [0x53d34](0x53d34.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetOptionValue` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::SetOptionValue 的调用。 | 已注释 | — |
| [0x53d40](0x53d40.c) | `google::protobuf::Message::~Message` | 通过过程链接表转发对 google::protobuf::Message::\~Message 的调用。 | 已注释 | — |
| [0x53d4c](0x53d4c.c) | `google::protobuf::EnumDescriptorProto::SharedCtor` | 通过过程链接表转发对 google::protobuf::EnumDescriptorProto::SharedCtor 的调用。 | 已注释 | — |
| [0x53d58](0x53d58.c) | `<EXTERNAL>::std::__cxx11::string::find_first_not_of` | 通过过程链接表转发对 std::\_\_cxx11::string::find\_first\_not\_of 的调用。 | 已注释 | — |
| [0x53d64](0x53d64.c) | `google::protobuf::EnumValueOptions::default_instance` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::default\_instance 的调用。 | 已注释 | — |
| [0x53d70](0x53d70.c) | `google::protobuf::internal::ExtensionSet::FindExtensionInfoFromTag` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::FindExtensionInfoFromTag 的调用。 | 已注释 | — |
| [0x53d7c](0x53d7c.c) | `google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Close` | 通过过程链接表转发对 google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Close 的调用。 | 已注释 | — |
| [0x53d88](0x53d88.c) | `google::protobuf::EnumValueDescriptorProto::ByteSize` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptorProto::ByteSize 的调用。 | 已注释 | — |
| [0x53d94](0x53d94.c) | `google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x53da4](0x53da4.c) | `google::protobuf::UninterpretedOption_NamePart::MergeFrom` | 通过过程链接表转发对 google::protobuf::UninterpretedOption\_NamePart::MergeFrom 的调用。 | 已注释 | — |
| [0x53db0](0x53db0.c) | `google::protobuf::UnknownFieldSet::AddGroup` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::AddGroup 的调用。 | 已注释 | — |
| [0x53dbc](0x53dbc.c) | `google::protobuf::ServiceDescriptorProto::SharedCtor` | 通过过程链接表转发对 google::protobuf::ServiceDescriptorProto::SharedCtor 的调用。 | 已注释 | — |
| [0x53dc8](0x53dc8.c) | `google::protobuf::DescriptorProto::ByteSize` | 通过过程链接表转发对 google::protobuf::DescriptorProto::ByteSize 的调用。 | 已注释 | — |
| [0x53dd4](0x53dd4.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_M_insert_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_ 的调用。 | 已注释 | — |
| [0x53de0](0x53de0.c) | `google::protobuf::FastHex32ToBuffer` | 通过过程链接表转发对 google::protobuf::FastHex32ToBuffer 的调用。 | 已注释 | — |
| [0x53dec](0x53dec.c) | `google::protobuf::ServiceOptions::SharedDtor` | 通过过程链接表转发对 google::protobuf::ServiceOptions::SharedDtor 的调用。 | 已注释 | — |
| [0x53df8](0x53df8.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_find_before_node` | 通过过程链接表转发对 std::\_Hashtable::\_M\_find\_before\_node 的调用。 | 已注释 | — |
| [0x53e08](0x53e08.c) | `google::protobuf::io::Printer::WriteRaw` | 通过过程链接表转发对 google::protobuf::io::Printer::WriteRaw 的调用。 | 已注释 | — |
| [0x53e14](0x53e14.c) | `google::protobuf::DescriptorPool::TryFindFileInFallbackDatabase` | 通过过程链接表转发对 google::protobuf::DescriptorPool::TryFindFileInFallbackDatabase 的调用。 | 已注释 | — |
| [0x53e20](0x53e20.c) | `google::protobuf::FileOptions::Clear` | 通过过程链接表转发对 google::protobuf::FileOptions::Clear 的调用。 | 已注释 | — |
| [0x53e2c](0x53e2c.c) | `google::protobuf::DescriptorBuilder::DescriptorBuilder` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::DescriptorBuilder 的调用。 | 已注释 | — |
| [0x53e38](0x53e38.c) | `google::protobuf::io::Tokenizer::ParseInteger` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::ParseInteger 的调用。 | 已注释 | — |
| [0x53e44](0x53e44.c) | `google::protobuf::FileOptions::SharedDtor` | 通过过程链接表转发对 google::protobuf::FileOptions::SharedDtor 的调用。 | 已注释 | — |
| [0x53e50](0x53e50.c) | `google::protobuf::FieldOptions::SharedCtor` | 通过过程链接表转发对 google::protobuf::FieldOptions::SharedCtor 的调用。 | 已注释 | — |
| [0x53e5c](0x53e5c.c) | `google::protobuf::compiler::Parser::ConsumeString` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ConsumeString 的调用。 | 已注释 | — |
| [0x53e6c](0x53e6c.c) | `google::protobuf::internal::ExtensionSet::Extension::Clear` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::Extension::Clear 的调用。 | 已注释 | — |
| [0x53e78](0x53e78.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeIdentifier` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeIdentifier 的调用。 | 已注释 | — |
| [0x53e84](0x53e84.c) | `<EXTERNAL>::__cxa_throw_bad_array_new_length` | 通过过程链接表转发对 \_\_cxa\_throw\_bad\_array\_new\_length 的调用。 | 已注释 | — |
| [0x53e90](0x53e90.c) | `google::protobuf::internal::ExtensionSet::ParseField` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ParseField 的调用。 | 已注释 | — |
| [0x53e94](0x53e94.c) | `google::protobuf::internal::ExtensionSet::ParseField` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ParseField 的调用。 | 已注释 | — |
| [0x53ea0](0x53ea0.c) | `google::protobuf::DescriptorBuilder::ValidateEnumOptions` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::ValidateEnumOptions 的调用。 | 已注释 | — |
| [0x53eac](0x53eac.c) | `google::protobuf::TextFormat::Printer::~Printer` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::\~Printer 的调用。 | 已注释 | — |
| [0x53eb8](0x53eb8.c) | `<EXTERNAL>::std::istream::read` | 通过过程链接表转发对 std::istream::read 的调用。 | 已注释 | — |
| [0x53ec4](0x53ec4.c) | `google::protobuf::internal::WireFormatLite::WriteFixed64` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteFixed64 的调用。 | 已注释 | — |
| [0x53ed0](0x53ed0.c) | `google::protobuf::compiler::Parser::LocationRecorder::EndAt` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::EndAt 的调用。 | 已注释 | — |
| [0x53edc](0x53edc.c) | `google::protobuf::compiler::Parser::ParseServiceDefinition` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseServiceDefinition 的调用。 | 已注释 | — |
| [0x53ee8](0x53ee8.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_hint\_unique 的调用。 | 已注释 | — |
| [0x53ef4](0x53ef4.c) | `google::protobuf::compiler::Parser::ParseTopLevelStatement` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseTopLevelStatement 的调用。 | 已注释 | — |
| [0x53f00](0x53f00.c) | `google::protobuf::compiler::Parser::ParseServiceMethod` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseServiceMethod 的调用。 | 已注释 | — |
| [0x53f0c](0x53f0c.c) | `google::protobuf::compiler::Parser::ParseMessageField` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseMessageField 的调用。 | 已注释 | — |
| [0x53f18](0x53f18.c) | `google::protobuf::EnumDescriptorProto::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::EnumDescriptorProto::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x53f28](0x53f28.c) | `google::protobuf::compiler::Parser::ParseUserDefinedType` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseUserDefinedType 的调用。 | 已注释 | — |
| [0x53f34](0x53f34.c) | `google::protobuf::FieldDescriptorProto::~FieldDescriptorProto` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto::\~FieldDescriptorProto 的调用。 | 已注释 | — |
| [0x53f44](0x53f44.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x53f50](0x53f50.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::~OptionInterpreter` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::\~OptionInterpreter 的调用。 | 已注释 | — |
| [0x53f5c](0x53f5c.c) | `<EXTERNAL>::__aeabi_idiv` | 通过过程链接表转发对 \_\_aeabi\_idiv 的调用。 | 已注释 | — |
| [0x53f68](0x53f68.c) | `google::protobuf::compiler::SourceLocationTable::SourceLocationTable` | 通过过程链接表转发对 google::protobuf::compiler::SourceLocationTable::SourceLocationTable 的调用。 | 已注释 | — |
| [0x53f74](0x53f74.c) | `google::protobuf::MethodOptions::MethodOptions` | 通过过程链接表转发对 google::protobuf::MethodOptions::MethodOptions 的调用。 | 已注释 | — |
| [0x53f80](0x53f80.c) | `google::protobuf::DynamicMessageFactory::GetPrototype` | 通过过程链接表转发对 google::protobuf::DynamicMessageFactory::GetPrototype 的调用。 | 已注释 | — |
| [0x53f8c](0x53f8c.c) | `google::protobuf::SourceCodeInfo::default_instance` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::default\_instance 的调用。 | 已注释 | — |
| [0x53fa8](0x53fa8.c) | `google::protobuf::EnumDescriptor::DebugString` | 通过过程链接表转发对 google::protobuf::EnumDescriptor::DebugString 的调用。 | 已注释 | — |
| [0x53fb4](0x53fb4.c) | `google::protobuf::SourceCodeInfo::Swap` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::Swap 的调用。 | 已注释 | — |
| [0x53fc0](0x53fc0.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x53fcc](0x53fcc.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x53fd8](0x53fd8.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt32` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt32 的调用。 | 已注释 | — |
| [0x53fe4](0x53fe4.c) | `google::protobuf::UninterpretedOption_NamePart::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::UninterpretedOption\_NamePart::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x53ff4](0x53ff4.c) | `google::protobuf::MessageLite::AppendToString` | 通过过程链接表转发对 google::protobuf::MessageLite::AppendToString 的调用。 | 已注释 | — |
| [0x54000](0x54000.c) | `std::vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>::_M_realloc_insert<google::protobuf::FileDescriptorTables*const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x5400c](0x5400c.c) | `google::protobuf::FileOptions::SharedCtor` | 通过过程链接表转发对 google::protobuf::FileOptions::SharedCtor 的调用。 | 已注释 | — |
| [0x54018](0x54018.c) | `google::protobuf::compiler::Parser::ParseOptionNamePart` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseOptionNamePart 的调用。 | 已注释 | — |
| [0x54024](0x54024.c) | `google::protobuf::internal::ReflectionOps::DiscardUnknownFields` | 通过过程链接表转发对 google::protobuf::internal::ReflectionOps::DiscardUnknownFields 的调用。 | 已注释 | — |
| [0x54028](0x54028.c) | `google::protobuf::internal::ReflectionOps::DiscardUnknownFields` | 通过过程链接表转发对 google::protobuf::internal::ReflectionOps::DiscardUnknownFields 的调用。 | 已注释 | — |
| [0x54034](0x54034.c) | `google::protobuf::io::Tokenizer::ConsumeNumber` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::ConsumeNumber 的调用。 | 已注释 | — |
| [0x54060](0x54060.c) | `google::protobuf::FieldDescriptor::DefaultValueAsString[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::FieldDescriptor::DefaultValueAsString\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x5406c](0x5406c.c) | `google::protobuf::internal::VerifyVersion` | 通过过程链接表转发对 google::protobuf::internal::VerifyVersion 的调用。 | 已注释 | — |
| [0x54088](0x54088.c) | `google::protobuf::DescriptorBuilder::NewPlaceholderFile` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::NewPlaceholderFile 的调用。 | 已注释 | — |
| [0x54098](0x54098.c) | `google::protobuf::DescriptorPool::FindFileByName` | 通过过程链接表转发对 google::protobuf::DescriptorPool::FindFileByName 的调用。 | 已注释 | — |
| [0x540a4](0x540a4.c) | `google::protobuf::TextFormat::ParseInfoTree::~ParseInfoTree` | 通过过程链接表转发对 google::protobuf::TextFormat::ParseInfoTree::\~ParseInfoTree 的调用。 | 已注释 | — |
| [0x540c0](0x540c0.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeUnsignedInteger` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeUnsignedInteger 的调用。 | 已注释 | — |
| [0x540cc](0x540cc.c) | `google::protobuf::ServiceDescriptor::GetLocationPath` | 通过过程链接表转发对 google::protobuf::ServiceDescriptor::GetLocationPath 的调用。 | 已注释 | — |
| [0x540d8](0x540d8.c) | `google::protobuf::DescriptorProto_ExtensionRange::SharedDtor` | 通过过程链接表转发对 google::protobuf::DescriptorProto\_ExtensionRange::SharedDtor 的调用。 | 已注释 | — |
| [0x540e4](0x540e4.c) | `google::protobuf::SourceCodeInfo::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x540f0](0x540f0.c) | `google::protobuf::internal::StringTypeHandlerBase::Delete` | 通过过程链接表转发对 google::protobuf::internal::StringTypeHandlerBase::Delete 的调用。 | 已注释 | — |
| [0x540fc](0x540fc.c) | `google::protobuf::FatalException::~FatalException` | 通过过程链接表转发对 google::protobuf::FatalException::\~FatalException 的调用。 | 已注释 | — |
| [0x54108](0x54108.c) | `std::_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x54114](0x54114.c) | `google::protobuf::TextFormat::Parser::ParserImpl::SkipField` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::SkipField 的调用。 | 已注释 | — |
| [0x54120](0x54120.c) | `google::protobuf::io::ZeroCopyInputStream::~ZeroCopyInputStream` | 通过过程链接表转发对 google::protobuf::io::ZeroCopyInputStream::\~ZeroCopyInputStream 的调用。 | 已注释 | — |
| [0x5412c](0x5412c.c) | `google::protobuf::Descriptor::DebugString` | 通过过程链接表转发对 google::protobuf::Descriptor::DebugString 的调用。 | 已注释 | — |
| [0x54138](0x54138.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddNestedExtensions` | 通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddNestedExtensions 的调用。 | 已注释 | — |
| [0x54144](0x54144.c) | `google::protobuf::FieldDescriptorProto::SharedCtor` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto::SharedCtor 的调用。 | 已注释 | — |
| [0x54150](0x54150.c) | `google::protobuf::TextFormat::Printer::PrintFieldValueToString` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::PrintFieldValueToString 的调用。 | 已注释 | — |
| [0x5415c](0x5415c.c) | `google::protobuf::internal::LogMessage::operator<<` | 通过过程链接表转发对 google::protobuf::internal::LogMessage::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x54168](0x54168.c) | `google::protobuf::DescriptorProto_ExtensionRange::ByteSize` | 通过过程链接表转发对 google::protobuf::DescriptorProto\_ExtensionRange::ByteSize 的调用。 | 已注释 | — |
| [0x54174](0x54174.c) | `google::protobuf::SplitStringUsing` | 通过过程链接表转发对 google::protobuf::SplitStringUsing 的调用。 | 已注释 | — |
| [0x54180](0x54180.c) | `google::protobuf::UninterpretedOption_NamePart::SharedDtor` | 通过过程链接表转发对 google::protobuf::UninterpretedOption\_NamePart::SharedDtor 的调用。 | 已注释 | — |
| [0x5418c](0x5418c.c) | `std::_Rb_tree<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>,std::_Select1st<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>,std::less<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>>,std::allocator<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>>::_M_get_insert_unique_pos` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_get\_insert\_unique\_pos 的调用。 | 已注释 | — |
| [0x54198](0x54198.c) | `google::protobuf::DynamicMessage::~DynamicMessage` | 通过过程链接表转发对 google::protobuf::DynamicMessage::\~DynamicMessage 的调用。 | 已注释 | — |
| [0x541a4](0x541a4.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_M_insert_unique<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique 的调用。 | 已注释 | — |
| [0x541b0](0x541b0.c) | `google::protobuf::EnumOptions::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::EnumOptions::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x541bc](0x541bc.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x541d8](0x541d8.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::Descriptor>` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AllocateOptionsImpl 的调用。 | 已注释 | — |
| [0x541e4](0x541e4.c) | `google::protobuf::Descriptor::FindFieldByNumber` | 通过过程链接表转发对 google::protobuf::Descriptor::FindFieldByNumber 的调用。 | 已注释 | — |
| [0x541f0](0x541f0.c) | `google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::CopyingIstreamInputStream` | 经 GOT 槽 0xc0ecc 转发到 google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::CopyingIstreamInputStream，本件的实现位于 0x97c0c，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x541fc](0x541fc.c) | `google::protobuf::TextFormat::Parser::~Parser` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::\~Parser 的调用。 | 已注释 | — |
| [0x54208](0x54208.c) | `google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder` | 通过过程链接表转发对 google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder 的调用。 | 已注释 | — |
| [0x54214](0x54214.c) | `google::protobuf::internal::ExtensionSet::MergeFrom` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::MergeFrom 的调用。 | 已注释 | — |
| [0x54220](0x54220.c) | `google::protobuf::io::Tokenizer::TryConsumeCommentStart` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::TryConsumeCommentStart 的调用。 | 已注释 | — |
| [0x5422c](0x5422c.c) | `google::protobuf::TextFormat::Printer::PrintFieldName` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::PrintFieldName 的调用。 | 已注释 | — |
| [0x54248](0x54248.c) | `google::protobuf::internal::ReflectionOps::FindInitializationErrors` | 通过过程链接表转发对 google::protobuf::internal::ReflectionOps::FindInitializationErrors 的调用。 | 已注释 | — |
| [0x54254](0x54254.c) | `google::protobuf::FileOptions::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::FileOptions::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x54260](0x54260.c) | `google::protobuf::EnumDescriptor::CopyTo` | 通过过程链接表转发对 google::protobuf::EnumDescriptor::CopyTo 的调用。 | 已注释 | — |
| [0x5426c](0x5426c.c) | `std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>::_M_realloc_insert<google::protobuf::TextFormat::ParseInfoTree*const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x54278](0x54278.c) | `google::protobuf::EnumOptions::SharedCtor` | 通过过程链接表转发对 google::protobuf::EnumOptions::SharedCtor 的调用。 | 已注释 | — |
| [0x54284](0x54284.c) | `google::protobuf::internal::ReflectionOps::Copy` | 通过过程链接表转发对 google::protobuf::internal::ReflectionOps::Copy 的调用。 | 已注释 | — |
| [0x54290](0x54290.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::EnumValueDescriptor>` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AllocateOptionsImpl 的调用。 | 已注释 | — |
| [0x5429c](0x5429c.c) | `google::protobuf::UnknownFieldSet::SpaceUsed` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::SpaceUsed 的调用。 | 已注释 | — |
| [0x542a8](0x542a8.c) | `google::protobuf::internal::WireFormat::ParseAndMergeField` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::ParseAndMergeField 的调用。 | 已注释 | — |
| [0x542b4](0x542b4.c) | `google::protobuf::MethodOptions::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::MethodOptions::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x542c0](0x542c0.c) | `std::vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>::_M_realloc_insert<google::protobuf::FieldDescriptor_const*>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x542cc](0x542cc.c) | `google::protobuf::compiler::Parser::ParseEnumConstantOptions` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseEnumConstantOptions 的调用。 | 已注释 | — |
| [0x542d8](0x542d8.c) | `google::protobuf::internal::UTF8GenericScanFastAscii` | 通过过程链接表转发对 google::protobuf::internal::UTF8GenericScanFastAscii 的调用。 | 已注释 | — |
| [0x542f4](0x542f4.c) | `google::protobuf::EnumOptions::SharedDtor` | 通过过程链接表转发对 google::protobuf::EnumOptions::SharedDtor 的调用。 | 已注释 | — |
| [0x54300](0x54300.c) | `google::protobuf::io::CodedInputStream::BackUpInputToCurrentPosition` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::BackUpInputToCurrentPosition 的调用。 | 已注释 | — |
| [0x5430c](0x5430c.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x54318](0x54318.c) | `google::protobuf::STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<google::protobuf::FileDescriptorTables**,std::vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>>>` | 通过过程链接表转发对 google::protobuf::STLDeleteContainerPointers 的调用。 | 已注释 | — |
| [0x54324](0x54324.c) | `google::protobuf::Descriptor::FindFieldByName` | 通过过程链接表转发对 google::protobuf::Descriptor::FindFieldByName 的调用。 | 已注释 | — |
| [0x54330](0x54330.c) | `google::protobuf::UnknownFieldSet::SpaceUsedExcludingSelf` | 通过过程链接表转发对 google::protobuf::UnknownFieldSet::SpaceUsedExcludingSelf 的调用。 | 已注释 | — |
| [0x5433c](0x5433c.c) | `google::protobuf::io::CodedInputStream::PushLimit` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::PushLimit 的调用。 | 已注释 | — |
| [0x54348](0x54348.c) | `google::protobuf::ServiceDescriptorProto::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::ServiceDescriptorProto::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x54354](0x54354.c) | `google::protobuf::CheckFieldIndex` | 通过过程链接表转发对 google::protobuf::CheckFieldIndex 的调用。 | 已注释 | — |
| [0x54360](0x54360.c) | `google::protobuf::TextFormat::Printer::Print` | 通过过程链接表转发对 google::protobuf::TextFormat::Printer::Print 的调用。 | 已注释 | — |
| [0x5436c](0x5436c.c) | `google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline 的调用。 | 已注释 | — |
| [0x54378](0x54378.c) | `google::protobuf::UninterpretedOption_NamePart::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::UninterpretedOption\_NamePart::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x54388](0x54388.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x543b4](0x543b4.c) | `<EXTERNAL>::__cxa_rethrow` | 通过过程链接表转发对 \_\_cxa\_rethrow 的调用。 | 已注释 | — |
| [0x543c0](0x543c0.c) | `google::protobuf::DescriptorPool::Tables::~Tables` | 通过过程链接表转发对 google::protobuf::DescriptorPool::Tables::\~Tables 的调用。 | 已注释 | — |
| [0x543cc](0x543cc.c) | `google::protobuf::ServiceOptions::Clear` | 通过过程链接表转发对 google::protobuf::ServiceOptions::Clear 的调用。 | 已注释 | — |
| [0x543d8](0x543d8.c) | `google::protobuf::FieldDescriptorProto::ByteSize` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto::ByteSize 的调用。 | 已注释 | — |
| [0x543e4](0x543e4.c) | `google::protobuf::io::Tokenizer::NextWithComments` | 通过过程链接表转发对 google::protobuf::io::Tokenizer::NextWithComments 的调用。 | 已注释 | — |
| [0x543f0](0x543f0.c) | `google::protobuf::internal::ExtensionSet::SetUInt64` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SetUInt64 的调用。 | 已注释 | — |
| [0x543fc](0x543fc.c) | `google::protobuf::LocalizeRadix[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::LocalizeRadix\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x5440c](0x5440c.c) | `google::protobuf::internal::WireFormatLite::SkipMessage` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::SkipMessage 的调用。 | 已注释 | — |
| [0x54418](0x54418.c) | `std::vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>::_M_default_append` | 通过过程链接表转发对 std::vector::\_M\_default\_append 的调用。 | 已注释 | — |
| [0x54424](0x54424.c) | `google::protobuf::SimpleItoa[abi:cxx11]` | 通过过程链接表转发对 google::protobuf::SimpleItoa\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x54430](0x54430.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x5443c](0x5443c.c) | `<EXTERNAL>::__aeabi_ul2d` | 通过过程链接表转发对 \_\_aeabi\_ul2d 的调用。 | 已注释 | — |
| [0x5444c](0x5444c.c) | `google::protobuf::io::Printer::Print` | 通过过程链接表转发对 google::protobuf::io::Printer::Print 的调用。 | 已注释 | — |
| [0x54458](0x54458.c) | `google::protobuf::internal::ExtensionSet::SetEnum` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::SetEnum 的调用。 | 已注释 | — |
| [0x54464](0x54464.c) | `google::protobuf::io::CodedInputStream::PopLimit` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::PopLimit 的调用。 | 已注释 | — |
| [0x54470](0x54470.c) | `google::protobuf::CEscape` | 通过过程链接表转发对 google::protobuf::CEscape 的调用。 | 已注释 | — |
| [0x5447c](0x5447c.c) | `google::protobuf::TextFormat::Parser::Parser` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::Parser 的调用。 | 已注释 | — |
| [0x54488](0x54488.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::OptionInterpreter` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::OptionInterpreter::OptionInterpreter 的调用。 | 已注释 | — |
| [0x544a4](0x544a4.c) | `google::protobuf::DescriptorPool::Tables::AllocateFileTables` | 通过过程链接表转发对 google::protobuf::DescriptorPool::Tables::AllocateFileTables 的调用。 | 已注释 | — |
| [0x544b0](0x544b0.c) | `google::protobuf::io::CodedInputStream::ReadVarint64Fallback` | 通过过程链接表转发对 google::protobuf::io::CodedInputStream::ReadVarint64Fallback 的调用。 | 已注释 | — |
| [0x544bc](0x544bc.c) | `<EXTERNAL>::strpbrk` | 通过过程链接表转发对 strpbrk 的调用。 | 已注释 | — |
| [0x544c8](0x544c8.c) | `google::protobuf::MethodDescriptorProto::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::MethodDescriptorProto::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x544d8](0x544d8.c) | `<EXTERNAL>::std::__cxx11::string::_M_assign` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_assign 的调用。 | 已注释 | — |
| [0x544e4](0x544e4.c) | `google::protobuf::EnumValueOptions::~EnumValueOptions` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::\~EnumValueOptions 的调用。 | 已注释 | — |
| [0x544f0](0x544f0.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_rehash` | 通过过程链接表转发对 std::\_Hashtable::\_M\_rehash 的调用。 | 已注释 | — |
| [0x544fc](0x544fc.c) | `google::protobuf::FileOptions::FileOptions` | 通过过程链接表转发对 google::protobuf::FileOptions::FileOptions 的调用。 | 已注释 | — |
| [0x54508](0x54508.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ReportWarning` | 通过过程链接表转发对 google::protobuf::TextFormat::Parser::ParserImpl::ReportWarning 的调用。 | 已注释 | — |
| [0x54514](0x54514.c) | `<EXTERNAL>::std::__cxx11::string::append` | 通过过程链接表转发对 std::\_\_cxx11::string::append 的调用。 | 已注释 | — |
| [0x54520](0x54520.c) | `google::protobuf::internal::WireFormatLite::WriteInt64` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteInt64 的调用。 | 已注释 | — |
| [0x5452c](0x5452c.c) | `google::protobuf::ServiceDescriptor::DebugString` | 通过过程链接表转发对 google::protobuf::ServiceDescriptor::DebugString 的调用。 | 已注释 | — |
| [0x54538](0x54538.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x54544](0x54544.c) | `google::protobuf::internal::ExtensionSet::~ExtensionSet` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::\~ExtensionSet 的调用。 | 已注释 | — |
| [0x54550](0x54550.c) | `google::protobuf::internal::GeneratedMessageReflection::GeneratedMessageReflection` | 通过过程链接表转发对 google::protobuf::internal::GeneratedMessageReflection::GeneratedMessageReflection 的调用。 | 已注释 | — |
| [0x5455c](0x5455c.c) | `google::protobuf::EnumOptions::Clear` | 通过过程链接表转发对 google::protobuf::EnumOptions::Clear 的调用。 | 已注释 | — |
| [0x54568](0x54568.c) | `google::protobuf::TextFormat::PrintToString` | 通过过程链接表转发对 google::protobuf::TextFormat::PrintToString 的调用。 | 已注释 | — |
| [0x54574](0x54574.c) | `google::protobuf::MessageLite::SerializePartialToCodedStream` | 通过过程链接表转发对 google::protobuf::MessageLite::SerializePartialToCodedStream 的调用。 | 已注释 | — |
| [0x54578](0x54578.c) | `google::protobuf::MessageLite::SerializePartialToCodedStream` | 通过过程链接表转发对 google::protobuf::MessageLite::SerializePartialToCodedStream 的调用。 | 已注释 | — |
| [0x54584](0x54584.c) | `<EXTERNAL>::std::__cxx11::string::find_first_of` | 通过过程链接表转发对 std::\_\_cxx11::string::find\_first\_of 的调用。 | 已注释 | — |
| [0x54590](0x54590.c) | `<EXTERNAL>::__aeabi_l2d` | 通过过程链接表转发对 \_\_aeabi\_l2d 的调用。 | 已注释 | — |
| [0x5459c](0x5459c.c) | `google::protobuf::MessageOptions::MessageOptions` | 通过过程链接表转发对 google::protobuf::MessageOptions::MessageOptions 的调用。 | 已注释 | — |
| [0x545a8](0x545a8.c) | `std::vector<google::protobuf::DescriptorPool::Tables::CheckPoint,std::allocator<google::protobuf::DescriptorPool::Tables::CheckPoint>>::_M_realloc_insert<google::protobuf::DescriptorPool::Tables::CheckPoint>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x545b4](0x545b4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x545c0](0x545c0.c) | `google::protobuf::FieldOptions::FieldOptions` | 通过过程链接表转发对 google::protobuf::FieldOptions::FieldOptions 的调用。 | 已注释 | — |
| [0x545cc](0x545cc.c) | `google::protobuf::RpcController::~RpcController` | 通过过程链接表转发对 google::protobuf::RpcController::\~RpcController 的调用。 | 已注释 | — |
| [0x545d8](0x545d8.c) | `google::protobuf::compiler::SourceLocationTable::~SourceLocationTable` | 通过过程链接表转发对 google::protobuf::compiler::SourceLocationTable::\~SourceLocationTable 的调用。 | 已注释 | — |
| [0x545e4](0x545e4.c) | `google::protobuf::EnumValueDescriptor::GetLocationPath` | 通过过程链接表转发对 google::protobuf::EnumValueDescriptor::GetLocationPath 的调用。 | 已注释 | — |
| [0x545f0](0x545f0.c) | `google::protobuf::DescriptorProto::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::DescriptorProto::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x545fc](0x545fc.c) | `google::protobuf::io::OstreamOutputStream::OstreamOutputStream` | 通过过程链接表转发对 google::protobuf::io::OstreamOutputStream::OstreamOutputStream 的调用。 | 已注释 | — |
| [0x54608](0x54608.c) | `std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_M_insert_unique<std::__cxx11::string_const&>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique 的调用。 | 已注释 | — |
| [0x54614](0x54614.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::ValidationErrorCollector` | 经 GOT 槽 0xc1020 转发到 google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::ValidationErrorCollector，本件的实现位于 0x97f94，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x54620](0x54620.c) | `google::protobuf::FieldDescriptor::CopyTo` | 通过过程链接表转发对 google::protobuf::FieldDescriptor::CopyTo 的调用。 | 已注释 | — |
| [0x5462c](0x5462c.c) | `google::protobuf::FieldDescriptorProto::MergePartialFromCodedStream` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto::MergePartialFromCodedStream 的调用。 | 已注释 | — |
| [0x54638](0x54638.c) | `google::protobuf::internal::ExtensionSet::AddFloat` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddFloat 的调用。 | 已注释 | — |
| [0x54644](0x54644.c) | `google::protobuf::FieldDescriptor::DebugString` | 通过过程链接表转发对 google::protobuf::FieldDescriptor::DebugString 的调用。 | 已注释 | — |
| [0x54650](0x54650.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x5465c](0x5465c.c) | `google::protobuf::ServiceDescriptorProto::SerializeWithCachedSizesToArray` | 通过过程链接表转发对 google::protobuf::ServiceDescriptorProto::SerializeWithCachedSizesToArray 的调用。 | 已注释 | — |
| [0x54678](0x54678.c) | `google::protobuf::internal::WireFormat::FieldDataOnlyByteSize` | 通过过程链接表转发对 google::protobuf::internal::WireFormat::FieldDataOnlyByteSize 的调用。 | 已注释 | — |
| [0x54684](0x54684.c) | `google::protobuf::io::GzipOutputStream::Init` | 通过过程链接表转发对 google::protobuf::io::GzipOutputStream::Init 的调用。 | 已注释 | — |
| [0x54690](0x54690.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x5469c](0x5469c.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::ServiceDescriptor>` | 通过过程链接表转发对 google::protobuf::DescriptorBuilder::AllocateOptionsImpl 的调用。 | 已注释 | — |
| [0x546a8](0x546a8.c) | `google::protobuf::io::IstreamInputStream::IstreamInputStream` | 通过过程链接表转发对 google::protobuf::io::IstreamInputStream::IstreamInputStream 的调用。 | 已注释 | — |
| [0x546b4](0x546b4.c) | `google::protobuf::EnumValueOptions::InitAsDefaultInstance` | 通过过程链接表转发对 google::protobuf::EnumValueOptions::InitAsDefaultInstance 的调用。 | 已注释 | — |
| [0x546c0](0x546c0.c) | `google::protobuf::DescriptorDatabase::~DescriptorDatabase` | 通过过程链接表转发对 google::protobuf::DescriptorDatabase::\~DescriptorDatabase 的调用。 | 已注释 | — |
| [0x546cc](0x546cc.c) | `google::protobuf::RepeatedField<float>::Reserve` | 通过过程链接表转发对 google::protobuf::RepeatedField::Reserve 的调用。 | 已注释 | — |
| [0x546d8](0x546d8.c) | `google::protobuf::DescriptorPool::Tables::ClearLastCheckpoint` | 通过过程链接表转发对 google::protobuf::DescriptorPool::Tables::ClearLastCheckpoint 的调用。 | 已注释 | — |
| [0x546e4](0x546e4.c) | `google::protobuf::SourceCodeInfo_Location::SharedCtor` | 通过过程链接表转发对 google::protobuf::SourceCodeInfo\_Location::SharedCtor 的调用。 | 已注释 | — |
| [0x546f0](0x546f0.c) | `google::protobuf::DescriptorPool::ErrorCollector::~ErrorCollector` | 通过过程链接表转发对 google::protobuf::DescriptorPool::ErrorCollector::\~ErrorCollector 的调用。 | 已注释 | — |
| [0x546fc](0x546fc.c) | `google::protobuf::internal::ExtensionSet::MaybeNewExtension` | 通过过程链接表转发对 google::protobuf::internal::ExtensionSet::MaybeNewExtension 的调用。 | 已注释 | — |
| [0x54708](0x54708.c) | `google::protobuf::internal::WireFormatLite::WriteBool` | 通过过程链接表转发对 google::protobuf::internal::WireFormatLite::WriteBool 的调用。 | 已注释 | — |
| [0x54714](0x54714.c) | `google::protobuf::compiler::Parser::ParseMessageDefinition` | 通过过程链接表转发对 google::protobuf::compiler::Parser::ParseMessageDefinition 的调用。 | 已注释 | — |
| [0x54720](0x54720.c) | `std::vector<google::protobuf::DescriptorDatabase*,std::allocator<google::protobuf::DescriptorDatabase*>>::_M_realloc_insert<google::protobuf::DescriptorDatabase*const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x5472c](0x5472c.c) | `google::protobuf::MessageFactory::~MessageFactory` | 通过过程链接表转发对 google::protobuf::MessageFactory::\~MessageFactory 的调用。 | 已注释 | — |
| [0x54738](0x54738.c) | `google::protobuf::DoubleToBuffer` | 通过过程链接表转发对 google::protobuf::DoubleToBuffer 的调用。 | 已注释 | — |
| [0x54744](0x54744.c) | `std::operator+` | 通过过程链接表转发对 std::operator+ 的调用。 | 已注释 | — |
| [0x54750](0x54750.c) | `google::protobuf::FieldDescriptorProto::SharedDtor` | 通过过程链接表转发对 google::protobuf::FieldDescriptorProto::SharedDtor 的调用。 | 已注释 | — |
| [0x54770](0x54770.c) | `entry` | 释放两个字符串字段的外部分配，跳过对象内联缓冲并返回原对象指针。 | 已确认（静态）、重点复核 | — |
| [0x54794](0x54794.c) | `_INIT_1` | 功能未能确认；可见对 \_\_aeabi\_atexit 的调用。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x547c8](0x547c8.c) | `_INIT_2` | 将 1 写入 DAT\_000c1350。 | 已注释 | — |
| [0x547d8](0x547d8.c) | `_INIT_3` | 功能未能确认；可见对 \_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x54838](0x54838.c) | `_INIT_4` | 将调用转交给 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto。 | 已注释 | — |
| [0x5483c](0x5483c.c) | `_INIT_5` | 功能未能确认；可见对 std::ios\_base::Init::Init、\_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x54870](0x54870.c) | `FUN_00054870` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、strlen 的调用。 | 待确认 | — |
| [0x548d8](0x548d8.c) | `FUN_000548d8` | 功能未能确认；可见将 1 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x54ba0](0x54ba0.c) | `_INIT_6` | 功能未能确认；可见对 \_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x54bd4](0x54bd4.c) | `FUN_00054bd4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x54bf8](0x54bf8.c) | `FUN_00054bf8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x54c24](0x54c24.c) | `FUN_00054c24` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x54c58](0x54c58.c) | `_FINI_0` | ELF 退出清理，0xc1314 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x54650 调用 \_\_cxa\_finalize，再调用 0x54bf8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x54c98](0x54c98.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x54c9c](0x54c9c.c) | `google::protobuf::internal::NullLogHandler` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x54ca0](0x54ca0.c) | `google::protobuf::FatalException::what` | 读取并返回 this 偏移 0xc 处的字段。 | 已注释 | — |
| [0x54ca4](0x54ca4.c) | `google::protobuf::internal::DefaultLogHandler` | 调用 fprintf 向文件流写入格式化内容；调用 fflush 刷新流缓冲区。 | 已注释 | — |
| [0x54cec](0x54cec.c) | `google::protobuf::FatalException::~FatalException` | 析构 FatalException 对象。 | 已注释 | — |
| [0x54d20](0x54d20.c) | `google::protobuf::FatalException::~FatalException` | 析构 FatalException 对象。 | 已注释 | — |
| [0x54d34](0x54d34.c) | `google::protobuf::internal::VersionString[abi:cxx11]` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x54de8](0x54de8.c) | `google::protobuf::internal::LogMessage::operator<<` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x54dfc](0x54dfc.c) | `google::protobuf::internal::LogMessage::operator<<` | 功能未能确认；可见对 strlen、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x54e38](0x54e38.c) | `google::protobuf::internal::LogMessage::operator<<` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x54e8c](0x54e8c.c) | `google::protobuf::internal::LogMessage::operator<<` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x54ee0](0x54ee0.c) | `google::protobuf::internal::LogMessage::operator<<` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x54f34](0x54f34.c) | `google::protobuf::internal::LogMessage::operator<<` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x54f88](0x54f88.c) | `google::protobuf::internal::LogMessage::operator<<` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x54fdc](0x54fdc.c) | `google::protobuf::internal::LogMessage::operator<<` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x55034](0x55034.c) | `google::protobuf::internal::LogMessage::LogMessage` | 构造 LogMessage 对象。 | 已注释 | — |
| [0x55050](0x55050.c) | `google::protobuf::internal::LogMessage::~LogMessage` | 析构 LogMessage 对象。 | 已注释 | — |
| [0x55068](0x55068.c) | `google::protobuf::SetLogHandler` | 功能未能确认；可见将 param\_1 写入 DAT\_000c12e4 的操作。 | 待确认 | — |
| [0x5509c](0x5509c.c) | `google::protobuf::Closure::~Closure` | 析构 Closure 对象。 | 已注释 | — |
| [0x550a0](0x550a0.c) | `google::protobuf::internal::FunctionClosure0::~FunctionClosure0` | 析构 FunctionClosure0 对象。 | 已注释 | — |
| [0x550c0](0x550c0.c) | `google::protobuf::internal::FunctionClosure0::~FunctionClosure0` | 析构 FunctionClosure0 对象。 | 已注释 | — |
| [0x550d4](0x550d4.c) | `google::protobuf::internal::InitLogSilencerCountOnce` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x55138](0x55138.c) | `google::protobuf::Closure::~Closure` | 析构 Closure 对象。 | 已注释 | — |
| [0x5514c](0x5514c.c) | `google::protobuf::DoNothing` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x55150](0x55150.c) | `google::protobuf::internal::Mutex::Mutex` | 构造 Mutex 对象。 | 已注释 | — |
| [0x55168](0x55168.c) | `google::protobuf::internal::InitShutdownFunctions` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x551b0](0x551b0.c) | `google::protobuf::internal::Mutex::~Mutex` | 析构 Mutex 对象。 | 已注释 | — |
| [0x551c8](0x551c8.c) | `google::protobuf::internal::DeleteLogSilencerCount` | 功能未能确认；可见对 Mutex 的调用。 | 待确认 | — |
| [0x551f4](0x551f4.c) | `google::protobuf::internal::Mutex::Unlock` | 功能未能确认；可见对 LogMessage::LogMessage、strerror 的调用。 | 待确认 | — |
| [0x55258](0x55258.c) | `google::protobuf::internal::LogMessage::Finish` | 功能未能确认；可见对 InitLogSilencerCountOnce、Mutex::Lock 的调用。 | 待确认 | — |
| [0x55348](0x55348.c) | `google::protobuf::internal::LogFinisher::operator=` | LogFinisher：执行赋值操作。 | 已注释 | — |
| [0x55350](0x55350.c) | `google::protobuf::internal::Mutex::Lock` | 功能未能确认；可见对 LogMessage::LogMessage、strerror 的调用。 | 待确认 | — |
| [0x553b4](0x553b4.c) | `google::protobuf::internal::VerifyVersion` | 功能未能确认；可见对 LogMessage::LogMessage、VersionString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x55560](0x55560.c) | `google::protobuf::LogSilencer::LogSilencer` | 构造 LogSilencer 对象。 | 已注释 | — |
| [0x55588](0x55588.c) | `google::protobuf::LogSilencer::~LogSilencer` | 析构 LogSilencer 对象。 | 已注释 | — |
| [0x555b0](0x555b0.c) | `google::protobuf::internal::Mutex::AssertHeld` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x555b4](0x555b4.c) | `google::protobuf::ghtonl` | 功能未能确认。 | 待确认 | — |
| [0x555b8](0x555b8.c) | `google::protobuf::ShutdownProtobufLibrary` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x55678](0x55678.c) | `google::protobuf::internal::OnShutdown` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x55728](0x55728.c) | `google::protobuf::internal::InitLogSilencerCount` | 功能未能确认；可见对 Mutex::Mutex、GoogleOnceInitImpl 的调用。 | 待确认 | — |
| [0x55764](0x55764.c) | `google::protobuf::internal::FunctionClosure0::Run` | 功能未能确认；通过 this + 4 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0005577a） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x55780](0x55780.c) | `std::vector<void(*)(),std::allocator<void(*)()>>::_M_realloc_insert<void(*const&)()>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x55858](0x55858.c) | `google::protobuf::GoogleOnceInitImpl` | 功能未能确认；可见对 sched\_yield 的调用。 | 待确认 | — |
| [0x558e8](0x558e8.c) | `google::protobuf::StringAppendV` | 功能未能确认；可见对 vsnprintf、operator\_new\_\_ 的调用。 | 待确认 | — |
| [0x55990](0x55990.c) | `google::protobuf::StringPrintf[abi:cxx11]` | 功能未能确认；可见对 StringAppendV 的调用。 | 待确认 | — |
| [0x559cc](0x559cc.c) | `google::protobuf::SStringPrintf` | 功能未能确认；可见对 StringAppendV 的调用。 | 待确认 | — |
| [0x559f4](0x559f4.c) | `google::protobuf::StringAppendF` | 将调用转交给 StringAppendV。 | 已注释 | — |
| [0x55a10](0x55a10.c) | `google::protobuf::StringPrintfVector` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x55c04](0x55c04.c) | `google::protobuf::internal::ExtensionFinder::~ExtensionFinder` | 析构 ExtensionFinder 对象。 | 已注释 | — |
| [0x55c08](0x55c08.c) | `google::protobuf::internal::ExtensionFinder::~ExtensionFinder` | 析构 ExtensionFinder 对象。 | 已注释 | — |
| [0x55c1c](0x55c1c.c) | `google::protobuf::internal::ExtensionSet::ExtensionSet` | 构造 ExtensionSet 对象。 | 已注释 | — |
| [0x55c2c](0x55c2c.c) | `google::protobuf::internal::ExtensionSet::Has` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x55c70](0x55c70.c) | `google::protobuf::internal::ExtensionSet::NumExtensions` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x55c94](0x55c94.c) | `google::protobuf::internal::ExtensionSet::ExtensionType` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x55d3c](0x55d3c.c) | `google::protobuf::internal::ExtensionSet::GetInt32` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x55d78](0x55d78.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedInt32` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x55df8](0x55df8.c) | `google::protobuf::internal::ExtensionSet::SetRepeatedInt32` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x55e7c](0x55e7c.c) | `google::protobuf::internal::ExtensionSet::GetInt64` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x55ec0](0x55ec0.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedInt64` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x55f44](0x55f44.c) | `google::protobuf::internal::ExtensionSet::SetRepeatedInt64` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x55fd0](0x55fd0.c) | `google::protobuf::internal::ExtensionSet::GetUInt32` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x5600c](0x5600c.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedUInt32` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5608c](0x5608c.c) | `google::protobuf::internal::ExtensionSet::SetRepeatedUInt32` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56110](0x56110.c) | `google::protobuf::internal::ExtensionSet::GetUInt64` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x56154](0x56154.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedUInt64` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x561d8](0x561d8.c) | `google::protobuf::internal::ExtensionSet::SetRepeatedUInt64` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56264](0x56264.c) | `google::protobuf::internal::ExtensionSet::GetFloat` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x562a4](0x562a4.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedFloat` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56328](0x56328.c) | `google::protobuf::internal::ExtensionSet::SetRepeatedFloat` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x563ac](0x563ac.c) | `google::protobuf::internal::ExtensionSet::GetDouble` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x563e4](0x563e4.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedDouble` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56468](0x56468.c) | `google::protobuf::internal::ExtensionSet::SetRepeatedDouble` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x564f8](0x564f8.c) | `google::protobuf::internal::ExtensionSet::GetBool` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x56534](0x56534.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedBool` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x565b0](0x565b0.c) | `google::protobuf::internal::ExtensionSet::SetRepeatedBool` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56634](0x56634.c) | `google::protobuf::internal::ExtensionSet::MutableRawRepeatedField` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x566b4](0x566b4.c) | `google::protobuf::internal::ExtensionSet::GetEnum` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x566b8](0x566b8.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedEnum` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56738](0x56738.c) | `google::protobuf::internal::ExtensionSet::SetRepeatedEnum` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x567bc](0x567bc.c) | `google::protobuf::internal::ExtensionSet::GetString` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x567f8](0x567f8.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedString[abi:cxx11]` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56878](0x56878.c) | `google::protobuf::internal::ExtensionSet::MutableRepeatedString[abi:cxx11]` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x568f8](0x568f8.c) | `google::protobuf::internal::ExtensionSet::GetMessage` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00056936） .text Thumb，入口 ldr r3, \[r0, #8\]。核对间接跳转目标及返回寄存器 |
| [0x56940](0x56940.c) | `google::protobuf::internal::ExtensionSet::GetRepeatedMessage` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x569c0](0x569c0.c) | `google::protobuf::internal::ExtensionSet::MutableRepeatedMessage` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56a40](0x56a40.c) | `google::protobuf::internal::ExtensionSet::RemoveLast` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56b18](0x56b18.c) | `google::protobuf::internal::ExtensionSet::ReleaseLast` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56bb0](0x56bb0.c) | `google::protobuf::internal::ExtensionSet::SwapElements` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x56cd8](0x56cd8.c) | `google::protobuf::internal::ExtensionSet::Swap` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x56d5c](0x56d5c.c) | `google::protobuf::internal::ExtensionSet::IsInitialized` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x56df8](0x56df8.c) | `google::protobuf::internal::ExtensionSet::FindExtensionInfoFromTag` | 功能未能确认；通过 iVar2 + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x56e44](0x56e44.c) | `google::protobuf::internal::ExtensionSet::Extension::Clear` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x56f08](0x56f08.c) | `google::protobuf::internal::ExtensionSet::Clear` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、Extension::Clear 的调用。 | 待确认 | — |
| [0x56f28](0x56f28.c) | `google::protobuf::internal::ExtensionSet::ClearExtension` | 功能未能确认；可见对 Extension::Clear 的调用。 | 待确认 | — |
| [0x56f60](0x56f60.c) | `google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizes` | 功能未能确认；可见对 WireFormatLite::WriteDouble、WireFormatLite::WriteFloat 的调用。 | 待确认 | — |
| [0x57678](0x57678.c) | `google::protobuf::internal::ExtensionSet::SerializeWithCachedSizes` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、Extension::SerializeFieldWithCachedSizes 的调用。 | 待确认 | — |
| [0x576c0](0x576c0.c) | `google::protobuf::internal::ExtensionSet::Extension::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、io::CodedOutputStream::VarintSize64 的调用。 | 待确认 | — |
| [0x57cb8](0x57cb8.c) | `google::protobuf::internal::ExtensionSet::ByteSize` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、Extension::ByteSize 的调用。 | 待确认 | — |
| [0x57ce4](0x57ce4.c) | `google::protobuf::internal::ExtensionSet::Extension::GetSize` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x57d5c](0x57d5c.c) | `google::protobuf::internal::ExtensionSet::ExtensionSize` | 功能未能确认；可见对 Extension::GetSize 的调用。 | 待确认 | — |
| [0x57d98](0x57d98.c) | `google::protobuf::internal::ExtensionSet::Extension::Free` | 功能未能确认；可见对 operator\_delete\_\_、StringTypeHandlerBase::Delete 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00057dde） .text Thumb，入口 ldrb r2, \[r0, #9\]。核对间接跳转目标及返回寄存器 |
| [0x57e84](0x57e84.c) | `google::protobuf::internal::ExtensionSet::~ExtensionSet` | 析构 ExtensionSet 对象。 | 已注释 | — |
| [0x57eb0](0x57eb0.c) | `google::protobuf::internal::ExtensionSet::ReleaseMessage` | 功能未能确认；可见对 erase 的调用。 | 待确认 | — |
| [0x57f14](0x57f14.c) | `google::protobuf::internal::ExtensionSet::MaybeNewExtension` | 功能未能确认。 | 待确认 | — |
| [0x57f60](0x57f60.c) | `google::protobuf::internal::ExtensionSet::SetInt32` | 功能未能确认；可见对 MaybeNewExtension 的调用。 | 待确认 | — |
| [0x57f88](0x57f88.c) | `google::protobuf::internal::ExtensionSet::SetEnum` | 功能未能确认；可见对 MaybeNewExtension 的调用。 | 待确认 | — |
| [0x57f8c](0x57f8c.c) | `google::protobuf::internal::ExtensionSet::AddInt32` | 功能未能确认；可见对 MaybeNewExtension、Reserve 的调用。 | 待确认 | — |
| [0x57fe4](0x57fe4.c) | `google::protobuf::internal::ExtensionSet::AddEnum` | 功能未能确认；可见对 MaybeNewExtension、Reserve 的调用。 | 待确认 | — |
| [0x57fe8](0x57fe8.c) | `google::protobuf::internal::ExtensionSet::SetInt64` | 功能未能确认；可见对 MaybeNewExtension、SUB81 的调用。 | 待确认 | — |
| [0x58014](0x58014.c) | `google::protobuf::internal::ExtensionSet::AddInt64` | 功能未能确认；可见对 MaybeNewExtension、Reserve 的调用。 | 待确认 | — |
| [0x58074](0x58074.c) | `google::protobuf::internal::ExtensionSet::SetUInt32` | 功能未能确认；可见对 MaybeNewExtension 的调用。 | 待确认 | — |
| [0x5809c](0x5809c.c) | `google::protobuf::internal::ExtensionSet::AddUInt32` | 功能未能确认；可见对 MaybeNewExtension、Reserve 的调用。 | 待确认 | — |
| [0x580f4](0x580f4.c) | `google::protobuf::internal::ExtensionSet::SetUInt64` | 功能未能确认；可见对 MaybeNewExtension、SUB81 的调用。 | 待确认 | — |
| [0x58120](0x58120.c) | `google::protobuf::internal::ExtensionSet::AddUInt64` | 功能未能确认；可见对 MaybeNewExtension、Reserve 的调用。 | 待确认 | — |
| [0x58180](0x58180.c) | `google::protobuf::internal::ExtensionSet::SetFloat` | 功能未能确认；可见对 MaybeNewExtension 的调用。 | 待确认 | — |
| [0x581b0](0x581b0.c) | `google::protobuf::internal::ExtensionSet::AddFloat` | 功能未能确认；可见对 MaybeNewExtension、Reserve 的调用。 | 待确认 | — |
| [0x5820c](0x5820c.c) | `google::protobuf::internal::ExtensionSet::SetDouble` | 功能未能确认；可见对 MaybeNewExtension、SUB41 的调用。 | 待确认 | — |
| [0x58240](0x58240.c) | `google::protobuf::internal::ExtensionSet::AddDouble` | 功能未能确认；可见对 MaybeNewExtension、SUB41 的调用。 | 待确认 | — |
| [0x582a8](0x582a8.c) | `google::protobuf::internal::ExtensionSet::SetBool` | 功能未能确认；可见对 MaybeNewExtension 的调用。 | 待确认 | — |
| [0x582d0](0x582d0.c) | `google::protobuf::internal::ExtensionSet::AddBool` | 功能未能确认；可见对 MaybeNewExtension、Reserve 的调用。 | 待确认 | — |
| [0x58328](0x58328.c) | `google::protobuf::internal::ExtensionSet::MutableString[abi:cxx11]` | 功能未能确认；可见对 MaybeNewExtension 的调用。 | 待确认 | — |
| [0x58370](0x58370.c) | `google::protobuf::internal::ExtensionSet::AddString[abi:cxx11]` | 功能未能确认；可见对 MaybeNewExtension、RepeatedPtrFieldBase::Reserve 的调用。 | 待确认 | — |
| [0x583e8](0x583e8.c) | `google::protobuf::internal::ExtensionSet::MutableMessage` | 功能未能确认；可见对 MaybeNewExtension、SUB41 的调用。 | 待确认 | — |
| [0x58440](0x58440.c) | `google::protobuf::internal::ExtensionSet::SetAllocatedMessage` | 功能未能确认；可见对 ClearExtension、MaybeNewExtension 的调用。 | 待确认 | — |
| [0x5849c](0x5849c.c) | `google::protobuf::internal::ExtensionSet::AddMessage` | 功能未能确认；可见对 MaybeNewExtension 的调用。 | 待确认 | — |
| [0x58500](0x58500.c) | `google::protobuf::internal::ExtensionSet::ParseFieldWithExtensionInfo` | 功能未能确认；可见对 io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::PushLimit 的调用。 | 待确认 | — |
| [0x590dc](0x590dc.c) | `google::protobuf::internal::ExtensionSet::ParseField` | 功能未能确认；可见对 FindExtensionInfoFromTag、ParseFieldWithExtensionInfo 的调用。 | 待确认 | — |
| [0x59124](0x59124.c) | `google::protobuf::internal::ExtensionSet::ParseField` | 功能未能确认；可见对 ParseField、ExtensionFinder 的调用。 | 待确认 | — |
| [0x5917c](0x5917c.c) | `google::protobuf::internal::ExtensionSet::MergeFrom` | 功能未能确认；可见对 SetInt32、std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x59800](0x59800.c) | `google::protobuf::internal::GeneratedExtensionFinder::Find` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、\_M\_find\_before\_node 的调用。 | 待确认 | — |
| [0x59850](0x59850.c) | `FUN_00059850` | 功能未能确认；可见对 google::protobuf::GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x59a58](0x59a58.c) | `google::protobuf::internal::ExtensionSet::RegisterMessageExtension` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x59ad8](0x59ad8.c) | `google::protobuf::internal::ExtensionSet::RegisterEnumExtension` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x59b60](0x59b60.c) | `google::protobuf::internal::ExtensionSet::RegisterExtension` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x59c3c](0x59c3c.c) | `google::protobuf::internal::GeneratedExtensionFinder::~GeneratedExtensionFinder` | 析构 GeneratedExtensionFinder 对象。 | 已注释 | — |
| [0x59c5c](0x59c5c.c) | `google::protobuf::internal::GeneratedExtensionFinder::~GeneratedExtensionFinder` | 析构 GeneratedExtensionFinder 对象。 | 已注释 | — |
| [0x59c84](0x59c84.c) | `std::_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x59ca4](0x59ca4.c) | `google::protobuf::RepeatedField<int>::Reserve` | 功能未能确认；可见对 operator\_new\_\_、memcpy 的调用。 | 待确认 | — |
| [0x59d00](0x59d00.c) | `google::protobuf::RepeatedField<long_long>::Reserve` | 功能未能确认；可见对 operator\_new\_\_、memcpy 的调用。 | 待确认 | — |
| [0x59d5c](0x59d5c.c) | `google::protobuf::RepeatedField<unsigned_int>::Reserve` | 功能未能确认；可见对 operator\_new\_\_、memcpy 的调用。 | 待确认 | — |
| [0x59db8](0x59db8.c) | `google::protobuf::RepeatedField<unsigned_long_long>::Reserve` | 功能未能确认；可见对 operator\_new\_\_、memcpy 的调用。 | 待确认 | — |
| [0x59e14](0x59e14.c) | `google::protobuf::RepeatedField<float>::Reserve` | 功能未能确认；可见对 operator\_new\_\_、memcpy 的调用。 | 待确认 | — |
| [0x59e70](0x59e70.c) | `google::protobuf::RepeatedField<double>::Reserve` | 功能未能确认；可见对 operator\_new\_\_、memcpy 的调用。 | 待确认 | — |
| [0x59ecc](0x59ecc.c) | `google::protobuf::RepeatedField<bool>::Reserve` | 功能未能确认；可见对 operator\_new\_\_、memcpy 的调用。 | 待确认 | — |
| [0x59f04](0x59f04.c) | `std::_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>::erase` | \_Rb\_tree：移除指定元素。 | 已注释 | — |
| [0x59fe4](0x59fe4.c) | `google::protobuf::internal::RepeatedPtrFieldBase::AddAllocated<google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler>` | 功能未能确认；可见对 Reserve 的调用。 | 待确认 | — |
| [0x5a060](0x5a060.c) | `std::_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>::_M_emplace_unique<std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 待确认 | — |
| [0x5a118](0x5a118.c) | `std::_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_find_before_node` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5a178](0x5a178.c) | `std::_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5a240](0x5a240.c) | `google::protobuf::internal::Infinity` | 直接返回常量 0。 | 已注释 | — |
| [0x5a250](0x5a250.c) | `google::protobuf::internal::NaN` | 直接返回常量 0。 | 已注释 | — |
| [0x5a260](0x5a260.c) | `FUN_0005a260` | 功能未能确认；可见对 google::protobuf::internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5a328](0x5a328.c) | `google::protobuf::MessageLite::~MessageLite` | 析构 MessageLite 对象。 | 已注释 | — |
| [0x5a32c](0x5a32c.c) | `google::protobuf::MessageLite::~MessageLite` | 析构 MessageLite 对象。 | 已注释 | — |
| [0x5a340](0x5a340.c) | `google::protobuf::MessageLite::ParsePartialFromCodedStream` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0005a358） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x5a35c](0x5a35c.c) | `google::protobuf::MessageLite::ParsePartialFromZeroCopyStream` | 功能未能确认；可见对 io::CodedInputStream::Refresh、ParsePartialFromCodedStream 的调用。 | 待确认 | — |
| [0x5a3d0](0x5a3d0.c) | `google::protobuf::MessageLite::ParsePartialFromBoundedZeroCopyStream` | 功能未能确认；可见对 io::CodedInputStream::Refresh、io::CodedInputStream::PushLimit 的调用。 | 待确认 | — |
| [0x5a46c](0x5a46c.c) | `google::protobuf::MessageLite::ParsePartialFromString` | 功能未能确认；可见对 CodedInputStream 的调用。 | 待确认 | — |
| [0x5a4f4](0x5a4f4.c) | `google::protobuf::MessageLite::ParsePartialFromArray` | 功能未能确认；可见对 CodedInputStream 的调用。 | 待确认 | — |
| [0x5a578](0x5a578.c) | `google::protobuf::MessageLite::SerializePartialToCodedStream` | 功能未能确认；函数体调用了 FUN\_0005a260。 | 待确认 | — |
| [0x5a5fc](0x5a5fc.c) | `google::protobuf::MessageLite::SerializeToCodedStream` | 将调用转交给 SerializePartialToCodedStream。 | 已注释 | — |
| [0x5a600](0x5a600.c) | `google::protobuf::MessageLite::SerializeToZeroCopyStream` | 功能未能确认；可见对 io::CodedOutputStream::CodedOutputStream、SerializeToCodedStream 的调用。 | 待确认 | — |
| [0x5a630](0x5a630.c) | `google::protobuf::MessageLite::SerializePartialToZeroCopyStream` | 功能未能确认；可见对 io::CodedOutputStream::CodedOutputStream、SerializePartialToCodedStream 的调用。 | 待确认 | — |
| [0x5a660](0x5a660.c) | `google::protobuf::MessageLite::AppendPartialToString` | 功能未能确认；可见对 std::\_\_cxx11::string::resize 的调用。 | 待确认 | — |
| [0x5a6b0](0x5a6b0.c) | `google::protobuf::MessageLite::AppendToString` | 将调用转交给 AppendPartialToString。 | 已注释 | — |
| [0x5a6b4](0x5a6b4.c) | `google::protobuf::MessageLite::SerializeToString` | 功能未能确认；可见对 AppendToString 的调用。 | 待确认 | — |
| [0x5a6c8](0x5a6c8.c) | `google::protobuf::MessageLite::SerializePartialToString` | 功能未能确认；可见对 AppendPartialToString 的调用。 | 待确认 | — |
| [0x5a6dc](0x5a6dc.c) | `google::protobuf::MessageLite::SerializePartialToArray` | 功能未能确认；函数体调用了 FUN\_0005a260。 | 待确认 | — |
| [0x5a720](0x5a720.c) | `google::protobuf::MessageLite::SerializeToArray` | 将调用转交给 SerializePartialToArray。 | 已注释 | — |
| [0x5a724](0x5a724.c) | `google::protobuf::MessageLite::SerializeAsString[abi:cxx11]` | 功能未能确认；可见对 AppendToString 的调用。 | 待确认 | — |
| [0x5a758](0x5a758.c) | `google::protobuf::MessageLite::SerializePartialAsString[abi:cxx11]` | 功能未能确认；可见对 AppendPartialToString 的调用。 | 待确认 | — |
| [0x5a78c](0x5a78c.c) | `FUN_0005a78c` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_append、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x5a8bc](0x5a8bc.c) | `google::protobuf::MessageLite::ParseFromArray` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5a9a4](0x5a9a4.c) | `google::protobuf::MessageLite::ParseFromString` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5aa90](0x5aa90.c) | `google::protobuf::MessageLite::ParseFromCodedStream` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5ab18](0x5ab18.c) | `google::protobuf::MessageLite::ParseFromZeroCopyStream` | 功能未能确认；可见对 io::CodedInputStream::Refresh、ParseFromCodedStream 的调用。 | 待确认 | — |
| [0x5ab8c](0x5ab8c.c) | `google::protobuf::MessageLite::ParseFromBoundedZeroCopyStream` | 功能未能确认；可见对 io::CodedInputStream::Refresh、io::CodedInputStream::PushLimit 的调用。 | 待确认 | — |
| [0x5ac28](0x5ac28.c) | `google::protobuf::MessageLite::MergeFromCodedStream` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5aca4](0x5aca4.c) | `google::protobuf::MessageLite::InitializationErrorString[abi:cxx11]` | 功能未能确认。 | 待确认 | — |
| [0x5acc8](0x5acc8.c) | `google::protobuf::MessageLite::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::ArrayOutputStream::ArrayOutputStream、io::CodedOutputStream::CodedOutputStream 的调用。 | 待确认 | — |
| [0x5ad68](0x5ad68.c) | `std::__cxx11::string::_M_construct<char_const*>` | string：构造内部数据。 | 已注释 | — |
| [0x5addc](0x5addc.c) | `google::protobuf::internal::RepeatedPtrFieldBase::Reserve` | 功能未能确认；可见对 operator\_new\_\_、memcpy 的调用。 | 待确认 | — |
| [0x5ae38](0x5ae38.c) | `google::protobuf::internal::RepeatedPtrFieldBase::Swap` | 功能未能确认。 | 待确认 | — |
| [0x5ae64](0x5ae64.c) | `google::protobuf::internal::StringTypeHandlerBase::New[abi:cxx11]` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x5ae7c](0x5ae7c.c) | `google::protobuf::internal::StringTypeHandlerBase::Delete` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | — |
| [0x5aea0](0x5aea0.c) | `google::protobuf::internal::FieldSkipper::SkipUnknownEnum` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x5aea4](0x5aea4.c) | `google::protobuf::internal::WireFormatLite::SkipMessage` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、SkipField 的调用。 | 待确认 | — |
| [0x5aee4](0x5aee4.c) | `google::protobuf::internal::WireFormatLite::SkipField` | 功能未能确认；可见对 io::CodedInputStream::ReadVarint64Fallback、io::CodedInputStream::ReadLittleEndian64Fallback 的调用。 | 待确认 | — |
| [0x5afc4](0x5afc4.c) | `google::protobuf::internal::FieldSkipper::SkipField` | 将调用转交给 WireFormatLite::SkipField。 | 已注释 | — |
| [0x5afcc](0x5afcc.c) | `google::protobuf::internal::FieldSkipper::SkipMessage` | 将调用转交给 WireFormatLite::SkipMessage。 | 已注释 | — |
| [0x5afd4](0x5afd4.c) | `google::protobuf::internal::WireFormatLite::ReadPackedEnumNoInline` | 功能未能确认；可见对 io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::PushLimit 的调用。 | 待确认 | — |
| [0x5b0c4](0x5b0c4.c) | `google::protobuf::internal::WireFormatLite::WriteInt32` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64 的调用。 | 待确认 | — |
| [0x5b0f4](0x5b0f4.c) | `google::protobuf::internal::WireFormatLite::WriteInt64` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64 的调用。 | 待确认 | — |
| [0x5b114](0x5b114.c) | `google::protobuf::internal::WireFormatLite::WriteUInt32` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32 的调用。 | 待确认 | — |
| [0x5b130](0x5b130.c) | `google::protobuf::internal::WireFormatLite::WriteUInt64` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64 的调用。 | 待确认 | — |
| [0x5b150](0x5b150.c) | `google::protobuf::internal::WireFormatLite::WriteSInt32` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32 的调用。 | 待确认 | — |
| [0x5b170](0x5b170.c) | `google::protobuf::internal::WireFormatLite::WriteSInt64` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64 的调用。 | 待确认 | — |
| [0x5b198](0x5b198.c) | `google::protobuf::internal::WireFormatLite::WriteFixed32` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteLittleEndian32 的调用。 | 待确认 | — |
| [0x5b1b8](0x5b1b8.c) | `google::protobuf::internal::WireFormatLite::WriteFixed64` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteLittleEndian64 的调用。 | 待确认 | — |
| [0x5b1dc](0x5b1dc.c) | `google::protobuf::internal::WireFormatLite::WriteSFixed32` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteLittleEndian32 的调用。 | 待确认 | — |
| [0x5b1fc](0x5b1fc.c) | `google::protobuf::internal::WireFormatLite::WriteSFixed64` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteLittleEndian64 的调用。 | 待确认 | — |
| [0x5b220](0x5b220.c) | `google::protobuf::internal::WireFormatLite::WriteFloat` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteLittleEndian32 的调用。 | 待确认 | — |
| [0x5b240](0x5b240.c) | `google::protobuf::internal::WireFormatLite::WriteDouble` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteLittleEndian64 的调用。 | 待确认 | — |
| [0x5b264](0x5b264.c) | `google::protobuf::internal::WireFormatLite::WriteBool` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、SUB14 的调用。 | 待确认 | — |
| [0x5b280](0x5b280.c) | `google::protobuf::internal::WireFormatLite::WriteEnum` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64 的调用。 | 待确认 | — |
| [0x5b284](0x5b284.c) | `google::protobuf::internal::WireFormatLite::WriteString` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x5b2f4](0x5b2f4.c) | `google::protobuf::internal::WireFormatLite::WriteBytes` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x5b364](0x5b364.c) | `google::protobuf::internal::WireFormatLite::WriteGroup` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32 的调用。 | 待确认 | — |
| [0x5b390](0x5b390.c) | `google::protobuf::internal::WireFormatLite::WriteMessage` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0005b3be） .text Thumb，入口 lsls r3, r0, #3。核对间接跳转目标及返回寄存器 |
| [0x5b3c0](0x5b3c0.c) | `google::protobuf::internal::WireFormatLite::WriteGroupMaybeToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32 的调用。 | 待确认 | — |
| [0x5b41c](0x5b41c.c) | `google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0005b45c、0x0005b46a） .text Thumb，入口 lsls r3, r0, #3。核对间接跳转目标及返回寄存器 |
| [0x5b46c](0x5b46c.c) | `google::protobuf::internal::WireFormatLite::ReadString` | 功能未能确认；可见对 io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::ReadStringFallback 的调用。 | 待确认 | — |
| [0x5b4e8](0x5b4e8.c) | `google::protobuf::internal::WireFormatLite::ReadBytes` | 功能未能确认；可见对 io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::ReadStringFallback 的调用。 | 待确认 | — |
| [0x5b564](0x5b564.c) | `google::protobuf::internal::FieldSkipper::~FieldSkipper` | 析构 FieldSkipper 对象。 | 已注释 | — |
| [0x5b568](0x5b568.c) | `google::protobuf::internal::FieldSkipper::~FieldSkipper` | 析构 FieldSkipper 对象。 | 已注释 | — |
| [0x5b578](0x5b578.c) | `google::protobuf::io::CodedInputStream::BackUpInputToCurrentPosition` | 功能未能确认；可见将 0 写入 this 偏移 0x20 处的操作。 | 待确认 | — |
| [0x5b5b0](0x5b5b0.c) | `google::protobuf::io::CodedInputStream::~CodedInputStream` | 析构 CodedInputStream 对象。 | 已注释 | — |
| [0x5b608](0x5b608.c) | `google::protobuf::io::CodedInputStream::PushLimit` | 功能未能确认；可见将 0 写入 this 偏移 0x20 处的操作。 | 待确认 | — |
| [0x5b65c](0x5b65c.c) | `google::protobuf::io::CodedInputStream::PopLimit` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x5b690](0x5b690.c) | `google::protobuf::io::CodedInputStream::BytesUntilLimit` | 功能未能确认。 | 待确认 | — |
| [0x5b6b8](0x5b6b8.c) | `google::protobuf::io::CodedInputStream::SetTotalBytesLimit` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x24 处的操作。 | 待确认 | — |
| [0x5b6fc](0x5b6fc.c) | `google::protobuf::io::CodedInputStream::PrintTotalBytesLimitError` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5b754](0x5b754.c) | `google::protobuf::io::CodedInputStream::Skip` | 功能未能确认；可见将 0 写入 this 偏移 4 处的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0005b79c） .text Thumb，入口 cmp r1, #0。核对间接跳转目标及返回寄存器 |
| [0x5b7bc](0x5b7bc.c) | `google::protobuf::io::CodedInputStream::Refresh` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5b91c](0x5b91c.c) | `google::protobuf::io::CodedInputStream::GetDirectBufferPointer` | 功能未能确认；可见对 Refresh 的调用。 | 待确认 | — |
| [0x5b944](0x5b944.c) | `google::protobuf::io::CodedInputStream::ReadRaw` | 功能未能确认；可见对 memcpy、Refresh 的调用。 | 待确认 | — |
| [0x5b984](0x5b984.c) | `google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback` | 功能未能确认；可见对 ReadRaw 的调用。 | 待确认 | — |
| [0x5b9b4](0x5b9b4.c) | `google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback` | 功能未能确认；可见对 ReadRaw 的调用。 | 待确认 | — |
| [0x5b9ec](0x5b9ec.c) | `google::protobuf::io::CodedInputStream::ReadVarint64Slow` | 功能未能确认；可见对 Refresh 的调用。 | 待确认 | — |
| [0x5ba60](0x5ba60.c) | `google::protobuf::io::CodedInputStream::ReadVarint64Fallback` | 功能未能确认；可见对 Refresh 的调用。 | 待确认 | — |
| [0x5bba4](0x5bba4.c) | `google::protobuf::io::CodedInputStream::ReadVarint32Slow` | 功能未能确认；可见对 ReadVarint64Fallback 的调用。 | 待确认 | — |
| [0x5bbbc](0x5bbbc.c) | `google::protobuf::io::CodedInputStream::ReadVarint32Fallback` | 功能未能确认；可见对 ReadVarint64Fallback 的调用。 | 待确认 | — |
| [0x5bc4c](0x5bc4c.c) | `google::protobuf::io::CodedInputStream::ReadTagSlow` | 功能未能确认；可见对 Refresh、ReadVarint64Fallback 的调用。 | 待确认 | — |
| [0x5bcb8](0x5bcb8.c) | `google::protobuf::io::CodedInputStream::ReadTagFallback` | 功能未能确认；可见对 Refresh、ReadVarint64Fallback 的调用。 | 待确认 | — |
| [0x5bd6c](0x5bd6c.c) | `google::protobuf::io::CodedInputStream::ReadStringFallback` | 功能未能确认；可见对 Refresh、std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x5bdfc](0x5bdfc.c) | `google::protobuf::io::CodedInputStream::ReadString` | 功能未能确认；可见对 ReadStringFallback、std::\_\_cxx11::string::resize 的调用。 | 待确认 | — |
| [0x5be44](0x5be44.c) | `google::protobuf::io::CodedOutputStream::~CodedOutputStream` | 析构 CodedOutputStream 对象。 | 已注释 | — |
| [0x5be5c](0x5be5c.c) | `google::protobuf::io::CodedOutputStream::WriteRawToArray` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x5be70](0x5be70.c) | `google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray` | 功能未能确认；检查条件 param\_1 &lt; 0x80。 | 待确认 | — |
| [0x5bee0](0x5bee0.c) | `google::protobuf::io::CodedOutputStream::WriteVarint64ToArray` | 功能未能确认；可见返回表达式 pbVar4 + iVar1。 | 待确认 | — |
| [0x5bfa8](0x5bfa8.c) | `google::protobuf::io::CodedOutputStream::Refresh` | 功能未能确认；可见将 0 写入 this 偏移 4 处的操作。 | 待确认 | — |
| [0x5bfdc](0x5bfdc.c) | `google::protobuf::io::CodedOutputStream::CodedOutputStream` | 构造 CodedOutputStream 对象。 | 已注释 | — |
| [0x5bff8](0x5bff8.c) | `google::protobuf::io::CodedOutputStream::Skip` | 功能未能确认；可见对 Refresh 的调用。 | 待确认 | — |
| [0x5c028](0x5c028.c) | `google::protobuf::io::CodedOutputStream::GetDirectBufferPointer` | 功能未能确认；可见对 Refresh 的调用。 | 待确认 | — |
| [0x5c04c](0x5c04c.c) | `google::protobuf::io::CodedOutputStream::WriteRaw` | 功能未能确认；可见对 memcpy、Refresh 的调用。 | 待确认 | — |
| [0x5c088](0x5c088.c) | `google::protobuf::io::CodedOutputStream::WriteLittleEndian32` | 功能未能确认；可见对 WriteRaw 的调用。 | 待确认 | — |
| [0x5c0b8](0x5c0b8.c) | `google::protobuf::io::CodedOutputStream::WriteLittleEndian64` | 功能未能确认；可见对 WriteRaw 的调用。 | 待确认 | — |
| [0x5c100](0x5c100.c) | `google::protobuf::io::CodedOutputStream::WriteVarint32` | 功能未能确认；可见对 WriteRaw 的调用。 | 待确认 | — |
| [0x5c1c8](0x5c1c8.c) | `google::protobuf::io::CodedOutputStream::WriteVarint64` | 功能未能确认；可见对 WriteRaw 的调用。 | 待确认 | — |
| [0x5c32c](0x5c32c.c) | `google::protobuf::io::CodedOutputStream::VarintSize32Fallback` | 功能未能确认；检查条件 param\_1 &lt; 0x80。 | 待确认 | — |
| [0x5c354](0x5c354.c) | `google::protobuf::io::CodedOutputStream::VarintSize64` | 功能未能确认。 | 待确认 | — |
| [0x5c3d0](0x5c3d0.c) | `google::protobuf::io::ZeroCopyInputStream::~ZeroCopyInputStream` | 析构 ZeroCopyInputStream 对象。 | 已注释 | — |
| [0x5c3d4](0x5c3d4.c) | `google::protobuf::io::ZeroCopyInputStream::~ZeroCopyInputStream` | 析构 ZeroCopyInputStream 对象。 | 已注释 | — |
| [0x5c3e8](0x5c3e8.c) | `google::protobuf::io::ZeroCopyOutputStream::~ZeroCopyOutputStream` | 析构 ZeroCopyOutputStream 对象。 | 已注释 | — |
| [0x5c3ec](0x5c3ec.c) | `google::protobuf::io::ZeroCopyOutputStream::~ZeroCopyOutputStream` | 析构 ZeroCopyOutputStream 对象。 | 已注释 | — |
| [0x5c400](0x5c400.c) | `google::protobuf::io::ArrayInputStream::Next` | 功能未能确认；可见将 0 写入 this 偏移 0x14 处的操作。 | 待确认 | — |
| [0x5c434](0x5c434.c) | `google::protobuf::io::ArrayInputStream::ByteCount` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5c43c](0x5c43c.c) | `google::protobuf::io::ArrayOutputStream::Next` | 功能未能确认；可见将 0 写入 this 偏移 0x14 处的操作。 | 待确认 | — |
| [0x5c470](0x5c470.c) | `google::protobuf::io::ArrayOutputStream::ByteCount` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5c478](0x5c478.c) | `google::protobuf::io::StringOutputStream::ByteCount` | 返回表达式 \*(undefined4 \*)(\*(int \*)(this + 4) + 4) 的值。 | 已注释 | — |
| [0x5c480](0x5c480.c) | `google::protobuf::io::CopyingInputStream::Skip` | 功能未能确认；检查条件 param\_1 &lt; 1。 | 待确认 | — |
| [0x5c4c4](0x5c4c4.c) | `google::protobuf::io::CopyingInputStreamAdaptor::ByteCount` | 功能未能确认。 | 待确认 | — |
| [0x5c4d4](0x5c4d4.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::ByteCount` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x5c4e4](0x5c4e4.c) | `google::protobuf::io::ArrayInputStream::~ArrayInputStream` | 析构 ArrayInputStream 对象。 | 已注释 | — |
| [0x5c504](0x5c504.c) | `google::protobuf::io::ArrayInputStream::~ArrayInputStream` | 析构 ArrayInputStream 对象。 | 已注释 | — |
| [0x5c518](0x5c518.c) | `google::protobuf::io::ArrayInputStream::BackUp` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5c5f0](0x5c5f0.c) | `google::protobuf::io::ArrayInputStream::Skip` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5c650](0x5c650.c) | `google::protobuf::io::ArrayOutputStream::BackUp` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5c728](0x5c728.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::BackUp` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5c814](0x5c814.c) | `google::protobuf::io::CopyingInputStreamAdaptor::BackUp` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5c90c](0x5c90c.c) | `google::protobuf::io::ArrayOutputStream::~ArrayOutputStream` | 析构 ArrayOutputStream 对象。 | 已注释 | — |
| [0x5c92c](0x5c92c.c) | `google::protobuf::io::ArrayOutputStream::~ArrayOutputStream` | 析构 ArrayOutputStream 对象。 | 已注释 | — |
| [0x5c940](0x5c940.c) | `google::protobuf::io::StringOutputStream::~StringOutputStream` | 析构 StringOutputStream 对象。 | 已注释 | — |
| [0x5c960](0x5c960.c) | `google::protobuf::io::StringOutputStream::~StringOutputStream` | 析构 StringOutputStream 对象。 | 已注释 | — |
| [0x5c974](0x5c974.c) | `google::protobuf::io::StringOutputStream::BackUp` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5ca04](0x5ca04.c) | `google::protobuf::io::StringOutputStream::Next` | 功能未能确认；可见对 std::\_\_cxx11::string::resize 的调用。 | 待确认 | — |
| [0x5ca48](0x5ca48.c) | `google::protobuf::io::CopyingInputStreamAdaptor::~CopyingInputStreamAdaptor` | 析构 CopyingInputStreamAdaptor 对象。 | 已注释 | — |
| [0x5ca80](0x5ca80.c) | `google::protobuf::io::CopyingInputStreamAdaptor::~CopyingInputStreamAdaptor` | 析构 CopyingInputStreamAdaptor 对象。 | 已注释 | — |
| [0x5ca94](0x5ca94.c) | `google::protobuf::io::CopyingInputStreamAdaptor::Skip` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5cb1c](0x5cb1c.c) | `google::protobuf::io::ArrayInputStream::ArrayInputStream` | 构造 ArrayInputStream 对象。 | 已注释 | — |
| [0x5cb48](0x5cb48.c) | `google::protobuf::io::ArrayOutputStream::ArrayOutputStream` | 构造 ArrayOutputStream 对象。 | 已注释 | — |
| [0x5cb74](0x5cb74.c) | `google::protobuf::io::StringOutputStream::StringOutputStream` | 构造 StringOutputStream 对象。 | 已注释 | — |
| [0x5cb94](0x5cb94.c) | `google::protobuf::io::CopyingInputStream::~CopyingInputStream` | 析构 CopyingInputStream 对象。 | 已注释 | — |
| [0x5cb98](0x5cb98.c) | `google::protobuf::io::CopyingInputStream::~CopyingInputStream` | 析构 CopyingInputStream 对象。 | 已注释 | — |
| [0x5cbac](0x5cbac.c) | `google::protobuf::io::CopyingInputStreamAdaptor::CopyingInputStreamAdaptor` | 构造 CopyingInputStreamAdaptor 对象。 | 已注释 | — |
| [0x5cbe4](0x5cbe4.c) | `google::protobuf::io::CopyingInputStreamAdaptor::AllocateBufferIfNeeded` | 功能未能确认；可见对 operator\_new\_\_、operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x5cc08](0x5cc08.c) | `google::protobuf::io::CopyingInputStreamAdaptor::FreeBuffer` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5cc64](0x5cc64.c) | `google::protobuf::io::CopyingInputStreamAdaptor::Next` | 功能未能确认；可见对 AllocateBufferIfNeeded、CARRY4 的调用。 | 待确认 | — |
| [0x5ccd0](0x5ccd0.c) | `google::protobuf::io::CopyingOutputStream::~CopyingOutputStream` | 析构 CopyingOutputStream 对象。 | 已注释 | — |
| [0x5ccd4](0x5ccd4.c) | `google::protobuf::io::CopyingOutputStream::~CopyingOutputStream` | 析构 CopyingOutputStream 对象。 | 已注释 | — |
| [0x5cce8](0x5cce8.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::CopyingOutputStreamAdaptor` | 构造 CopyingOutputStreamAdaptor 对象。 | 已注释 | — |
| [0x5cd20](0x5cd20.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::AllocateBufferIfNeeded` | 功能未能确认；可见对 operator\_new\_\_、operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x5cd44](0x5cd44.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::FreeBuffer` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x5cd58](0x5cd58.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::WriteBuffer` | 功能未能确认；可见对 FreeBuffer、CARRY4 的调用。 | 待确认 | — |
| [0x5cd9c](0x5cd9c.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor` | 析构 CopyingOutputStreamAdaptor 对象。 | 已注释 | — |
| [0x5cdd8](0x5cdd8.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor` | 析构 CopyingOutputStreamAdaptor 对象。 | 已注释 | — |
| [0x5cdec](0x5cdec.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::Flush` | 功能未能确认；可见对 WriteBuffer 的调用。 | 待确认 | — |
| [0x5cdf0](0x5cdf0.c) | `google::protobuf::io::CopyingOutputStreamAdaptor::Next` | 功能未能确认；可见对 WriteBuffer、AllocateBufferIfNeeded 的调用。 | 待确认 | — |
| [0x5ce28](0x5ce28.c) | `google::protobuf::StripString` | 功能未能确认；可见对 strpbrk 的调用。 | 待确认 | — |
| [0x5ce54](0x5ce54.c) | `google::protobuf::StringReplace` | 功能未能确认；可见对 std::\_\_cxx11::string::find、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 待确认 | — |
| [0x5cf04](0x5cf04.c) | `google::protobuf::StringReplace` | 功能未能确认；可见对 StringReplace 的调用。 | 待确认 | — |
| [0x5cf3c](0x5cf3c.c) | `google::protobuf::JoinStrings` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5d018](0x5d018.c) | `google::protobuf::UnescapeCEscapeSequences` | 功能未能确认；根据 param\_1\[1\] 分派处理分支。 | 待确认 | — |
| [0x5d378](0x5d378.c) | `google::protobuf::UnescapeCEscapeSequences` | 将调用转交给 UnescapeCEscapeSequences。 | 已注释 | — |
| [0x5d380](0x5d380.c) | `google::protobuf::UnescapeCEscapeString` | 功能未能确认；可见对 operator\_new\_\_、UnescapeCEscapeSequences 的调用。 | 待确认 | — |
| [0x5d404](0x5d404.c) | `google::protobuf::UnescapeCEscapeString` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x5d40c](0x5d40c.c) | `google::protobuf::CEscapeInternal` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x5d574](0x5d574.c) | `google::protobuf::CEscapeString` | 将调用转交给 CEscapeInternal。 | 已注释 | — |
| [0x5d588](0x5d588.c) | `google::protobuf::strto32_adaptor` | 功能未能确认；可见对 \_\_errno\_location、strtol 的调用。 | 待确认 | — |
| [0x5d5b0](0x5d5b0.c) | `google::protobuf::strtou32_adaptor` | 功能未能确认；可见对 \_\_errno\_location、strtoul 的调用。 | 待确认 | — |
| [0x5d5d8](0x5d5d8.c) | `google::protobuf::FastInt64ToBuffer` | 功能未能确认；可见对 \_\_aeabi\_ldivmod、SBORROW4 的调用。 | 待确认 | — |
| [0x5d6bc](0x5d6bc.c) | `google::protobuf::FastInt32ToBuffer` | 功能未能确认；可见返回表达式 param\_2 + 9。 | 待确认 | — |
| [0x5d758](0x5d758.c) | `google::protobuf::FastHexToBuffer` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x5d7d8](0x5d7d8.c) | `google::protobuf::InternalFastHexToBuffer` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x5d814](0x5d814.c) | `google::protobuf::FastHex64ToBuffer` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x5d81c](0x5d81c.c) | `google::protobuf::FastHex32ToBuffer` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x5d828](0x5d828.c) | `google::protobuf::FastUInt32ToBufferLeft` | 功能未能确认；检查条件 param\_1 &lt; 1000000000。 | 待确认 | — |
| [0x5d9e4](0x5d9e4.c) | `google::protobuf::FastInt32ToBufferLeft` | 功能未能确认；可见对 FastUInt32ToBufferLeft 的调用。 | 待确认 | — |
| [0x5d9f4](0x5d9f4.c) | `google::protobuf::FastUInt64ToBufferLeft` | 功能未能确认；可见对 FastUInt32ToBufferLeft、\_\_aeabi\_uldivmod 的调用。 | 待确认 | — |
| [0x5daf4](0x5daf4.c) | `google::protobuf::FastInt64ToBufferLeft` | 功能未能确认；可见对 FastUInt64ToBufferLeft 的调用。 | 待确认 | — |
| [0x5db18](0x5db18.c) | `google::protobuf::DelocalizeRadix` | 功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。 | 待确认 | — |
| [0x5dbcc](0x5dbcc.c) | `google::protobuf::DoubleToBuffer` | 功能未能确认；可见对 builtin\_strncpy、snprintf 的调用。 | 待确认 | — |
| [0x5dca8](0x5dca8.c) | `google::protobuf::safe_strtof` | 功能未能确认；可见对 \_\_errno\_location、strtof 的调用。 | 待确认 | — |
| [0x5dce0](0x5dce0.c) | `google::protobuf::FloatToBuffer` | 功能未能确认；可见对 builtin\_strncpy、snprintf 的调用。 | 待确认 | — |
| [0x5ddb8](0x5ddb8.c) | `google::protobuf::LocalizeRadix[abi:cxx11]` | 功能未能确认；可见对 sprintf、internal::LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x5df48](0x5df48.c) | `google::protobuf::NoLocaleStrtod` | 功能未能确认；可见对 strtod、SUB84 的调用。 | 待确认 | — |
| [0x5dfcc](0x5dfcc.c) | `google::protobuf::UnescapeCEscapeString` | 功能未能确认；可见对 operator\_new\_\_、UnescapeCEscapeSequences 的调用。 | 待确认 | — |
| [0x5e010](0x5e010.c) | `google::protobuf::CEscape` | 功能未能确认；可见对 operator\_new\_\_、CEscapeInternal 的调用。 | 待确认 | — |
| [0x5e064](0x5e064.c) | `google::protobuf::strings::Utf8SafeCEscape` | 功能未能确认；可见对 operator\_new\_\_、CEscapeInternal 的调用。 | 待确认 | — |
| [0x5e0b8](0x5e0b8.c) | `google::protobuf::strings::CHexEscape` | 功能未能确认；可见对 operator\_new\_\_、CEscapeInternal 的调用。 | 待确认 | — |
| [0x5e10c](0x5e10c.c) | `google::protobuf::SimpleDtoa[abi:cxx11]` | 功能未能确认；可见对 DoubleToBuffer、strlen 的调用。 | 待确认 | — |
| [0x5e140](0x5e140.c) | `google::protobuf::SimpleItoa[abi:cxx11]` | 功能未能确认；可见对 FastInt32ToBuffer、strlen 的调用。 | 待确认 | — |
| [0x5e178](0x5e178.c) | `google::protobuf::SimpleItoa[abi:cxx11]` | 功能未能确认；可见对 FastInt32ToBuffer、strlen 的调用。 | 待确认 | — |
| [0x5e1b0](0x5e1b0.c) | `google::protobuf::SimpleFtoa[abi:cxx11]` | 功能未能确认；可见对 FloatToBuffer、strlen 的调用。 | 待确认 | — |
| [0x5e1e4](0x5e1e4.c) | `google::protobuf::SimpleItoa[abi:cxx11]` | 功能未能确认；可见对 FastInt64ToBuffer、strlen 的调用。 | 待确认 | — |
| [0x5e21c](0x5e21c.c) | `google::protobuf::SimpleItoa[abi:cxx11]` | 功能未能确认；可见对 FastUInt32ToBufferLeft 的调用。 | 待确认 | — |
| [0x5e248](0x5e248.c) | `google::protobuf::SimpleItoa[abi:cxx11]` | 功能未能确认；可见对 FastUInt32ToBufferLeft 的调用。 | 待确认 | — |
| [0x5e274](0x5e274.c) | `google::protobuf::SimpleItoa[abi:cxx11]` | 功能未能确认；可见对 FastUInt64ToBufferLeft 的调用。 | 待确认 | — |
| [0x5e2a0](0x5e2a0.c) | `google::protobuf::SplitStringUsing` | 功能未能确认；可见对 strlen、std::\_\_cxx11::string::find\_first\_not\_of 的调用。 | 待确认 | — |
| [0x5e414](0x5e414.c) | `google::protobuf::SplitStringAllowEmpty` | 功能未能确认；可见对 strlen、std::\_\_cxx11::string::find\_first\_of 的调用。 | 待确认 | — |
| [0x5e4f8](0x5e4f8.c) | `std::__cxx11::string::_M_construct<char*>` | string：构造内部数据。 | 已注释 | — |
| [0x5e56c](0x5e56c.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x5e740](0x5e740.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::emplace_back<std::__cxx11::string>` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x5e794](0x5e794.c) | `google::protobuf::strings::SubstituteAndAppend` | 功能未能确认；可见对 internal::LogMessage::LogMessage、strlen 的调用。 | 待确认 | — |
| [0x5ea74](0x5ea74.c) | `google::protobuf::strings::Substitute[abi:cxx11]` | 功能未能确认；可见对 SubstituteAndAppend 的调用。 | 待确认 | — |
| [0x5eac4](0x5eac4.c) | `google::protobuf::internal::UTF8GenericScan` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x5ec4c](0x5ec4c.c) | `google::protobuf::internal::UTF8GenericScanFastAscii` | 功能未能确认；可见对 UTF8GenericScan 的调用。 | 待确认 | — |
| [0x5ecdc](0x5ecdc.c) | `google::protobuf::internal::IsStructurallyValidUTF8` | 功能未能确认；可见对 UTF8GenericScanFastAscii 的调用。 | 待确认 | — |
| [0x5ed1c](0x5ed1c.c) | `FUN_0005ed1c` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5ed7c](0x5ed7c.c) | `FUN_0005ed7c` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5edac](0x5edac.c) | `FUN_0005edac` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5ee0c](0x5ee0c.c) | `FUN_0005ee0c` | 功能未能确认；可见对 operator\_delete、memset 的调用。 | 待确认 | — |
| [0x5ee34](0x5ee34.c) | `FUN_0005ee34` | 功能未能确认；可见对 strcmp、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5eeb4](0x5eeb4.c) | `FUN_0005eeb4` | 功能未能确认；可见对 strcmp、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5ef18](0x5ef18.c) | `FUN_0005ef18` | 功能未能确认；可见对 google::protobuf::FileOptions::default\_instance 的调用。 | 待确认 | — |
| [0x5ef44](0x5ef44.c) | `FUN_0005ef44` | 功能未能确认；可见对 strcmp、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5efa8](0x5efa8.c) | `FUN_0005efa8` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5eff4](0x5eff4.c) | `FUN_0005eff4` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5f018](0x5f018.c) | `FUN_0005f018` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 待确认 | — |
| [0x5f1d0](0x5f1d0.c) | `FUN_0005f1d0` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 待确认 | — |
| [0x5f3b8](0x5f3b8.c) | `google::protobuf::FileDescriptorTables::~FileDescriptorTables` | 析构 FileDescriptorTables 对象。 | 已注释 | — |
| [0x5f4ac](0x5f4ac.c) | `FUN_0005f4ac` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x5f780](0x5f780.c) | `google::protobuf::DescriptorPool::Tables::Tables` | 构造 Tables 对象。 | 已注释 | — |
| [0x5f82c](0x5f82c.c) | `google::protobuf::FileDescriptorTables::FileDescriptorTables` | 构造 FileDescriptorTables 对象。 | 已注释 | — |
| [0x5f898](0x5f898.c) | `google::protobuf::DescriptorPool::Tables::ClearLastCheckpoint` | 功能未能确认。 | 待确认 | — |
| [0x5f8d0](0x5f8d0.c) | `google::protobuf::FileDescriptorTables::AddFieldByStylizedNames` | 功能未能确认；函数体调用了 FUN\_0005f1d0。 | 待确认 | — |
| [0x5f930](0x5f930.c) | `google::protobuf::FileDescriptorTables::AddFieldByNumber` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 待确认 | — |
| [0x5fad8](0x5fad8.c) | `google::protobuf::FileDescriptorTables::AddEnumValueByNumber` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 待确认 | — |
| [0x5fc80](0x5fc80.c) | `google::protobuf::DescriptorPool::ErrorCollector::~ErrorCollector` | 析构 ErrorCollector 对象。 | 已注释 | — |
| [0x5fc84](0x5fc84.c) | `google::protobuf::DescriptorPool::ErrorCollector::~ErrorCollector` | 析构 ErrorCollector 对象。 | 已注释 | — |
| [0x5fc98](0x5fc98.c) | `google::protobuf::DescriptorPool::DescriptorPool` | 构造 DescriptorPool 对象。 | 已注释 | — |
| [0x5fcc8](0x5fcc8.c) | `google::protobuf::DescriptorPool::DescriptorPool` | 构造 DescriptorPool 对象。 | 已注释 | — |
| [0x5fd70](0x5fd70.c) | `google::protobuf::DescriptorPool::DescriptorPool` | 构造 DescriptorPool 对象。 | 已注释 | — |
| [0x5fda0](0x5fda0.c) | `google::protobuf::DescriptorPool::InternalDontEnforceDependencies` | 将 (DescriptorPool)0x0 写入 this\[0x14\]。 | 已注释 | — |
| [0x5fda8](0x5fda8.c) | `google::protobuf::DescriptorPool::generated_pool` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x5fe18](0x5fe18.c) | `google::protobuf::DescriptorPool::internal_generated_pool` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x5fe1c](0x5fe1c.c) | `google::protobuf::DescriptorPool::InternalAddGeneratedFile` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x5fee4](0x5fee4.c) | `google::protobuf::Descriptor::FindFieldByNumber` | 功能未能确认；函数体调用了 FUN\_0005ed7c。 | 待确认 | — |
| [0x5ff10](0x5ff10.c) | `google::protobuf::Descriptor::FindFieldByLowercaseName` | 功能未能确认；函数体调用了 FUN\_0005efa8。 | 待确认 | — |
| [0x5ff3c](0x5ff3c.c) | `google::protobuf::Descriptor::FindFieldByCamelcaseName` | 功能未能确认；函数体调用了 FUN\_0005efa8。 | 待确认 | — |
| [0x5ff68](0x5ff68.c) | `google::protobuf::Descriptor::FindFieldByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x5ffec](0x5ffec.c) | `google::protobuf::Descriptor::FindExtensionByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x60070](0x60070.c) | `google::protobuf::Descriptor::FindExtensionByLowercaseName` | 功能未能确认；函数体调用了 FUN\_0005efa8。 | 待确认 | — |
| [0x6009c](0x6009c.c) | `google::protobuf::Descriptor::FindExtensionByCamelcaseName` | 功能未能确认；函数体调用了 FUN\_0005efa8。 | 待确认 | — |
| [0x600c8](0x600c8.c) | `google::protobuf::Descriptor::FindNestedTypeByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x60148](0x60148.c) | `google::protobuf::Descriptor::FindEnumTypeByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x601c8](0x601c8.c) | `google::protobuf::Descriptor::FindEnumValueByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x60248](0x60248.c) | `google::protobuf::EnumDescriptor::FindValueByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x602c8](0x602c8.c) | `google::protobuf::EnumDescriptor::FindValueByNumber` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x602fc](0x602fc.c) | `google::protobuf::ServiceDescriptor::FindMethodByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x6037c](0x6037c.c) | `google::protobuf::FileDescriptor::FindMessageTypeByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x603f8](0x603f8.c) | `google::protobuf::FileDescriptor::FindEnumTypeByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x60474](0x60474.c) | `google::protobuf::FileDescriptor::FindEnumValueByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x604f0](0x604f0.c) | `google::protobuf::FileDescriptor::FindServiceByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x6056c](0x6056c.c) | `google::protobuf::FileDescriptor::FindExtensionByName` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x605f0](0x605f0.c) | `google::protobuf::FileDescriptor::FindExtensionByLowercaseName` | 功能未能确认；函数体调用了 FUN\_0005efa8。 | 待确认 | — |
| [0x6061c](0x6061c.c) | `google::protobuf::FileDescriptor::FindExtensionByCamelcaseName` | 功能未能确认；函数体调用了 FUN\_0005efa8。 | 待确认 | — |
| [0x60648](0x60648.c) | `google::protobuf::Descriptor::IsExtensionNumber` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x60678](0x60678.c) | `google::protobuf::FileDescriptor::CopySourceCodeInfoTo` | 功能未能确认；可见对 SourceCodeInfo::default\_instance、SourceCodeInfo::SourceCodeInfo 的调用。 | 待确认 | — |
| [0x606c4](0x606c4.c) | `google::protobuf::EnumValueDescriptor::CopyTo` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、EnumValueOptions::default\_instance 的调用。 | 待确认 | — |
| [0x6075c](0x6075c.c) | `google::protobuf::EnumDescriptor::CopyTo` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、internal::RepeatedPtrFieldBase::Reserve 的调用。 | 待确认 | — |
| [0x60864](0x60864.c) | `google::protobuf::MethodDescriptor::CopyTo` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、std::\_\_cxx11::string::\_M\_replace 的调用。 | 待确认 | — |
| [0x609d0](0x609d0.c) | `google::protobuf::ServiceDescriptor::CopyTo` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、internal::RepeatedPtrFieldBase::Reserve 的调用。 | 待确认 | — |
| [0x60ad8](0x60ad8.c) | `google::protobuf::FileDescriptor::GetSourceLocation` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x60be4](0x60be4.c) | `google::protobuf::FieldDescriptor::is_packed` | FieldDescriptor：判断是否为 packed。 | 已注释 | — |
| [0x60c04](0x60c04.c) | `google::protobuf::DescriptorBuilder::DescriptorBuilder` | 构造 DescriptorBuilder 对象。 | 已注释 | — |
| [0x60c44](0x60c44.c) | `google::protobuf::DescriptorBuilder::AddError` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x60d18](0x60d18.c) | `google::protobuf::DescriptorBuilder::IsInPackage` | 功能未能确认；可见对 std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x60d54](0x60d54.c) | `google::protobuf::DescriptorBuilder::ValidateQualifiedName` | 功能未能确认；可见返回表达式 uVar2 ^ 1。 | 待确认 | — |
| [0x60da8](0x60da8.c) | `google::protobuf::DescriptorBuilder::CrossLinkEnumValue` | 功能未能确认；可见对 EnumValueOptions::default\_instance 的调用。 | 待确认 | — |
| [0x60dbc](0x60dbc.c) | `google::protobuf::DescriptorBuilder::CrossLinkEnum` | 功能未能确认；可见对 EnumOptions::default\_instance、CrossLinkEnumValue 的调用。 | 待确认 | — |
| [0x60dfc](0x60dfc.c) | `google::protobuf::DescriptorBuilder::ValidateEnumValueOptions` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x60e00](0x60e00.c) | `google::protobuf::DescriptorBuilder::ValidateMethodOptions` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x60e04](0x60e04.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt32` | 功能未能确认；可见对 UnknownFieldSet::AddFixed32、UnknownFieldSet::AddVarint 的调用。 | 待确认 | — |
| [0x60e88](0x60e88.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt64` | 功能未能确认；可见对 UnknownFieldSet::AddFixed64、UnknownFieldSet::AddVarint 的调用。 | 待确认 | — |
| [0x60f10](0x60f10.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetUInt32` | 功能未能确认；可见对 UnknownFieldSet::AddFixed32、UnknownFieldSet::AddVarint 的调用。 | 待确认 | — |
| [0x60f7c](0x60f7c.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetUInt64` | 功能未能确认；可见对 UnknownFieldSet::AddVarint、UnknownFieldSet::AddFixed64 的调用。 | 待确认 | — |
| [0x60fe4](0x60fe4.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::ExamineIfOptionIsSet` | 功能未能确认；可见对 std::\_\_throw\_length\_error、std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x611f0](0x611f0.c) | `google::protobuf::DescriptorBuilder::AddNotDefinedError` | 功能未能确认；可见对 std::\_\_throw\_length\_error、std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x61558](0x61558.c) | `google::protobuf::DescriptorPool::Tables::~Tables` | 析构 Tables 对象。 | 已注释 | — |
| [0x61724](0x61724.c) | `google::protobuf::DescriptorPool::~DescriptorPool` | 析构 DescriptorPool 对象。 | 已注释 | — |
| [0x61750](0x61750.c) | `FUN_00061750` | 功能未能确认；可见对 DescriptorPool 的调用。 | 待确认 | — |
| [0x61790](0x61790.c) | `google::protobuf::DescriptorPool::Tables::AddExtension` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 待确认 | — |
| [0x618ac](0x618ac.c) | `google::protobuf::DescriptorPool::Tables::AllocateFileTables` | 功能未能确认；可见对 FileDescriptorTables::FileDescriptorTables 的调用。 | 待确认 | — |
| [0x618f0](0x618f0.c) | `google::protobuf::DescriptorPool::Tables::AllocateBytes` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x61924](0x61924.c) | `google::protobuf::DescriptorBuilder::~DescriptorBuilder` | 析构 DescriptorBuilder 对象。 | 已注释 | — |
| [0x6198c](0x6198c.c) | `google::protobuf::DescriptorBuilder::RecordPublicDependencies` | 功能未能确认；可见对 RecordPublicDependencies 的调用。 | 待确认 | — |
| [0x619d4](0x619d4.c) | `google::protobuf::DescriptorPool::Tables::AddCheckpoint` | 功能未能确认。 | 待确认 | — |
| [0x61a5c](0x61a5c.c) | `FUN_00061a5c` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 待确认 | — |
| [0x61c48](0x61c48.c) | `google::protobuf::Descriptor::GetLocationPath` | 功能未能确认；可见对 GetLocationPath 的调用。 | 待确认 | — |
| [0x61cc4](0x61cc4.c) | `google::protobuf::Descriptor::GetSourceLocation` | 功能未能确认；可见对 GetLocationPath、FileDescriptor::GetSourceLocation 的调用。 | 待确认 | — |
| [0x61d04](0x61d04.c) | `google::protobuf::FieldDescriptor::GetLocationPath` | 功能未能确认；可见对 Descriptor::GetLocationPath 的调用。 | 待确认 | — |
| [0x61d90](0x61d90.c) | `google::protobuf::FieldDescriptor::GetSourceLocation` | 功能未能确认；可见对 GetLocationPath、FileDescriptor::GetSourceLocation 的调用。 | 待确认 | — |
| [0x61dd0](0x61dd0.c) | `google::protobuf::EnumDescriptor::GetLocationPath` | 功能未能确认；可见对 Descriptor::GetLocationPath 的调用。 | 待确认 | — |
| [0x61e4c](0x61e4c.c) | `google::protobuf::EnumDescriptor::GetSourceLocation` | 功能未能确认；可见对 GetLocationPath、FileDescriptor::GetSourceLocation 的调用。 | 待确认 | — |
| [0x61e8c](0x61e8c.c) | `google::protobuf::EnumValueDescriptor::GetLocationPath` | 功能未能确认；可见对 EnumDescriptor::GetLocationPath 的调用。 | 待确认 | — |
| [0x61ee4](0x61ee4.c) | `google::protobuf::EnumValueDescriptor::GetSourceLocation` | 功能未能确认；可见对 GetLocationPath、FileDescriptor::GetSourceLocation 的调用。 | 待确认 | — |
| [0x61f28](0x61f28.c) | `google::protobuf::ServiceDescriptor::GetLocationPath` | 功能未能确认。 | 待确认 | — |
| [0x61f7c](0x61f7c.c) | `google::protobuf::ServiceDescriptor::GetSourceLocation` | 功能未能确认；可见对 GetLocationPath、FileDescriptor::GetSourceLocation 的调用。 | 待确认 | — |
| [0x61fbc](0x61fbc.c) | `google::protobuf::MethodDescriptor::GetLocationPath` | 功能未能确认；可见对 ServiceDescriptor::GetLocationPath 的调用。 | 待确认 | — |
| [0x62014](0x62014.c) | `google::protobuf::MethodDescriptor::GetSourceLocation` | 功能未能确认；可见对 GetLocationPath、FileDescriptor::GetSourceLocation 的调用。 | 待确认 | — |
| [0x62058](0x62058.c) | `FUN_00062058` | 功能未能确认；可见对 google::protobuf::internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x626e8](0x626e8.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::AddWithoutInterpreting` | 功能未能确认；可见对 Descriptor::FindFieldByName、internal::LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x627c8](0x627c8.c) | `google::protobuf::DescriptorBuilder::ValidateServiceOptions` | 功能未能确认；可见对 AddError、ValidateMethodOptions 的调用。 | 待确认 | — |
| [0x62864](0x62864.c) | `google::protobuf::DescriptorBuilder::BuildExtensionRange` | 功能未能确认；可见对 AddError 的调用。 | 待确认 | — |
| [0x62920](0x62920.c) | `google::protobuf::DescriptorBuilder::ValidateSymbolName` | 功能未能确认；可见对 AddError、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x62a70](0x62a70.c) | `google::protobuf::FieldDescriptor::DefaultValueAsString[abi:cxx11]` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x62d2c](0x62d2c.c) | `google::protobuf::FieldDescriptor::CopyTo` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、std::\_\_cxx11::string::\_M\_replace 的调用。 | 待确认 | — |
| [0x62fcc](0x62fcc.c) | `google::protobuf::Descriptor::CopyTo` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、internal::RepeatedPtrFieldBase::Reserve 的调用。 | 待确认 | — |
| [0x632b4](0x632b4.c) | `google::protobuf::FileDescriptor::CopyTo` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、internal::RepeatedPtrFieldBase::Reserve 的调用。 | 待确认 | — |
| [0x63640](0x63640.c) | `google::protobuf::DescriptorPool::Tables::AllocateString` | 功能未能确认；可见对 operator\_new 的调用。 | 待确认 | — |
| [0x63698](0x63698.c) | `google::protobuf::DescriptorBuilder::NewPlaceholderFile` | 功能未能确认；可见对 DescriptorPool::Tables::AllocateBytes、DescriptorPool::Tables::AllocateString 的调用。 | 待确认 | — |
| [0x636e8](0x636e8.c) | `google::protobuf::DescriptorBuilder::AddPackage` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x63a00](0x63a00.c) | `google::protobuf::DescriptorPool::IsSubSymbolOfBuiltType` | 功能未能确认；可见对 std::\_\_cxx11::string::rfind、IsSubSymbolOfBuiltType 的调用。 | 待确认 | — |
| [0x63b50](0x63b50.c) | `FUN_00063b50` | 功能未能确认；可见对 software\_udf、google::protobuf::TextFormat::Printer::Printer 的调用。 | 待确认 | — |
| [0x6410c](0x6410c.c) | `FUN_0006410c` | 功能未能确认；可见对 google::protobuf::JoinStrings、std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x641a4](0x641a4.c) | `google::protobuf::EnumValueDescriptor::DebugString` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_construct、FastInt32ToBuffer 的调用。 | 待确认 | — |
| [0x64370](0x64370.c) | `google::protobuf::EnumValueDescriptor::DebugString[abi:cxx11]` | 功能未能确认；可见对 DebugString 的调用。 | 待确认 | — |
| [0x6439c](0x6439c.c) | `FUN_0006439c` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_construct、google::protobuf::strings::SubstituteAndAppend 的调用。 | 待确认 | — |
| [0x64538](0x64538.c) | `google::protobuf::MethodDescriptor::DebugString` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_construct、strings::SubstituteAndAppend 的调用。 | 待确认 | — |
| [0x6473c](0x6473c.c) | `google::protobuf::MethodDescriptor::DebugString[abi:cxx11]` | 功能未能确认；可见对 DebugString 的调用。 | 待确认 | — |
| [0x64768](0x64768.c) | `google::protobuf::ServiceDescriptor::DebugString` | 功能未能确认；可见对 strings::SubstituteAndAppend、MethodDescriptor::DebugString 的调用。 | 待确认 | — |
| [0x6482c](0x6482c.c) | `google::protobuf::ServiceDescriptor::DebugString[abi:cxx11]` | 功能未能确认；可见对 DebugString 的调用。 | 待确认 | — |
| [0x64858](0x64858.c) | `google::protobuf::EnumDescriptor::DebugString` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_construct、strings::SubstituteAndAppend 的调用。 | 待确认 | — |
| [0x64a1c](0x64a1c.c) | `google::protobuf::EnumDescriptor::DebugString[abi:cxx11]` | 功能未能确认；可见对 DebugString 的调用。 | 待确认 | — |
| [0x64a48](0x64a48.c) | `google::protobuf::Descriptor::DebugString` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_construct、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x650b8](0x650b8.c) | `google::protobuf::Descriptor::DebugString[abi:cxx11]` | 功能未能确认；可见对 strings::SubstituteAndAppend、DebugString 的调用。 | 待确认 | — |
| [0x65154](0x65154.c) | `google::protobuf::FieldDescriptor::DebugString` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_construct、memcpy 的调用。 | 待确认 | — |
| [0x65584](0x65584.c) | `google::protobuf::FieldDescriptor::DebugString[abi:cxx11]` | 功能未能确认；可见对 strings::SubstituteAndAppend、DebugString 的调用。 | 待确认 | — |
| [0x6565c](0x6565c.c) | `google::protobuf::DescriptorPool::Tables::RollbackToLastCheckpoint` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、\_M\_find\_before\_node 的调用。 | 待确认 | — |
| [0x65b74](0x65b74.c) | `google::protobuf::DescriptorPool::InternalIsFileLoaded` | 功能未能确认；可见对 find、internal::Mutex::Lock 的调用。 | 待确认 | — |
| [0x65bd0](0x65bd0.c) | `google::protobuf::DescriptorBuilder::AllocateOptions` | 功能未能确认；可见对 std::\_\_throw\_length\_error、std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x65c50](0x65c50.c) | `google::protobuf::DescriptorBuilder::BuildFieldOrExtension` | 功能未能确认；可见对 DescriptorPool::Tables::AllocateString、std::\_\_cxx11::string::\_M\_replace\_aux 的调用。 | 待确认 | — |
| [0x6650c](0x6650c.c) | `google::protobuf::DescriptorBuilder::BuildEnumValue` | 功能未能确认；可见对 DescriptorPool::Tables::AllocateString、std::\_\_cxx11::string::resize 的调用。 | 待确认 | — |
| [0x66a18](0x66a18.c) | `google::protobuf::DescriptorBuilder::BuildEnum` | 功能未能确认；可见对 DescriptorPool::Tables::AllocateString、std::\_\_cxx11::string::\_M\_replace\_aux 的调用。 | 待确认 | — |
| [0x66b70](0x66b70.c) | `google::protobuf::DescriptorBuilder::BuildMessage` | 功能未能确认；可见对 DescriptorPool::Tables::AllocateString、std::\_\_cxx11::string::\_M\_replace\_aux 的调用。 | 待确认 | — |
| [0x67078](0x67078.c) | `google::protobuf::DescriptorBuilder::BuildMethod` | 功能未能确认；可见对 DescriptorPool::Tables::AllocateString、std::\_\_cxx11::string::\_M\_replace\_aux 的调用。 | 待确认 | — |
| [0x6712c](0x6712c.c) | `google::protobuf::DescriptorBuilder::BuildService` | 功能未能确认；可见对 DescriptorPool::Tables::AllocateString、std::\_\_cxx11::string::\_M\_replace\_aux 的调用。 | 待确认 | — |
| [0x6721c](0x6721c.c) | `google::protobuf::DescriptorBuilder::ValidateEnumOptions` | 功能未能确认；可见对 ValidateEnumValueOptions、std::\_\_cxx11::string::\_M\_assign 的调用。 | 待确认 | — |
| [0x67558](0x67558.c) | `FUN_00067558` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x67630](0x67630.c) | `google::protobuf::FileDescriptor::DebugString[abi:cxx11]` | 功能未能确认；可见对 strings::SubstituteAndAppend、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x67d08](0x67d08.c) | `google::protobuf::DescriptorPool::Tables::AddFile` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、\_M\_find\_before\_node 的调用。 | 待确认 | — |
| [0x67e28](0x67e28.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::OptionInterpreter` | 构造 OptionInterpreter 对象。 | 已注释 | — |
| [0x67e90](0x67e90.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::~OptionInterpreter` | 析构 OptionInterpreter 对象。 | 已注释 | — |
| [0x67ea0](0x67ea0.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetAggregateOption` | 功能未能确认；可见对 std::\_\_throw\_length\_error、std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x68464](0x68464.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::SetOptionValue` | 功能未能确认；可见对 SetInt32、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x69400](0x69400.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::InterpretSingleOption` | 功能未能确认；可见对 AddError、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x69d40](0x69d40.c) | `google::protobuf::DescriptorBuilder::BuildFile` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、find 的调用。 | 待确认 | — |
| [0x6ab40](0x6ab40.c) | `google::protobuf::DescriptorPool::BuildFile` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x6abf8](0x6abf8.c) | `google::protobuf::DescriptorPool::BuildFileCollectingErrors` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x6acb4](0x6acb4.c) | `google::protobuf::DescriptorPool::BuildFileFromDatabase` | 功能未能确认；可见对 internal::Mutex::AssertHeld、DescriptorBuilder::DescriptorBuilder 的调用。 | 待确认 | — |
| [0x6acf0](0x6acf0.c) | `google::protobuf::DescriptorPool::TryFindFileInFallbackDatabase` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、memcmp 的调用。 | 待确认 | — |
| [0x6adf4](0x6adf4.c) | `google::protobuf::DescriptorPool::FindFileByName` | 功能未能确认；可见对 internal::Mutex::Lock、find 的调用。 | 待确认 | — |
| [0x6ae78](0x6ae78.c) | `google::protobuf::DescriptorPool::TryFindSymbolInFallbackDatabase` | 功能未能确认；可见对 IsSubSymbolOfBuiltType、FileDescriptorProto::FileDescriptorProto 的调用。 | 待确认 | — |
| [0x6aee8](0x6aee8.c) | `google::protobuf::DescriptorPool::FindFileContainingSymbol` | 功能未能确认；可见对 internal::Mutex::Lock、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x6b060](0x6b060.c) | `FUN_0006b060` | 功能未能确认；可见对 google::protobuf::internal::Mutex::Lock、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x6b178](0x6b178.c) | `google::protobuf::DescriptorPool::FindMessageTypeByName` | 功能未能确认；函数体调用了 FUN\_0006b060。 | 待确认 | — |
| [0x6b198](0x6b198.c) | `google::protobuf::DescriptorPool::FindFieldByName` | 功能未能确认；函数体调用了 FUN\_0006b060。 | 待确认 | — |
| [0x6b1c4](0x6b1c4.c) | `google::protobuf::DescriptorPool::FindExtensionByName` | 功能未能确认；函数体调用了 FUN\_0006b060。 | 待确认 | — |
| [0x6b1f0](0x6b1f0.c) | `google::protobuf::DescriptorPool::FindEnumTypeByName` | 功能未能确认；函数体调用了 FUN\_0006b060。 | 待确认 | — |
| [0x6b210](0x6b210.c) | `google::protobuf::DescriptorPool::FindEnumValueByName` | 功能未能确认；函数体调用了 FUN\_0006b060。 | 待确认 | — |
| [0x6b230](0x6b230.c) | `google::protobuf::DescriptorPool::FindServiceByName` | 功能未能确认；函数体调用了 FUN\_0006b060。 | 待确认 | — |
| [0x6b250](0x6b250.c) | `google::protobuf::DescriptorPool::FindMethodByName` | 功能未能确认；函数体调用了 FUN\_0006b060。 | 待确认 | — |
| [0x6b270](0x6b270.c) | `FUN_0006b270` | 功能未能确认；可见对 google::protobuf::internal::Mutex::Lock、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x6b398](0x6b398.c) | `FUN_0006b398` | 功能未能确认；可见对 google::protobuf::DescriptorBuilder::IsInPackage、std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x6b47c](0x6b47c.c) | `FUN_0006b47c` | 功能未能确认；可见对 std::\_\_cxx11::string::find、std::\_\_cxx11::string::\_M\_assign 的调用。 | 待确认 | — |
| [0x6b6b8](0x6b6b8.c) | `FUN_0006b6b8` | 功能未能确认；可见对 std::\_\_throw\_out\_of\_range\_fmt、google::protobuf::DescriptorPool::Tables::AllocateString 的调用。 | 待确认 | — |
| [0x6ba9c](0x6ba9c.c) | `google::protobuf::DescriptorBuilder::CrossLinkMethod` | 功能未能确认；可见对 MethodOptions::default\_instance、AddNotDefinedError 的调用。 | 待确认 | — |
| [0x6bc9c](0x6bc9c.c) | `google::protobuf::DescriptorBuilder::CrossLinkService` | 功能未能确认；可见对 ServiceOptions::default\_instance、CrossLinkMethod 的调用。 | 待确认 | — |
| [0x6bcdc](0x6bcdc.c) | `google::protobuf::DescriptorBuilder::ValidateMapKey` | 功能未能确认；可见对 AddError、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x6c0cc](0x6c0cc.c) | `google::protobuf::DescriptorBuilder::ValidateFieldOptions` | 功能未能确认；可见对 ValidateMapKey、AddError 的调用。 | 待确认 | — |
| [0x6c290](0x6c290.c) | `google::protobuf::DescriptorBuilder::ValidateMessageOptions` | 功能未能确认；可见对 ValidateFieldOptions、ValidateMessageOptions 的调用。 | 待确认 | — |
| [0x6c464](0x6c464.c) | `google::protobuf::DescriptorBuilder::ValidateFileOptions` | 功能未能确认；可见对 ValidateMessageOptions、ValidateEnumOptions 的调用。 | 待确认 | — |
| [0x6c604](0x6c604.c) | `google::protobuf::DescriptorBuilder::CrossLinkField` | 功能未能确认；可见对 FieldOptions::default\_instance、AddNotDefinedError 的调用。 | 待确认 | — |
| [0x6cf24](0x6cf24.c) | `google::protobuf::DescriptorBuilder::CrossLinkMessage` | 功能未能确认；可见对 MessageOptions::default\_instance、CrossLinkMessage 的调用。 | 待确认 | — |
| [0x6cfd8](0x6cfd8.c) | `google::protobuf::DescriptorBuilder::CrossLinkFile` | 功能未能确认；可见对 FileOptions::default\_instance、CrossLinkMessage 的调用。 | 待确认 | — |
| [0x6d08c](0x6d08c.c) | `google::protobuf::DescriptorPool::TryFindExtensionInFallbackDatabase` | 功能未能确认；可见对 FileDescriptorProto::FileDescriptorProto、find 的调用。 | 待确认 | — |
| [0x6d0fc](0x6d0fc.c) | `google::protobuf::DescriptorPool::FindExtensionByNumber` | 功能未能确认；可见对 internal::Mutex::Lock、find 的调用。 | 待确认 | — |
| [0x6d1a0](0x6d1a0.c) | `google::protobuf::DescriptorPool::FindAllExtensions` | 功能未能确认；可见对 internal::Mutex::Lock、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x6d364](0x6d364.c) | `google::protobuf::Message::GetReflection` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x6d37c](0x6d37c.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::AggregateOptionFinder::~AggregateOptionFinder` | 析构 AggregateOptionFinder 对象。 | 已注释 | — |
| [0x6d39c](0x6d39c.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::AggregateOptionFinder::~AggregateOptionFinder` | 析构 AggregateOptionFinder 对象。 | 已注释 | — |
| [0x6d3c4](0x6d3c4.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x6d3f8](0x6d3f8.c) | `google::protobuf::STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>>>` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | — |
| [0x6d428](0x6d428.c) | `google::protobuf::STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<google::protobuf::FileDescriptorTables**,std::vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>>>` | 功能未能确认；可见对 FileDescriptorTables 的调用。 | 待确认 | — |
| [0x6d450](0x6d450.c) | `std::operator+` | 功能未能确认；可见对 strlen、std::\_\_cxx11::string::reserve 的调用。 | 待确认 | — |
| [0x6d4c0](0x6d4c0.c) | `google::protobuf::internal::scoped_ptr<google::protobuf::UnknownFieldSet>::~scoped_ptr` | 析构 scoped\_ptr 对象。 | 已注释 | — |
| [0x6d4dc](0x6d4dc.c) | `std::_Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x6d4fc](0x6d4fc.c) | `std::vector<char_const*,std::allocator<char_const*>>::_M_default_append` | 功能未能确认；可见对 std::\_\_throw\_length\_error、memmove 的调用。 | 待确认 | — |
| [0x6d5ac](0x6d5ac.c) | `std::vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>::_M_default_append` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x6d680](0x6d680.c) | `std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>::_M_default_append` | 功能未能确认；可见对 std::\_\_throw\_length\_error、memmove 的调用。 | 待确认 | — |
| [0x6d730](0x6d730.c) | `std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::_M_default_append` | 功能未能确认；可见对 std::\_\_throw\_length\_error、memmove 的调用。 | 待确认 | — |
| [0x6d7e0](0x6d7e0.c) | `std::vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>::_M_default_append` | 功能未能确认；可见对 std::\_\_throw\_length\_error、memmove 的调用。 | 待确认 | — |
| [0x6d890](0x6d890.c) | `std::vector<void*,std::allocator<void*>>::_M_default_append` | 功能未能确认；可见对 std::\_\_throw\_length\_error、memmove 的调用。 | 待确认 | — |
| [0x6d940](0x6d940.c) | `std::vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>::_M_realloc_insert<google::protobuf::FieldDescriptor_const*const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6da18](0x6da18.c) | `std::vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>::_M_realloc_insert<std::pair<google::protobuf::Descriptor_const*,int>const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6db24](0x6db24.c) | `std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>::_M_realloc_insert<std::__cxx11::string*const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6dbfc](0x6dbfc.c) | `std::vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>::_M_realloc_insert<google::protobuf::FileDescriptorTables*const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6dcd4](0x6dcd4.c) | `std::vector<void*,std::allocator<void*>>::_M_realloc_insert<void*const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6ddac](0x6ddac.c) | `std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x6ddcc](0x6ddcc.c) | `std::_Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x6ddec](0x6ddec.c) | `std::_Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>::_M_insert_unique<google::protobuf::Descriptor_const*>` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 待确认 | — |
| [0x6de98](0x6de98.c) | `std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6df70](0x6df70.c) | `std::_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x6df90](0x6df90.c) | `std::_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>::_M_insert_unique<google::protobuf::FileDescriptor_const*const&>` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 待确认 | — |
| [0x6e03c](0x6e03c.c) | `std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x6e06c](0x6e06c.c) | `std::_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x6e09c](0x6e09c.c) | `std::vector<google::protobuf::DescriptorPool::Tables::CheckPoint,std::allocator<google::protobuf::DescriptorPool::Tables::CheckPoint>>::_M_realloc_insert<google::protobuf::DescriptorPool::Tables::CheckPoint>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6e1e4](0x6e1e4.c) | `std::_Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>::find` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x6e234](0x6e234.c) | `std::vector<char_const*,std::allocator<char_const*>>::_M_realloc_insert<char_const*>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6e30c](0x6e30c.c) | `std::vector<char_const*,std::allocator<char_const*>>::emplace_back<char_const*>` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x6e330](0x6e330.c) | `std::vector<int,std::allocator<int>>::_M_realloc_insert<int>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6e408](0x6e408.c) | `std::vector<int,std::allocator<int>>::emplace_back<int>` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x6e42c](0x6e42c.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6e608](0x6e608.c) | `std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_M_insert_unique<std::__cxx11::string_const&>` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement、memcmp 的调用。 | 待确认 | — |
| [0x6e750](0x6e750.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_find_before_node` | 功能未能确认；可见对 strcmp、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x6e7a8](0x6e7a8.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::find` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x6e7e8](0x6e7e8.c) | `std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::_M_realloc_insert<google::protobuf::Message*>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x6e8c0](0x6e8c0.c) | `std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::emplace_back<google::protobuf::Message*>` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x6e8e4](0x6e8e4.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::FileDescriptor>` | 功能未能确认；可见对 FileOptions::FileOptions、MessageLite::SerializeAsString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x6e9bc](0x6e9bc.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::Descriptor>` | 功能未能确认；可见对 MessageOptions::MessageOptions、MessageLite::SerializeAsString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x6ea94](0x6ea94.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::FieldDescriptor>` | 功能未能确认；可见对 FieldOptions::FieldOptions、MessageLite::SerializeAsString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x6eb6c](0x6eb6c.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::EnumDescriptor>` | 功能未能确认；可见对 EnumOptions::EnumOptions、MessageLite::SerializeAsString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x6ec44](0x6ec44.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::EnumValueDescriptor>` | 功能未能确认；可见对 EnumValueOptions::EnumValueOptions、MessageLite::SerializeAsString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x6ed1c](0x6ed1c.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::ServiceDescriptor>` | 功能未能确认；可见对 ServiceOptions::ServiceOptions、MessageLite::SerializeAsString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x6edf4](0x6edf4.c) | `google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::MethodDescriptor>` | 功能未能确认；可见对 MethodOptions::MethodOptions、MessageLite::SerializeAsString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x6eecc](0x6eecc.c) | `std::_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>::_M_get_insert_unique_pos` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x6ef3c](0x6ef3c.c) | `std::_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x6f03c](0x6f03c.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_rehash` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x6f0ec](0x6f0ec.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert<google::protobuf::Descriptor_const*const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<google::protobuf::Descriptor_const*,true>>>>` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 待确认 | — |
| [0x6f20c](0x6f20c.c) | `std::_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_rehash` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x6f2bc](0x6f2bc.c) | `std::_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>` | 功能未能确认；可见对 \_\_aeabi\_uidivmod、memcmp 的调用。 | 待确认 | — |
| [0x6f454](0x6f454.c) | `std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_get_insert_unique_pos` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x6f4c4](0x6f4c4.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x6f574](0x6f574.c) | `google::protobuf::DescriptorBuilder::OptionInterpreter::AggregateOptionFinder::FindExtension` | 功能未能确认；可见对 internal::Mutex::AssertHeld 的调用。 | 待确认 | — |
| [0x6f60c](0x6f60c.c) | `google::protobuf::protobuf_ShutdownFile_google_2fprotobuf_2fdescriptor_2eproto` | 功能未能确认；通过 \*DAT\_000c140c + 4 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006f844） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x6f8ec](0x6f8ec.c) | `google::protobuf::FileDescriptorSet::SetCachedSize` | 将 param\_1 写入 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x6f8f0](0x6f8f0.c) | `google::protobuf::FileDescriptorSet::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006f90c） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6f910](0x6f910.c) | `google::protobuf::FileDescriptorSet::IsInitialized` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x6f93c](0x6f93c.c) | `google::protobuf::FileDescriptorProto::SetCachedSize` | 将 param\_1 写入 this 偏移 0x80 处的字段。 | 已注释 | — |
| [0x6f944](0x6f944.c) | `google::protobuf::FileDescriptorProto::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006f960） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6f964](0x6f964.c) | `google::protobuf::DescriptorProto_ExtensionRange::SetCachedSize` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x6f968](0x6f968.c) | `google::protobuf::DescriptorProto_ExtensionRange::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006f984） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6f988](0x6f988.c) | `google::protobuf::SourceCodeInfo::IsInitialized` | 直接返回常量 1。 | 已注释 | — |
| [0x6f98c](0x6f98c.c) | `google::protobuf::DescriptorProto::SetCachedSize` | 将 param\_1 写入 this 偏移 0x60 处的字段。 | 已注释 | — |
| [0x6f990](0x6f990.c) | `google::protobuf::DescriptorProto::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006f9ac） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6f9b0](0x6f9b0.c) | `google::protobuf::FieldDescriptorProto::SetCachedSize` | 将 param\_1 写入 this 偏移 0x28 处的字段。 | 已注释 | — |
| [0x6f9b4](0x6f9b4.c) | `google::protobuf::FieldDescriptorProto::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006f9d0） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6f9d4](0x6f9d4.c) | `google::protobuf::EnumDescriptorProto::SetCachedSize` | 将 param\_1 写入 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x6f9d8](0x6f9d8.c) | `google::protobuf::EnumDescriptorProto::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006f9f4） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6f9f8](0x6f9f8.c) | `google::protobuf::EnumValueDescriptorProto::SetCachedSize` | 将 param\_1 写入 this 偏移 0x14 处的字段。 | 已注释 | — |
| [0x6f9fc](0x6f9fc.c) | `google::protobuf::EnumValueDescriptorProto::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fa18） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fa1c](0x6fa1c.c) | `google::protobuf::ServiceDescriptorProto::SetCachedSize` | 将 param\_1 写入 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x6fa20](0x6fa20.c) | `google::protobuf::ServiceDescriptorProto::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fa3c） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fa40](0x6fa40.c) | `google::protobuf::MethodDescriptorProto::SetCachedSize` | 将 param\_1 写入 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x6fa44](0x6fa44.c) | `google::protobuf::MethodDescriptorProto::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fa60） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fa64](0x6fa64.c) | `google::protobuf::FileOptions::SetCachedSize` | 将 param\_1 写入 this 偏移 0x48 处的字段。 | 已注释 | — |
| [0x6fa68](0x6fa68.c) | `google::protobuf::FileOptions::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fa84） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fa88](0x6fa88.c) | `google::protobuf::MessageOptions::SetCachedSize` | 将 param\_1 写入 this 偏移 0x34 处的字段。 | 已注释 | — |
| [0x6fa8c](0x6fa8c.c) | `google::protobuf::MessageOptions::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006faa8） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6faac](0x6faac.c) | `google::protobuf::FieldOptions::SetCachedSize` | 将 param\_1 写入 this 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x6fab0](0x6fab0.c) | `google::protobuf::FieldOptions::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006facc） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fad0](0x6fad0.c) | `google::protobuf::EnumOptions::SetCachedSize` | 将 param\_1 写入 this 偏移 0x34 处的字段。 | 已注释 | — |
| [0x6fad4](0x6fad4.c) | `google::protobuf::EnumOptions::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006faf0） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6faf4](0x6faf4.c) | `google::protobuf::EnumValueOptions::SetCachedSize` | 将 param\_1 写入 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x6faf8](0x6faf8.c) | `google::protobuf::EnumValueOptions::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fb14） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fb18](0x6fb18.c) | `google::protobuf::ServiceOptions::SetCachedSize` | 将 param\_1 写入 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x6fb1c](0x6fb1c.c) | `google::protobuf::ServiceOptions::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fb38） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fb3c](0x6fb3c.c) | `google::protobuf::MethodOptions::SetCachedSize` | 将 param\_1 写入 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x6fb40](0x6fb40.c) | `google::protobuf::MethodOptions::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fb5c） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fb60](0x6fb60.c) | `google::protobuf::UninterpretedOption_NamePart::SetCachedSize` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x6fb64](0x6fb64.c) | `google::protobuf::UninterpretedOption_NamePart::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fb80） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fb84](0x6fb84.c) | `google::protobuf::UninterpretedOption_NamePart::IsInitialized` | 返回表达式 (\*(uint \*)(this + 0x14) &amp; 3) == 3 的值。 | 已注释 | — |
| [0x6fb98](0x6fb98.c) | `google::protobuf::UninterpretedOption::SetCachedSize` | 将 param\_1 写入 this 偏移 0x40 处的字段。 | 已注释 | — |
| [0x6fb9c](0x6fb9c.c) | `google::protobuf::UninterpretedOption::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fbb8） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fbbc](0x6fbbc.c) | `google::protobuf::UninterpretedOption::IsInitialized` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x6fbe8](0x6fbe8.c) | `google::protobuf::SourceCodeInfo_Location::SetCachedSize` | 将 param\_1 写入 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x6fbec](0x6fbec.c) | `google::protobuf::SourceCodeInfo_Location::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fc08） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fc0c](0x6fc0c.c) | `google::protobuf::SourceCodeInfo::SetCachedSize` | 将 param\_1 写入 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x6fc10](0x6fc10.c) | `google::protobuf::SourceCodeInfo::CopyFrom` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006fc2c） .text Thumb，入口 cmp r0, r1。核对间接跳转目标及返回寄存器 |
| [0x6fc30](0x6fc30.c) | `google::protobuf::DescriptorProto_ExtensionRange::Clear` | 功能未能确认；可见对 UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x6fc4c](0x6fc4c.c) | `google::protobuf::UninterpretedOption_NamePart::Clear` | 功能未能确认；可见对 UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x6fc8c](0x6fc8c.c) | `google::protobuf::SourceCodeInfo_Location::Clear` | 功能未能确认；可见对 UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x6fcf0](0x6fcf0.c) | `google::protobuf::FileDescriptorSet::Clear` | 功能未能确认；可见对 UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x6fd28](0x6fd28.c) | `google::protobuf::UninterpretedOption::Clear` | 功能未能确认；可见对 UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x6fdd0](0x6fdd0.c) | `google::protobuf::SourceCodeInfo::Clear` | 功能未能确认；可见对 UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x6fe08](0x6fe08.c) | `google::protobuf::FileDescriptorSet::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteMessageMaybeToArray、internal::WireFormat::SerializeUnknownFields 的调用。 | 待确认 | — |
| [0x6fe48](0x6fe48.c) | `google::protobuf::SourceCodeInfo::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteMessageMaybeToArray、internal::WireFormat::SerializeUnknownFields 的调用。 | 待确认 | — |
| [0x6fe88](0x6fe88.c) | `google::protobuf::DescriptorProto_ExtensionRange::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、internal::WireFormat::ComputeUnknownFieldsSize 的调用。 | 待确认 | — |
| [0x6fef8](0x6fef8.c) | `google::protobuf::UninterpretedOption_NamePart::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、internal::WireFormat::ComputeUnknownFieldsSize 的调用。 | 待确认 | — |
| [0x6ff4c](0x6ff4c.c) | `google::protobuf::SourceCodeInfo_Location::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、internal::WireFormat::ComputeUnknownFieldsSize 的调用。 | 待确认 | — |
| [0x70070](0x70070.c) | `google::protobuf::SourceCodeInfo::ByteSize` | 功能未能确认；可见对 SourceCodeInfo\_Location::ByteSize、io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x700bc](0x700bc.c) | `google::protobuf::MethodDescriptorProto::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteMessageMaybeToArray 的调用。 | 待确认 | — |
| [0x7013c](0x7013c.c) | `google::protobuf::DescriptorProto::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteMessageMaybeToArray 的调用。 | 待确认 | — |
| [0x70238](0x70238.c) | `google::protobuf::EnumDescriptorProto::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteMessageMaybeToArray 的调用。 | 待确认 | — |
| [0x702b0](0x702b0.c) | `google::protobuf::ServiceDescriptorProto::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteMessageMaybeToArray 的调用。 | 待确认 | — |
| [0x70328](0x70328.c) | `google::protobuf::DescriptorProto_ExtensionRange::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteInt32、internal::WireFormat::SerializeUnknownFields 的调用。 | 待确认 | — |
| [0x7036c](0x7036c.c) | `google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteInt32 的调用。 | 待确认 | — |
| [0x703d8](0x703d8.c) | `google::protobuf::FileDescriptorProto::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteMessageMaybeToArray 的调用。 | 待确认 | — |
| [0x70550](0x70550.c) | `google::protobuf::UninterpretedOption_NamePart::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray 的调用。 | 待确认 | — |
| [0x705b0](0x705b0.c) | `google::protobuf::UninterpretedOption::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray 的调用。 | 待确认 | — |
| [0x706ec](0x706ec.c) | `google::protobuf::FieldDescriptorProto::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteInt32 的调用。 | 待确认 | — |
| [0x707b4](0x707b4.c) | `google::protobuf::FileOptions::Clear` | 功能未能确认；可见对 internal::ExtensionSet::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x7086c](0x7086c.c) | `google::protobuf::FileDescriptorProto::Clear` | 功能未能确认；可见对 FileOptions::Clear、SourceCodeInfo::Clear 的调用。 | 待确认 | — |
| [0x70998](0x70998.c) | `google::protobuf::MessageOptions::Clear` | 功能未能确认；可见对 internal::ExtensionSet::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x709e0](0x709e0.c) | `google::protobuf::DescriptorProto::Clear` | 功能未能确认；可见对 MessageOptions::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70acc](0x70acc.c) | `google::protobuf::FieldOptions::Clear` | 功能未能确认；可见对 internal::ExtensionSet::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70b48](0x70b48.c) | `google::protobuf::FieldDescriptorProto::Clear` | 功能未能确认；可见对 FieldOptions::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70bf8](0x70bf8.c) | `google::protobuf::EnumOptions::Clear` | 功能未能确认；可见对 internal::ExtensionSet::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70c44](0x70c44.c) | `google::protobuf::EnumDescriptorProto::Clear` | 功能未能确认；可见对 EnumOptions::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70cb8](0x70cb8.c) | `google::protobuf::EnumValueOptions::Clear` | 功能未能确认；可见对 internal::ExtensionSet::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70cf8](0x70cf8.c) | `google::protobuf::EnumValueDescriptorProto::Clear` | 功能未能确认；可见对 EnumValueOptions::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70d5c](0x70d5c.c) | `google::protobuf::ServiceOptions::Clear` | 功能未能确认；可见对 internal::ExtensionSet::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70d9c](0x70d9c.c) | `google::protobuf::ServiceDescriptorProto::Clear` | 功能未能确认；可见对 ServiceOptions::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70e10](0x70e10.c) | `google::protobuf::MethodOptions::Clear` | 功能未能确认；可见对 internal::ExtensionSet::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70e50](0x70e50.c) | `google::protobuf::MethodDescriptorProto::Clear` | 功能未能确认；可见对 MethodOptions::Clear、UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x70edc](0x70edc.c) | `google::protobuf::UninterpretedOption_NamePart::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteBool 的调用。 | 待确认 | — |
| [0x70f20](0x70f20.c) | `google::protobuf::FileOptions::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteEnum 的调用。 | 待确认 | — |
| [0x71020](0x71020.c) | `google::protobuf::MessageOptions::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteBool、internal::WireFormatLite::WriteMessageMaybeToArray 的调用。 | 待确认 | — |
| [0x7109c](0x7109c.c) | `google::protobuf::FieldOptions::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteEnum、internal::WireFormatLite::WriteBool 的调用。 | 待确认 | — |
| [0x71164](0x71164.c) | `google::protobuf::EnumOptions::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteBool、internal::WireFormatLite::WriteMessageMaybeToArray 的调用。 | 待确认 | — |
| [0x711cc](0x711cc.c) | `google::protobuf::EnumValueOptions::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteMessageMaybeToArray、internal::ExtensionSet::SerializeWithCachedSizes 的调用。 | 待确认 | — |
| [0x71220](0x71220.c) | `google::protobuf::ServiceOptions::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteMessageMaybeToArray、internal::ExtensionSet::SerializeWithCachedSizes 的调用。 | 待确认 | — |
| [0x71274](0x71274.c) | `google::protobuf::MethodOptions::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteMessageMaybeToArray、internal::ExtensionSet::SerializeWithCachedSizes 的调用。 | 待确认 | — |
| [0x712c8](0x712c8.c) | `google::protobuf::FileOptions::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray 的调用。 | 待确认 | — |
| [0x71470](0x71470.c) | `google::protobuf::MessageOptions::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、UninterpretedOption::SerializeWithCachedSizesToArray 的调用。 | 待确认 | — |
| [0x7150c](0x7150c.c) | `google::protobuf::EnumOptions::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、UninterpretedOption::SerializeWithCachedSizesToArray 的调用。 | 待确认 | — |
| [0x71594](0x71594.c) | `google::protobuf::EnumValueOptions::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、UninterpretedOption::SerializeWithCachedSizesToArray 的调用。 | 待确认 | — |
| [0x71608](0x71608.c) | `google::protobuf::ServiceOptions::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、UninterpretedOption::SerializeWithCachedSizesToArray 的调用。 | 待确认 | — |
| [0x7167c](0x7167c.c) | `google::protobuf::MethodOptions::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、UninterpretedOption::SerializeWithCachedSizesToArray 的调用。 | 待确认 | — |
| [0x716f0](0x716f0.c) | `google::protobuf::MethodDescriptorProto::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray 的调用。 | 待确认 | — |
| [0x717ec](0x717ec.c) | `google::protobuf::ServiceDescriptorProto::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray 的调用。 | 待确认 | — |
| [0x718bc](0x718bc.c) | `google::protobuf::UninterpretedOption::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormatLite::WriteMessageMaybeToArray、internal::WireFormatLite::WriteString 的调用。 | 待确认 | — |
| [0x71974](0x71974.c) | `google::protobuf::UninterpretedOption::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、io::CodedOutputStream::VarintSize64 的调用。 | 待确认 | — |
| [0x71a7c](0x71a7c.c) | `google::protobuf::FileOptions::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、UninterpretedOption::ByteSize 的调用。 | 待确认 | — |
| [0x71b9c](0x71b9c.c) | `google::protobuf::FieldDescriptorProto::IsInitialized` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00071bc0、0x00071bae） .text Thumb，入口 ldr r2, \[r0, #0x2c\]。核对间接跳转目标及返回寄存器 |
| [0x71bcc](0x71bcc.c) | `google::protobuf::EnumValueDescriptorProto::IsInitialized` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00071bf0、0x00071bde） .text Thumb，入口 ldr r2, \[r0, #0x18\]。核对间接跳转目标及返回寄存器 |
| [0x71bfc](0x71bfc.c) | `google::protobuf::MethodDescriptorProto::IsInitialized` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00071c20、0x00071c0e） .text Thumb，入口 ldr r2, \[r0, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x71c2c](0x71c2c.c) | `FUN_00071c2c` | 功能未能确认；可见对 google::protobuf::internal::StringTypeHandlerBase::Delete、operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x71c5c](0x71c5c.c) | `google::protobuf::FileDescriptorProto::IsInitialized` | 功能未能确认；通过 \*piVar2 + 0x14 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00071d12） .text Thumb，入口 ldr r3, \[r0, #0x3c\]。核对间接跳转目标及返回寄存器 |
| [0x71d2c](0x71d2c.c) | `google::protobuf::DescriptorProto::IsInitialized` | 功能未能确认；通过 \*piVar2 + 0x14 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00071de0） .text Thumb，入口 ldr r3, \[r0, #0x10\]。核对间接跳转目标及返回寄存器 |
| [0x71df8](0x71df8.c) | `google::protobuf::EnumDescriptorProto::IsInitialized` | 功能未能确认；通过 \*piVar2 + 0x14 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00071e36） .text Thumb，入口 ldr r3, \[r0, #0x10\]。核对间接跳转目标及返回寄存器 |
| [0x71e50](0x71e50.c) | `google::protobuf::ServiceDescriptorProto::IsInitialized` | 功能未能确认；通过 \*piVar2 + 0x14 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00071e8e） .text Thumb，入口 ldr r3, \[r0, #0x10\]。核对间接跳转目标及返回寄存器 |
| [0x71ea8](0x71ea8.c) | `google::protobuf::FileOptions::IsInitialized` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x71edc](0x71edc.c) | `google::protobuf::MessageOptions::IsInitialized` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x71f10](0x71f10.c) | `google::protobuf::FieldOptions::IsInitialized` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x71f44](0x71f44.c) | `google::protobuf::EnumOptions::IsInitialized` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x71f78](0x71f78.c) | `google::protobuf::EnumValueOptions::IsInitialized` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x71fac](0x71fac.c) | `google::protobuf::ServiceOptions::IsInitialized` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x71fe0](0x71fe0.c) | `google::protobuf::MethodOptions::IsInitialized` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x72014](0x72014.c) | `FUN_00072014` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x72050](0x72050.c) | `FUN_00072050` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x7208c](0x7208c.c) | `FUN_0007208c` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x720c8](0x720c8.c) | `FUN_000720c8` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x72104](0x72104.c) | `FUN_00072104` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x72140](0x72140.c) | `FUN_00072140` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x7217c](0x7217c.c) | `FUN_0007217c` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x721b8](0x721b8.c) | `FUN_000721b8` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x721f4](0x721f4.c) | `FUN_000721f4` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x72230](0x72230.c) | `FUN_00072230` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x7226c](0x7226c.c) | `FUN_0007226c` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x722a8](0x722a8.c) | `google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizes` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64 的调用。 | 待确认 | — |
| [0x72374](0x72374.c) | `google::protobuf::ServiceOptions::ByteSize` | 功能未能确认；可见对 UninterpretedOption::ByteSize、io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x723cc](0x723cc.c) | `google::protobuf::MethodOptions::ByteSize` | 功能未能确认；可见对 UninterpretedOption::ByteSize、io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x72424](0x72424.c) | `google::protobuf::MethodDescriptorProto::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、MethodOptions::ByteSize 的调用。 | 待确认 | — |
| [0x72500](0x72500.c) | `google::protobuf::ServiceDescriptorProto::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、ServiceOptions::ByteSize 的调用。 | 待确认 | — |
| [0x725bc](0x725bc.c) | `google::protobuf::EnumValueOptions::ByteSize` | 功能未能确认；可见对 UninterpretedOption::ByteSize、io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x72614](0x72614.c) | `google::protobuf::EnumValueDescriptorProto::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、EnumValueOptions::ByteSize 的调用。 | 待确认 | — |
| [0x726c4](0x726c4.c) | `google::protobuf::EnumOptions::ByteSize` | 功能未能确认；可见对 UninterpretedOption::ByteSize、io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x72730](0x72730.c) | `google::protobuf::EnumDescriptorProto::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、EnumOptions::ByteSize 的调用。 | 待确认 | — |
| [0x727ec](0x727ec.c) | `google::protobuf::MessageOptions::ByteSize` | 功能未能确认；可见对 UninterpretedOption::ByteSize、io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x7285c](0x7285c.c) | `google::protobuf::FieldOptions::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、UninterpretedOption::ByteSize 的调用。 | 待确认 | — |
| [0x72920](0x72920.c) | `google::protobuf::FieldDescriptorProto::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、FieldOptions::ByteSize 的调用。 | 待确认 | — |
| [0x72a7c](0x72a7c.c) | `google::protobuf::DescriptorProto::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、MessageOptions::ByteSize 的调用。 | 待确认 | — |
| [0x72bf0](0x72bf0.c) | `google::protobuf::FileDescriptorProto::ByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、FileOptions::ByteSize 的调用。 | 待确认 | — |
| [0x72e50](0x72e50.c) | `google::protobuf::FileDescriptorSet::ByteSize` | 功能未能确认；可见对 FileDescriptorProto::ByteSize、io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x72e9c](0x72e9c.c) | `google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteVarint64ToArray 的调用。 | 待确认 | — |
| [0x72fd0](0x72fd0.c) | `google::protobuf::SourceCodeInfo::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、SourceCodeInfo\_Location::SerializeWithCachedSizesToArray 的调用。 | 待确认 | — |
| [0x7302c](0x7302c.c) | `google::protobuf::DescriptorProto_ExtensionRange::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint64ToArray、io::CodedOutputStream::WriteVarint32FallbackToArray 的调用。 | 待确认 | — |
| [0x730b4](0x730b4.c) | `google::protobuf::FileDescriptorProto::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x7312c](0x7312c.c) | `google::protobuf::EnumValueDescriptorProto::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x731a4](0x731a4.c) | `google::protobuf::FileDescriptorSet::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x7321c](0x7321c.c) | `google::protobuf::EnumValueOptions::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x73294](0x73294.c) | `google::protobuf::EnumDescriptorProto::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x7330c](0x7330c.c) | `google::protobuf::MethodOptions::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x73384](0x73384.c) | `google::protobuf::UninterpretedOption_NamePart::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x733fc](0x733fc.c) | `google::protobuf::DescriptorProto::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x73474](0x73474.c) | `google::protobuf::DescriptorProto_ExtensionRange::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x734ec](0x734ec.c) | `google::protobuf::SourceCodeInfo::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x73564](0x73564.c) | `google::protobuf::ServiceOptions::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x735dc](0x735dc.c) | `google::protobuf::FieldOptions::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x73658](0x73658.c) | `google::protobuf::SourceCodeInfo_Location::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x736d4](0x736d4.c) | `google::protobuf::MethodDescriptorProto::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x73750](0x73750.c) | `google::protobuf::EnumOptions::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x737cc](0x737cc.c) | `google::protobuf::FileOptions::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x73848](0x73848.c) | `google::protobuf::FieldDescriptorProto::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x738c4](0x738c4.c) | `google::protobuf::UninterpretedOption::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x73940](0x73940.c) | `google::protobuf::MessageOptions::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x739bc](0x739bc.c) | `google::protobuf::ServiceDescriptorProto::GetMetadata` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x73a38](0x73a38.c) | `google::protobuf::UninterpretedOption_NamePart::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormat::SkipField 的调用。 | 待确认 | — |
| [0x73b58](0x73b58.c) | `google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray 的调用。 | 待确认 | — |
| [0x73c18](0x73c18.c) | `google::protobuf::EnumDescriptorProto::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray 的调用。 | 待确认 | — |
| [0x73ce8](0x73ce8.c) | `google::protobuf::FieldOptions::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint64ToArray、io::CodedOutputStream::WriteVarint32FallbackToArray 的调用。 | 待确认 | — |
| [0x73e0c](0x73e0c.c) | `google::protobuf::DescriptorProto_ExtensionRange::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、io::CodedInputStream::ReadVarint32Fallback 的调用。 | 待确认 | — |
| [0x73f00](0x73f00.c) | `google::protobuf::FieldDescriptorProto::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray 的调用。 | 待确认 | — |
| [0x740bc](0x740bc.c) | `google::protobuf::DescriptorProto::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteRawToArray、io::CodedOutputStream::WriteVarint32FallbackToArray 的调用。 | 待确认 | — |
| [0x74284](0x74284.c) | `google::protobuf::FileDescriptorProto::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray 的调用。 | 待确认 | — |
| [0x74548](0x74548.c) | `google::protobuf::FileDescriptorSet::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、FileDescriptorProto::SerializeWithCachedSizesToArray 的调用。 | 待确认 | — |
| [0x745a4](0x745a4.c) | `google::protobuf::FileDescriptorSet::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x745a8](0x745a8.c) | `google::protobuf::FileDescriptorSet::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x18 处的操作。 | 待确认 | — |
| [0x745b0](0x745b0.c) | `google::protobuf::FileDescriptorSet::FileDescriptorSet` | 构造 FileDescriptorSet 对象。 | 已注释 | — |
| [0x74604](0x74604.c) | `google::protobuf::FileDescriptorSet::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x74624](0x74624.c) | `google::protobuf::FileDescriptorSet::SharedDtor` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x74628](0x74628.c) | `google::protobuf::FileDescriptorSet::~FileDescriptorSet` | 析构 FileDescriptorSet 对象。 | 已注释 | — |
| [0x74664](0x74664.c) | `google::protobuf::FileDescriptorSet::~FileDescriptorSet` | 析构 FileDescriptorSet 对象。 | 已注释 | — |
| [0x74678](0x74678.c) | `google::protobuf::FileDescriptorSet::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x746e8](0x746e8.c) | `google::protobuf::FileDescriptorSet::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap 的调用。 | 待确认 | — |
| [0x74718](0x74718.c) | `google::protobuf::FileDescriptorProto::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x80 处的操作。 | 待确认 | — |
| [0x7473c](0x7473c.c) | `google::protobuf::FileDescriptorProto::FileDescriptorProto` | 构造 FileDescriptorProto 对象。 | 已注释 | — |
| [0x747fc](0x747fc.c) | `google::protobuf::FileDescriptorProto::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x7481c](0x7481c.c) | `google::protobuf::FileDescriptorProto::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0007485e） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x748a0](0x748a0.c) | `google::protobuf::FileDescriptorProto::~FileDescriptorProto` | 析构 FileDescriptorProto 对象。 | 已注释 | — |
| [0x7491c](0x7491c.c) | `google::protobuf::FileDescriptorProto::~FileDescriptorProto` | 析构 FileDescriptorProto 对象。 | 已注释 | — |
| [0x74930](0x74930.c) | `google::protobuf::FileDescriptorProto::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x749a0](0x749a0.c) | `google::protobuf::FileDescriptorProto::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap 的调用。 | 待确认 | — |
| [0x74a68](0x74a68.c) | `google::protobuf::DescriptorProto_ExtensionRange::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x74a6c](0x74a6c.c) | `google::protobuf::DescriptorProto_ExtensionRange::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x10 处的操作。 | 待确认 | — |
| [0x74a78](0x74a78.c) | `google::protobuf::DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange` | 构造 DescriptorProto\_ExtensionRange 对象。 | 已注释 | — |
| [0x74ab8](0x74ab8.c) | `google::protobuf::DescriptorProto_ExtensionRange::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x74ad8](0x74ad8.c) | `google::protobuf::DescriptorProto_ExtensionRange::SharedDtor` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x74adc](0x74adc.c) | `google::protobuf::DescriptorProto_ExtensionRange::~DescriptorProto_ExtensionRange` | 析构 DescriptorProto\_ExtensionRange 对象。 | 已注释 | — |
| [0x74b04](0x74b04.c) | `FUN_00074b04` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x74b0c](0x74b0c.c) | `google::protobuf::DescriptorProto_ExtensionRange::~DescriptorProto_ExtensionRange` | 析构 DescriptorProto\_ExtensionRange 对象。 | 已注释 | — |
| [0x74b20](0x74b20.c) | `google::protobuf::DescriptorProto_ExtensionRange::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x74b90](0x74b90.c) | `google::protobuf::DescriptorProto_ExtensionRange::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x74c10](0x74c10.c) | `google::protobuf::DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange` | 构造 DescriptorProto\_ExtensionRange 对象。 | 已注释 | — |
| [0x74c58](0x74c58.c) | `google::protobuf::DescriptorProto_ExtensionRange::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x74ce0](0x74ce0.c) | `google::protobuf::DescriptorProto_ExtensionRange::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x74d00](0x74d00.c) | `google::protobuf::DescriptorProto_ExtensionRange::Swap` | 功能未能确认。 | 待确认 | — |
| [0x74d34](0x74d34.c) | `google::protobuf::DescriptorProto::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x60 处的操作。 | 待确认 | — |
| [0x74d50](0x74d50.c) | `google::protobuf::DescriptorProto::DescriptorProto` | 构造 DescriptorProto 对象。 | 已注释 | — |
| [0x74df4](0x74df4.c) | `google::protobuf::DescriptorProto::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x74e14](0x74e14.c) | `google::protobuf::DescriptorProto::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00074e40） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x74e68](0x74e68.c) | `google::protobuf::DescriptorProto::~DescriptorProto` | 析构 DescriptorProto 对象。 | 已注释 | — |
| [0x74ed4](0x74ed4.c) | `google::protobuf::DescriptorProto::~DescriptorProto` | 析构 DescriptorProto 对象。 | 已注释 | — |
| [0x74ee8](0x74ee8.c) | `google::protobuf::DescriptorProto::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x74f58](0x74f58.c) | `google::protobuf::DescriptorProto::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap 的调用。 | 待确认 | — |
| [0x74fc8](0x74fc8.c) | `google::protobuf::FieldDescriptorProto_Type_descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x75038](0x75038.c) | `google::protobuf::FieldDescriptorProto_Type_IsValid` | 返回表达式 param\_1 - 1U &lt; 0x12 的值。 | 已注释 | — |
| [0x75044](0x75044.c) | `google::protobuf::FieldDescriptorProto_Label_descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x750b4](0x750b4.c) | `google::protobuf::FieldDescriptorProto_Label_IsValid` | 返回表达式 param\_1 - 1U &lt; 3 的值。 | 已注释 | — |
| [0x750c0](0x750c0.c) | `google::protobuf::FieldDescriptorProto::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x28 处的操作。 | 待确认 | — |
| [0x750f0](0x750f0.c) | `google::protobuf::FieldDescriptorProto::FieldDescriptorProto` | 构造 FieldDescriptorProto 对象。 | 已注释 | — |
| [0x75130](0x75130.c) | `google::protobuf::FieldDescriptorProto::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x75150](0x75150.c) | `google::protobuf::FieldDescriptorProto::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0007519c） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x75210](0x75210.c) | `google::protobuf::FieldDescriptorProto::~FieldDescriptorProto` | 析构 FieldDescriptorProto 对象。 | 已注释 | — |
| [0x75240](0x75240.c) | `google::protobuf::FieldDescriptorProto::~FieldDescriptorProto` | 析构 FieldDescriptorProto 对象。 | 已注释 | — |
| [0x75254](0x75254.c) | `google::protobuf::FieldDescriptorProto::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x752c4](0x752c4.c) | `google::protobuf::FieldDescriptorProto::Swap` | 功能未能确认。 | 待确认 | — |
| [0x75328](0x75328.c) | `google::protobuf::EnumDescriptorProto::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x20 处的操作。 | 待确认 | — |
| [0x75344](0x75344.c) | `google::protobuf::EnumDescriptorProto::EnumDescriptorProto` | 构造 EnumDescriptorProto 对象。 | 已注释 | — |
| [0x75398](0x75398.c) | `google::protobuf::EnumDescriptorProto::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x753b8](0x753b8.c) | `google::protobuf::EnumDescriptorProto::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000753e4） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x7540c](0x7540c.c) | `google::protobuf::EnumDescriptorProto::~EnumDescriptorProto` | 析构 EnumDescriptorProto 对象。 | 已注释 | — |
| [0x75448](0x75448.c) | `google::protobuf::EnumDescriptorProto::~EnumDescriptorProto` | 析构 EnumDescriptorProto 对象。 | 已注释 | — |
| [0x7545c](0x7545c.c) | `google::protobuf::EnumDescriptorProto::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x754cc](0x754cc.c) | `google::protobuf::EnumDescriptorProto::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap 的调用。 | 待确认 | — |
| [0x7550c](0x7550c.c) | `google::protobuf::EnumValueDescriptorProto::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x14 处的操作。 | 待确认 | — |
| [0x7552c](0x7552c.c) | `google::protobuf::EnumValueDescriptorProto::EnumValueDescriptorProto` | 构造 EnumValueDescriptorProto 对象。 | 已注释 | — |
| [0x7556c](0x7556c.c) | `google::protobuf::EnumValueDescriptorProto::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x7558c](0x7558c.c) | `google::protobuf::EnumValueDescriptorProto::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000755b8） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x755e0](0x755e0.c) | `google::protobuf::EnumValueDescriptorProto::~EnumValueDescriptorProto` | 析构 EnumValueDescriptorProto 对象。 | 已注释 | — |
| [0x75610](0x75610.c) | `google::protobuf::EnumValueDescriptorProto::~EnumValueDescriptorProto` | 析构 EnumValueDescriptorProto 对象。 | 已注释 | — |
| [0x75624](0x75624.c) | `google::protobuf::EnumValueDescriptorProto::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x75694](0x75694.c) | `google::protobuf::EnumValueDescriptorProto::Swap` | 功能未能确认。 | 待确认 | — |
| [0x756d0](0x756d0.c) | `google::protobuf::ServiceDescriptorProto::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x20 处的操作。 | 待确认 | — |
| [0x756ec](0x756ec.c) | `google::protobuf::ServiceDescriptorProto::ServiceDescriptorProto` | 构造 ServiceDescriptorProto 对象。 | 已注释 | — |
| [0x75740](0x75740.c) | `google::protobuf::ServiceDescriptorProto::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x75760](0x75760.c) | `google::protobuf::ServiceDescriptorProto::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0007578c） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x757b4](0x757b4.c) | `google::protobuf::ServiceDescriptorProto::~ServiceDescriptorProto` | 析构 ServiceDescriptorProto 对象。 | 已注释 | — |
| [0x757f0](0x757f0.c) | `google::protobuf::ServiceDescriptorProto::~ServiceDescriptorProto` | 析构 ServiceDescriptorProto 对象。 | 已注释 | — |
| [0x75804](0x75804.c) | `google::protobuf::ServiceDescriptorProto::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x75874](0x75874.c) | `google::protobuf::ServiceDescriptorProto::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap 的调用。 | 待确认 | — |
| [0x758b4](0x758b4.c) | `google::protobuf::MethodDescriptorProto::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x18 处的操作。 | 待确认 | — |
| [0x758d4](0x758d4.c) | `google::protobuf::MethodDescriptorProto::MethodDescriptorProto` | 构造 MethodDescriptorProto 对象。 | 已注释 | — |
| [0x75914](0x75914.c) | `google::protobuf::MethodDescriptorProto::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x75934](0x75934.c) | `google::protobuf::MethodDescriptorProto::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00075976） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x759d0](0x759d0.c) | `google::protobuf::MethodDescriptorProto::~MethodDescriptorProto` | 析构 MethodDescriptorProto 对象。 | 已注释 | — |
| [0x75a00](0x75a00.c) | `google::protobuf::MethodDescriptorProto::~MethodDescriptorProto` | 析构 MethodDescriptorProto 对象。 | 已注释 | — |
| [0x75a14](0x75a14.c) | `google::protobuf::MethodDescriptorProto::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x75a84](0x75a84.c) | `google::protobuf::MethodDescriptorProto::Swap` | 功能未能确认。 | 待确认 | — |
| [0x75ac8](0x75ac8.c) | `google::protobuf::FileOptions_OptimizeMode_descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x75b38](0x75b38.c) | `google::protobuf::FileOptions_OptimizeMode_IsValid` | 返回表达式 param\_1 - 1U &lt; 3 的值。 | 已注释 | — |
| [0x75b44](0x75b44.c) | `google::protobuf::FileOptions::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x75b48](0x75b48.c) | `google::protobuf::FileOptions::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x48 处的操作。 | 待确认 | — |
| [0x75b78](0x75b78.c) | `google::protobuf::FileOptions::FileOptions` | 构造 FileOptions 对象。 | 已注释 | — |
| [0x75be0](0x75be0.c) | `google::protobuf::FileOptions::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x75c00](0x75c00.c) | `google::protobuf::FileOptions::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | — |
| [0x75c90](0x75c90.c) | `google::protobuf::FileOptions::~FileOptions` | 析构 FileOptions 对象。 | 已注释 | — |
| [0x75cd4](0x75cd4.c) | `google::protobuf::FileOptions::~FileOptions` | 析构 FileOptions 对象。 | 已注释 | — |
| [0x75ce8](0x75ce8.c) | `google::protobuf::FileOptions::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x75d58](0x75d58.c) | `google::protobuf::FileOptions::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap 的调用。 | 待确认 | — |
| [0x75e08](0x75e08.c) | `google::protobuf::MessageOptions::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x75e0c](0x75e0c.c) | `google::protobuf::MessageOptions::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x34 处的操作。 | 待确认 | — |
| [0x75e18](0x75e18.c) | `google::protobuf::MessageOptions::MessageOptions` | 构造 MessageOptions 对象。 | 已注释 | — |
| [0x75e80](0x75e80.c) | `google::protobuf::MessageOptions::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x75ea0](0x75ea0.c) | `google::protobuf::MessageOptions::SharedDtor` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x75ea4](0x75ea4.c) | `google::protobuf::MessageOptions::~MessageOptions` | 析构 MessageOptions 对象。 | 已注释 | — |
| [0x75ee8](0x75ee8.c) | `google::protobuf::MessageOptions::~MessageOptions` | 析构 MessageOptions 对象。 | 已注释 | — |
| [0x75efc](0x75efc.c) | `google::protobuf::MessageOptions::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x75f6c](0x75f6c.c) | `google::protobuf::MessageOptions::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap 的调用。 | 待确认 | — |
| [0x75fc4](0x75fc4.c) | `google::protobuf::FieldOptions_CType_descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x76034](0x76034.c) | `google::protobuf::FieldOptions_CType_IsValid` | 返回表达式 (uint)param\_1 &lt; 3 的值。 | 已注释 | — |
| [0x76040](0x76040.c) | `google::protobuf::FieldOptions::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x76044](0x76044.c) | `google::protobuf::FieldOptions::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x76064](0x76064.c) | `google::protobuf::FieldOptions::FieldOptions` | 构造 FieldOptions 对象。 | 已注释 | — |
| [0x760cc](0x760cc.c) | `google::protobuf::FieldOptions::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x760ec](0x760ec.c) | `google::protobuf::FieldOptions::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | — |
| [0x76124](0x76124.c) | `google::protobuf::FieldOptions::~FieldOptions` | 析构 FieldOptions 对象。 | 已注释 | — |
| [0x76168](0x76168.c) | `google::protobuf::FieldOptions::~FieldOptions` | 析构 FieldOptions 对象。 | 已注释 | — |
| [0x7617c](0x7617c.c) | `google::protobuf::FieldOptions::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x761ec](0x761ec.c) | `google::protobuf::FieldOptions::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap 的调用。 | 待确认 | — |
| [0x76278](0x76278.c) | `google::protobuf::EnumOptions::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7627c](0x7627c.c) | `google::protobuf::EnumOptions::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x34 处的操作。 | 待确认 | — |
| [0x7628c](0x7628c.c) | `google::protobuf::EnumOptions::EnumOptions` | 构造 EnumOptions 对象。 | 已注释 | — |
| [0x762f4](0x762f4.c) | `google::protobuf::EnumOptions::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x76314](0x76314.c) | `google::protobuf::EnumOptions::SharedDtor` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x76318](0x76318.c) | `google::protobuf::EnumOptions::~EnumOptions` | 析构 EnumOptions 对象。 | 已注释 | — |
| [0x7635c](0x7635c.c) | `google::protobuf::EnumOptions::~EnumOptions` | 析构 EnumOptions 对象。 | 已注释 | — |
| [0x76370](0x76370.c) | `google::protobuf::EnumOptions::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x763e0](0x763e0.c) | `google::protobuf::EnumOptions::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap 的调用。 | 待确认 | — |
| [0x76428](0x76428.c) | `google::protobuf::EnumValueOptions::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7642c](0x7642c.c) | `google::protobuf::EnumValueOptions::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x30 处的操作。 | 待确认 | — |
| [0x76434](0x76434.c) | `google::protobuf::EnumValueOptions::EnumValueOptions` | 构造 EnumValueOptions 对象。 | 已注释 | — |
| [0x7649c](0x7649c.c) | `google::protobuf::EnumValueOptions::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x764bc](0x764bc.c) | `google::protobuf::EnumValueOptions::SharedDtor` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x764c0](0x764c0.c) | `google::protobuf::EnumValueOptions::~EnumValueOptions` | 析构 EnumValueOptions 对象。 | 已注释 | — |
| [0x76504](0x76504.c) | `google::protobuf::EnumValueOptions::~EnumValueOptions` | 析构 EnumValueOptions 对象。 | 已注释 | — |
| [0x76518](0x76518.c) | `google::protobuf::EnumValueOptions::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x76588](0x76588.c) | `google::protobuf::EnumValueOptions::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap 的调用。 | 待确认 | — |
| [0x765c0](0x765c0.c) | `google::protobuf::ServiceOptions::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x765c4](0x765c4.c) | `google::protobuf::ServiceOptions::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x30 处的操作。 | 待确认 | — |
| [0x765cc](0x765cc.c) | `google::protobuf::ServiceOptions::ServiceOptions` | 构造 ServiceOptions 对象。 | 已注释 | — |
| [0x76634](0x76634.c) | `google::protobuf::ServiceOptions::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x76654](0x76654.c) | `google::protobuf::ServiceOptions::SharedDtor` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x76658](0x76658.c) | `google::protobuf::ServiceOptions::~ServiceOptions` | 析构 ServiceOptions 对象。 | 已注释 | — |
| [0x7669c](0x7669c.c) | `google::protobuf::ServiceOptions::~ServiceOptions` | 析构 ServiceOptions 对象。 | 已注释 | — |
| [0x766b0](0x766b0.c) | `google::protobuf::ServiceOptions::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x76720](0x76720.c) | `google::protobuf::ServiceOptions::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap 的调用。 | 待确认 | — |
| [0x76758](0x76758.c) | `google::protobuf::MethodOptions::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7675c](0x7675c.c) | `google::protobuf::MethodOptions::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x30 处的操作。 | 待确认 | — |
| [0x76764](0x76764.c) | `google::protobuf::MethodOptions::MethodOptions` | 构造 MethodOptions 对象。 | 已注释 | — |
| [0x767cc](0x767cc.c) | `google::protobuf::MethodOptions::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x767ec](0x767ec.c) | `google::protobuf::MethodOptions::SharedDtor` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x767f0](0x767f0.c) | `google::protobuf::MethodOptions::~MethodOptions` | 析构 MethodOptions 对象。 | 已注释 | — |
| [0x76834](0x76834.c) | `google::protobuf::MethodOptions::~MethodOptions` | 析构 MethodOptions 对象。 | 已注释 | — |
| [0x76848](0x76848.c) | `google::protobuf::MethodOptions::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x768b8](0x768b8.c) | `google::protobuf::MethodOptions::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap 的调用。 | 待确认 | — |
| [0x768f0](0x768f0.c) | `google::protobuf::UninterpretedOption_NamePart::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x768f4](0x768f4.c) | `google::protobuf::UninterpretedOption_NamePart::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x10 处的操作。 | 待确认 | — |
| [0x76910](0x76910.c) | `google::protobuf::UninterpretedOption_NamePart::UninterpretedOption_NamePart` | 构造 UninterpretedOption\_NamePart 对象。 | 已注释 | — |
| [0x76950](0x76950.c) | `google::protobuf::UninterpretedOption_NamePart::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x76970](0x76970.c) | `google::protobuf::UninterpretedOption::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::RepeatedPtrFieldBase::Reserve 的调用。 | 待确认 | — |
| [0x76d1c](0x76d1c.c) | `google::protobuf::UninterpretedOption_NamePart::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | — |
| [0x76d54](0x76d54.c) | `google::protobuf::UninterpretedOption_NamePart::~UninterpretedOption_NamePart` | 析构 UninterpretedOption\_NamePart 对象。 | 已注释 | — |
| [0x76d84](0x76d84.c) | `google::protobuf::UninterpretedOption_NamePart::~UninterpretedOption_NamePart` | 析构 UninterpretedOption\_NamePart 对象。 | 已注释 | — |
| [0x76d98](0x76d98.c) | `google::protobuf::UninterpretedOption_NamePart::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x76e08](0x76e08.c) | `google::protobuf::UninterpretedOption_NamePart::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x76ec0](0x76ec0.c) | `google::protobuf::UninterpretedOption_NamePart::UninterpretedOption_NamePart` | 构造 UninterpretedOption\_NamePart 对象。 | 已注释 | — |
| [0x76f08](0x76f08.c) | `google::protobuf::UninterpretedOption_NamePart::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x76f90](0x76f90.c) | `google::protobuf::UninterpretedOption_NamePart::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x76fb0](0x76fb0.c) | `google::protobuf::UninterpretedOption_NamePart::Swap` | 功能未能确认。 | 待确认 | — |
| [0x76fe4](0x76fe4.c) | `google::protobuf::UninterpretedOption::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x76fe8](0x76fe8.c) | `google::protobuf::UninterpretedOption::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x40 处的操作。 | 待确认 | — |
| [0x77020](0x77020.c) | `google::protobuf::UninterpretedOption::UninterpretedOption` | 构造 UninterpretedOption 对象。 | 已注释 | — |
| [0x77074](0x77074.c) | `google::protobuf::FileOptions::MergePartialFromCodedStream` | 功能未能确认；可见对 internal::WireFormatLite::ReadString、io::CodedInputStream::ReadTagFallback 的调用。 | 待确认 | — |
| [0x775dc](0x775dc.c) | `google::protobuf::UninterpretedOption::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x775fc](0x775fc.c) | `google::protobuf::MethodOptions::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::ExtensionSet::ParseField 的调用。 | 待确认 | — |
| [0x777a0](0x777a0.c) | `google::protobuf::MethodDescriptorProto::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormatLite::ReadString 的调用。 | 待确认 | — |
| [0x779f4](0x779f4.c) | `google::protobuf::ServiceOptions::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::ExtensionSet::ParseField 的调用。 | 待确认 | — |
| [0x77b98](0x77b98.c) | `google::protobuf::ServiceDescriptorProto::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、ServiceOptions::ServiceOptions 的调用。 | 待确认 | — |
| [0x77e18](0x77e18.c) | `google::protobuf::EnumValueOptions::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::ExtensionSet::ParseField 的调用。 | 待确认 | — |
| [0x77fbc](0x77fbc.c) | `google::protobuf::EnumValueDescriptorProto::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormatLite::ReadString 的调用。 | 待确认 | — |
| [0x781a4](0x781a4.c) | `google::protobuf::EnumOptions::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormat::SkipField 的调用。 | 待确认 | — |
| [0x783a0](0x783a0.c) | `google::protobuf::EnumDescriptorProto::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、EnumOptions::EnumOptions 的调用。 | 待确认 | — |
| [0x78620](0x78620.c) | `google::protobuf::MessageOptions::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormat::SkipField 的调用。 | 待确认 | — |
| [0x78874](0x78874.c) | `google::protobuf::FieldOptions::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormat::SkipField 的调用。 | 待确认 | — |
| [0x78c74](0x78c74.c) | `google::protobuf::FieldDescriptorProto::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormatLite::ReadString 的调用。 | 待确认 | — |
| [0x79078](0x79078.c) | `google::protobuf::DescriptorProto::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormatLite::ReadString 的调用。 | 待确认 | — |
| [0x796c8](0x796c8.c) | `google::protobuf::UninterpretedOption::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | — |
| [0x79758](0x79758.c) | `google::protobuf::UninterpretedOption::~UninterpretedOption` | 析构 UninterpretedOption 对象。 | 已注释 | — |
| [0x79794](0x79794.c) | `google::protobuf::UninterpretedOption::~UninterpretedOption` | 析构 UninterpretedOption 对象。 | 已注释 | — |
| [0x797a8](0x797a8.c) | `google::protobuf::UninterpretedOption::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x79818](0x79818.c) | `google::protobuf::UninterpretedOption::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x79a04](0x79a04.c) | `google::protobuf::FileOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x79c50](0x79c50.c) | `google::protobuf::FileOptions::FileOptions` | 构造 FileOptions 对象。 | 已注释 | — |
| [0x79cc0](0x79cc0.c) | `google::protobuf::FileOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x79d44](0x79d44.c) | `google::protobuf::FileOptions::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x79d64](0x79d64.c) | `google::protobuf::UninterpretedOption::UninterpretedOption` | 构造 UninterpretedOption 对象。 | 已注释 | — |
| [0x79dc4](0x79dc4.c) | `google::protobuf::UninterpretedOption::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x79e48](0x79e48.c) | `google::protobuf::EnumValueOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x79f30](0x79f30.c) | `google::protobuf::EnumValueDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7a030](0x7a030.c) | `google::protobuf::EnumValueDescriptorProto::EnumValueDescriptorProto` | 构造 EnumValueDescriptorProto 对象。 | 已注释 | — |
| [0x7a078](0x7a078.c) | `google::protobuf::EnumValueDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7a100](0x7a100.c) | `google::protobuf::EnumValueDescriptorProto::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7a120](0x7a120.c) | `google::protobuf::EnumValueOptions::EnumValueOptions` | 构造 EnumValueOptions 对象。 | 已注释 | — |
| [0x7a190](0x7a190.c) | `google::protobuf::EnumValueOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7a214](0x7a214.c) | `google::protobuf::EnumValueOptions::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7a234](0x7a234.c) | `google::protobuf::MethodOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7a31c](0x7a31c.c) | `google::protobuf::MethodDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7a488](0x7a488.c) | `google::protobuf::MethodDescriptorProto::MethodDescriptorProto` | 构造 MethodDescriptorProto 对象。 | 已注释 | — |
| [0x7a4d0](0x7a4d0.c) | `google::protobuf::MethodDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7a558](0x7a558.c) | `google::protobuf::MethodDescriptorProto::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7a578](0x7a578.c) | `google::protobuf::MethodOptions::MethodOptions` | 构造 MethodOptions 对象。 | 已注释 | — |
| [0x7a5e8](0x7a5e8.c) | `google::protobuf::MethodOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7a66c](0x7a66c.c) | `google::protobuf::MethodOptions::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7a68c](0x7a68c.c) | `google::protobuf::ServiceOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7a774](0x7a774.c) | `google::protobuf::ServiceOptions::ServiceOptions` | 构造 ServiceOptions 对象。 | 已注释 | — |
| [0x7a7e4](0x7a7e4.c) | `google::protobuf::ServiceOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7a868](0x7a868.c) | `google::protobuf::ServiceOptions::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7a888](0x7a888.c) | `google::protobuf::ServiceDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7aa00](0x7aa00.c) | `google::protobuf::ServiceDescriptorProto::ServiceDescriptorProto` | 构造 ServiceDescriptorProto 对象。 | 已注释 | — |
| [0x7aa60](0x7aa60.c) | `google::protobuf::ServiceDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7aae4](0x7aae4.c) | `google::protobuf::ServiceDescriptorProto::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7ab04](0x7ab04.c) | `google::protobuf::EnumOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7ac08](0x7ac08.c) | `google::protobuf::EnumOptions::EnumOptions` | 构造 EnumOptions 对象。 | 已注释 | — |
| [0x7ac78](0x7ac78.c) | `google::protobuf::EnumOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7acfc](0x7acfc.c) | `google::protobuf::EnumOptions::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7ad1c](0x7ad1c.c) | `google::protobuf::EnumDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7ae94](0x7ae94.c) | `google::protobuf::EnumDescriptorProto::EnumDescriptorProto` | 构造 EnumDescriptorProto 对象。 | 已注释 | — |
| [0x7aef4](0x7aef4.c) | `google::protobuf::EnumDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7af78](0x7af78.c) | `google::protobuf::EnumDescriptorProto::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7af98](0x7af98.c) | `google::protobuf::MessageOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7b0b0](0x7b0b0.c) | `google::protobuf::MessageOptions::MessageOptions` | 构造 MessageOptions 对象。 | 已注释 | — |
| [0x7b120](0x7b120.c) | `google::protobuf::MessageOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7b1a4](0x7b1a4.c) | `google::protobuf::MessageOptions::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7b1c4](0x7b1c4.c) | `google::protobuf::FieldOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7b36c](0x7b36c.c) | `google::protobuf::FieldDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7b548](0x7b548.c) | `google::protobuf::FieldDescriptorProto::FieldDescriptorProto` | 构造 FieldDescriptorProto 对象。 | 已注释 | — |
| [0x7b590](0x7b590.c) | `google::protobuf::FieldDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7b618](0x7b618.c) | `google::protobuf::FieldDescriptorProto::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7b638](0x7b638.c) | `google::protobuf::DescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7b9a0](0x7b9a0.c) | `google::protobuf::DescriptorProto::DescriptorProto` | 构造 DescriptorProto 对象。 | 已注释 | — |
| [0x7ba50](0x7ba50.c) | `google::protobuf::DescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7bad4](0x7bad4.c) | `google::protobuf::DescriptorProto::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7baf4](0x7baf4.c) | `google::protobuf::FieldOptions::FieldOptions` | 构造 FieldOptions 对象。 | 已注释 | — |
| [0x7bb64](0x7bb64.c) | `google::protobuf::FieldOptions::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7bbe8](0x7bbe8.c) | `google::protobuf::FieldOptions::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7bc08](0x7bc08.c) | `google::protobuf::UninterpretedOption::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x7bc28](0x7bc28.c) | `google::protobuf::UninterpretedOption::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap 的调用。 | 待确认 | — |
| [0x7bca4](0x7bca4.c) | `google::protobuf::SourceCodeInfo_Location::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7bca8](0x7bca8.c) | `google::protobuf::SourceCodeInfo_Location::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x30 处的操作。 | 待确认 | — |
| [0x7bcc4](0x7bcc4.c) | `google::protobuf::SourceCodeInfo_Location::SourceCodeInfo_Location` | 构造 SourceCodeInfo\_Location 对象。 | 已注释 | — |
| [0x7bd20](0x7bd20.c) | `google::protobuf::SourceCodeInfo_Location::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x7bd40](0x7bd40.c) | `google::protobuf::SourceCodeInfo_Location::SharedDtor` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | — |
| [0x7bda4](0x7bda4.c) | `google::protobuf::SourceCodeInfo_Location::~SourceCodeInfo_Location` | 析构 SourceCodeInfo\_Location 对象。 | 已注释 | — |
| [0x7bde0](0x7bde0.c) | `google::protobuf::SourceCodeInfo_Location::~SourceCodeInfo_Location` | 析构 SourceCodeInfo\_Location 对象。 | 已注释 | — |
| [0x7bdf4](0x7bdf4.c) | `google::protobuf::SourceCodeInfo_Location::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x7be64](0x7be64.c) | `google::protobuf::SourceCodeInfo_Location::Swap` | 功能未能确认。 | 待确认 | — |
| [0x7bec8](0x7bec8.c) | `google::protobuf::SourceCodeInfo::InitAsDefaultInstance` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7becc](0x7becc.c) | `google::protobuf::SourceCodeInfo::SharedCtor` | 功能未能确认；可见将 0 写入 this 偏移 0x18 处的操作。 | 待确认 | — |
| [0x7bed4](0x7bed4.c) | `google::protobuf::SourceCodeInfo::SourceCodeInfo` | 构造 SourceCodeInfo 对象。 | 已注释 | — |
| [0x7bf28](0x7bf28.c) | `google::protobuf::SourceCodeInfo::New` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x7bf48](0x7bf48.c) | `google::protobuf::SourceCodeInfo::SharedDtor` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7bf4c](0x7bf4c.c) | `google::protobuf::SourceCodeInfo::~SourceCodeInfo` | 析构 SourceCodeInfo 对象。 | 已注释 | — |
| [0x7bf88](0x7bf88.c) | `google::protobuf::SourceCodeInfo::~SourceCodeInfo` | 析构 SourceCodeInfo 对象。 | 已注释 | — |
| [0x7bf9c](0x7bf9c.c) | `google::protobuf::SourceCodeInfo::descriptor` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x7c00c](0x7c00c.c) | `google::protobuf::SourceCodeInfo::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c02c](0x7c02c.c) | `google::protobuf::FileDescriptorProto::InitAsDefaultInstance` | 功能未能确认；可见对 FileOptions::default\_instance、SourceCodeInfo::default\_instance 的调用。 | 待确认 | — |
| [0x7c040](0x7c040.c) | `google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto` | 功能未能确认；可见对 internal::VerifyVersion、DescriptorPool::InternalAddGeneratedFile 的调用。 | 待确认 | — |
| [0x7c3d0](0x7c3d0.c) | `google::protobuf::FileDescriptorSet::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c3f0](0x7c3f0.c) | `google::protobuf::FileDescriptorProto::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c410](0x7c410.c) | `google::protobuf::DescriptorProto_ExtensionRange::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c430](0x7c430.c) | `google::protobuf::DescriptorProto::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c450](0x7c450.c) | `google::protobuf::FieldDescriptorProto::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c470](0x7c470.c) | `google::protobuf::EnumDescriptorProto::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c490](0x7c490.c) | `google::protobuf::EnumValueDescriptorProto::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c4b0](0x7c4b0.c) | `google::protobuf::ServiceDescriptorProto::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c4d0](0x7c4d0.c) | `google::protobuf::MethodDescriptorProto::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c4f0](0x7c4f0.c) | `google::protobuf::FileOptions::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c510](0x7c510.c) | `google::protobuf::MessageOptions::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c530](0x7c530.c) | `google::protobuf::DescriptorProto::InitAsDefaultInstance` | 功能未能确认；可见对 MessageOptions::default\_instance 的调用。 | 待确认 | — |
| [0x7c53c](0x7c53c.c) | `google::protobuf::FieldOptions::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c55c](0x7c55c.c) | `google::protobuf::FieldDescriptorProto::InitAsDefaultInstance` | 功能未能确认；可见对 FieldOptions::default\_instance 的调用。 | 待确认 | — |
| [0x7c568](0x7c568.c) | `google::protobuf::EnumOptions::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c588](0x7c588.c) | `google::protobuf::EnumDescriptorProto::InitAsDefaultInstance` | 功能未能确认；可见对 EnumOptions::default\_instance 的调用。 | 待确认 | — |
| [0x7c594](0x7c594.c) | `google::protobuf::EnumValueOptions::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c5b4](0x7c5b4.c) | `google::protobuf::EnumValueDescriptorProto::InitAsDefaultInstance` | 功能未能确认；可见对 EnumValueOptions::default\_instance 的调用。 | 待确认 | — |
| [0x7c5c0](0x7c5c0.c) | `google::protobuf::ServiceOptions::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c5e0](0x7c5e0.c) | `google::protobuf::ServiceDescriptorProto::InitAsDefaultInstance` | 功能未能确认；可见对 ServiceOptions::default\_instance 的调用。 | 待确认 | — |
| [0x7c5ec](0x7c5ec.c) | `google::protobuf::MethodOptions::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c60c](0x7c60c.c) | `google::protobuf::MethodDescriptorProto::InitAsDefaultInstance` | 功能未能确认；可见对 MethodOptions::default\_instance 的调用。 | 待确认 | — |
| [0x7c618](0x7c618.c) | `google::protobuf::UninterpretedOption_NamePart::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c638](0x7c638.c) | `google::protobuf::UninterpretedOption::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c658](0x7c658.c) | `google::protobuf::SourceCodeInfo_Location::default_instance` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto 的调用。 | 待确认 | — |
| [0x7c678](0x7c678.c) | `FUN_0007c678` | 功能未能确认；可见对 google::protobuf::GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x7c810](0x7c810.c) | `google::protobuf::protobuf_AssignDesc_google_2fprotobuf_2fdescriptor_2eproto` | 功能未能确认；可见对 protobuf\_AddDesc\_google\_2fprotobuf\_2fdescriptor\_2eproto、DescriptorPool::generated\_pool 的调用。 | 待确认 | — |
| [0x7d0a0](0x7d0a0.c) | `google::protobuf::SourceCodeInfo::Swap` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap 的调用。 | 待确认 | — |
| [0x7d0d0](0x7d0d0.c) | `google::protobuf::SourceCodeInfo_Location::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7d208](0x7d208.c) | `google::protobuf::SourceCodeInfo_Location::SourceCodeInfo_Location` | 构造 SourceCodeInfo\_Location 对象。 | 已注释 | — |
| [0x7d270](0x7d270.c) | `google::protobuf::SourceCodeInfo_Location::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7d2f4](0x7d2f4.c) | `google::protobuf::SourceCodeInfo_Location::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7d314](0x7d314.c) | `google::protobuf::SourceCodeInfo::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7d3f0](0x7d3f0.c) | `google::protobuf::SourceCodeInfo::SourceCodeInfo` | 构造 SourceCodeInfo 对象。 | 已注释 | — |
| [0x7d450](0x7d450.c) | `google::protobuf::SourceCodeInfo::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7d4d4](0x7d4d4.c) | `google::protobuf::SourceCodeInfo::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7d4f4](0x7d4f4.c) | `google::protobuf::FileDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7d954](0x7d954.c) | `google::protobuf::FileDescriptorSet::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7da30](0x7da30.c) | `google::protobuf::FileDescriptorSet::FileDescriptorSet` | 构造 FileDescriptorSet 对象。 | 已注释 | — |
| [0x7da90](0x7da90.c) | `google::protobuf::FileDescriptorSet::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7db14](0x7db14.c) | `google::protobuf::FileDescriptorSet::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7db34](0x7db34.c) | `google::protobuf::FileDescriptorProto::FileDescriptorProto` | 构造 FileDescriptorProto 对象。 | 已注释 | — |
| [0x7dc00](0x7dc00.c) | `google::protobuf::FileDescriptorProto::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x7dc84](0x7dc84.c) | `google::protobuf::FileDescriptorProto::CopyFrom` | 功能未能确认；可见对 MergeFrom 的调用。 | 待确认 | — |
| [0x7dca4](0x7dca4.c) | `google::protobuf::SourceCodeInfo_Location::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、io::CodedInputStream::ReadVarint32Fallback 的调用。 | 待确认 | — |
| [0x7df7c](0x7df7c.c) | `google::protobuf::SourceCodeInfo::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormat::SkipField 的调用。 | 待确认 | — |
| [0x7e0d8](0x7e0d8.c) | `google::protobuf::FileDescriptorProto::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormatLite::ReadString 的调用。 | 待确认 | — |
| [0x7e9e4](0x7e9e4.c) | `google::protobuf::FileDescriptorSet::MergePartialFromCodedStream` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、internal::WireFormat::SkipField 的调用。 | 待确认 | — |
| [0x7eb40](0x7eb40.c) | `google::protobuf::FileDescriptorSet::GetCachedSize` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x7eb44](0x7eb44.c) | `google::protobuf::FileDescriptorProto::GetCachedSize` | 读取并返回 this 偏移 0x80 处的字段。 | 已注释 | — |
| [0x7eb4c](0x7eb4c.c) | `google::protobuf::DescriptorProto_ExtensionRange::GetCachedSize` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x7eb50](0x7eb50.c) | `google::protobuf::DescriptorProto::GetCachedSize` | 读取并返回 this 偏移 0x60 处的字段。 | 已注释 | — |
| [0x7eb54](0x7eb54.c) | `google::protobuf::FieldDescriptorProto::GetCachedSize` | 读取并返回 this 偏移 0x28 处的字段。 | 已注释 | — |
| [0x7eb58](0x7eb58.c) | `google::protobuf::EnumDescriptorProto::GetCachedSize` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x7eb5c](0x7eb5c.c) | `google::protobuf::EnumValueDescriptorProto::GetCachedSize` | 读取并返回 this 偏移 0x14 处的字段。 | 已注释 | — |
| [0x7eb60](0x7eb60.c) | `google::protobuf::ServiceDescriptorProto::GetCachedSize` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x7eb64](0x7eb64.c) | `google::protobuf::MethodDescriptorProto::GetCachedSize` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x7eb68](0x7eb68.c) | `google::protobuf::FileOptions::GetCachedSize` | 读取并返回 this 偏移 0x48 处的字段。 | 已注释 | — |
| [0x7eb6c](0x7eb6c.c) | `google::protobuf::MessageOptions::GetCachedSize` | 读取并返回 this 偏移 0x34 处的字段。 | 已注释 | — |
| [0x7eb70](0x7eb70.c) | `google::protobuf::FieldOptions::GetCachedSize` | 读取并返回 this 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x7eb74](0x7eb74.c) | `google::protobuf::EnumOptions::GetCachedSize` | 读取并返回 this 偏移 0x34 处的字段。 | 已注释 | — |
| [0x7eb78](0x7eb78.c) | `google::protobuf::EnumValueOptions::GetCachedSize` | 读取并返回 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x7eb7c](0x7eb7c.c) | `google::protobuf::ServiceOptions::GetCachedSize` | 读取并返回 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x7eb80](0x7eb80.c) | `google::protobuf::MethodOptions::GetCachedSize` | 读取并返回 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x7eb84](0x7eb84.c) | `google::protobuf::UninterpretedOption_NamePart::GetCachedSize` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x7eb88](0x7eb88.c) | `google::protobuf::UninterpretedOption::GetCachedSize` | 读取并返回 this 偏移 0x40 处的字段。 | 已注释 | — |
| [0x7eb8c](0x7eb8c.c) | `google::protobuf::SourceCodeInfo_Location::GetCachedSize` | 读取并返回 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x7eb90](0x7eb90.c) | `google::protobuf::SourceCodeInfo::GetCachedSize` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x7eb94](0x7eb94.c) | `google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>` | 功能未能确认；可见对 io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::PushLimit 的调用。 | 待确认 | — |
| [0x7ec28](0x7ec28.c) | `google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>` | 功能未能确认；可见对 io::CodedInputStream::ReadVarint32Fallback、Reserve 的调用。 | 待确认 | — |
| [0x7ed10](0x7ed10.c) | `google::protobuf::MergedDescriptorDatabase::FindFileByName` | 功能未能确认；通过 \*piVar2 + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x7ed4c](0x7ed4c.c) | `google::protobuf::DescriptorPoolDatabase::FindFileByName` | 功能未能确认；可见对 DescriptorPool::FindFileByName、FileDescriptor::CopyTo 的调用。 | 待确认 | — |
| [0x7ed70](0x7ed70.c) | `google::protobuf::DescriptorPoolDatabase::FindFileContainingSymbol` | 功能未能确认；可见对 DescriptorPool::FindFileContainingSymbol、FileDescriptor::CopyTo 的调用。 | 待确认 | — |
| [0x7ed94](0x7ed94.c) | `google::protobuf::DescriptorPoolDatabase::FindFileContainingExtension` | 功能未能确认；可见对 DescriptorPool::FindMessageTypeByName、DescriptorPool::FindExtensionByNumber 的调用。 | 待确认 | — |
| [0x7edcc](0x7edcc.c) | `google::protobuf::DescriptorPoolDatabase::FindAllExtensionNumbers` | 功能未能确认；可见对 DescriptorPool::FindMessageTypeByName、DescriptorPool::FindAllExtensions 的调用。 | 待确认 | — |
| [0x7eef0](0x7eef0.c) | `FUN_0007eef0` | 功能未能确认；可见对 memcmp、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x7ef38](0x7ef38.c) | `FUN_0007ef38` | 功能未能确认；可见对 memcmp、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x7ef80](0x7ef80.c) | `google::protobuf::DescriptorDatabase::~DescriptorDatabase` | 析构 DescriptorDatabase 对象。 | 已注释 | — |
| [0x7ef84](0x7ef84.c) | `google::protobuf::DescriptorPoolDatabase::~DescriptorPoolDatabase` | 析构 DescriptorPoolDatabase 对象。 | 已注释 | — |
| [0x7efa4](0x7efa4.c) | `google::protobuf::DescriptorPoolDatabase::~DescriptorPoolDatabase` | 析构 DescriptorPoolDatabase 对象。 | 已注释 | — |
| [0x7efb8](0x7efb8.c) | `google::protobuf::MergedDescriptorDatabase::~MergedDescriptorDatabase` | 析构 MergedDescriptorDatabase 对象。 | 已注释 | — |
| [0x7efe4](0x7efe4.c) | `google::protobuf::MergedDescriptorDatabase::~MergedDescriptorDatabase` | 析构 MergedDescriptorDatabase 对象。 | 已注释 | — |
| [0x7eff8](0x7eff8.c) | `google::protobuf::DescriptorDatabase::~DescriptorDatabase` | 析构 DescriptorDatabase 对象。 | 已注释 | — |
| [0x7f00c](0x7f00c.c) | `google::protobuf::SimpleDescriptorDatabase::SimpleDescriptorDatabase` | 构造 SimpleDescriptorDatabase 对象。 | 已注释 | — |
| [0x7f058](0x7f058.c) | `google::protobuf::SimpleDescriptorDatabase::MaybeCopy` | 功能未能确认；可见对 FileDescriptorProto::CopyFrom 的调用。 | 待确认 | — |
| [0x7f06c](0x7f06c.c) | `google::protobuf::SimpleDescriptorDatabase::FindFileByName` | 功能未能确认；可见对 memcmp、MaybeCopy 的调用。 | 待确认 | — |
| [0x7f0e4](0x7f0e4.c) | `google::protobuf::EncodedDescriptorDatabase::EncodedDescriptorDatabase` | 构造 EncodedDescriptorDatabase 对象。 | 已注释 | — |
| [0x7f130](0x7f130.c) | `google::protobuf::EncodedDescriptorDatabase::MaybeParse` | 功能未能确认；可见对 MessageLite::ParseFromArray 的调用。 | 待确认 | — |
| [0x7f14c](0x7f14c.c) | `google::protobuf::EncodedDescriptorDatabase::FindFileByName` | 功能未能确认；可见对 memcmp、MaybeParse 的调用。 | 待确认 | — |
| [0x7f1d8](0x7f1d8.c) | `google::protobuf::DescriptorPoolDatabase::DescriptorPoolDatabase` | 构造 DescriptorPoolDatabase 对象。 | 已注释 | — |
| [0x7f1f8](0x7f1f8.c) | `google::protobuf::MergedDescriptorDatabase::MergedDescriptorDatabase` | 构造 MergedDescriptorDatabase 对象。 | 已注释 | — |
| [0x7f268](0x7f268.c) | `google::protobuf::SimpleDescriptorDatabase::~SimpleDescriptorDatabase` | 析构 SimpleDescriptorDatabase 对象。 | 已注释 | — |
| [0x7f2d4](0x7f2d4.c) | `google::protobuf::SimpleDescriptorDatabase::~SimpleDescriptorDatabase` | 析构 SimpleDescriptorDatabase 对象。 | 已注释 | — |
| [0x7f2e8](0x7f2e8.c) | `google::protobuf::SimpleDescriptorDatabase::FindFileContainingSymbol` | 功能未能确认；可见对 FindLastLessOrEqual、MaybeCopy 的调用。 | 待确认 | — |
| [0x7f328](0x7f328.c) | `google::protobuf::EncodedDescriptorDatabase::~EncodedDescriptorDatabase` | 析构 EncodedDescriptorDatabase 对象。 | 已注释 | — |
| [0x7f390](0x7f390.c) | `google::protobuf::EncodedDescriptorDatabase::~EncodedDescriptorDatabase` | 析构 EncodedDescriptorDatabase 对象。 | 已注释 | — |
| [0x7f3a4](0x7f3a4.c) | `google::protobuf::EncodedDescriptorDatabase::FindFileContainingSymbol` | 功能未能确认；可见对 FindSymbol、MaybeParse 的调用。 | 待确认 | — |
| [0x7f3cc](0x7f3cc.c) | `google::protobuf::MergedDescriptorDatabase::MergedDescriptorDatabase` | 构造 MergedDescriptorDatabase 对象。 | 已注释 | — |
| [0x7f434](0x7f434.c) | `google::protobuf::SimpleDescriptorDatabase::FindFileContainingExtension` | 功能未能确认；可见对 memcmp、MaybeCopy 的调用。 | 待确认 | — |
| [0x7f540](0x7f540.c) | `google::protobuf::EncodedDescriptorDatabase::FindFileContainingExtension` | 功能未能确认；可见对 memcmp、MaybeParse 的调用。 | 待确认 | — |
| [0x7f65c](0x7f65c.c) | `google::protobuf::SimpleDescriptorDatabase::FindAllExtensionNumbers` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x7f664](0x7f664.c) | `google::protobuf::EncodedDescriptorDatabase::FindAllExtensionNumbers` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x7f66c](0x7f66c.c) | `google::protobuf::SimpleDescriptorDatabase::AddAndOwn` | 功能未能确认；可见对 AddFile 的调用。 | 待确认 | — |
| [0x7f69c](0x7f69c.c) | `google::protobuf::SimpleDescriptorDatabase::Add` | 功能未能确认；可见对 FileDescriptorProto::FileDescriptorProto、FileDescriptorProto::CopyFrom 的调用。 | 待确认 | — |
| [0x7f6d0](0x7f6d0.c) | `google::protobuf::MergedDescriptorDatabase::FindAllExtensionNumbers` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x7f8d4](0x7f8d4.c) | `google::protobuf::EncodedDescriptorDatabase::Add` | 功能未能确认；可见对 FileDescriptorProto::FileDescriptorProto、MessageLite::ParseFromArray 的调用。 | 待确认 | — |
| [0x7f96c](0x7f96c.c) | `google::protobuf::EncodedDescriptorDatabase::AddCopy` | 功能未能确认；可见对 memcpy、Add 的调用。 | 待确认 | — |
| [0x7f9b4](0x7f9b4.c) | `google::protobuf::EncodedDescriptorDatabase::FindNameOfFileContainingSymbol` | 功能未能确认；可见对 FindSymbol、io::CodedInputStream::ReadTagFallback 的调用。 | 待确认 | — |
| [0x7fa88](0x7fa88.c) | `google::protobuf::MergedDescriptorDatabase::FindFileContainingSymbol` | 功能未能确认；可见对 FileDescriptorProto::FileDescriptorProto、FileDescriptorProto 的调用。 | 待确认 | — |
| [0x7fb14](0x7fb14.c) | `google::protobuf::MergedDescriptorDatabase::FindFileContainingExtension` | 功能未能确认；可见对 FileDescriptorProto::FileDescriptorProto、FileDescriptorProto 的调用。 | 待确认 | — |
| [0x7fba0](0x7fba0.c) | `google::protobuf::DescriptorDatabase::FindAllExtensionNumbers` | 直接返回常量 0。 | 已注释 | — |
| [0x7fba4](0x7fba4.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x7fbd4](0x7fbd4.c) | `std::_Rb_tree<std::pair<std::__cxx11::string,int>,std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x7fc04](0x7fc04.c) | `std::vector<google::protobuf::FileDescriptorProto_const*,std::allocator<google::protobuf::FileDescriptorProto_const*>>::_M_realloc_insert<google::protobuf::FileDescriptorProto_const*const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x7fcdc](0x7fcdc.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::FindLastLessOrEqual` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x7fd2c](0x7fd2c.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x7fd5c](0x7fd5c.c) | `std::_Rb_tree<std::pair<std::__cxx11::string,int>,std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x7fd8c](0x7fd8c.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::FindLastLessOrEqual` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x7fddc](0x7fddc.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::FindSymbol` | 功能未能确认；可见对 FindLastLessOrEqual 的调用。 | 待确认 | — |
| [0x7fe14](0x7fe14.c) | `std::vector<google::protobuf::DescriptorDatabase*,std::allocator<google::protobuf::DescriptorDatabase*>>::_M_realloc_insert<google::protobuf::DescriptorDatabase*const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x7feec](0x7feec.c) | `std::operator+` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x7ff24](0x7ff24.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::FindAllExtensionNumbers` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x80038](0x80038.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::FindAllExtensionNumbers` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x8014c](0x8014c.c) | `google::protobuf::InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorProto_const*,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>>,std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorProto_const*>` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x80360](0x80360.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddExtension` | 功能未能确认；可见对 std::\_\_throw\_out\_of\_range\_fmt、internal::LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x804a0](0x804a0.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddNestedExtensions` | 功能未能确认；可见对 AddNestedExtensions、AddExtension 的调用。 | 待确认 | — |
| [0x804f8](0x804f8.c) | `google::protobuf::InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,std::pair<void_const*,int>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>>,std::pair<std::__cxx11::string,int>,std::pair<void_const*,int>>` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x80720](0x80720.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::AddExtension` | 功能未能确认；可见对 std::\_\_throw\_out\_of\_range\_fmt、internal::LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x80868](0x80868.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::AddNestedExtensions` | 功能未能确认；可见对 AddNestedExtensions、AddExtension 的调用。 | 待确认 | — |
| [0x808d0](0x808d0.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_M_get_insert_unique_pos` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x80994](0x80994.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_M_insert_<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_Alloc_node>` | 功能未能确认；可见对 memcmp、SUB41 的调用。 | 待确认 | — |
| [0x80a20](0x80a20.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_M_insert_unique<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos 的调用。 | 待确认 | — |
| [0x80a5c](0x80a5c.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_M_insert_unique_<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_Alloc_node>` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x80ba8](0x80ba8.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddSymbol` | 功能未能确认；可见对 internal::LogMessage::LogMessage、FindLastLessOrEqual 的调用。 | 待确认 | — |
| [0x80d84](0x80d84.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddFile` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x80ffc](0x80ffc.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_M_get_insert_unique_pos` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x810c0](0x810c0.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_M_insert_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>` | 功能未能确认；可见对 memcmp、SUB41 的调用。 | 待确认 | — |
| [0x81150](0x81150.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_M_insert_unique<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos 的调用。 | 待确认 | — |
| [0x8118c](0x8118c.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_M_insert_unique_<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>::_Alloc_node>` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x812d8](0x812d8.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::AddSymbol` | 功能未能确认；可见对 internal::LogMessage::LogMessage、FindLastLessOrEqual 的调用。 | 待确认 | — |
| [0x814c8](0x814c8.c) | `google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::AddFile` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x81754](0x81754.c) | `google::protobuf::DynamicMessage::GetCachedSize` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x81758](0x81758.c) | `google::protobuf::DynamicMessage::SetCachedSize` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x8175c](0x8175c.c) | `google::protobuf::DynamicMessage::GetMetadata` | 功能未能确认。 | 待确认 | — |
| [0x81768](0x81768.c) | `google::protobuf::DynamicMessage::~DynamicMessage` | 析构 DynamicMessage 对象。 | 已注释 | — |
| [0x818c0](0x818c0.c) | `google::protobuf::DynamicMessage::~DynamicMessage` | 析构 DynamicMessage 对象。 | 已注释 | — |
| [0x818d4](0x818d4.c) | `google::protobuf::DynamicMessage::DynamicMessage` | 构造 DynamicMessage 对象。 | 已注释 | — |
| [0x81a18](0x81a18.c) | `google::protobuf::DynamicMessage::New` | 调用 operator\_new 分配对象存储空间；调用 memset 按字节填充内存。 | 已注释 | — |
| [0x81a3c](0x81a3c.c) | `google::protobuf::DynamicMessageFactory::~DynamicMessageFactory` | 析构 DynamicMessageFactory 对象。 | 已注释 | — |
| [0x81ab0](0x81ab0.c) | `google::protobuf::DynamicMessageFactory::~DynamicMessageFactory` | 析构 DynamicMessageFactory 对象。 | 已注释 | — |
| [0x81ac4](0x81ac4.c) | `google::protobuf::DynamicMessageFactory::DynamicMessageFactory` | 构造 DynamicMessageFactory 对象。 | 已注释 | — |
| [0x81b28](0x81b28.c) | `google::protobuf::DynamicMessageFactory::DynamicMessageFactory` | 构造 DynamicMessageFactory 对象。 | 已注释 | — |
| [0x81b88](0x81b88.c) | `google::protobuf::DynamicMessageFactory::GetPrototypeNoLock` | 功能未能确认；可见对 DescriptorPool::generated\_pool、operator\_new\_\_ 的调用。 | 待确认 | — |
| [0x81dd0](0x81dd0.c) | `google::protobuf::DynamicMessage::CrossLinkPrototypes` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x81e8c](0x81e8c.c) | `google::protobuf::DynamicMessageFactory::GetPrototype` | 功能未能确认；可见对 internal::Mutex::Lock、GetPrototypeNoLock 的调用。 | 待确认 | — |
| [0x81ebc](0x81ebc.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::~_Hashtable` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x81ef4](0x81ef4.c) | `google::protobuf::internal::scoped_ptr<google::protobuf::DynamicMessageFactory::PrototypeMap>::~scoped_ptr` | 析构 scoped\_ptr 对象。 | 已注释 | — |
| [0x81f10](0x81f10.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x81fd4](0x81fd4.c) | `std::__detail::_Map_base<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[]` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x820d8](0x820d8.c) | `google::protobuf::internal::DescriptorPoolExtensionFinder::Find` | 功能未能确认；可见对 DescriptorPool::FindExtensionByNumber、SUB41 的调用。 | 待确认 | — |
| [0x821b0](0x821b0.c) | `google::protobuf::internal::ExtensionSet::GetMessage` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008220e） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x82218](0x82218.c) | `google::protobuf::internal::ExtensionSet::MutableMessage` | 功能未能确认；可见对 MaybeNewExtension、SUB41 的调用。 | 待确认 | — |
| [0x82294](0x82294.c) | `google::protobuf::internal::ExtensionSet::AddMessage` | 功能未能确认；可见对 MaybeNewExtension、SUB41 的调用。 | 待确认 | — |
| [0x823b8](0x823b8.c) | `google::protobuf::internal::ExtensionSet::ParseField` | 功能未能确认；可见对 ParseField、ExtensionFinder 的调用。 | 待确认 | — |
| [0x8246c](0x8246c.c) | `google::protobuf::internal::ExtensionSet::Extension::SpaceUsedExcludingSelf` | 功能未能确认；可见对 StringSpaceUsedExcludingSelf 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000824ee、0x000824b8） .text Thumb，入口 ldrb r3, \[r0, #9\]。核对间接跳转目标及返回寄存器 |
| [0x82568](0x82568.c) | `google::protobuf::internal::ExtensionSet::SpaceUsedExcludingSelf` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、Extension::SpaceUsedExcludingSelf 的调用。 | 待确认 | — |
| [0x82594](0x82594.c) | `google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteVarint64ToArray 的调用。 | 待确认 | — |
| [0x83630](0x83630.c) | `google::protobuf::internal::ExtensionSet::SerializeWithCachedSizesToArray` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、Extension::SerializeFieldWithCachedSizesToArray 的调用。 | 待确认 | — |
| [0x83680](0x83680.c) | `google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizesToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x83750](0x83750.c) | `google::protobuf::internal::ExtensionSet::SerializeMessageSetWithCachedSizesToArray` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、Extension::SerializeMessageSetItemWithCachedSizesToArray 的调用。 | 待确认 | — |
| [0x8377c](0x8377c.c) | `google::protobuf::internal::ExtensionSet::ParseFieldMaybeLazily` | 功能未能确认；可见对 ParseField 的调用。 | 待确认 | — |
| [0x83780](0x83780.c) | `google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizes` | 功能未能确认；可见对 SerializeFieldWithCachedSizes、io::CodedOutputStream::WriteVarint32 的调用。 | 待确认 | — |
| [0x837e4](0x837e4.c) | `google::protobuf::internal::ExtensionSet::Extension::MessageSetItemByteSize` | 功能未能确认；可见对 ByteSize、io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x8384c](0x8384c.c) | `google::protobuf::internal::ExtensionSet::SerializeMessageSetWithCachedSizes` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、Extension::SerializeMessageSetItemWithCachedSizes 的调用。 | 待确认 | — |
| [0x83874](0x83874.c) | `google::protobuf::internal::ExtensionSet::MessageSetByteSize` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、Extension::MessageSetItemByteSize 的调用。 | 待确认 | — |
| [0x838a0](0x838a0.c) | `google::protobuf::internal::ExtensionSet::AppendToList` | 功能未能确认；可见对 Extension::GetSize、DescriptorPool::FindExtensionByNumber 的调用。 | 待确认 | — |
| [0x839c0](0x839c0.c) | `google::protobuf::internal::ExtensionSet::ReleaseMessage` | 功能未能确认；可见对 erase 的调用。 | 待确认 | — |
| [0x83a3c](0x83a3c.c) | `google::protobuf::internal::ExtensionSet::ParseMessageSetItem` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、io::CodedInputStream::ReadVarint32Fallback 的调用。 | 待确认 | — |
| [0x83c44](0x83c44.c) | `google::protobuf::internal::ExtensionSet::ParseMessageSet` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、ParseMessageSetItem 的调用。 | 待确认 | — |
| [0x83ca8](0x83ca8.c) | `google::protobuf::internal::ExtensionSet::ParseMessageSet` | 功能未能确认；可见对 ParseMessageSet、ExtensionFinder 的调用。 | 待确认 | — |
| [0x83d58](0x83d58.c) | `google::protobuf::internal::ExtensionSet::ParseMessageSet` | 功能未能确认；可见对 ParseMessageSet、ExtensionFinder 的调用。 | 待确认 | — |
| [0x83db0](0x83db0.c) | `google::protobuf::internal::DescriptorPoolExtensionFinder::~DescriptorPoolExtensionFinder` | 析构 DescriptorPoolExtensionFinder 对象。 | 已注释 | — |
| [0x83dd0](0x83dd0.c) | `google::protobuf::internal::DescriptorPoolExtensionFinder::~DescriptorPoolExtensionFinder` | 析构 DescriptorPoolExtensionFinder 对象。 | 已注释 | — |
| [0x83df8](0x83df8.c) | `std::vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>::_M_realloc_insert<google::protobuf::FieldDescriptor_const*>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x83ed0](0x83ed0.c) | `google::protobuf::internal::GeneratedMessageReflection::GetUnknownFields` | 返回表达式 param\_1 + \*(int \*)(this + 0x14) 的值。 | 已注释 | — |
| [0x83ed8](0x83ed8.c) | `google::protobuf::internal::GeneratedMessageReflection::MutableUnknownFields` | 返回表达式 param\_1 + \*(int \*)(this + 0x14) 的值。 | 已注释 | — |
| [0x83ee0](0x83ee0.c) | `google::protobuf::internal::GeneratedMessageReflection::~GeneratedMessageReflection` | 析构 GeneratedMessageReflection 对象。 | 已注释 | — |
| [0x83f00](0x83f00.c) | `google::protobuf::internal::GeneratedMessageReflection::~GeneratedMessageReflection` | 析构 GeneratedMessageReflection 对象。 | 已注释 | — |
| [0x83f14](0x83f14.c) | `FUN_00083f14` | 功能未能确认；可见对 google::protobuf::internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x83fa0](0x83fa0.c) | `FUN_00083fa0` | 功能未能确认；可见对 google::protobuf::internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x84040](0x84040.c) | `FUN_00084040` | 功能未能确认；可见对 google::protobuf::internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x8410c](0x8410c.c) | `google::protobuf::internal::GeneratedMessageReflection::MutableRawRepeatedField` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x8424c](0x8424c.c) | `google::protobuf::internal::GeneratedMessageReflection::FindKnownExtensionByNumber` | 功能未能确认；可见对 DescriptorPool::FindExtensionByNumber 的调用。 | 待确认 | — |
| [0x84260](0x84260.c) | `google::protobuf::internal::GeneratedMessageReflection::FindKnownExtensionByName` | 功能未能确认；可见对 DescriptorPool::FindExtensionByName、DescriptorPool::FindMessageTypeByName 的调用。 | 待确认 | — |
| [0x842cc](0x842cc.c) | `FUN_000842cc` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x8438c](0x8438c.c) | `FUN_0008438c` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x8449c](0x8449c.c) | `FUN_0008449c` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x84500](0x84500.c) | `google::protobuf::internal::GeneratedMessageReflection::HasField` | 功能未能确认；函数体调用了 FUN\_00083f14。 | 待确认 | — |
| [0x845a4](0x845a4.c) | `google::protobuf::internal::GeneratedMessageReflection::SetUInt32` | 功能未能确认；可见对 ExtensionSet::SetUInt32 的调用。 | 待确认 | — |
| [0x84690](0x84690.c) | `google::protobuf::internal::GeneratedMessageReflection::SetBool` | 功能未能确认；可见对 ExtensionSet::SetBool 的调用。 | 待确认 | — |
| [0x847a0](0x847a0.c) | `google::protobuf::internal::GeneratedMessageReflection::SetFloat` | 功能未能确认；可见对 ExtensionSet::SetFloat 的调用。 | 待确认 | — |
| [0x84894](0x84894.c) | `google::protobuf::internal::GeneratedMessageReflection::SetInt32` | 功能未能确认；可见对 ExtensionSet::SetInt32 的调用。 | 待确认 | — |
| [0x84980](0x84980.c) | `google::protobuf::internal::GeneratedMessageReflection::GetInt32` | 功能未能确认；函数体调用了 FUN\_00083f14、FUN\_00084040。 | 待确认 | — |
| [0x84a28](0x84a28.c) | `google::protobuf::internal::GeneratedMessageReflection::GetStringReference` | 功能未能确认；可见对 ExtensionSet::GetString 的调用。 | 待确认 | — |
| [0x84ad0](0x84ad0.c) | `google::protobuf::internal::GeneratedMessageReflection::GetBool` | 功能未能确认；函数体调用了 FUN\_00083f14、FUN\_00084040。 | 待确认 | — |
| [0x84b78](0x84b78.c) | `google::protobuf::internal::GeneratedMessageReflection::GetFloat` | 功能未能确认；函数体调用了 FUN\_00083f14、FUN\_00084040。 | 待确认 | — |
| [0x84c24](0x84c24.c) | `google::protobuf::internal::GeneratedMessageReflection::GetUInt32` | 功能未能确认；函数体调用了 FUN\_00083f14、FUN\_00084040。 | 待确认 | — |
| [0x84ccc](0x84ccc.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedBool` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x84d84](0x84d84.c) | `google::protobuf::internal::GeneratedMessageReflection::SetRepeatedBool` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x84e3c](0x84e3c.c) | `google::protobuf::internal::GeneratedMessageReflection::SetInt64` | 功能未能确认；可见对 ExtensionSet::SetInt64 的调用。 | 待确认 | — |
| [0x84f2c](0x84f2c.c) | `google::protobuf::internal::GeneratedMessageReflection::SetUInt64` | 功能未能确认；可见对 ExtensionSet::SetUInt64 的调用。 | 待确认 | — |
| [0x8501c](0x8501c.c) | `google::protobuf::internal::GeneratedMessageReflection::SetDouble` | 功能未能确认；可见对 ExtensionSet::SetDouble 的调用。 | 待确认 | — |
| [0x85110](0x85110.c) | `google::protobuf::internal::GeneratedMessageReflection::SetRepeatedUInt32` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x851c8](0x851c8.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedUInt32` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x8527c](0x8527c.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedStringReference` | 功能未能确认；可见对 ExtensionSet::GetRepeatedString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x85330](0x85330.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedMessage` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x853e4](0x853e4.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedFloat` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x854a4](0x854a4.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedInt32` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x85558](0x85558.c) | `google::protobuf::internal::GeneratedMessageReflection::SetRepeatedFloat` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x8562c](0x8562c.c) | `google::protobuf::internal::GeneratedMessageReflection::MutableRepeatedMessage` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x856e0](0x856e0.c) | `google::protobuf::internal::GeneratedMessageReflection::SetRepeatedInt32` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x85798](0x85798.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedUInt64` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x85858](0x85858.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedDouble` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x85910](0x85910.c) | `google::protobuf::internal::GeneratedMessageReflection::SetRepeatedUInt64` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x859d0](0x859d0.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedInt64` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x85a88](0x85a88.c) | `google::protobuf::internal::GeneratedMessageReflection::GetDouble` | 功能未能确认；函数体调用了 FUN\_00083f14、FUN\_00084040。 | 待确认 | — |
| [0x85b34](0x85b34.c) | `google::protobuf::internal::GeneratedMessageReflection::GetUInt64` | 功能未能确认；函数体调用了 FUN\_00083f14、FUN\_00084040。 | 待确认 | — |
| [0x85be4](0x85be4.c) | `google::protobuf::internal::GeneratedMessageReflection::SetRepeatedInt64` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x85cac](0x85cac.c) | `google::protobuf::internal::GeneratedMessageReflection::GetInt64` | 功能未能确认；函数体调用了 FUN\_00083f14、FUN\_00084040。 | 待确认 | — |
| [0x85d5c](0x85d5c.c) | `google::protobuf::internal::GeneratedMessageReflection::SetRepeatedDouble` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x85e30](0x85e30.c) | `google::protobuf::internal::GeneratedMessageReflection::ReleaseLast` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x85ef8](0x85ef8.c) | `google::protobuf::internal::GeneratedMessageReflection::SetRepeatedEnum` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x85fdc](0x85fdc.c) | `google::protobuf::internal::GeneratedMessageReflection::AddBool` | 功能未能确认；可见对 ExtensionSet::AddBool、operator\_new\_\_ 的调用。 | 待确认 | — |
| [0x860e4](0x860e4.c) | `google::protobuf::internal::GeneratedMessageReflection::AddFloat` | 功能未能确认；可见对 ExtensionSet::AddFloat、operator\_new\_\_ 的调用。 | 待确认 | — |
| [0x86208](0x86208.c) | `google::protobuf::internal::GeneratedMessageReflection::AddUInt32` | 功能未能确认；可见对 ExtensionSet::AddUInt32、operator\_new\_\_ 的调用。 | 待确认 | — |
| [0x86328](0x86328.c) | `google::protobuf::internal::GeneratedMessageReflection::SetRepeatedString` | 功能未能确认；可见对 ExtensionSet::MutableRepeatedString\_abi\_cxx11\_、std::\_\_cxx11::string::\_M\_assign 的调用。 | 待确认 | — |
| [0x863ec](0x863ec.c) | `google::protobuf::internal::GeneratedMessageReflection::AddUInt64` | 功能未能确认；可见对 ExtensionSet::AddUInt64、operator\_new\_\_ 的调用。 | 待确认 | — |
| [0x86508](0x86508.c) | `google::protobuf::internal::GeneratedMessageReflection::AddInt64` | 功能未能确认；可见对 ExtensionSet::AddInt64、operator\_new\_\_ 的调用。 | 待确认 | — |
| [0x86624](0x86624.c) | `google::protobuf::internal::GeneratedMessageReflection::AddDouble` | 功能未能确认；可见对 ExtensionSet::AddDouble、operator\_new\_\_ 的调用。 | 待确认 | — |
| [0x86748](0x86748.c) | `google::protobuf::internal::GeneratedMessageReflection::AddString` | 功能未能确认；可见对 RepeatedPtrFieldBase::Reserve、StringTypeHandlerBase::New\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x86848](0x86848.c) | `google::protobuf::internal::GeneratedMessageReflection::SetEnum` | 功能未能确认；可见对 ExtensionSet::SetEnum 的调用。 | 待确认 | — |
| [0x86950](0x86950.c) | `google::protobuf::internal::GeneratedMessageReflection::GetEnum` | 功能未能确认；可见对 EnumDescriptor::FindValueByNumber、ExtensionSet::GetEnum 的调用。 | 待确认 | — |
| [0x86a9c](0x86a9c.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedEnum` | 功能未能确认；可见对 ExtensionSet::GetRepeatedEnum、EnumDescriptor::FindValueByNumber 的调用。 | 待确认 | — |
| [0x86bec](0x86bec.c) | `google::protobuf::internal::GeneratedMessageReflection::AddMessage` | 功能未能确认；可见对 RepeatedPtrFieldBase::Reserve、ExtensionSet::MaybeNewExtension 的调用。 | 待确认 | — |
| [0x86d6c](0x86d6c.c) | `google::protobuf::internal::GeneratedMessageReflection::ReleaseMessage` | 功能未能确认；可见对 erase 的调用。 | 待确认 | — |
| [0x86e64](0x86e64.c) | `google::protobuf::internal::GeneratedMessageReflection::GetMessage` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0008220e） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x86f30](0x86f30.c) | `google::protobuf::internal::GeneratedMessageReflection::SwapElements` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x870d8](0x870d8.c) | `google::protobuf::internal::GeneratedMessageReflection::RemoveLast` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000871cc） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x871e8](0x871e8.c) | `google::protobuf::internal::GeneratedMessageReflection::MutableMessage` | 功能未能确认；可见对 ExtensionSet::MaybeNewExtension 的调用。 | 待确认 | — |
| [0x872f0](0x872f0.c) | `google::protobuf::internal::GeneratedMessageReflection::Swap` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x87824](0x87824.c) | `google::protobuf::internal::GeneratedMessageReflection::ClearField` | 功能未能确认；可见对 ExtensionSet::ClearExtension、std::\_\_cxx11::string::\_M\_assign 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000879e2） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x87a3c](0x87a3c.c) | `google::protobuf::internal::GeneratedMessageReflection::FieldSize` | 功能未能确认；可见对 ExtensionSet::ExtensionSize、LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x87b44](0x87b44.c) | `google::protobuf::internal::StringSpaceUsedExcludingSelf` | 功能未能确认。 | 待确认 | — |
| [0x87b64](0x87b64.c) | `google::protobuf::internal::GeneratedMessageReflection::SpaceUsed` | 功能未能确认；可见对 UnknownFieldSet::SpaceUsedExcludingSelf、ExtensionSet::SpaceUsedExcludingSelf 的调用。 | 待确认 | — |
| [0x87e98](0x87e98.c) | `google::protobuf::internal::ParseNamedEnum` | 功能未能确认；可见对 EnumDescriptor::FindValueByName 的调用。 | 待确认 | — |
| [0x87eac](0x87eac.c) | `google::protobuf::internal::NameOfEnum[abi:cxx11]` | 功能未能确认；可见对 EnumDescriptor::FindValueByNumber 的调用。 | 待确认 | — |
| [0x87ecc](0x87ecc.c) | `google::protobuf::internal::GeneratedMessageReflection::GeneratedMessageReflection` | 构造 GeneratedMessageReflection 对象。 | 已注释 | — |
| [0x87f24](0x87f24.c) | `google::protobuf::internal::GeneratedMessageReflection::AddEnum` | 功能未能确认；可见对 ExtensionSet::AddEnum、Reserve 的调用。 | 待确认 | — |
| [0x88028](0x88028.c) | `google::protobuf::internal::GeneratedMessageReflection::AddInt32` | 功能未能确认；可见对 ExtensionSet::AddInt32、Reserve 的调用。 | 待确认 | — |
| [0x88110](0x88110.c) | `google::protobuf::internal::GeneratedMessageReflection::ListFields` | 功能未能确认；可见对 ExtensionSet::AppendToList、LZCOUNT 的调用。 | 待确认 | — |
| [0x882a0](0x882a0.c) | `google::protobuf::internal::GeneratedMessageReflection::GetString[abi:cxx11]` | 功能未能确认；可见对 ExtensionSet::GetString 的调用。 | 待确认 | — |
| [0x88384](0x88384.c) | `google::protobuf::internal::GeneratedMessageReflection::SetString` | 功能未能确认；可见对 ExtensionSet::MutableString\_abi\_cxx11\_、std::\_\_cxx11::string::\_M\_assign 的调用。 | 待确认 | — |
| [0x884ac](0x884ac.c) | `google::protobuf::internal::GeneratedMessageReflection::GetRepeatedString[abi:cxx11]` | 功能未能确认；可见对 ExtensionSet::GetRepeatedString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x88594](0x88594.c) | `google::protobuf::Message::CheckTypeAndMergeFrom` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00088598） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x8859c](0x8859c.c) | `google::protobuf::Message::SetCachedSize` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x88604](0x88604.c) | `google::protobuf::Message::MergeFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x886b8](0x886b8.c) | `google::protobuf::Message::CopyFrom` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x8876c](0x8876c.c) | `google::protobuf::Message::Clear` | 将调用转交给 internal::ReflectionOps::Clear。 | 已注释 | — |
| [0x88770](0x88770.c) | `google::protobuf::Message::IsInitialized` | 将调用转交给 internal::ReflectionOps::IsInitialized。 | 已注释 | — |
| [0x88774](0x88774.c) | `google::protobuf::Message::DiscardUnknownFields` | 将调用转交给 internal::ReflectionOps::DiscardUnknownFields。 | 已注释 | — |
| [0x88778](0x88778.c) | `google::protobuf::Message::MergePartialFromCodedStream` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88784](0x88784.c) | `google::protobuf::Message::SerializeWithCachedSizes` | 功能未能确认；可见对 internal::WireFormat::SerializeFieldWithCachedSizes、internal::WireFormat::SerializeUnknownFields 的调用。 | 待确认 | — |
| [0x887a0](0x887a0.c) | `google::protobuf::Message::ByteSize` | 功能未能确认；可见对 internal::WireFormat::ByteSize 的调用。 | 待确认 | — |
| [0x887b8](0x887b8.c) | `FUN_000887b8` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、std::\_\_throw\_logic\_error 的调用。 | 待确认 | — |
| [0x887dc](0x887dc.c) | `google::protobuf::Message::GetTypeName[abi:cxx11]` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 待确认 | — |
| [0x88854](0x88854.c) | `google::protobuf::Message::SpaceUsed` | 功能未能确认；通过 \*local\_c + 0x10 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00088880） .text Thumb，入口 ldr r3, \[pc, #0x30\]。核对间接跳转目标及返回寄存器 |
| [0x88890](0x88890.c) | `google::protobuf::Message::~Message` | 析构 Message 对象。 | 已注释 | — |
| [0x888b0](0x888b0.c) | `google::protobuf::Message::~Message` | 析构 Message 对象。 | 已注释 | — |
| [0x888c4](0x888c4.c) | `google::protobuf::Message::FindInitializationErrors` | 功能未能确认；可见对 internal::ReflectionOps::FindInitializationErrors 的调用。 | 待确认 | — |
| [0x888f8](0x888f8.c) | `google::protobuf::Message::InitializationErrorString[abi:cxx11]` | 功能未能确认；可见对 FindInitializationErrors、JoinStrings 的调用。 | 待确认 | — |
| [0x88990](0x88990.c) | `google::protobuf::Message::CheckInitialized` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x88a50](0x88a50.c) | `google::protobuf::Reflection::~Reflection` | 析构 Reflection 对象。 | 已注释 | — |
| [0x88a54](0x88a54.c) | `google::protobuf::Reflection::~Reflection` | 析构 Reflection 对象。 | 已注释 | — |
| [0x88a68](0x88a68.c) | `google::protobuf::Reflection::GetRepeatedField<int>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88a84](0x88a84.c) | `google::protobuf::Reflection::MutableRepeatedField<int>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88aa0](0x88aa0.c) | `google::protobuf::Reflection::GetRepeatedField<long_long>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88abc](0x88abc.c) | `google::protobuf::Reflection::MutableRepeatedField<long_long>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88ad8](0x88ad8.c) | `google::protobuf::Reflection::GetRepeatedField<unsigned_int>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88af4](0x88af4.c) | `google::protobuf::Reflection::MutableRepeatedField<unsigned_int>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88b10](0x88b10.c) | `google::protobuf::Reflection::GetRepeatedField<unsigned_long_long>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88b2c](0x88b2c.c) | `google::protobuf::Reflection::MutableRepeatedField<unsigned_long_long>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88b48](0x88b48.c) | `google::protobuf::Reflection::GetRepeatedField<float>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88b64](0x88b64.c) | `google::protobuf::Reflection::MutableRepeatedField<float>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88b80](0x88b80.c) | `google::protobuf::Reflection::GetRepeatedField<double>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88b9c](0x88b9c.c) | `google::protobuf::Reflection::MutableRepeatedField<double>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88bb8](0x88bb8.c) | `google::protobuf::Reflection::GetRepeatedField<bool>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88bd4](0x88bd4.c) | `google::protobuf::Reflection::MutableRepeatedField<bool>` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x88bf0](0x88bf0.c) | `google::protobuf::Reflection::MutableRawRepeatedString` | 通过表中偏移 0x110 处的函数指针转发调用。 | 已注释 | — |
| [0x88c08](0x88c08.c) | `google::protobuf::MessageFactory::~MessageFactory` | 析构 MessageFactory 对象。 | 已注释 | — |
| [0x88c0c](0x88c0c.c) | `google::protobuf::MessageFactory::~MessageFactory` | 析构 MessageFactory 对象。 | 已注释 | — |
| [0x88c20](0x88c20.c) | `google::protobuf::MessageFactory::generated_factory` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x88d0c](0x88d0c.c) | `FUN_00088d0c` | 功能未能确认；可见对 Mutex、\_Hashtable 的调用。 | 待确认 | — |
| [0x88d64](0x88d64.c) | `FUN_00088d64` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x88f1c](0x88f1c.c) | `google::protobuf::MessageFactory::InternalRegisterGeneratedFile` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x890c0](0x890c0.c) | `google::protobuf::MessageFactory::InternalRegisterGeneratedMessage` | 功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。 | 待确认 | — |
| [0x89250](0x89250.c) | `google::protobuf::Message::ParseFromFileDescriptor` | 功能未能确认；可见对 io::FileInputStream::FileInputStream、MessageLite::ParseFromZeroCopyStream 的调用。 | 待确认 | — |
| [0x8928c](0x8928c.c) | `google::protobuf::Message::ParsePartialFromFileDescriptor` | 功能未能确认；可见对 io::FileInputStream::FileInputStream、MessageLite::ParsePartialFromZeroCopyStream 的调用。 | 待确认 | — |
| [0x892c8](0x892c8.c) | `google::protobuf::Message::ParseFromIstream` | 功能未能确认；可见对 io::IstreamInputStream::IstreamInputStream、MessageLite::ParseFromZeroCopyStream 的调用。 | 待确认 | — |
| [0x8930c](0x8930c.c) | `google::protobuf::Message::ParsePartialFromIstream` | 功能未能确认；可见对 io::IstreamInputStream::IstreamInputStream、MessageLite::ParsePartialFromZeroCopyStream 的调用。 | 待确认 | — |
| [0x89350](0x89350.c) | `google::protobuf::Message::SerializeToFileDescriptor` | 功能未能确认；可见对 io::FileOutputStream::FileOutputStream、MessageLite::SerializeToZeroCopyStream 的调用。 | 待确认 | — |
| [0x89384](0x89384.c) | `google::protobuf::Message::SerializePartialToFileDescriptor` | 功能未能确认；可见对 io::FileOutputStream::FileOutputStream、MessageLite::SerializePartialToZeroCopyStream 的调用。 | 待确认 | — |
| [0x893b8](0x893b8.c) | `google::protobuf::Message::SerializeToOstream` | 功能未能确认；可见对 io::OstreamOutputStream::OstreamOutputStream、MessageLite::SerializeToZeroCopyStream 的调用。 | 待确认 | — |
| [0x89408](0x89408.c) | `google::protobuf::Message::SerializePartialToOstream` | 功能未能确认；可见对 io::OstreamOutputStream::OstreamOutputStream、MessageLite::SerializePartialToZeroCopyStream 的调用。 | 待确认 | — |
| [0x8943c](0x8943c.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::~_Hashtable` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x89474](0x89474.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_find_before_node` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x894d0](0x894d0.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::find` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x894f8](0x894f8.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_find_before_node` | 功能未能确认；可见对 strcmp、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x89550](0x89550.c) | `std::_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x89600](0x89600.c) | `std::_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::Message_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x896b0](0x896b0.c) | `google::protobuf::internal::ReflectionOps::Merge` | 功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x89bdc](0x89bdc.c) | `google::protobuf::internal::ReflectionOps::Clear` | 功能未能确认；可见对 UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x89c74](0x89c74.c) | `google::protobuf::internal::ReflectionOps::Copy` | 功能未能确认；可见对 Clear、Merge 的调用。 | 待确认 | — |
| [0x89c94](0x89c94.c) | `google::protobuf::internal::ReflectionOps::IsInitialized` | 功能未能确认；通过 \*piVar4 + 0x14 处的函数指针间接调用。 | 待确认 | — |
| [0x89df0](0x89df0.c) | `google::protobuf::internal::ReflectionOps::DiscardUnknownFields` | 功能未能确认；可见对 UnknownFieldSet::ClearFallback 的调用。 | 待确认 | — |
| [0x89efc](0x89efc.c) | `FUN_00089efc` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_append、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x8a044](0x8a044.c) | `google::protobuf::internal::ReflectionOps::FindInitializationErrors` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_append、FindInitializationErrors 的调用。 | 待确认 | — |
| [0x8a280](0x8a280.c) | `google::protobuf::Service::~Service` | 析构 Service 对象。 | 已注释 | — |
| [0x8a284](0x8a284.c) | `google::protobuf::Service::~Service` | 析构 Service 对象。 | 已注释 | — |
| [0x8a298](0x8a298.c) | `google::protobuf::RpcChannel::~RpcChannel` | 析构 RpcChannel 对象。 | 已注释 | — |
| [0x8a29c](0x8a29c.c) | `google::protobuf::RpcChannel::~RpcChannel` | 析构 RpcChannel 对象。 | 已注释 | — |
| [0x8a2b0](0x8a2b0.c) | `google::protobuf::RpcController::~RpcController` | 析构 RpcController 对象。 | 已注释 | — |
| [0x8a2b4](0x8a2b4.c) | `google::protobuf::RpcController::~RpcController` | 析构 RpcController 对象。 | 已注释 | — |
| [0x8a2c8](0x8a2c8.c) | `FUN_0008a2c8` | 功能未能确认；可见对 strlen、std::\_\_cxx11::string::\_M\_create 的调用。 | 待确认 | — |
| [0x8a320](0x8a320.c) | `google::protobuf::TextFormat::ParseInfoTree::ParseInfoTree` | 构造 ParseInfoTree 对象。 | 已注释 | — |
| [0x8a344](0x8a344.c) | `google::protobuf::CheckFieldIndex` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x8a3fc](0x8a3fc.c) | `google::protobuf::TextFormat::ParseInfoTree::GetLocation` | 功能未能确认；可见对 CheckFieldIndex 的调用。 | 待确认 | — |
| [0x8a464](0x8a464.c) | `google::protobuf::TextFormat::ParseInfoTree::GetTreeForNested` | 功能未能确认；可见对 CheckFieldIndex 的调用。 | 待确认 | — |
| [0x8a4b0](0x8a4b0.c) | `google::protobuf::TextFormat::Finder::~Finder` | 析构 Finder 对象。 | 已注释 | — |
| [0x8a4b4](0x8a4b4.c) | `google::protobuf::TextFormat::Finder::~Finder` | 析构 Finder 对象。 | 已注释 | — |
| [0x8a4c8](0x8a4c8.c) | `google::protobuf::TextFormat::Parser::Parser` | 构造 Parser 对象。 | 已注释 | — |
| [0x8a4d4](0x8a4d4.c) | `google::protobuf::TextFormat::Parser::~Parser` | 析构 Parser 对象。 | 已注释 | — |
| [0x8a4d8](0x8a4d8.c) | `google::protobuf::TextFormat::Printer::Printer` | 构造 Printer 对象。 | 已注释 | — |
| [0x8a4e4](0x8a4e4.c) | `google::protobuf::TextFormat::Printer::~Printer` | 析构 Printer 对象。 | 已注释 | — |
| [0x8a4e8](0x8a4e8.c) | `google::protobuf::TextFormat::Printer::PrintFieldName` | 功能未能确认；可见对 TextGenerator::Print、memcpy 的调用。 | 待确认 | — |
| [0x8a948](0x8a948.c) | `google::protobuf::TextFormat::Printer::PrintUnknownFields` | 功能未能确认；可见对 SimpleItoa\_abi\_cxx11\_、TextGenerator::Print 的调用。 | 待确认 | — |
| [0x8bfbc](0x8bfbc.c) | `google::protobuf::TextFormat::Printer::PrintUnknownFields` | 功能未能确认；可见对 std::\_\_cxx11::string::resize、PrintUnknownFields 的调用。 | 待确认 | — |
| [0x8c038](0x8c038.c) | `google::protobuf::TextFormat::PrintUnknownFields` | 功能未能确认；可见对 Printer::Printer、Printer::PrintUnknownFields 的调用。 | 待确认 | — |
| [0x8c06c](0x8c06c.c) | `google::protobuf::TextFormat::Printer::Print` | 功能未能确认；可见对 PrintField、PrintUnknownFields 的调用。 | 待确认 | — |
| [0x8c110](0x8c110.c) | `google::protobuf::TextFormat::Printer::Print` | 功能未能确认；可见对 std::\_\_cxx11::string::resize、Print 的调用。 | 待确认 | — |
| [0x8c18c](0x8c18c.c) | `google::protobuf::TextFormat::Print` | 功能未能确认；可见对 Printer::Printer、Printer::Print 的调用。 | 待确认 | — |
| [0x8c1c0](0x8c1c0.c) | `google::protobuf::TextFormat::Printer::PrintFieldValue` | 功能未能确认；可见对 SimpleItoa\_abi\_cxx11\_、TextGenerator::Print 的调用。 | 待确认 | — |
| [0x8c49c](0x8c49c.c) | `google::protobuf::TextFormat::Printer::PrintShortRepeatedField` | 功能未能确认；可见对 PrintFieldName、memcpy 的调用。 | 待确认 | — |
| [0x8ca00](0x8ca00.c) | `google::protobuf::TextFormat::Printer::PrintField` | 功能未能确认；可见对 PrintShortRepeatedField、PrintFieldName 的调用。 | 待确认 | — |
| [0x8d4c0](0x8d4c0.c) | `google::protobuf::TextFormat::ParseInfoTree::~ParseInfoTree` | 析构 ParseInfoTree 对象。 | 已注释 | — |
| [0x8d524](0x8d524.c) | `google::protobuf::TextFormat::ParseInfoTree::RecordLocation` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x8d670](0x8d670.c) | `google::protobuf::TextFormat::ParseInfoTree::CreateNested` | 功能未能确认；可见对 ParseInfoTree 的调用。 | 待确认 | — |
| [0x8d704](0x8d704.c) | `google::protobuf::TextFormat::Parser::MergeUsingImpl` | 功能未能确认；可见对 Message::FindInitializationErrors、JoinStrings 的调用。 | 待确认 | — |
| [0x8d864](0x8d864.c) | `google::protobuf::TextFormat::Parser::Parse` | 功能未能确认；可见对 io::Tokenizer::Tokenizer、io::Tokenizer::Next 的调用。 | 待确认 | — |
| [0x8d92c](0x8d92c.c) | `google::protobuf::TextFormat::Parse` | 功能未能确认；可见对 Parser::Parser、Parser::Parse 的调用。 | 待确认 | — |
| [0x8d960](0x8d960.c) | `google::protobuf::TextFormat::Parser::Merge` | 功能未能确认；可见对 io::Tokenizer::Tokenizer、io::Tokenizer::Next 的调用。 | 待确认 | — |
| [0x8da20](0x8da20.c) | `google::protobuf::TextFormat::Merge` | 功能未能确认；可见对 Parser::Parser、Parser::Merge 的调用。 | 待确认 | — |
| [0x8da54](0x8da54.c) | `google::protobuf::TextFormat::Parser::ParseFromString` | 功能未能确认；可见对 io::ArrayInputStream::ArrayInputStream、Parse 的调用。 | 待确认 | — |
| [0x8da90](0x8da90.c) | `google::protobuf::TextFormat::ParseFromString` | 功能未能确认；可见对 Parser::Parser、Parser::ParseFromString 的调用。 | 待确认 | — |
| [0x8dac4](0x8dac4.c) | `google::protobuf::TextFormat::Parser::MergeFromString` | 功能未能确认；可见对 io::ArrayInputStream::ArrayInputStream、Merge 的调用。 | 待确认 | — |
| [0x8db00](0x8db00.c) | `google::protobuf::TextFormat::MergeFromString` | 功能未能确认；可见对 Parser::Parser、Parser::MergeFromString 的调用。 | 待确认 | — |
| [0x8db34](0x8db34.c) | `google::protobuf::TextFormat::Parser::ParseFieldValueFromString` | 功能未能确认；可见对 io::ArrayInputStream::ArrayInputStream、io::Tokenizer::Tokenizer 的调用。 | 待确认 | — |
| [0x8dc7c](0x8dc7c.c) | `google::protobuf::TextFormat::ParseFieldValueFromString` | 功能未能确认；可见对 Parser::Parser、Parser::ParseFieldValueFromString 的调用。 | 待确认 | — |
| [0x8dcb4](0x8dcb4.c) | `google::protobuf::TextFormat::Printer::PrintToString` | 功能未能确认；可见对 io::StringOutputStream::StringOutputStream、Print 的调用。 | 待确认 | — |
| [0x8dcf4](0x8dcf4.c) | `google::protobuf::Message::ShortDebugString[abi:cxx11]` | 功能未能确认；可见对 TextFormat::Printer::Printer、TextFormat::Printer::PrintToString 的调用。 | 待确认 | — |
| [0x8dd64](0x8dd64.c) | `google::protobuf::Message::Utf8DebugString[abi:cxx11]` | 功能未能确认；可见对 TextFormat::Printer::Printer、TextFormat::Printer::PrintToString 的调用。 | 待确认 | — |
| [0x8ddb4](0x8ddb4.c) | `google::protobuf::TextFormat::PrintToString` | 功能未能确认；可见对 Printer::Printer、Printer::PrintToString 的调用。 | 待确认 | — |
| [0x8dde8](0x8dde8.c) | `google::protobuf::Message::DebugString[abi:cxx11]` | 功能未能确认；可见对 TextFormat::PrintToString 的调用。 | 待确认 | — |
| [0x8de14](0x8de14.c) | `google::protobuf::Message::PrintDebugString` | 功能未能确认；可见对 DebugString\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x8de50](0x8de50.c) | `google::protobuf::TextFormat::Printer::PrintUnknownFieldsToString` | 功能未能确认；可见对 io::StringOutputStream::StringOutputStream、PrintUnknownFields 的调用。 | 待确认 | — |
| [0x8de90](0x8de90.c) | `google::protobuf::TextFormat::PrintUnknownFieldsToString` | 功能未能确认；可见对 Printer::Printer、Printer::PrintUnknownFieldsToString 的调用。 | 待确认 | — |
| [0x8dec4](0x8dec4.c) | `google::protobuf::TextFormat::Printer::PrintFieldValueToString` | 功能未能确认；可见对 io::StringOutputStream::StringOutputStream、std::\_\_cxx11::string::resize 的调用。 | 待确认 | — |
| [0x8dfa8](0x8dfa8.c) | `google::protobuf::TextFormat::PrintFieldValueToString` | 功能未能确认；可见对 Printer::Printer、Printer::PrintFieldValueToString 的调用。 | 待确认 | — |
| [0x8dfe4](0x8dfe4.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::~ParserErrorCollector` | 析构 ParserErrorCollector 对象。 | 已注释 | — |
| [0x8e004](0x8e004.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::~ParserErrorCollector` | 析构 ParserErrorCollector 对象。 | 已注释 | — |
| [0x8e02c](0x8e02c.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::AddWarning` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x8e120](0x8e120.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ReportError` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x8e234](0x8e234.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::AddError` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x8e348](0x8e348.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ReportWarning` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x8e43c](0x8e43c.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeIdentifier` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、io::Tokenizer::Next 的调用。 | 待确认 | — |
| [0x8e5d4](0x8e5d4.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeUnsignedInteger` | 功能未能确认；可见对 io::Tokenizer::ParseInteger、io::Tokenizer::Next 的调用。 | 待确认 | — |
| [0x8e6dc](0x8e6dc.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeSignedInteger` | 功能未能确认；可见对 io::Tokenizer::Next、io::Tokenizer::ParseInteger 的调用。 | 待确认 | — |
| [0x8e94c](0x8e94c.c) | `google::protobuf::TextFormat::Printer::TextGenerator::~TextGenerator` | 析构 TextGenerator 对象。 | 已注释 | — |
| [0x8e974](0x8e974.c) | `google::protobuf::TextFormat::Printer::TextGenerator::Print` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8eb94](0x8eb94.c) | `google::protobuf::TextFormat::Parser::ParserImpl::Consume` | 功能未能确认；可见对 memcmp、io::Tokenizer::Next 的调用。 | 待确认 | — |
| [0x8ed54](0x8ed54.c) | `std::operator==` | std：比较两个值是否相等。 | 已注释 | — |
| [0x8ed7c](0x8ed7c.c) | `std::_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x8eda8](0x8eda8.c) | `std::_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x8edd4](0x8edd4.c) | `std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>::_M_realloc_insert<google::protobuf::TextFormat::ParseLocation_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x8eee0](0x8eee0.c) | `std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>::_M_realloc_insert<google::protobuf::TextFormat::ParseInfoTree*const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x8efb8](0x8efb8.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeDouble` | 功能未能确认；可见对 io::Tokenizer::Next、io::Tokenizer::ParseFloat 的调用。 | 待确认 | — |
| [0x8f224](0x8f224.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldValue` | 功能未能确认；可见对 io::Tokenizer::Next、io::Tokenizer::ParseInteger 的调用。 | 待确认 | — |
| [0x8fab4](0x8fab4.c) | `google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldValue` | 功能未能确认；可见对 io::Tokenizer::Next、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x8fc0c](0x8fc0c.c) | `google::protobuf::TextFormat::Parser::ParserImpl::SkipField` | 功能未能确认；可见对 io::Tokenizer::Next、std::\_\_cxx11::string::\_M\_assign 的调用。 | 待确认 | — |
| [0x901f8](0x901f8.c) | `google::protobuf::TextFormat::Parser::ParserImpl::SkipFieldMessage` | 功能未能确认；可见对 io::Tokenizer::Next、std::\_\_cxx11::string::\_M\_replace 的调用。 | 待确认 | — |
| [0x904b4](0x904b4.c) | `std::_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>>::_M_get_insert_unique_pos` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x90524](0x90524.c) | `std::_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>::_M_get_insert_unique_pos` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x90594](0x90594.c) | `std::_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<google::protobuf::FieldDescriptor_const*const&>,std::tuple<>>` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x90690](0x90690.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldMessage` | 功能未能确认；可见对 ParseInfoTree::CreateNested、io::Tokenizer::Next 的调用。 | 待确认 | — |
| [0x90a14](0x90a14.c) | `google::protobuf::TextFormat::Parser::ParserImpl::ConsumeField` | 功能未能确认；可见对 io::Tokenizer::Next、std::\_\_cxx11::string::\_M\_assign 的调用。 | 待确认 | — |
| [0x91528](0x91528.c) | `google::protobuf::UnknownFieldSet::UnknownFieldSet` | 构造 UnknownFieldSet 对象。 | 已注释 | — |
| [0x91530](0x91530.c) | `google::protobuf::UnknownFieldSet::SpaceUsed` | 功能未能确认；可见对 SpaceUsedExcludingSelf 的调用。 | 待确认 | — |
| [0x9153c](0x9153c.c) | `google::protobuf::UnknownFieldSet::SpaceUsedExcludingSelf` | 功能未能确认；可见对 internal::StringSpaceUsedExcludingSelf、SpaceUsed 的调用。 | 待确认 | — |
| [0x91590](0x91590.c) | `google::protobuf::UnknownField::Delete` | 功能未能确认；可见对 UnknownFieldSet 的调用。 | 待确认 | — |
| [0x915d8](0x915d8.c) | `google::protobuf::UnknownFieldSet::ClearFallback` | 功能未能确认；可见对 UnknownField::Delete 的调用。 | 待确认 | — |
| [0x91608](0x91608.c) | `google::protobuf::UnknownFieldSet::~UnknownFieldSet` | 析构 UnknownFieldSet 对象。 | 已注释 | — |
| [0x9162c](0x9162c.c) | `google::protobuf::UnknownFieldSet::ClearAndFreeMemory` | 功能未能确认；可见对 ClearFallback 的调用。 | 待确认 | — |
| [0x91654](0x91654.c) | `google::protobuf::UnknownFieldSet::DeleteSubrange` | 功能未能确认；可见对 UnknownField::Delete 的调用。 | 待确认 | — |
| [0x916c0](0x916c0.c) | `google::protobuf::UnknownField::SerializeLengthDelimitedNoTag` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteRaw 的调用。 | 待确认 | — |
| [0x916dc](0x916dc.c) | `google::protobuf::UnknownField::SerializeLengthDelimitedNoTagToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray 的调用。 | 待确认 | — |
| [0x91700](0x91700.c) | `google::protobuf::UnknownFieldSet::AddGroup` | 功能未能确认；可见对 UnknownFieldSet 的调用。 | 待确认 | — |
| [0x91770](0x91770.c) | `google::protobuf::UnknownFieldSet::AddFixed32` | 功能未能确认；可见将 0 写入 pvVar3 偏移 4 处的操作。 | 待确认 | — |
| [0x917d4](0x917d4.c) | `google::protobuf::UnknownFieldSet::AddFixed64` | 功能未能确认；可见将 0 写入 pvVar3 偏移 4 处的操作。 | 待确认 | — |
| [0x91840](0x91840.c) | `google::protobuf::UnknownFieldSet::AddVarint` | 功能未能确认；可见将 0 写入 pvVar3 偏移 4 处的操作。 | 待确认 | — |
| [0x918a4](0x918a4.c) | `google::protobuf::UnknownFieldSet::AddField` | 功能未能确认；可见对 UnknownFieldSet、MergeFrom 的调用。 | 待确认 | — |
| [0x918f8](0x918f8.c) | `google::protobuf::UnknownFieldSet::MergeFrom` | 功能未能确认；可见对 AddField 的调用。 | 待确认 | — |
| [0x91928](0x91928.c) | `google::protobuf::UnknownFieldSet::MergeFromCodedStream` | 功能未能确认；可见对 UnknownFieldSet、internal::WireFormat::SkipMessage 的调用。 | 待确认 | — |
| [0x91974](0x91974.c) | `google::protobuf::UnknownFieldSet::ParseFromCodedStream` | 功能未能确认；可见对 ClearFallback、UnknownFieldSet 的调用。 | 待确认 | — |
| [0x91990](0x91990.c) | `google::protobuf::UnknownFieldSet::ParseFromZeroCopyStream` | 功能未能确认；可见对 io::CodedInputStream::Refresh、ParseFromCodedStream 的调用。 | 待确认 | — |
| [0x91a04](0x91a04.c) | `google::protobuf::UnknownField::DeepCopy` | 功能未能确认；可见对 UnknownFieldSet::UnknownFieldSet、UnknownFieldSet::MergeFrom 的调用。 | 待确认 | — |
| [0x91ab4](0x91ab4.c) | `google::protobuf::UnknownFieldSet::AddLengthDelimited[abi:cxx11]` | 功能未能确认；可见对 operator\_new 的调用。 | 待确认 | — |
| [0x91b20](0x91b20.c) | `google::protobuf::UnknownFieldSet::DeleteByNumber` | 功能未能确认；可见对 UnknownField::Delete、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x91ba0](0x91ba0.c) | `google::protobuf::UnknownFieldSet::ParseFromArray` | 功能未能确认；可见对 io::ArrayInputStream::ArrayInputStream、ParseFromZeroCopyStream 的调用。 | 待确认 | — |
| [0x91bd4](0x91bd4.c) | `std::vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>::_M_realloc_insert<google::protobuf::UnknownField_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x91cc0](0x91cc0.c) | `std::vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>::_M_default_append` | 功能未能确认；可见对 std::\_\_throw\_length\_error、memmove 的调用。 | 待确认 | — |
| [0x91d84](0x91d84.c) | `google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipUnknownEnum` | 将调用转交给 UnknownFieldSet::AddVarint。 | 已注释 | — |
| [0x91d8c](0x91d8c.c) | `google::protobuf::internal::WireFormat::SkipMessage` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、SkipField 的调用。 | 待确认 | — |
| [0x91dd0](0x91dd0.c) | `google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipMessage` | 将调用转交给 WireFormat::SkipMessage。 | 已注释 | — |
| [0x91ddc](0x91ddc.c) | `google::protobuf::internal::WireFormat::SkipField` | 功能未能确认；可见对 io::CodedInputStream::ReadVarint64Fallback、UnknownFieldSet::AddVarint 的调用。 | 待确认 | — |
| [0x91f2c](0x91f2c.c) | `google::protobuf::internal::UnknownFieldSetFieldSkipper::SkipField` | 将调用转交给 WireFormat::SkipField。 | 已注释 | — |
| [0x91f40](0x91f40.c) | `google::protobuf::internal::WireFormat::SerializeUnknownFields` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64 的调用。 | 待确认 | — |
| [0x92034](0x92034.c) | `google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteVarint64ToArray 的调用。 | 待确认 | — |
| [0x92244](0x92244.c) | `google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItems` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、UnknownField::SerializeLengthDelimitedNoTag 的调用。 | 待确认 | — |
| [0x922bc](0x922bc.c) | `google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItemsToArray` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32FallbackToArray、UnknownField::SerializeLengthDelimitedNoTagToArray 的调用。 | 待确认 | — |
| [0x92338](0x92338.c) | `google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、io::CodedOutputStream::VarintSize64 的调用。 | 待确认 | — |
| [0x9247c](0x9247c.c) | `google::protobuf::internal::WireFormat::ComputeUnknownMessageSetItemsSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x924fc](0x924fc.c) | `google::protobuf::internal::WireFormat::ParseAndMergeField` | 功能未能确认；可见对 SkipField、io::CodedInputStream::ReadVarint32Fallback 的调用。 | 待确认 | — |
| [0x93014](0x93014.c) | `google::protobuf::internal::WireFormat::SerializeMessageSetItemWithCachedSizes` | 功能未能确认；可见对 io::CodedOutputStream::WriteVarint32 的调用。 | 待确认 | — |
| [0x930a8](0x930a8.c) | `google::protobuf::internal::WireFormat::FieldDataOnlyByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize64、io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x934f0](0x934f0.c) | `google::protobuf::internal::WireFormat::SerializeFieldWithCachedSizes` | 功能未能确认；可见对 SerializeMessageSetItemWithCachedSizes、io::CodedOutputStream::WriteVarint32 的调用。 | 待确认 | — |
| [0x93b04](0x93b04.c) | `google::protobuf::internal::WireFormat::SerializeWithCachedSizes` | 功能未能确认；可见对 SerializeFieldWithCachedSizes、SerializeUnknownFields 的调用。 | 待确认 | — |
| [0x93c2c](0x93c2c.c) | `google::protobuf::internal::WireFormat::MessageSetItemByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback 的调用。 | 待确认 | — |
| [0x93cb0](0x93cb0.c) | `google::protobuf::internal::WireFormat::FieldByteSize` | 功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、FieldDataOnlyByteSize 的调用。 | 待确认 | — |
| [0x93dac](0x93dac.c) | `google::protobuf::internal::WireFormat::ByteSize` | 功能未能确认；可见对 FieldByteSize、ComputeUnknownFieldsSize 的调用。 | 待确认 | — |
| [0x93e74](0x93e74.c) | `google::protobuf::internal::WireFormat::VerifyUTF8StringFallback` | 功能未能确认；可见对 IsStructurallyValidUTF8、LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x93ef0](0x93ef0.c) | `google::protobuf::internal::WireFormat::ParseAndMergeMessageSetItem` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、io::CodedInputStream::ReadVarint32Fallback 的调用。 | 待确认 | — |
| [0x94148](0x94148.c) | `google::protobuf::internal::WireFormat::ParseAndMergePartial` | 功能未能确认；可见对 io::CodedInputStream::ReadTagFallback、ParseAndMergeField 的调用。 | 待确认 | — |
| [0x94240](0x94240.c) | `google::protobuf::internal::UnknownFieldSetFieldSkipper::~UnknownFieldSetFieldSkipper` | 析构 UnknownFieldSetFieldSkipper 对象。 | 已注释 | — |
| [0x94244](0x94244.c) | `google::protobuf::internal::UnknownFieldSetFieldSkipper::~UnknownFieldSetFieldSkipper` | 析构 UnknownFieldSetFieldSkipper 对象。 | 已注释 | — |
| [0x94254](0x94254.c) | `google::protobuf::io::GzipInputStream::BackUp` | 功能未能确认。 | 待确认 | — |
| [0x9425c](0x9425c.c) | `google::protobuf::io::GzipInputStream::ByteCount` | 功能未能确认。 | 待确认 | — |
| [0x9426c](0x9426c.c) | `google::protobuf::io::GzipOutputStream::ByteCount` | 返回表达式 \*(int \*)(this + 0x14) + \*(int \*)(this + 0x18) 的值。 | 已注释 | — |
| [0x94278](0x94278.c) | `google::protobuf::io::GzipOutputStream::BackUp` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x942d4](0x942d4.c) | `google::protobuf::io::GzipInputStream::~GzipInputStream` | 析构 GzipInputStream 对象。 | 已注释 | — |
| [0x94308](0x94308.c) | `google::protobuf::io::GzipInputStream::~GzipInputStream` | 析构 GzipInputStream 对象。 | 已注释 | — |
| [0x9431c](0x9431c.c) | `google::protobuf::io::GzipInputStream::Skip` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x9438c](0x9438c.c) | `google::protobuf::io::GzipInputStream::GzipInputStream` | 构造 GzipInputStream 对象。 | 已注释 | — |
| [0x943e8](0x943e8.c) | `google::protobuf::io::GzipInputStream::Inflate` | 功能未能确认；可见对 inflateInit2\_、inflate 的调用。 | 待确认 | — |
| [0x94470](0x94470.c) | `google::protobuf::io::GzipInputStream::DoNextOutput` | 功能未能确认。 | 待确认 | — |
| [0x94480](0x94480.c) | `google::protobuf::io::GzipInputStream::Next` | 功能未能确认；可见对 inflateEnd、inflateInit2\_ 的调用。 | 待确认 | — |
| [0x94520](0x94520.c) | `google::protobuf::io::GzipOutputStream::Options::Options` | 构造 Options 对象。 | 已注释 | — |
| [0x94538](0x94538.c) | `google::protobuf::io::GzipOutputStream::Init` | 功能未能确认；可见对 deflateInit2\_ 的调用。 | 待确认 | — |
| [0x94598](0x94598.c) | `google::protobuf::io::GzipOutputStream::GzipOutputStream` | 构造 GzipOutputStream 对象。 | 已注释 | — |
| [0x945d8](0x945d8.c) | `google::protobuf::io::GzipOutputStream::GzipOutputStream` | 构造 GzipOutputStream 对象。 | 已注释 | — |
| [0x94604](0x94604.c) | `google::protobuf::io::GzipOutputStream::Deflate` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x946c8](0x946c8.c) | `google::protobuf::io::GzipOutputStream::Next` | 功能未能确认；可见对 Deflate、internal::LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x94750](0x94750.c) | `google::protobuf::io::GzipOutputStream::Flush` | 功能未能确认；可见对 Deflate 的调用。 | 待确认 | — |
| [0x9477c](0x9477c.c) | `google::protobuf::io::GzipOutputStream::Close` | 功能未能确认；可见对 Deflate、deflateEnd 的调用。 | 待确认 | — |
| [0x947b4](0x947b4.c) | `google::protobuf::io::GzipOutputStream::~GzipOutputStream` | 析构 GzipOutputStream 对象。 | 已注释 | — |
| [0x947e4](0x947e4.c) | `google::protobuf::io::GzipOutputStream::~GzipOutputStream` | 析构 GzipOutputStream 对象。 | 已注释 | — |
| [0x947f8](0x947f8.c) | `google::protobuf::io::Printer::Printer` | 构造 Printer 对象。 | 已注释 | — |
| [0x94818](0x94818.c) | `google::protobuf::io::Printer::~Printer` | 析构 Printer 对象。 | 已注释 | — |
| [0x94844](0x94844.c) | `google::protobuf::io::Printer::Indent` | 功能未能确认；可见对 std::\_\_throw\_length\_error、std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x94874](0x94874.c) | `google::protobuf::io::Printer::Outdent` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x948c8](0x948c8.c) | `google::protobuf::io::Printer::WriteRaw` | 功能未能确认；可见对 WriteRaw、memcpy 的调用。 | 待确认 | — |
| [0x94974](0x94974.c) | `google::protobuf::io::Printer::PrintRaw` | 将调用转交给 WriteRaw。 | 已注释 | — |
| [0x9497c](0x9497c.c) | `google::protobuf::io::Printer::PrintRaw` | 功能未能确认；可见对 strlen、WriteRaw 的调用。 | 待确认 | — |
| [0x949a0](0x949a0.c) | `google::protobuf::io::Printer::Print` | 功能未能确认；可见对 strlen、WriteRaw 的调用。 | 待确认 | — |
| [0x94b94](0x94b94.c) | `google::protobuf::io::Printer::Print` | 功能未能确认；可见对 DataMemoryBarrier、\_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x94c08](0x94c08.c) | `google::protobuf::io::Printer::Print` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 待确认 | — |
| [0x94d1c](0x94d1c.c) | `google::protobuf::io::Printer::Print` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 待确认 | — |
| [0x94ef8](0x94ef8.c) | `google::protobuf::io::Printer::Print` | 功能未能确认；可见对 strlen、memcmp 的调用。 | 待确认 | — |
| [0x95194](0x95194.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x951d4](0x951d4.c) | `std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::~map` | 析构 map 对象。 | 已注释 | — |
| [0x951e4](0x951e4.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_get_insert_unique_pos` | 功能未能确认；可见对 memcmp、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x952a8](0x952a8.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、memcmp 的调用。 | 待确认 | — |
| [0x954dc](0x954dc.c) | `google::protobuf::io::ErrorCollector::~ErrorCollector` | 析构 ErrorCollector 对象。 | 已注释 | — |
| [0x954e0](0x954e0.c) | `google::protobuf::io::ErrorCollector::~ErrorCollector` | 析构 ErrorCollector 对象。 | 已注释 | — |
| [0x954f4](0x954f4.c) | `google::protobuf::io::Tokenizer::~Tokenizer` | 析构 Tokenizer 对象。 | 已注释 | — |
| [0x9552c](0x9552c.c) | `google::protobuf::io::Tokenizer::Refresh` | 功能未能确认；可见对 std::\_\_throw\_length\_error、std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x955bc](0x955bc.c) | `google::protobuf::io::Tokenizer::NextChar` | 功能未能确认；可见对 Refresh 的调用。 | 待确认 | — |
| [0x95618](0x95618.c) | `FUN_00095618` | 功能未能确认；可见对 google::protobuf::io::Tokenizer::NextChar 的调用。 | 待确认 | — |
| [0x9563c](0x9563c.c) | `google::protobuf::io::Tokenizer::Tokenizer` | 构造 Tokenizer 对象。 | 已注释 | — |
| [0x956a4](0x956a4.c) | `google::protobuf::io::Tokenizer::ConsumeString` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_create、NextChar 的调用。 | 待确认 | — |
| [0x95abc](0x95abc.c) | `google::protobuf::io::Tokenizer::ConsumeNumber` | 功能未能确认；可见对 NextChar、std::\_\_cxx11::string::\_M\_create 的调用。 | 待确认 | — |
| [0x95f98](0x95f98.c) | `google::protobuf::io::Tokenizer::ConsumeLineComment` | 功能未能确认；可见对 NextChar、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x9601c](0x9601c.c) | `google::protobuf::io::Tokenizer::ConsumeBlockComment` | 功能未能确认；可见对 NextChar、std::\_\_cxx11::string::\_M\_append 的调用。 | 待确认 | — |
| [0x96364](0x96364.c) | `google::protobuf::io::Tokenizer::TryConsumeCommentStart` | 功能未能确认；可见对 NextChar、std::\_\_cxx11::string::\_M\_replace 的调用。 | 待确认 | — |
| [0x963dc](0x963dc.c) | `google::protobuf::io::Tokenizer::Next` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、NextChar 的调用。 | 待确认 | — |
| [0x96708](0x96708.c) | `google::protobuf::io::Tokenizer::ParseInteger` | 功能未能确认；可见对 internal::LogMessage::LogMessage、CEscape 的调用。 | 待确认 | — |
| [0x96864](0x96864.c) | `google::protobuf::io::Tokenizer::ParseFloat` | 功能未能确认；可见对 NoLocaleStrtod、internal::LogMessage::LogMessage 的调用。 | 待确认 | — |
| [0x9694c](0x9694c.c) | `google::protobuf::io::Tokenizer::ParseStringAppend` | 功能未能确认；可见对 internal::LogMessage::LogMessage、CEscape 的调用。 | 待确认 | — |
| [0x96e6c](0x96e6c.c) | `google::protobuf::io::Tokenizer::NextWithComments` | 功能未能确认；可见对 NextChar、TryConsumeCommentStart 的调用。 | 待确认 | — |
| [0x97410](0x97410.c) | `google::protobuf::io::ErrorCollector::AddWarning` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x97414](0x97414.c) | `google::protobuf::io::ConcatenatingInputStream::Next` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x9746c](0x9746c.c) | `google::protobuf::io::ConcatenatingInputStream::Skip` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x974d8](0x974d8.c) | `google::protobuf::io::LimitingInputStream::Skip` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x9752c](0x9752c.c) | `google::protobuf::io::ConcatenatingInputStream::~ConcatenatingInputStream` | 析构 ConcatenatingInputStream 对象。 | 已注释 | — |
| [0x9754c](0x9754c.c) | `google::protobuf::io::LimitingInputStream::~LimitingInputStream` | 析构 LimitingInputStream 对象。 | 已注释 | — |
| [0x97588](0x97588.c) | `google::protobuf::io::ConcatenatingInputStream::~ConcatenatingInputStream` | 析构 ConcatenatingInputStream 对象。 | 已注释 | — |
| [0x9759c](0x9759c.c) | `google::protobuf::io::LimitingInputStream::~LimitingInputStream` | 析构 LimitingInputStream 对象。 | 已注释 | — |
| [0x975b0](0x975b0.c) | `google::protobuf::io::ConcatenatingInputStream::BackUp` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x97608](0x97608.c) | `google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::~CopyingIstreamInputStream` | 析构 CopyingIstreamInputStream 对象。 | 已注释 | — |
| [0x97628](0x97628.c) | `google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::~CopyingIstreamInputStream` | 析构 CopyingIstreamInputStream 对象。 | 已注释 | — |
| [0x9763c](0x9763c.c) | `FUN_0009763c` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x9765c](0x9765c.c) | `google::protobuf::io::FileInputStream::CopyingFileInputStream::Read` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x976d0](0x976d0.c) | `google::protobuf::io::FileInputStream::CopyingFileInputStream::Skip` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x97740](0x97740.c) | `google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::~CopyingOstreamOutputStream` | 析构 CopyingOstreamOutputStream 对象。 | 已注释 | — |
| [0x97760](0x97760.c) | `google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::~CopyingOstreamOutputStream` | 析构 CopyingOstreamOutputStream 对象。 | 已注释 | — |
| [0x97774](0x97774.c) | `google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Write` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x97808](0x97808.c) | `google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::Read` | 功能未能确认；可见对 std::istream::read 的调用。 | 待确认 | — |
| [0x97838](0x97838.c) | `google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::Write` | 功能未能确认；可见对 std::ostream::write 的调用。 | 待确认 | — |
| [0x97858](0x97858.c) | `google::protobuf::io::ConcatenatingInputStream::ByteCount` | 功能未能确认；可见返回表达式 lVar2 + lVar1。 | 待确认 | — |
| [0x97878](0x97878.c) | `google::protobuf::io::LimitingInputStream::Next` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x978b8](0x978b8.c) | `google::protobuf::io::LimitingInputStream::BackUp` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x978f4](0x978f4.c) | `google::protobuf::io::LimitingInputStream::ByteCount` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0009790e） .text Thumb，入口 ldrd r2, r3, \[r0, #8\]。核对间接跳转目标及返回寄存器 |
| [0x9791c](0x9791c.c) | `google::protobuf::io::FileInputStream::CopyingFileInputStream::CopyingFileInputStream` | 构造 CopyingFileInputStream 对象。 | 已注释 | — |
| [0x97940](0x97940.c) | `google::protobuf::io::FileInputStream::CopyingFileInputStream::Close` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x979a4](0x979a4.c) | `google::protobuf::io::FileInputStream::Close` | 将调用转交给 CopyingFileInputStream::Close。 | 已注释 | — |
| [0x979ac](0x979ac.c) | `google::protobuf::io::FileInputStream::CopyingFileInputStream::~CopyingFileInputStream` | 析构 CopyingFileInputStream 对象。 | 已注释 | — |
| [0x97a2c](0x97a2c.c) | `google::protobuf::io::FileInputStream::FileInputStream` | 构造 FileInputStream 对象。 | 已注释 | — |
| [0x97a74](0x97a74.c) | `google::protobuf::io::FileInputStream::CopyingFileInputStream::~CopyingFileInputStream` | 析构 CopyingFileInputStream 对象。 | 已注释 | — |
| [0x97a88](0x97a88.c) | `google::protobuf::io::FileOutputStream::Flush` | 将调用转交给 CopyingOutputStreamAdaptor::Flush，不传入参数。 | 已注释 | — |
| [0x97a90](0x97a90.c) | `google::protobuf::io::FileOutputStream::CopyingFileOutputStream::CopyingFileOutputStream` | 构造 CopyingFileOutputStream 对象。 | 已注释 | — |
| [0x97ab4](0x97ab4.c) | `google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Close` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x97b18](0x97b18.c) | `google::protobuf::io::FileOutputStream::Close` | 功能未能确认；可见对 CopyingOutputStreamAdaptor::Flush、CopyingFileOutputStream::Close 的调用。 | 待确认 | — |
| [0x97b30](0x97b30.c) | `google::protobuf::io::FileOutputStream::CopyingFileOutputStream::~CopyingFileOutputStream` | 析构 CopyingFileOutputStream 对象。 | 已注释 | — |
| [0x97bb0](0x97bb0.c) | `google::protobuf::io::FileOutputStream::FileOutputStream` | 构造 FileOutputStream 对象。 | 已注释 | — |
| [0x97bf8](0x97bf8.c) | `google::protobuf::io::FileOutputStream::CopyingFileOutputStream::~CopyingFileOutputStream` | 析构 CopyingFileOutputStream 对象。 | 已注释 | — |
| [0x97c0c](0x97c0c.c) | `google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::CopyingIstreamInputStream` | 构造 CopyingIstreamInputStream 对象。 | 已注释 | — |
| [0x97c2c](0x97c2c.c) | `google::protobuf::io::IstreamInputStream::IstreamInputStream` | 构造 IstreamInputStream 对象。 | 已注释 | — |
| [0x97c74](0x97c74.c) | `google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::CopyingOstreamOutputStream` | 构造 CopyingOstreamOutputStream 对象。 | 已注释 | — |
| [0x97c94](0x97c94.c) | `google::protobuf::io::OstreamOutputStream::OstreamOutputStream` | 构造 OstreamOutputStream 对象。 | 已注释 | — |
| [0x97cdc](0x97cdc.c) | `google::protobuf::io::ConcatenatingInputStream::ConcatenatingInputStream` | 构造 ConcatenatingInputStream 对象。 | 已注释 | — |
| [0x97d04](0x97d04.c) | `google::protobuf::io::LimitingInputStream::LimitingInputStream` | 构造 LimitingInputStream 对象。 | 已注释 | — |
| [0x97d30](0x97d30.c) | `google::protobuf::io::FileInputStream::~FileInputStream` | 析构 FileInputStream 对象。 | 已注释 | — |
| [0x97d64](0x97d64.c) | `google::protobuf::io::FileInputStream::~FileInputStream` | 析构 FileInputStream 对象。 | 已注释 | — |
| [0x97d78](0x97d78.c) | `google::protobuf::io::IstreamInputStream::~IstreamInputStream` | 析构 IstreamInputStream 对象。 | 已注释 | — |
| [0x97da8](0x97da8.c) | `google::protobuf::io::IstreamInputStream::~IstreamInputStream` | 析构 IstreamInputStream 对象。 | 已注释 | — |
| [0x97dbc](0x97dbc.c) | `google::protobuf::io::FileInputStream::Next` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97dc4](0x97dc4.c) | `google::protobuf::io::IstreamInputStream::Next` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97dcc](0x97dcc.c) | `google::protobuf::io::FileInputStream::BackUp` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97dd4](0x97dd4.c) | `google::protobuf::io::IstreamInputStream::BackUp` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97ddc](0x97ddc.c) | `google::protobuf::io::FileInputStream::Skip` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97de4](0x97de4.c) | `google::protobuf::io::IstreamInputStream::Skip` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97dec](0x97dec.c) | `google::protobuf::io::FileInputStream::ByteCount` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97df4](0x97df4.c) | `google::protobuf::io::IstreamInputStream::ByteCount` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97dfc](0x97dfc.c) | `google::protobuf::io::FileOutputStream::~FileOutputStream` | 析构 FileOutputStream 对象。 | 已注释 | — |
| [0x97e34](0x97e34.c) | `google::protobuf::io::FileOutputStream::~FileOutputStream` | 析构 FileOutputStream 对象。 | 已注释 | — |
| [0x97e48](0x97e48.c) | `google::protobuf::io::OstreamOutputStream::~OstreamOutputStream` | 析构 OstreamOutputStream 对象。 | 已注释 | — |
| [0x97e80](0x97e80.c) | `google::protobuf::io::OstreamOutputStream::~OstreamOutputStream` | 析构 OstreamOutputStream 对象。 | 已注释 | — |
| [0x97e94](0x97e94.c) | `google::protobuf::io::FileOutputStream::Next` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97e9c](0x97e9c.c) | `google::protobuf::io::OstreamOutputStream::Next` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97ea4](0x97ea4.c) | `google::protobuf::io::FileOutputStream::BackUp` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97eac](0x97eac.c) | `google::protobuf::io::OstreamOutputStream::BackUp` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97eb4](0x97eb4.c) | `google::protobuf::io::FileOutputStream::ByteCount` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97ebc](0x97ebc.c) | `google::protobuf::io::OstreamOutputStream::ByteCount` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x97ec4](0x97ec4.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::FindFileContainingSymbol` | 直接返回常量 0。 | 已注释 | — |
| [0x97ec8](0x97ec8.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::FindFileContainingExtension` | 直接返回常量 0。 | 已注释 | — |
| [0x97ecc](0x97ecc.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::~ValidationErrorCollector` | 析构 ValidationErrorCollector 对象。 | 已注释 | — |
| [0x97eec](0x97eec.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::~SourceTreeDescriptorDatabase` | 析构 SourceTreeDescriptorDatabase 对象。 | 已注释 | — |
| [0x97f1c](0x97f1c.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::~SourceTreeDescriptorDatabase` | 析构 SourceTreeDescriptorDatabase 对象。 | 已注释 | — |
| [0x97f30](0x97f30.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::~ValidationErrorCollector` | 析构 ValidationErrorCollector 对象。 | 已注释 | — |
| [0x97f44](0x97f44.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::AddError` | 功能未能确认；可见对 SourceLocationTable::Find 的调用。 | 待确认 | — |
| [0x97f7c](0x97f7c.c) | `google::protobuf::compiler::MultiFileErrorCollector::~MultiFileErrorCollector` | 析构 MultiFileErrorCollector 对象。 | 已注释 | — |
| [0x97f80](0x97f80.c) | `google::protobuf::compiler::MultiFileErrorCollector::~MultiFileErrorCollector` | 析构 MultiFileErrorCollector 对象。 | 已注释 | — |
| [0x97f94](0x97f94.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::ValidationErrorCollector` | 构造 ValidationErrorCollector 对象。 | 已注释 | — |
| [0x97fb4](0x97fb4.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::SourceTreeDescriptorDatabase` | 构造 SourceTreeDescriptorDatabase 对象。 | 已注释 | — |
| [0x98000](0x98000.c) | `google::protobuf::compiler::Importer::Importer` | 构造 Importer 对象。 | 已注释 | — |
| [0x9802c](0x9802c.c) | `google::protobuf::compiler::Importer::~Importer` | 析构 Importer 对象。 | 已注释 | — |
| [0x98040](0x98040.c) | `google::protobuf::compiler::Importer::Import` | 功能未能确认；可见对 DescriptorPool::FindFileByName 的调用。 | 待确认 | — |
| [0x98048](0x98048.c) | `google::protobuf::compiler::SourceTree::~SourceTree` | 析构 SourceTree 对象。 | 已注释 | — |
| [0x9804c](0x9804c.c) | `google::protobuf::compiler::DiskSourceTree::~DiskSourceTree` | 析构 DiskSourceTree 对象。 | 已注释 | — |
| [0x980a8](0x980a8.c) | `google::protobuf::compiler::DiskSourceTree::~DiskSourceTree` | 析构 DiskSourceTree 对象。 | 已注释 | — |
| [0x980bc](0x980bc.c) | `google::protobuf::compiler::SourceTree::~SourceTree` | 析构 SourceTree 对象。 | 已注释 | — |
| [0x980d0](0x980d0.c) | `google::protobuf::compiler::DiskSourceTree::DiskSourceTree` | 构造 DiskSourceTree 对象。 | 已注释 | — |
| [0x980f4](0x980f4.c) | `google::protobuf::compiler::DiskSourceTree::OpenDiskFile` | 功能未能确认；可见对 open、io::FileInputStream::FileInputStream 的调用。 | 待确认 | — |
| [0x98144](0x98144.c) | `FUN_00098144` | 功能未能确认；可见对 std::\_\_cxx11::string::compare、std::\_\_cxx11::string::find 的调用。 | 待确认 | — |
| [0x9848c](0x9848c.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::FindFileByName` | 功能未能确认；可见对 io::Tokenizer::Tokenizer、Parser::Parser 的调用。 | 待确认 | — |
| [0x98628](0x98628.c) | `FUN_00098628` | 功能未能确认；可见对 google::protobuf::SplitStringUsing、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x98880](0x98880.c) | `google::protobuf::compiler::DiskSourceTree::MapPath` | 功能未能确认；可见对 operator\_delete 的调用。 | 待确认 | — |
| [0x989b0](0x989b0.c) | `google::protobuf::compiler::DiskSourceTree::DiskFileToVirtualFile` | 功能未能确认；可见对 access、OpenDiskFile 的调用。 | 待确认 | — |
| [0x98ab8](0x98ab8.c) | `google::protobuf::compiler::DiskSourceTree::OpenVirtualFile` | 功能未能确认；可见对 memcmp、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x98cfc](0x98cfc.c) | `google::protobuf::compiler::DiskSourceTree::VirtualFileToDiskFile` | 功能未能确认；可见对 OpenVirtualFile 的调用。 | 待确认 | — |
| [0x98d18](0x98d18.c) | `google::protobuf::compiler::DiskSourceTree::Open` | 将调用转交给 OpenVirtualFile。 | 已注释 | — |
| [0x98d20](0x98d20.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::SingleFileErrorCollector::AddError` | 功能未能确认；通过 \*piVar1 + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x98d44](0x98d44.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::SingleFileErrorCollector::~SingleFileErrorCollector` | 析构 SingleFileErrorCollector 对象。 | 已注释 | — |
| [0x98d78](0x98d78.c) | `google::protobuf::compiler::SourceTreeDescriptorDatabase::SingleFileErrorCollector::~SingleFileErrorCollector` | 析构 SingleFileErrorCollector 对象。 | 已注释 | — |
| [0x98db4](0x98db4.c) | `std::vector<google::protobuf::compiler::DiskSourceTree::Mapping,std::allocator<google::protobuf::compiler::DiskSourceTree::Mapping>>::_M_realloc_insert<google::protobuf::compiler::DiskSourceTree::Mapping>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x99064](0x99064.c) | `google::protobuf::compiler::Parser::Parser` | 构造 Parser 对象。 | 已注释 | — |
| [0x99090](0x99090.c) | `google::protobuf::compiler::Parser::~Parser` | 析构 Parser 对象。 | 已注释 | — |
| [0x990b4](0x990b4.c) | `google::protobuf::compiler::Parser::TryConsume` | 功能未能确认；可见对 std::\_\_cxx11::string::compare、io::Tokenizer::Next 的调用。 | 待确认 | — |
| [0x990d0](0x990d0.c) | `google::protobuf::compiler::Parser::AddError` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x990e4](0x990e4.c) | `google::protobuf::compiler::Parser::AddError` | 将调用转交给 AddError。 | 已注释 | — |
| [0x990f8](0x990f8.c) | `google::protobuf::compiler::Parser::Consume` | 功能未能确认；可见对 TryConsume、std::\_\_throw\_logic\_error 的调用。 | 待确认 | — |
| [0x9919c](0x9919c.c) | `google::protobuf::compiler::Parser::Consume` | 功能未能确认；可见对 TryConsume、std::\_\_throw\_logic\_error 的调用。 | 待确认 | — |
| [0x9931c](0x9931c.c) | `google::protobuf::compiler::Parser::ConsumeIdentifier` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_assign、io::Tokenizer::Next 的调用。 | 待确认 | — |
| [0x993cc](0x993cc.c) | `google::protobuf::compiler::Parser::ConsumeInteger` | 功能未能确认；可见对 io::Tokenizer::ParseInteger、std::\_\_cxx11::string::\_M\_create 的调用。 | 待确认 | — |
| [0x99500](0x99500.c) | `google::protobuf::compiler::Parser::ConsumeInteger64` | 功能未能确认；可见对 io::Tokenizer::ParseInteger、std::\_\_cxx11::string::\_M\_create 的调用。 | 待确认 | — |
| [0x9961c](0x9961c.c) | `google::protobuf::compiler::Parser::ConsumeSignedInteger` | 功能未能确认；可见对 TryConsume、ConsumeInteger64 的调用。 | 待确认 | — |
| [0x99688](0x99688.c) | `google::protobuf::compiler::Parser::ConsumeNumber` | 功能未能确认；可见对 io::Tokenizer::ParseFloat、io::Tokenizer::Next 的调用。 | 待确认 | — |
| [0x99854](0x99854.c) | `google::protobuf::compiler::Parser::ConsumeString` | 功能未能确认；可见对 io::Tokenizer::ParseStringAppend、io::Tokenizer::Next 的调用。 | 待确认 | — |
| [0x9991c](0x9991c.c) | `google::protobuf::compiler::Parser::LocationRecorder::StartAt` | 功能未能确认。 | 待确认 | — |
| [0x9992c](0x9992c.c) | `google::protobuf::compiler::Parser::LocationRecorder::AttachComments` | 功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。 | 待确认 | — |
| [0x99a5c](0x99a5c.c) | `google::protobuf::compiler::Parser::TryConsumeEndOfDeclaration` | 功能未能确认；可见对 std::\_\_cxx11::string::compare、io::Tokenizer::NextWithComments 的调用。 | 待确认 | — |
| [0x99aec](0x99aec.c) | `google::protobuf::compiler::Parser::ConsumeEndOfDeclaration` | 功能未能确认；可见对 TryConsumeEndOfDeclaration、std::\_\_throw\_logic\_error 的调用。 | 待确认 | — |
| [0x99c6c](0x99c6c.c) | `google::protobuf::compiler::Parser::SkipRestOfBlock` | 功能未能确认；可见对 TryConsumeEndOfDeclaration、TryConsume 的调用。 | 待确认 | — |
| [0x99cc4](0x99cc4.c) | `google::protobuf::compiler::Parser::SkipStatement` | 功能未能确认；可见对 TryConsumeEndOfDeclaration、TryConsume 的调用。 | 待确认 | — |
| [0x99d30](0x99d30.c) | `google::protobuf::compiler::Parser::ParseSyntaxIdentifier` | 功能未能确认；可见对 Consume、std::\_\_throw\_logic\_error 的调用。 | 待确认 | — |
| [0x99f88](0x99f88.c) | `google::protobuf::compiler::Parser::ParseUninterpretedBlock` | 功能未能确认；可见对 Consume、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x9a0d0](0x9a0d0.c) | `google::protobuf::compiler::Parser::ParseLabel` | 功能未能确认；可见对 TryConsume、std::\_\_cxx11::string::\_M\_create 的调用。 | 待确认 | — |
| [0x9a1c0](0x9a1c0.c) | `google::protobuf::compiler::SourceLocationTable::SourceLocationTable` | 构造 SourceLocationTable 对象。 | 已注释 | — |
| [0x9a1d0](0x9a1d0.c) | `google::protobuf::compiler::SourceLocationTable::Find` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x9a22c](0x9a22c.c) | `google::protobuf::compiler::Parser::LocationRecorder::AddPath` | 功能未能确认；可见对 Reserve 的调用。 | 待确认 | — |
| [0x9a254](0x9a254.c) | `google::protobuf::compiler::Parser::LocationRecorder::EndAt` | 功能未能确认；可见对 Reserve 的调用。 | 待确认 | — |
| [0x9a2c4](0x9a2c4.c) | `google::protobuf::compiler::Parser::LocationRecorder::~LocationRecorder` | 析构 LocationRecorder 对象。 | 已注释 | — |
| [0x9a2e4](0x9a2e4.c) | `google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder` | 构造 LocationRecorder 对象。 | 已注释 | — |
| [0x9a398](0x9a398.c) | `google::protobuf::compiler::Parser::LocationRecorder::Init` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Reserve、SourceCodeInfo\_Location::SourceCodeInfo\_Location 的调用。 | 待确认 | — |
| [0x9a47c](0x9a47c.c) | `google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder` | 构造 LocationRecorder 对象。 | 已注释 | — |
| [0x9a488](0x9a488.c) | `google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder` | 构造 LocationRecorder 对象。 | 已注释 | — |
| [0x9a4a0](0x9a4a0.c) | `google::protobuf::compiler::Parser::ParseOptionNamePart` | 功能未能确认；可见对 internal::RepeatedPtrFieldBase::Reserve、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x9a724](0x9a724.c) | `google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder` | 构造 LocationRecorder 对象。 | 已注释 | — |
| [0x9a744](0x9a744.c) | `google::protobuf::compiler::Parser::ParseImport` | 功能未能确认；可见对 Consume、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x9a8c8](0x9a8c8.c) | `google::protobuf::compiler::SourceLocationTable::~SourceLocationTable` | 析构 SourceLocationTable 对象。 | 已注释 | — |
| [0x9a8d8](0x9a8d8.c) | `google::protobuf::compiler::SourceLocationTable::Clear` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x9a8f0](0x9a8f0.c) | `google::protobuf::compiler::Parser::ParseUserDefinedType` | 功能未能确认；可见对 find、TryConsume 的调用。 | 待确认 | — |
| [0x9aa84](0x9aa84.c) | `google::protobuf::compiler::Parser::ParseType` | 功能未能确认；可见对 find、ParseUserDefinedType 的调用。 | 待确认 | — |
| [0x9aab8](0x9aab8.c) | `google::protobuf::compiler::SourceLocationTable::Add` | 功能未能确认；可见对 \_M\_get\_insert\_unique\_pos、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 待确认 | — |
| [0x9ac28](0x9ac28.c) | `google::protobuf::compiler::Parser::LocationRecorder::RecordLegacyLocation` | 功能未能确认；可见对 SourceLocationTable::Add 的调用。 | 待确认 | — |
| [0x9ac48](0x9ac48.c) | `google::protobuf::compiler::Parser::ParseDefaultAssignment` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_create、AddError 的调用。 | 待确认 | — |
| [0x9b1cc](0x9b1cc.c) | `google::protobuf::compiler::Parser::ParseOption` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_create、Descriptor::FindFieldByName 的调用。 | 待确认 | — |
| [0x9b874](0x9b874.c) | `google::protobuf::compiler::Parser::ParseFieldOptions` | 功能未能确认；可见对 std::\_\_cxx11::string::compare、LocationRecorder::LocationRecorder 的调用。 | 待确认 | — |
| [0x9b950](0x9b950.c) | `google::protobuf::compiler::Parser::ParseEnumConstantOptions` | 功能未能确认；可见对 std::\_\_cxx11::string::compare、LocationRecorder::LocationRecorder 的调用。 | 待确认 | — |
| [0x9ba0c](0x9ba0c.c) | `google::protobuf::compiler::Parser::ParseOptions` | 功能未能确认；可见对 ConsumeEndOfDeclaration、TryConsumeEndOfDeclaration 的调用。 | 待确认 | — |
| [0x9bb28](0x9bb28.c) | `google::protobuf::compiler::Parser::ParseExtensions` | 功能未能确认；可见对 Consume、LocationRecorder::LocationRecorder 的调用。 | 待确认 | — |
| [0x9bd14](0x9bd14.c) | `google::protobuf::compiler::Parser::ParseEnumConstant` | 功能未能确认；可见对 LocationRecorder::LocationRecorder、LocationRecorder::RecordLegacyLocation 的调用。 | 待确认 | — |
| [0x9be24](0x9be24.c) | `google::protobuf::compiler::Parser::ParseEnumStatement` | 功能未能确认；可见对 TryConsumeEndOfDeclaration、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x9bf1c](0x9bf1c.c) | `google::protobuf::compiler::Parser::ParseEnumBlock` | 功能未能确认；可见对 ConsumeEndOfDeclaration、TryConsumeEndOfDeclaration 的调用。 | 待确认 | — |
| [0x9c008](0x9c008.c) | `google::protobuf::compiler::Parser::ParseEnumDefinition` | 功能未能确认；可见对 Consume、LocationRecorder::LocationRecorder 的调用。 | 待确认 | — |
| [0x9c0c0](0x9c0c0.c) | `google::protobuf::compiler::Parser::ParseMessageField` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 待确认 | — |
| [0x9c74c](0x9c74c.c) | `google::protobuf::compiler::Parser::ParseExtend` | 功能未能确认；可见对 Consume、std::\_\_throw\_logic\_error 的调用。 | 待确认 | — |
| [0x9caac](0x9caac.c) | `google::protobuf::compiler::Parser::ParseMessageStatement` | 功能未能确认；可见对 TryConsumeEndOfDeclaration、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x9cd10](0x9cd10.c) | `google::protobuf::compiler::Parser::ParseMessageBlock` | 功能未能确认；可见对 ConsumeEndOfDeclaration、TryConsumeEndOfDeclaration 的调用。 | 待确认 | — |
| [0x9cec0](0x9cec0.c) | `google::protobuf::compiler::Parser::ParseMessageDefinition` | 功能未能确认；可见对 Consume、LocationRecorder::LocationRecorder 的调用。 | 待确认 | — |
| [0x9cf78](0x9cf78.c) | `google::protobuf::compiler::Parser::ParseServiceMethod` | 功能未能确认；可见对 Consume、LocationRecorder::LocationRecorder 的调用。 | 待确认 | — |
| [0x9d16c](0x9d16c.c) | `google::protobuf::compiler::Parser::ParseServiceStatement` | 功能未能确认；可见对 TryConsumeEndOfDeclaration、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x9d264](0x9d264.c) | `google::protobuf::compiler::Parser::ParseServiceBlock` | 功能未能确认；可见对 ConsumeEndOfDeclaration、TryConsumeEndOfDeclaration 的调用。 | 待确认 | — |
| [0x9d350](0x9d350.c) | `google::protobuf::compiler::Parser::ParseServiceDefinition` | 功能未能确认；可见对 Consume、LocationRecorder::LocationRecorder 的调用。 | 待确认 | — |
| [0x9d408](0x9d408.c) | `google::protobuf::compiler::Parser::ParsePackage` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_create、AddError 的调用。 | 待确认 | — |
| [0x9d638](0x9d638.c) | `google::protobuf::compiler::Parser::ParseTopLevelStatement` | 功能未能确认；可见对 TryConsumeEndOfDeclaration、std::\_\_cxx11::string::compare 的调用。 | 待确认 | — |
| [0x9d958](0x9d958.c) | `google::protobuf::compiler::Parser::Parse` | 功能未能确认；可见对 SourceCodeInfo::SourceCodeInfo、io::Tokenizer::NextWithComments 的调用。 | 待确认 | — |
| [0x9daf0](0x9daf0.c) | `std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::~_Hashtable` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x9db38](0x9db38.c) | `google::protobuf::hash_map<std::__cxx11::string,google::protobuf::FieldDescriptorProto_Type,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>::~hash_map` | 析构 hash\_map 对象。 | 已注释 | — |
| [0x9db44](0x9db44.c) | `std::_Rb_tree<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>,std::_Select1st<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>,std::less<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>>,std::allocator<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x9db64](0x9db64.c) | `std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_find_before_node` | 功能未能确认；可见对 memcmp、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x9dbc8](0x9dbc8.c) | `std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::find` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x9dc08](0x9dc08.c) | `std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x9dccc](0x9dccc.c) | `std::__detail::_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[]` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x9ddf8](0x9ddf8.c) | `std::_Rb_tree<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>,std::_Select1st<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>,std::less<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>>,std::allocator<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>>::_M_get_insert_unique_pos` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x9de8c](0x9de8c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
