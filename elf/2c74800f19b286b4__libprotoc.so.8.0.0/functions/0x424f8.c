// 功能：析构 EnumFieldGenerator 对象。
// 名称：~EnumFieldGenerator
// 地址：0x424f8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EnumFieldGenerator::~EnumFieldGenerator() */

EnumFieldGenerator * __thiscall
google::protobuf::compiler::cpp::EnumFieldGenerator::~EnumFieldGenerator(EnumFieldGenerator *this)

{
  ~EnumFieldGenerator(this);
  operator_delete(this,0x20);
  return this;
}
