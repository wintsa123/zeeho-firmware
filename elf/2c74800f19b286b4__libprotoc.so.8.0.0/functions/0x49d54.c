// 功能：实现 GenerateShutdownCode：清理、释放相关资源或注销对象；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateShutdownCode、google::protobuf::io::Printer::Print、FieldGeneratorMap::get，使用字符串 "delete $classname$::default_instance_; "，并访问全局量 LAB_00049dd6，根据条件分支处理。
// 名称：GenerateShutdownCode
// 地址：0x49d54
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateShutdownCode(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateShutdownCode
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  google::protobuf::io::Printer::Print
            ((char *)param_1,"delete $classname$::default_instance_;\n",(string *)0x71bec);
  iVar3 = *(int *)this;
  if (*(int *)(*(int *)(*(int *)(iVar3 + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print
              ((char *)param_1,"delete $classname$_reflection_;\n",(string *)0x71bec);
    iVar3 = *(int *)this;
  }
  if (0 < *(int *)(iVar3 + 0x18)) {
    iVar2 = 0;
    do {
      while( true ) {
        piVar1 = (int *)FieldGeneratorMap::get
                                  ((FieldGeneratorMap *)(this + 0x38),
                                   (FieldDescriptor *)(iVar2 * 0x48 + *(int *)(iVar3 + 0x1c)));
        iVar2 = iVar2 + 1;
        if (*(code **)(*piVar1 + 0x30) == FieldGenerator::GenerateShutdownCode) break;
        (**(code **)(*piVar1 + 0x30))(piVar1,param_1);
        iVar3 = *(int *)this;
        if (*(int *)(iVar3 + 0x18) <= iVar2) goto LAB_00049dd6;
      }
      iVar3 = *(int *)this;
    } while (iVar2 < *(int *)(iVar3 + 0x18));
  }
LAB_00049dd6:
  if (0 < *(int *)(iVar3 + 0x20)) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      GenerateShutdownCode(*(MessageGenerator **)(*(int *)(this + 0x40) + iVar2),param_1);
    } while (iVar3 < *(int *)(*(int *)this + 0x20));
  }
  return;
}
