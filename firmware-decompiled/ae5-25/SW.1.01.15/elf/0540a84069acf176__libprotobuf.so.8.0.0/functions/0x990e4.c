// 功能：将调用转交给 AddError。
// 名称：AddError
// 地址：0x990e4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::AddError(std::__cxx11::string const&) */

void google::protobuf::compiler::Parser::AddError(string *param_1)

{
  AddError((int)param_1,*(int *)(*(int *)param_1 + 0x1c),*(string **)(*(int *)param_1 + 0x20));
  return;
}
