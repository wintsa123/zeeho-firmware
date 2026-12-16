// 功能：实现 StaticInitializersForced：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::StaticInitializersForced、FUN_000471d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：StaticInitializersForced
// 地址：0x4795c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::StaticInitializersForced(google::protobuf::FileDescriptor
   const*) */

int google::protobuf::compiler::cpp::StaticInitializersForced(FileDescriptor *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  undefined8 uVar4;

  if ((*(int *)(*(int *)(param_1 + 0x44) + 0x28) != 3) || (0 < *(int *)(param_1 + 0x3c))) {
    return 1;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 < 1) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  iVar1 = 0;
  do {
    uVar4 = FUN_000471d8(iVar2,iVar1 + 1,iVar2 + 0x40);
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 != 0) {
      return (int)uVar4;
    }
    iVar2 = extraout_r2;
  } while (iVar3 != iVar1);
  return 0;
}
