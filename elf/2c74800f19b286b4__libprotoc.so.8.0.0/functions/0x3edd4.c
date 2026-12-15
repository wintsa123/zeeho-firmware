// 功能：构造 CodeGeneratorResponse 对象。
// 名称：CodeGeneratorResponse
// 地址：0x3edd4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::CodeGeneratorResponse() */

CodeGeneratorResponse * __thiscall
google::protobuf::compiler::CodeGeneratorResponse::CodeGeneratorResponse
          (CodeGeneratorResponse *this)

{
  *(undefined ***)this = &PTR__CodeGeneratorResponse_000a0770;
  google::protobuf::UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  SharedCtor(this);
  return this;
}
