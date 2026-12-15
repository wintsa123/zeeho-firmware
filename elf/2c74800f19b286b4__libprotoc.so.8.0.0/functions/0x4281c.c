// 功能：构造 RepeatedEnumFieldGenerator 对象。
// 名称：RepeatedEnumFieldGenerator
// 地址：0x4281c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::RepeatedEnumFieldGenerator(google::protobuf::FieldDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

RepeatedEnumFieldGenerator * __thiscall
google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::RepeatedEnumFieldGenerator
          (RepeatedEnumFieldGenerator *this,FieldDescriptor *param_1,Options *param_2)

{
  *(FieldDescriptor **)(this + 4) = param_1;
  *(RepeatedEnumFieldGenerator **)(this + 0x14) = this + 0xc;
  *(undefined ***)this = &PTR__RepeatedEnumFieldGenerator_000a0830;
  *(RepeatedEnumFieldGenerator **)(this + 0x18) = this + 0xc;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_0004254c(param_1,this + 8);
  return this;
}
