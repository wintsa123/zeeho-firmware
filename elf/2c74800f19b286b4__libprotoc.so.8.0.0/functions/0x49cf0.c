// 功能：实现 GenerateDefaultInstanceInitializer：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateDefaultInstanceInitializer、google::protobuf::io::Printer::Print、InitAsDefaultInstance、ExtensionGenerator::GenerateRegistration，使用字符串 "$classname$::d…
// 名称：GenerateDefaultInstanceInitializer
// 地址：0x49cf0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateDefaultInstanceInitializer(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateDefaultInstanceInitializer
          (MessageGenerator *this,Printer *param_1)

{
  int iVar1;
  int iVar2;

  google::protobuf::io::Printer::Print
            ((char *)param_1,"$classname$::default_instance_->InitAsDefaultInstance();\n",
             (string *)0x71bec);
  iVar1 = *(int *)this;
  if (0 < *(int *)(iVar1 + 0x38)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      ExtensionGenerator::GenerateRegistration
                (*(ExtensionGenerator **)(*(int *)(this + 0x48) + iVar1),param_1);
      iVar1 = *(int *)this;
    } while (iVar2 < *(int *)(iVar1 + 0x38));
  }
  if (0 < *(int *)(iVar1 + 0x20)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      GenerateDefaultInstanceInitializer
                (*(MessageGenerator **)(*(int *)(this + 0x40) + iVar2),param_1);
    } while (iVar1 < *(int *)(*(int *)this + 0x20));
  }
  return;
}
