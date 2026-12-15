// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc644、FUN_000dee10、FUN_000e2f38，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000e3652
// 地址：0xe3652
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e3652(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int iVar3;

  iVar3 = *param_1;
  iVar1 = FUN_000dc644(*(undefined4 *)(iVar3 + 0x224));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000dee10(param_1);
    *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) & 0xfe;
    if ((*(int *)(iVar3 + 0x224) != 9) || (param_1[0x13] == 0)) {
      uVar2 = FUN_000e2f38(param_1,2,extraout_r2,param_4);
      return uVar2;
    }
    uVar2 = 0;
  }
  return uVar2;
}
