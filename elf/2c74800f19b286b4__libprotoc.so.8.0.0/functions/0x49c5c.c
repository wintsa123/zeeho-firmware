// 功能：实现 GenerateDefaultInstanceAllocator：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateDefaultInstanceAllocator、FieldGeneratorMap::get、google::protobuf::io::Printer::Print、$classname$，使用字符串 "$classname$::default_instance_ = new $classna……
// 名称：GenerateDefaultInstanceAllocator
// 地址：0x49c5c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateDefaultInstanceAllocator(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateDefaultInstanceAllocator
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)this;
  if (0 < *(int *)(iVar2 + 0x18)) {
    iVar3 = 0;
    do {
      while( true ) {
        piVar1 = (int *)FieldGeneratorMap::get
                                  ((FieldGeneratorMap *)(this + 0x38),
                                   (FieldDescriptor *)(iVar3 * 0x48 + *(int *)(iVar2 + 0x1c)));
        iVar3 = iVar3 + 1;
        if (*(code **)(*piVar1 + 0x2c) == FieldGenerator::GenerateDefaultInstanceAllocator) break;
        (**(code **)(*piVar1 + 0x2c))(piVar1,param_1);
        iVar2 = *(int *)this;
        if (*(int *)(iVar2 + 0x18) <= iVar3) goto LAB_00049caa;
      }
      iVar2 = *(int *)this;
    } while (iVar3 < *(int *)(iVar2 + 0x18));
  }
LAB_00049caa:
  google::protobuf::io::Printer::Print
            ((char *)param_1,"$classname$::default_instance_ = new $classname$();\n",
             (string *)0x71bec);
  if (0 < *(int *)(*(int *)this + 0x20)) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      GenerateDefaultInstanceAllocator
                (*(MessageGenerator **)(*(int *)(this + 0x40) + iVar3),param_1);
    } while (iVar2 < *(int *)(*(int *)this + 0x20));
  }
  return;
}
