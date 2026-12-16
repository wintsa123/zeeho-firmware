// 功能：构造 EnumFieldGenerator 对象。
// 名称：EnumFieldGenerator
// 地址：0x427d0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EnumFieldGenerator::EnumFieldGenerator(google::protobuf::FieldDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

EnumFieldGenerator * __thiscall
google::protobuf::compiler::cpp::EnumFieldGenerator::EnumFieldGenerator
          (EnumFieldGenerator *this,FieldDescriptor *param_1,Options *param_2)

{
  *(FieldDescriptor **)(this + 4) = param_1;
  *(EnumFieldGenerator **)(this + 0x14) = this + 0xc;
  *(undefined ***)this = &PTR__EnumFieldGenerator_000a07e0;
  *(EnumFieldGenerator **)(this + 0x18) = this + 0xc;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_0004254c(param_1,this + 8);
  return this;
}
