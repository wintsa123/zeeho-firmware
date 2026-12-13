// 功能：析构 SourceTreeDescriptorDatabase 对象。
// 名称：~SourceTreeDescriptorDatabase
// 地址：0x97eec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceTreeDescriptorDatabase::~SourceTreeDescriptorDatabase() */

SourceTreeDescriptorDatabase * __thiscall
google::protobuf::compiler::SourceTreeDescriptorDatabase::~SourceTreeDescriptorDatabase
          (SourceTreeDescriptorDatabase *this)

{
  *(undefined ***)this = &PTR__SourceTreeDescriptorDatabase_000bfe94;
  ValidationErrorCollector::~ValidationErrorCollector((ValidationErrorCollector *)(this + 0x28));
  SourceLocationTable::~SourceLocationTable((SourceLocationTable *)(this + 0x10));
  DescriptorDatabase::~DescriptorDatabase((DescriptorDatabase *)this);
  return this;
}
