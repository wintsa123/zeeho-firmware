// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418f6e9a、FUN_418f6ea4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418f6eb4
// 地址：0x418f6eb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f6eb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  uint extraout_r3;
  uint uVar4;

  iVar1 = FUN_418f6e9a(param_1 + 0x100);
  uVar4 = extraout_r3;
  uVar3 = extraout_r2;
  while( true ) {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return iVar1;
    }
    piVar2 = (int *)FUN_418f6ea4(param_1 + 0x100,iVar1,uVar3,uVar4,param_4);
    if (*piVar2 == 0) break;
    uVar4 = (uint)*(byte *)(*piVar2 + 8);
    uVar3 = extraout_r2_00;
    if (uVar4 == 0) {
      return iVar1;
    }
  }
  return iVar1;
}
