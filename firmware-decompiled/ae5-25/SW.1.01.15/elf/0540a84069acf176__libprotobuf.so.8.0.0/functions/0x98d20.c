// 功能：实现 AddError：输出日志或调试信息；调用 google::protobuf::compiler::SourceTreeDescriptorDatabase::SingleFileErrorCollector::AddError，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：AddError
// 地址：0x98d20
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceTreeDescriptorDatabase::SingleFileErrorCollector::AddError(int,
   int, std::__cxx11::string const&) */

void __thiscall
google::protobuf::compiler::SourceTreeDescriptorDatabase::SingleFileErrorCollector::AddError
          (SingleFileErrorCollector *this,int param_1,int param_2,string *param_3)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,this + 4,param_1,param_2,param_3);
  }
  this[0x20] = (SingleFileErrorCollector)0x1;
  return;
}
