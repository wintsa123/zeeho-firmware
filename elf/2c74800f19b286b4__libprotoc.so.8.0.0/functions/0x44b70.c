// 功能：实现 MakeGenerator：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::FieldGeneratorMap::MakeGenerator、operator_new、RepeatedStringFieldGenerator::RepeatedStringFieldGenerator、RepeatedMessageFieldGenerator::RepeatedMessageFieldGenerator、RepeatedEnumFieldGenerator::R…
// 名称：MakeGenerator
// 地址：0x44b70
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FieldGeneratorMap::MakeGenerator(google::protobuf::FieldDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

PrimitiveFieldGenerator *
google::protobuf::compiler::cpp::FieldGeneratorMap::MakeGenerator
          (FieldDescriptor *param_1,Options *param_2)

{
  PrimitiveFieldGenerator *this;
  RepeatedPrimitiveFieldGenerator *this_00;
  EnumFieldGenerator *this_01;
  MessageFieldGenerator *this_02;
  StringFieldGenerator *this_03;
  int iVar1;

  iVar1 = (&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(param_1 + 0x18)];
  if (*(int *)(param_1 + 0x1c) == 3) {
    if (iVar1 == 9) {
      this_00 = operator_new(0x20);
      RepeatedStringFieldGenerator::RepeatedStringFieldGenerator
                ((RepeatedStringFieldGenerator *)this_00,param_1,param_2);
    }
    else if (iVar1 == 10) {
      this_00 = operator_new(0x20);
      RepeatedMessageFieldGenerator::RepeatedMessageFieldGenerator
                ((RepeatedMessageFieldGenerator *)this_00,param_1,param_2);
    }
    else if (iVar1 == 8) {
      this_00 = operator_new(0x20);
      RepeatedEnumFieldGenerator::RepeatedEnumFieldGenerator
                ((RepeatedEnumFieldGenerator *)this_00,param_1,param_2);
    }
    else {
      this_00 = operator_new(0x20);
      RepeatedPrimitiveFieldGenerator::RepeatedPrimitiveFieldGenerator(this_00,param_1,param_2);
    }
    return (PrimitiveFieldGenerator *)this_00;
  }
  if (iVar1 == 9) {
    this_03 = operator_new(0x20);
    StringFieldGenerator::StringFieldGenerator(this_03,param_1,param_2);
    return (PrimitiveFieldGenerator *)this_03;
  }
  if (iVar1 == 10) {
    this_02 = operator_new(0x20);
    MessageFieldGenerator::MessageFieldGenerator(this_02,param_1,param_2);
    return (PrimitiveFieldGenerator *)this_02;
  }
  if (iVar1 == 8) {
    this_01 = operator_new(0x20);
    EnumFieldGenerator::EnumFieldGenerator(this_01,param_1,param_2);
    return (PrimitiveFieldGenerator *)this_01;
  }
  this = operator_new(0x20);
  PrimitiveFieldGenerator::PrimitiveFieldGenerator(this,param_1,param_2);
  return this;
}
