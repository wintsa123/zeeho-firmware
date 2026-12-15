// 功能：实现 GenerateMembers：处理相关业务逻辑；调用 google::protobuf::compiler::java::EnumFieldGenerator::GenerateMembers、google::protobuf::io::Printer::Print、WriteFieldDocComment，返回处理结果。
// 名称：GenerateMembers
// 地址：0x539f8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::EnumFieldGenerator::GenerateMembers(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::EnumFieldGenerator::GenerateMembers
          (EnumFieldGenerator *this,Printer *param_1)

{
  EnumFieldGenerator *pEVar1;

  pEVar1 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pEVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pEVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pEVar1);
  return;
}
