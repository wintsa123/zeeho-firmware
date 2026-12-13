// 功能：构造 SourceTreeDescriptorDatabase 对象。
// 名称：SourceTreeDescriptorDatabase
// 地址：0x97fb4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceTreeDescriptorDatabase::SourceTreeDescriptorDatabase(google::protobuf::compiler::SourceTree*)
    */

SourceTreeDescriptorDatabase * __thiscall
google::protobuf::compiler::SourceTreeDescriptorDatabase::SourceTreeDescriptorDatabase
          (SourceTreeDescriptorDatabase *this,SourceTree *param_1)

{
  *(SourceTree **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SourceTreeDescriptorDatabase_000bfe94;
  this[0xc] = (SourceTreeDescriptorDatabase)0x0;
  SourceLocationTable::SourceLocationTable((SourceLocationTable *)(this + 0x10));
  ValidationErrorCollector::ValidationErrorCollector((ValidationErrorCollector *)(this + 0x28),this)
  ;
  return this;
}
