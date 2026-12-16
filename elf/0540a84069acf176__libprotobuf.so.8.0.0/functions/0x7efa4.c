// 功能：析构 DescriptorPoolDatabase 对象。
// 名称：~DescriptorPoolDatabase
// 地址：0x7efa4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPoolDatabase::~DescriptorPoolDatabase() */

DescriptorPoolDatabase * __thiscall
google::protobuf::DescriptorPoolDatabase::~DescriptorPoolDatabase(DescriptorPoolDatabase *this)

{
  ~DescriptorPoolDatabase(this);
  operator_delete(this,8);
  return this;
}
