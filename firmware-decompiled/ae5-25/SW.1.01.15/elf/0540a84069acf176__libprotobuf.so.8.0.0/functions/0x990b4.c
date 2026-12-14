// 功能：实现 TryConsume：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::TryConsume、std::__cxx11::string::compare、io::Tokenizer::Next，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：TryConsume
// 地址：0x990b4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::TryConsume(char const*) */

undefined4 google::protobuf::compiler::Parser::TryConsume(char *param_1)

{
  int iVar1;

  iVar1 = std::__cxx11::string::compare((char *)(*(int *)param_1 + 4));
  if (iVar1 == 0) {
    io::Tokenizer::Next(*(Tokenizer **)param_1);
    return 1;
  }
  return 0;
}
