// 功能：析构 EnumGenerator 对象。
// 名称：~EnumGenerator
// 地址：0x52aa8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::EnumGenerator::~EnumGenerator() */

EnumGenerator * __thiscall
google::protobuf::compiler::java::EnumGenerator::~EnumGenerator(EnumGenerator *this)

{
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  return this;
}
