// 功能：实现 GenerateBuilderParsingMethods：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::GenerateBuilderParsingMethods、ClassName_abi_cxx11_、google::protobuf::io::Printer::Print、mergeFrom、parsePartialFrom，使用字符串 "public Builder mergeFrom( com.google.p…
// 名称：GenerateBuilderParsingMethods
// 地址：0x5b658
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateBuilderParsingMethods(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateBuilderParsingMethods
          (MessageGenerator *this,Printer *param_1)

{
  undefined1 *local_28 [2];
  undefined1 auStack_20 [20];

  ClassName_abi_cxx11_((java *)local_28,*(Descriptor **)this);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "public Builder mergeFrom(\n    com.google.protobuf.CodedInputStream input,\n    com.google.protobuf.ExtensionRegistryLite extensionRegistry)\n    throws java.io.IOException {\n  $classname$ parsedMessage = null;\n  try {\n    parsedMessage = PARSER.parsePartialFrom(input, extensionRegistry);\n  } catch (com.google.protobuf.InvalidProtocolBufferException e) {\n    parsedMessage = ($classname$) e.getUnfinishedMessage();\n    throw e;\n  } finally {\n    if (parsedMessage != null) {\n      mergeFrom(parsedMessage);\n    }\n  }\n  return this;\n}\n"
             ,(string *)0x71bec);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  return;
}
