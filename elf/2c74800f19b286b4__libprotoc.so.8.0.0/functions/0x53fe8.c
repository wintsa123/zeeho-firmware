// 功能：析构 RepeatedEnumFieldGenerator 对象。
// 名称：~RepeatedEnumFieldGenerator
// 地址：0x53fe8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedEnumFieldGenerator::~RepeatedEnumFieldGenerator() */

RepeatedEnumFieldGenerator * __thiscall
google::protobuf::compiler::java::RepeatedEnumFieldGenerator::~RepeatedEnumFieldGenerator
          (RepeatedEnumFieldGenerator *this)

{
  ~RepeatedEnumFieldGenerator(this);
  operator_delete(this,0x28);
  return this;
}
