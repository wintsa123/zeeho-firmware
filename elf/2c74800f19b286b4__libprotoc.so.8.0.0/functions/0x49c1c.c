// 功能：实现 GenerateTypeRegistrations：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateTypeRegistrations、google::protobuf::io::Printer::Print、google::protobuf::MessageFactory::InternalRegisterGeneratedMessage、$classname$::default_instance，使用字符串…
// 名称：GenerateTypeRegistrations
// 地址：0x49c1c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateTypeRegistrations(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateTypeRegistrations
          (MessageGenerator *this,Printer *param_1)

{
  int iVar1;
  int iVar2;

  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(\n  $classname$_descriptor_, &$classname$::default_instance());\n"
             ,(string *)0x71bec);
  if (0 < *(int *)(*(int *)this + 0x20)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      GenerateTypeRegistrations(*(MessageGenerator **)(*(int *)(this + 0x40) + iVar1),param_1);
    } while (iVar2 < *(int *)(*(int *)this + 0x20));
  }
  return;
}
