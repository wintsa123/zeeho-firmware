// 功能：析构 DescriptorPoolDatabase 对象。
// 名称：~DescriptorPoolDatabase
// 地址：0x7ef84
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPoolDatabase::~DescriptorPoolDatabase() */

DescriptorPoolDatabase * __thiscall
google::protobuf::DescriptorPoolDatabase::~DescriptorPoolDatabase(DescriptorPoolDatabase *this)

{
  *(undefined ***)this = &PTR__DescriptorPoolDatabase_000bf790;
  DescriptorDatabase::~DescriptorDatabase((DescriptorDatabase *)this);
  return this;
}
