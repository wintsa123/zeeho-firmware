// 功能：实现 GenerateInterface：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::GenerateInterface、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、FUN_0005ba64、FieldGeneratorMap::get，使用字符串 "public interface $classname$OrBuilde…
// 名称：GenerateInterface
// 地址：0x5bae8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateInterface(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateInterface
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28);
  if (*(int *)(*(int *)this + 0x30) < 1) {
    if (iVar2 == 3) {
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "public interface $classname$OrBuilder\n    extends com.google.protobuf.MessageLiteOrBuilder {\n"
                 ,(string *)0x71bec);
    }
    else {
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "public interface $classname$OrBuilder\n    extends com.google.protobuf.MessageOrBuilder {\n"
                 ,(string *)0x71bec);
    }
  }
  else if (iVar2 == 3) {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "public interface $classname$OrBuilder extends \n     com.google.protobuf.GeneratedMessageLite.\n          ExtendableMessageOrBuilder<$classname$> {\n"
               ,(string *)0x71bec);
  }
  else {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "public interface $classname$OrBuilder extends\n    com.google.protobuf.GeneratedMessage.\n        ExtendableMessageOrBuilder<$classname$> {\n"
               ,(string *)0x71bec);
  }
  google::protobuf::io::Printer::Indent();
  if (0 < *(int *)(*(int *)this + 0x18)) {
    iVar2 = 0;
    do {
      google::protobuf::io::Printer::Print((char *)param_1);
      iVar3 = iVar2 * 0x48;
      iVar2 = iVar2 + 1;
      FUN_0005ba64(param_1,*(int *)(*(int *)this + 0x1c) + iVar3);
      piVar1 = (int *)FieldGeneratorMap::get
                                ((FieldGeneratorMap *)(this + 4),
                                 (FieldDescriptor *)(*(int *)(*(int *)this + 0x1c) + iVar3));
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
    } while (iVar2 < *(int *)(*(int *)this + 0x18));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
