// 功能：构造 Importer 对象。
// 名称：Importer
// 地址：0x98000
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Importer::Importer(google::protobuf::compiler::SourceTree*,
   google::protobuf::compiler::MultiFileErrorCollector*) */

Importer * __thiscall
google::protobuf::compiler::Importer::Importer
          (Importer *this,SourceTree *param_1,MultiFileErrorCollector *param_2)

{
  SourceTreeDescriptorDatabase::SourceTreeDescriptorDatabase
            ((SourceTreeDescriptorDatabase *)this,param_1);
  this[0xc] = (Importer)0x1;
  DescriptorPool::DescriptorPool
            ((DescriptorPool *)(this + 0x30),(DescriptorDatabase *)this,
             (ErrorCollector *)(this + 0x28));
  *(MultiFileErrorCollector **)(this + 8) = param_2;
  return this;
}
