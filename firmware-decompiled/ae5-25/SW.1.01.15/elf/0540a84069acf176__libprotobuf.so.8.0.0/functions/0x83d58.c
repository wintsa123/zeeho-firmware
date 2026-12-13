// 功能：功能未能确认；可见对 ParseMessageSet、ExtensionFinder 的调用。
// 名称：ParseMessageSet
// 地址：0x83d58
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ParseMessageSet(google::protobuf::io::CodedInputStream*,
   google::protobuf::MessageLite const*) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::ParseMessageSet
          (ExtensionSet *this,CodedInputStream *param_1,MessageLite *param_2)

{
  undefined4 uVar1;
  undefined **local_24;
  undefined **local_20;
  MessageLite *local_1c;

  local_24 = &PTR__FieldSkipper_000bed6c;
  local_20 = &PTR__GeneratedExtensionFinder_000bed0c;
  local_1c = param_2;
  uVar1 = ParseMessageSet(this,param_1,(ExtensionFinder *)&local_20,(FieldSkipper *)&local_24);
  local_20 = &PTR__GeneratedExtensionFinder_000bed0c;
  ExtensionFinder::~ExtensionFinder((ExtensionFinder *)&local_20);
  return uVar1;
}
