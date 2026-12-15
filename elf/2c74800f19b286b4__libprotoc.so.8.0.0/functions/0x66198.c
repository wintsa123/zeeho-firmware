// 功能：析构 StringFieldGenerator 对象。
// 名称：~StringFieldGenerator
// 地址：0x66198
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::StringFieldGenerator::~StringFieldGenerator() */

StringFieldGenerator * __thiscall
google::protobuf::compiler::java::StringFieldGenerator::~StringFieldGenerator
          (StringFieldGenerator *this)

{
  ~StringFieldGenerator(this);
  operator_delete(this,0x28);
  return this;
}
