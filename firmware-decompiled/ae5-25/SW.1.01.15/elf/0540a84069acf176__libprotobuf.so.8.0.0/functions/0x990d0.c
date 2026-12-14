// 功能：实现 AddError：输出日志或调试信息；调用 google::protobuf::compiler::Parser::AddError，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddError
// 地址：0x990d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::AddError(int, int, std::__cxx11::string const&) */

void google::protobuf::compiler::Parser::AddError(int param_1,int param_2,string *param_3)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 8))();
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  return;
}
