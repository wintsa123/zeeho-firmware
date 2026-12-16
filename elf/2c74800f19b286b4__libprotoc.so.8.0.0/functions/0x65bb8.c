// 功能：实现 GenerateBuilderMembers：处理相关业务逻辑；调用 google::protobuf::compiler::java::StringFieldGenerator::GenerateBuilderMembers、google::protobuf::io::Printer::Print、WriteFieldDocComment，返回处理结果。
// 名称：GenerateBuilderMembers
// 地址：0x65bb8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::StringFieldGenerator::GenerateBuilderMembers(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::StringFieldGenerator::GenerateBuilderMembers
          (StringFieldGenerator *this,Printer *param_1)

{
  StringFieldGenerator *pSVar1;

  pSVar1 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  return;
}
