// 功能：析构 CodeGeneratorResponse 对象。
// 名称：~CodeGeneratorResponse
// 地址：0x3f1a4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::~CodeGeneratorResponse() */

CodeGeneratorResponse * __thiscall
google::protobuf::compiler::CodeGeneratorResponse::~CodeGeneratorResponse
          (CodeGeneratorResponse *this)

{
  *(undefined ***)this = &PTR__CodeGeneratorResponse_000a0770;
  SharedDtor(this);
  FUN_0003e1a8(this + 0xc,this + 0x14);
  google::protobuf::UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  google::protobuf::Message::~Message((Message *)this);
  return this;
}
