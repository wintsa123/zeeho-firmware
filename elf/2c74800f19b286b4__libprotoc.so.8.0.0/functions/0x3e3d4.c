// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x3e3d4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::New() const */

CodeGeneratorRequest * google::protobuf::compiler::CodeGeneratorRequest::New(void)

{
  CodeGeneratorRequest *this;

  this = operator_new(0x34);
  CodeGeneratorRequest(this);
  return this;
}
