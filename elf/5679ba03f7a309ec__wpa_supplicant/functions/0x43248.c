// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046816，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00043248
// 地址：0x43248
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00043248(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [24];
  int local_18;

  if ((((*(int *)(param_1 + 0x490) == 0) || (*(int *)(param_1 + 0x4b0) == 0)) ||
      (iVar1 = FUN_00046816(*(int *)(param_1 + 0x4b0),*(undefined4 *)(param_1 + 0x4bc),auStack_30),
      iVar1 < 0)) || (-1 < local_18 << 0x11)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
