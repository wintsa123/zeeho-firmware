// 功能：析构 EnumGenerator 对象。
// 名称：~EnumGenerator
// 地址：0x407e8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EnumGenerator::~EnumGenerator() */

EnumGenerator * __thiscall
google::protobuf::compiler::cpp::EnumGenerator::~EnumGenerator(EnumGenerator *this)

{
  if (*(EnumGenerator **)(this + 0x1c) != this + 0x24) {
    operator_delete(*(EnumGenerator **)(this + 0x1c));
  }
  if (*(EnumGenerator **)(this + 4) != this + 0xc) {
    operator_delete(*(EnumGenerator **)(this + 4));
  }
  return this;
}
