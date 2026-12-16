// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009500a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00086c4c
// 地址：0x86c4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00086c4c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xa74);
  if ((iVar3 == 0) && (iVar3 = *(int *)(param_1 + 0xa84), iVar3 == 0)) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(**(int **)(iVar3 + 0x28) + 0x1c);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_0009500a(**(int **)(iVar3 + 0x28),iVar2,param_2,param_3);
  return uVar1;
}
