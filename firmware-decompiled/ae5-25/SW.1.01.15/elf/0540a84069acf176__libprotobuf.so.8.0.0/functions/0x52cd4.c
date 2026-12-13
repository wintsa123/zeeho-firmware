// 功能：通过过程链接表转发对 google::protobuf::DescriptorBuilder::AddPackage 的调用。
// 名称：AddPackage
// 地址：0x52cd4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::DescriptorBuilder::AddPackage
          (DescriptorBuilder *this,string *param_1,Message *param_2,FileDescriptor *param_3)

{
  AddPackage(this,param_1,param_2,param_3);
  return;
}
