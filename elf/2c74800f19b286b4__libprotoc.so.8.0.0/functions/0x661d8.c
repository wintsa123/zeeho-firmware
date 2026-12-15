// 功能：析构 RepeatedStringFieldGenerator 对象。
// 名称：~RepeatedStringFieldGenerator
// 地址：0x661d8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedStringFieldGenerator::~RepeatedStringFieldGenerator()
    */

RepeatedStringFieldGenerator * __thiscall
google::protobuf::compiler::java::RepeatedStringFieldGenerator::~RepeatedStringFieldGenerator
          (RepeatedStringFieldGenerator *this)

{
  ~RepeatedStringFieldGenerator(this);
  operator_delete(this,0x28);
  return this;
}
