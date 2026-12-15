// 功能：析构 Parser 对象。
// 名称：~Parser
// 地址：0x99090
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::~Parser() */

Parser * __thiscall google::protobuf::compiler::Parser::~Parser(Parser *this)

{
  if (*(Parser **)(this + 0x2c) != this + 0x34) {
    operator_delete(*(Parser **)(this + 0x2c));
  }
  if (*(Parser **)(this + 0x14) != this + 0x1c) {
    operator_delete(*(Parser **)(this + 0x14));
  }
  return this;
}
