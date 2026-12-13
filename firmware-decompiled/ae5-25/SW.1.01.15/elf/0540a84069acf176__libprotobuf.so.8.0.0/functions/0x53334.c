// 功能：通过过程链接表转发对 google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddFile 的调用。
// 名称：AddFile
// 地址：0x53334
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::SimpleDescriptorDatabase::
DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddFile
          (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *this,
          FileDescriptorProto *param_1,FileDescriptorProto *param_2)

{
  AddFile(this,param_1,param_2);
  return;
}
