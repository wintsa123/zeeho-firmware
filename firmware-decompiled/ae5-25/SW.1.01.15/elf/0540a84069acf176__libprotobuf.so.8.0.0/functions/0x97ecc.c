// 功能：析构 ValidationErrorCollector 对象。
// 名称：~ValidationErrorCollector
// 地址：0x97ecc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::~ValidationErrorCollector()
    */

ValidationErrorCollector * __thiscall
google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::
~ValidationErrorCollector(ValidationErrorCollector *this)

{
  *(undefined ***)this = &PTR__ValidationErrorCollector_000bfe80;
  DescriptorPool::ErrorCollector::~ErrorCollector((ErrorCollector *)this);
  return this;
}
