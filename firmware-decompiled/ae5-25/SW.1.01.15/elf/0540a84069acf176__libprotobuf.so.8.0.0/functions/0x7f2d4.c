// 功能：析构 SimpleDescriptorDatabase 对象。
// 名称：~SimpleDescriptorDatabase
// 地址：0x7f2d4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::~SimpleDescriptorDatabase() */

SimpleDescriptorDatabase * __thiscall
google::protobuf::SimpleDescriptorDatabase::~SimpleDescriptorDatabase
          (SimpleDescriptorDatabase *this)

{
  ~SimpleDescriptorDatabase(this);
  operator_delete(this,0x58);
  return this;
}
