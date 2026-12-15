// 功能：析构 MessageFieldGenerator 对象。
// 名称：~MessageFieldGenerator
// 地址：0x5f600
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageFieldGenerator::~MessageFieldGenerator() */

MessageFieldGenerator * __thiscall
google::protobuf::compiler::java::MessageFieldGenerator::~MessageFieldGenerator
          (MessageFieldGenerator *this)

{
  ~MessageFieldGenerator(this);
  operator_delete(this,0x28);
  return this;
}
