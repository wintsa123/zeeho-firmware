// 功能：析构 DescriptorDatabase 对象。
// 名称：~DescriptorDatabase
// 地址：0x7eff8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorDatabase::~DescriptorDatabase() */

DescriptorDatabase * __thiscall
google::protobuf::DescriptorDatabase::~DescriptorDatabase(DescriptorDatabase *this)

{
  ~DescriptorDatabase(this);
  operator_delete(this,4);
  return this;
}
