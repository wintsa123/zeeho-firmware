// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000494d0、FUN_0004bb9c、FUN_0004fa80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005019a
// 地址：0x5019a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005019a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int iVar3;

  iVar3 = *param_1;
  iVar1 = FUN_000494d0(*(undefined4 *)(iVar3 + 0x224));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0004bb9c(param_1);
    *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) & 0xfe;
    if ((*(int *)(iVar3 + 0x224) != 9) || (param_1[0x13] == 0)) {
      uVar2 = FUN_0004fa80(param_1,2,extraout_r2,param_4);
      return uVar2;
    }
    uVar2 = 0;
  }
  return uVar2;
}
