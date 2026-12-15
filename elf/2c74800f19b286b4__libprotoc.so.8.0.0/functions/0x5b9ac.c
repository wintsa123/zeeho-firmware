// 功能：实现 GenerateParser：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::GenerateParser、google::protobuf::io::Printer::Print、AbstractParser<$classname$>、google::protobuf::io::Printer::Indent、parsePartialFrom，使用字符串 "public static com.google.protobuf…
// 名称：GenerateParser
// 地址：0x5b9ac
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateParser(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateParser
          (MessageGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "public static com.google.protobuf.Parser<$classname$> PARSER =\n    new com.google.protobuf.AbstractParser<$classname$>() {\n"
             ,(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "public $classname$ parsePartialFrom(\n    com.google.protobuf.CodedInputStream input,\n    com.google.protobuf.ExtensionRegistryLite extensionRegistry)\n    throws com.google.protobuf.InvalidProtocolBufferException {\n"
             ,(string *)0x71bec);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) == 2) {
    google::protobuf::io::Printer::Indent();
    google::protobuf::io::Printer::Print((char *)param_1);
    google::protobuf::io::Printer::Outdent();
  }
  else {
    google::protobuf::io::Printer::Print
              ((char *)param_1,"  return new $classname$(input, extensionRegistry);\n",
               (string *)0x71bec);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "@java.lang.Override\npublic com.google.protobuf.Parser<$classname$> getParserForType() {\n  return PARSER;\n}\n\n"
             ,(string *)0x71bec);
  return;
}
