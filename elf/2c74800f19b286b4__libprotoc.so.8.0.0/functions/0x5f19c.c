// 功能：实现 PrintNestedBuilderCondition：输出日志或调试信息；调用 google::protobuf::compiler::java::RepeatedMessageFieldGenerator::PrintNestedBuilderCondition、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、google::protobuf::io::Printer::Outdent，根据条件分支…
// 名称：PrintNestedBuilderCondition
// 地址：0x5f19c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedMessageFieldGenerator::PrintNestedBuilderCondition(google::protobuf::io::Printer*,
   char const*, char const*) const */

void google::protobuf::compiler::java::RepeatedMessageFieldGenerator::PrintNestedBuilderCondition
               (Printer *param_1,char *param_2,char *param_3)

{
  Printer *pPVar1;

  if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x24) + 8) + 0x44) + 0x28) == 3) {
    google::protobuf::io::Printer::Print((map *)param_2,(char *)(param_1 + 8));
    return;
  }
  pPVar1 = param_1 + 8;
  google::protobuf::io::Printer::Print((map *)param_2,(char *)pPVar1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((map *)param_2,(char *)pPVar1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print(param_2);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((map *)param_2,(char *)pPVar1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print(param_2);
  return;
}
