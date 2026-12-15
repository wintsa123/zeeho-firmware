// 功能：实现 TryConsumeEndOfDeclaration：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::TryConsumeEndOfDeclaration、std::__cxx11::string::compare、io::Tokenizer::NextWithComments、std::__cxx11::string::swap、LocationRecorder::AttachComments，根据条件分支处理，返回处理结果。
// 名称：TryConsumeEndOfDeclaration
// 地址：0x99a5c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::TryConsumeEndOfDeclaration(char const*,
   google::protobuf::compiler::Parser::LocationRecorder const*) */

undefined4 __thiscall
google::protobuf::compiler::Parser::TryConsumeEndOfDeclaration
          (Parser *this,char *param_1,LocationRecorder *param_2)

{
  undefined1 *local_50;
  int local_4c;
  undefined1 local_48 [16];
  undefined1 *local_38;
  int local_34;
  undefined1 local_30 [20];

  local_4c = std::__cxx11::string::compare((char *)(*(int *)this + 4));
  if (local_4c != 0) {
    return 0;
  }
  local_48[0] = 0;
  local_30[0] = 0;
  local_50 = local_48;
  local_38 = local_30;
  local_34 = local_4c;
  io::Tokenizer::NextWithComments
            (*(Tokenizer **)this,(string *)&local_38,(vector *)0x0,(string *)&local_50);
  std::__cxx11::string::swap((string *)&local_50);
  if (param_2 != (LocationRecorder *)0x0) {
    LocationRecorder::AttachComments(param_2,(string *)&local_50,(string *)&local_38);
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return 1;
}
