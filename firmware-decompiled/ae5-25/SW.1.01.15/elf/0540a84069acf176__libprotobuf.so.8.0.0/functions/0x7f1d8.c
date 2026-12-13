// 功能：构造 DescriptorPoolDatabase 对象。
// 名称：DescriptorPoolDatabase
// 地址：0x7f1d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPoolDatabase::DescriptorPoolDatabase(google::protobuf::DescriptorPool
   const&) */

void __thiscall
google::protobuf::DescriptorPoolDatabase::DescriptorPoolDatabase
          (DescriptorPoolDatabase *this,DescriptorPool *param_1)

{
  *(DescriptorPool **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__DescriptorPoolDatabase_000bf790;
  return;
}
