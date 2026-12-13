// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x10 处的操作。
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
