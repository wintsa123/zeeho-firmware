// 功能：通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ParseMessageSet 的调用。
// 名称：ParseMessageSet
// 地址：0x52270
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::internal::ExtensionSet::ParseMessageSet
          (ExtensionSet *this,CodedInputStream *param_1,ExtensionFinder *param_2,
          FieldSkipper *param_3)

{
  ParseMessageSet(this,param_1,param_2,param_3);
  return;
}
