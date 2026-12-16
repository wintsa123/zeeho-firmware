// 功能：实现 PrintNestedBuilderFunction：输出日志或调试信息；调用 google::protobuf::compiler::java::RepeatedMessageFieldGenerator::PrintNestedBuilderFunction、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、PrintNestedBuilderCondition、google::protobuf::i…
// 名称：PrintNestedBuilderFunction
// 地址：0x5f25c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedMessageFieldGenerator::PrintNestedBuilderFunction(google::protobuf::io::Printer*,
   char const*, char const*, char const*, char const*) const */

void __thiscall
google::protobuf::compiler::java::RepeatedMessageFieldGenerator::PrintNestedBuilderFunction
          (RepeatedMessageFieldGenerator *this,Printer *param_1,char *param_2,char *param_3,
          char *param_4,char *param_5)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  PrintNestedBuilderCondition((Printer *)this,(char *)param_1,param_3);
  if (param_5 != (char *)0x0) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
