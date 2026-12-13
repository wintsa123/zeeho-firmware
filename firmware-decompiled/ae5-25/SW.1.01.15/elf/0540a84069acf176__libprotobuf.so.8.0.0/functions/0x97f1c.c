// 功能：析构 SourceTreeDescriptorDatabase 对象。
// 名称：~SourceTreeDescriptorDatabase
// 地址：0x97f1c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceTreeDescriptorDatabase::~SourceTreeDescriptorDatabase() */

SourceTreeDescriptorDatabase * __thiscall
google::protobuf::compiler::SourceTreeDescriptorDatabase::~SourceTreeDescriptorDatabase
          (SourceTreeDescriptorDatabase *this)

{
  ~SourceTreeDescriptorDatabase(this);
  operator_delete(this,0x30);
  return this;
}
