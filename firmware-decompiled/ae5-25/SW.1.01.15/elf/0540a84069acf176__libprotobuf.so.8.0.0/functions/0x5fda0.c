// 功能：将 (DescriptorPool)0x0 写入 this[0x14]。
// 名称：InternalDontEnforceDependencies
// 地址：0x5fda0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::InternalDontEnforceDependencies() */

void __thiscall
google::protobuf::DescriptorPool::InternalDontEnforceDependencies(DescriptorPool *this)

{
  this[0x14] = (DescriptorPool)0x0;
  return;
}
