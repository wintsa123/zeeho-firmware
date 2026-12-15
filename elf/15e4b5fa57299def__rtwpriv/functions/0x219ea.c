// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010f70、FUN_0000d8a4、FUN_00011004，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000219ea
// 地址：0x219ea
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000219ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0x10);
  piVar2 = (int *)(param_1 + 0x14);
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != -1) {
      *piVar2 = *piVar2 + 1;
      return param_1;
    }
    *piVar2 = 0;
    piVar2 = piVar3;
  } while (piVar3 < (int *)(param_1 + 0x14) + iVar1);
  iVar1 = param_1;
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0x10)) {
    iVar1 = FUN_00010f70(*(int *)(param_1 + 4) + 1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + 0x10) + 2;
    FUN_0000d8a4(iVar1 + 0xc,param_1 + 0xc,iVar4 * 4,iVar4,param_4);
    FUN_00011004(param_1);
  }
  iVar4 = *(int *)(iVar1 + 0x10);
  *(int *)(iVar1 + 0x10) = iVar4 + 1;
  *(undefined4 *)(iVar1 + iVar4 * 4 + 0x14) = 1;
  return iVar1;
}
