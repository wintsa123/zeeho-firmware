// 功能：析构 CodeGeneratorResponse_File 对象。
// 名称：~CodeGeneratorResponse_File
// 地址：0x3eab8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::~CodeGeneratorResponse_File() */

CodeGeneratorResponse_File * __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::~CodeGeneratorResponse_File
          (CodeGeneratorResponse_File *this)

{
  *(undefined ***)this = &PTR__CodeGeneratorResponse_File_000a0718;
  SharedDtor(this);
  google::protobuf::UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  google::protobuf::Message::~Message((Message *)this);
  return this;
}
