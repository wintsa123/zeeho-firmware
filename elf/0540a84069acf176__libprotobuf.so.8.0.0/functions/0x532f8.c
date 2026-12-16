// 功能：通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddExtension 的调用。
// 名称：AddExtension
// 地址：0x532f8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::SimpleDescriptorDatabase::
DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddExtension
          (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *this,
          FieldDescriptorProto *param_1,FileDescriptorProto *param_2)

{
  AddExtension(this,param_1,param_2);
  return;
}
