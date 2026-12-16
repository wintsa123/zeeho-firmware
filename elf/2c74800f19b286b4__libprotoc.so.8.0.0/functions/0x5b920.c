// 功能：实现 GenerateExtensionRegistrationCode：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::GenerateExtensionRegistrationCode、ExtensionGenerator::ExtensionGenerator、ExtensionGenerator::GenerateRegistrationCode、ExtensionGenerator::~ExtensionGenerato…
// 名称：GenerateExtensionRegistrationCode
// 地址：0x5b920
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateExtensionRegistrationCode(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateExtensionRegistrationCode
          (MessageGenerator *this,Printer *param_1)

{
  int iVar1;
  int iVar2;
  ExtensionGenerator aEStack_34 [28];

  iVar1 = *(int *)this;
  if (0 < *(int *)(iVar1 + 0x38)) {
    iVar2 = 0;
    do {
      ExtensionGenerator::ExtensionGenerator
                (aEStack_34,(FieldDescriptor *)(iVar2 * 0x48 + *(int *)(iVar1 + 0x3c)));
      ExtensionGenerator::GenerateRegistrationCode(aEStack_34,param_1);
      iVar2 = iVar2 + 1;
      ExtensionGenerator::~ExtensionGenerator(aEStack_34);
      iVar1 = *(int *)this;
    } while (iVar2 < *(int *)(iVar1 + 0x38));
  }
  if (0 < *(int *)(iVar1 + 0x20)) {
    iVar2 = 0;
    do {
      MessageGenerator((MessageGenerator *)aEStack_34,
                       (Descriptor *)(*(int *)(iVar1 + 0x24) + iVar2 * 0x40));
      GenerateExtensionRegistrationCode((MessageGenerator *)aEStack_34,param_1);
      iVar2 = iVar2 + 1;
      ~MessageGenerator((MessageGenerator *)aEStack_34);
      iVar1 = *(int *)this;
    } while (iVar2 < *(int *)(iVar1 + 0x20));
  }
  return;
}
