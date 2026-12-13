// 功能：通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddSymbol 的调用。
// 名称：AddSymbol
// 地址：0x5368c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::SimpleDescriptorDatabase::
DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddSymbol
          (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *this,string *param_1,
          FileDescriptorProto *param_2)

{
  AddSymbol(this,param_1,param_2);
  return;
}
