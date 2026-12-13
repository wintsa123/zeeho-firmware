// 功能：构造 Parser 对象。
// 名称：Parser
// 地址：0x99064
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::Parser() */

void __thiscall google::protobuf::compiler::Parser::Parser(Parser *this)

{
  *(Parser **)(this + 0x14) = this + 0x1c;
  *(Parser **)(this + 0x2c) = this + 0x34;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined2 *)(this + 0x10) = 0;
  this[0x12] = (Parser)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (Parser)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (Parser)0x0;
  return;
}
