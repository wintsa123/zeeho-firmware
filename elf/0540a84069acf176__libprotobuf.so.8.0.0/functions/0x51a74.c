// 功能：通过过程链接表转发对 google::protobuf::internal::ExtensionSet::ParseField 的调用。
// 名称：ParseField
// 地址：0x51a74
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::internal::ExtensionSet::ParseField
          (ExtensionSet *this,uint param_1,CodedInputStream *param_2,Message *param_3,
          UnknownFieldSet *param_4)

{
  ParseField(this,param_1,param_2,param_3,param_4);
  return;
}
