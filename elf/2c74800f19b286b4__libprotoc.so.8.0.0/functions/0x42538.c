// 功能：析构 RepeatedEnumFieldGenerator 对象。
// 名称：~RepeatedEnumFieldGenerator
// 地址：0x42538
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::~RepeatedEnumFieldGenerator() */

RepeatedEnumFieldGenerator * __thiscall
google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::~RepeatedEnumFieldGenerator
          (RepeatedEnumFieldGenerator *this)

{
  ~RepeatedEnumFieldGenerator(this);
  operator_delete(this,0x20);
  return this;
}
