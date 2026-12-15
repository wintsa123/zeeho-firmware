// 功能：析构 MergedDescriptorDatabase 对象。
// 名称：~MergedDescriptorDatabase
// 地址：0x7efe4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MergedDescriptorDatabase::~MergedDescriptorDatabase() */

MergedDescriptorDatabase * __thiscall
google::protobuf::MergedDescriptorDatabase::~MergedDescriptorDatabase
          (MergedDescriptorDatabase *this)

{
  ~MergedDescriptorDatabase(this);
  operator_delete(this,0x10);
  return this;
}
