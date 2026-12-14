// 功能：实现 AddError：输出日志或调试信息；调用 google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::AddError、SourceLocationTable::Find，根据条件分支处理，返回处理结果。
// 名称：AddError
// 地址：0x97f44
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::AddError(std::__cxx11::string
   const&, std::__cxx11::string const&, google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation, std::__cxx11::string const&) */

void __thiscall
google::protobuf::compiler::SourceTreeDescriptorDatabase::ValidationErrorCollector::AddError
          (ValidationErrorCollector *this,undefined4 param_1,undefined4 param_3_00,
          undefined4 param_3,undefined4 param_5,undefined4 param_6)

{
  undefined4 local_18;
  undefined4 auStack_14 [2];

  if (*(int *)(*(int *)(this + 4) + 8) != 0) {
    SourceLocationTable::Find
              ((SourceLocationTable *)(*(int *)(this + 4) + 0x10),param_3,param_5,&local_18,
               auStack_14);
    (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 8))
              (*(int **)(*(int *)(this + 4) + 8),param_1,local_18,auStack_14[0],param_6);
  }
  return;
}
