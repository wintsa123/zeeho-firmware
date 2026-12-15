// 功能：析构 Generator 对象。
// 名称：~Generator
// 地址：0x688b8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::~Generator() */

Generator * __thiscall google::protobuf::compiler::python::Generator::~Generator(Generator *this)

{
  *(undefined ***)this = &PTR__Generator_000a0ecc;
  if (*(Generator **)(this + 0xc) != this + 0x14) {
    operator_delete(*(Generator **)(this + 0xc));
  }
  google::protobuf::internal::Mutex::~Mutex((Mutex *)(this + 4));
  CodeGenerator::~CodeGenerator((CodeGenerator *)this);
  return this;
}
