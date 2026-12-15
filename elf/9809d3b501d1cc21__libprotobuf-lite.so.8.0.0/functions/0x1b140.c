// 功能：通过过程链接表转发对 google::protobuf::internal::ExtensionSet::MutableMessage 的调用。
// 名称：MutableMessage
// 地址：0x1b140
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::internal::ExtensionSet::MutableMessage
          (ExtensionSet *this,int param_1,uchar param_2,MessageLite *param_3,
          FieldDescriptor *param_4)

{
  MutableMessage(this,param_1,param_2,param_3,param_4);
  return;
}
