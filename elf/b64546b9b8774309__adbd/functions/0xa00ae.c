// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a005e、FUN_0003fc74、FUN_0002361c、FUN_0003ffa8、FUN_00023c28，操作全局量 DAT_000cf520，根据条件分支处理，返回处理结果。
// 名称：FUN_000a00ae
// 地址：0xa00ae
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a00ae(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_000a005e(param_1);
  if (piVar1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    if (*piVar1 == 0) {
      iVar3 = FUN_0003fc74();
      *piVar1 = iVar3;
    }
    if (*piVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0002361c(&DAT_000cf520);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar2 = FUN_0003ffa8(*piVar1,iVar3);
        if (iVar2 == 0) {
          FUN_00023c28(iVar3,&DAT_000cf520);
          iVar3 = 0;
        }
      }
    }
  }
  return iVar3;
}
