// 功能：析构 RepeatedMessageFieldGenerator 对象。
// 名称：~RepeatedMessageFieldGenerator
// 地址：0x4ea78
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedMessageFieldGenerator::~RepeatedMessageFieldGenerator()
    */

RepeatedMessageFieldGenerator * __thiscall
google::protobuf::compiler::cpp::RepeatedMessageFieldGenerator::~RepeatedMessageFieldGenerator
          (RepeatedMessageFieldGenerator *this)

{
  ~RepeatedMessageFieldGenerator(this);
  operator_delete(this,0x20);
  return this;
}
