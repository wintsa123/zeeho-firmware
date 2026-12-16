// 功能：实现 GenerateBuilderClearCode：清理、释放相关资源或注销对象；调用 google::protobuf::compiler::java::MessageFieldGenerator::GenerateBuilderClearCode、PrintNestedBuilderCondition、getDefaultInstance、google::protobuf::io::Printer::Print，使用字符串 "$name$_ = $type$.getDefaultInstance();…
// 名称：GenerateBuilderClearCode
// 地址：0x5ef34
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageFieldGenerator::GenerateBuilderClearCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::MessageFieldGenerator::GenerateBuilderClearCode
          (MessageFieldGenerator *this,Printer *param_1)

{
  PrintNestedBuilderCondition
            ((Printer *)this,(char *)param_1,"$name$_ = $type$.getDefaultInstance();\n");
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
