// 功能：析构 Importer 对象。
// 名称：~Importer
// 地址：0x9802c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Importer::~Importer() */

Importer * __thiscall google::protobuf::compiler::Importer::~Importer(Importer *this)

{
  DescriptorPool::~DescriptorPool((DescriptorPool *)(this + 0x30));
  SourceTreeDescriptorDatabase::~SourceTreeDescriptorDatabase((SourceTreeDescriptorDatabase *)this);
  return this;
}
