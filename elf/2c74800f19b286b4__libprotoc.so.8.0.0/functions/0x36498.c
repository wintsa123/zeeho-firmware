// 功能：析构 GeneratorContext 对象。
// 名称：~GeneratorContext
// 地址：0x36498
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::GeneratorContext::~GeneratorContext() */

GeneratorContext * __thiscall
google::protobuf::compiler::GeneratorContext::~GeneratorContext(GeneratorContext *this)

{
  ~GeneratorContext(this);
  operator_delete(this,4);
  return this;
}
