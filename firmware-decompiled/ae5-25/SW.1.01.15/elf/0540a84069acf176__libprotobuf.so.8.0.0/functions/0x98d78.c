// 功能：析构 SingleFileErrorCollector 对象。
// 名称：~SingleFileErrorCollector
// 地址：0x98d78
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceTreeDescriptorDatabase::SingleFileErrorCollector::~SingleFileErrorCollector()
    */

SingleFileErrorCollector * __thiscall
google::protobuf::compiler::SourceTreeDescriptorDatabase::SingleFileErrorCollector::
~SingleFileErrorCollector(SingleFileErrorCollector *this)

{
  *(undefined ***)this = &PTR__SingleFileErrorCollector_000bfe34;
  if (*(SingleFileErrorCollector **)(this + 4) != this + 0xc) {
    operator_delete(*(SingleFileErrorCollector **)(this + 4));
  }
  io::ErrorCollector::~ErrorCollector((ErrorCollector *)this);
  operator_delete(this,0x24);
  return this;
}
