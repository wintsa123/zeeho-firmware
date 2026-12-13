// 功能：析构 EncodedDescriptorDatabase 对象。
// 名称：~EncodedDescriptorDatabase
// 地址：0x7f390
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EncodedDescriptorDatabase::~EncodedDescriptorDatabase() */

EncodedDescriptorDatabase * __thiscall
google::protobuf::EncodedDescriptorDatabase::~EncodedDescriptorDatabase
          (EncodedDescriptorDatabase *this)

{
  ~EncodedDescriptorDatabase(this);
  operator_delete(this,0x58);
  return this;
}
