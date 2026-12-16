// 功能：实现 GenerateInterfaceMembers：处理相关业务逻辑；调用 google::protobuf::compiler::java::RepeatedEnumFieldGenerator::GenerateInterfaceMembers、WriteFieldDocComment、google::protobuf::io::Printer::Print，返回处理结果。
// 名称：GenerateInterfaceMembers
// 地址：0x53b68
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedEnumFieldGenerator::GenerateInterfaceMembers(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedEnumFieldGenerator::GenerateInterfaceMembers
          (RepeatedEnumFieldGenerator *this,Printer *param_1)

{
  RepeatedEnumFieldGenerator *pRVar1;

  pRVar1 = this + 8;
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  return;
}
