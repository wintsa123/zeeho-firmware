// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_00025314、FUN_000699e6，操作全局量 LAB_00069a36、LAB_00069a28，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00069a08
// 地址：0x69a08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00069a08(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000252ba(0x5c);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
LAB_00069a36:
    if (*(int *)(param_1 + 0xb8) != 0) {
      iVar2 = FUN_00025314(*(int *)(param_1 + 0xb8),0x10);
      *(int *)(iVar1 + 0x38) = iVar2;
      if (iVar2 == 0) goto LAB_00069a28;
    }
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 100);
  }
  else {
    iVar2 = FUN_00025314(*(int *)(param_1 + 0xb4),0x10);
    *(int *)(iVar1 + 0x34) = iVar2;
    if (iVar2 != 0) goto LAB_00069a36;
LAB_00069a28:
    FUN_000699e6(param_1,iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
