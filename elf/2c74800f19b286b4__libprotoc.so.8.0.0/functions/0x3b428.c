// 功能：析构 OutputDirective 对象。
// 名称：~OutputDirective
// 地址：0x3b428
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::OutputDirective::~OutputDirective() */

OutputDirective * __thiscall
google::protobuf::compiler::CommandLineInterface::OutputDirective::~OutputDirective
          (OutputDirective *this)

{
  if (*(OutputDirective **)(this + 0x34) != this + 0x3c) {
    operator_delete(*(OutputDirective **)(this + 0x34));
  }
  if (*(OutputDirective **)(this + 0x1c) != this + 0x24) {
    operator_delete(*(OutputDirective **)(this + 0x1c));
  }
  if (*(OutputDirective **)this != this + 8) {
    operator_delete(*(OutputDirective **)this);
  }
  return this;
}
