// 功能：析构 CodeGeneratorRequest 对象。
// 名称：~CodeGeneratorRequest
// 地址：0x3e474
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::~CodeGeneratorRequest() */

CodeGeneratorRequest * __thiscall
google::protobuf::compiler::CodeGeneratorRequest::~CodeGeneratorRequest(CodeGeneratorRequest *this)

{
  ~CodeGeneratorRequest(this);
  operator_delete(this,0x34);
  return this;
}
