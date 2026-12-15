// 功能：构造 PrimitiveFieldGenerator 对象。
// 名称：PrimitiveFieldGenerator
// 地址：0x4fac8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::PrimitiveFieldGenerator::PrimitiveFieldGenerator(google::protobuf::FieldDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

PrimitiveFieldGenerator * __thiscall
google::protobuf::compiler::cpp::PrimitiveFieldGenerator::PrimitiveFieldGenerator
          (PrimitiveFieldGenerator *this,FieldDescriptor *param_1,Options *param_2)

{
  *(FieldDescriptor **)(this + 4) = param_1;
  *(PrimitiveFieldGenerator **)(this + 0x14) = this + 0xc;
  *(undefined ***)this = &PTR__PrimitiveFieldGenerator_000a09c8;
  *(PrimitiveFieldGenerator **)(this + 0x18) = this + 0xc;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_0004f38c(param_1,this + 8);
  return this;
}
