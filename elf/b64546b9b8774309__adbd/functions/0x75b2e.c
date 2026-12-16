// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000758c2、FUN_00075a06、FUN_00075924、FUN_000717dc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00075b2e
// 地址：0x75b2e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00075b2e(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000758c2(0,param_2,param_3);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00075a06(iVar1);
    FUN_00075924(iVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else if (param_1 != (int *)0x0) {
      FUN_000717dc(*param_1);
      *param_1 = iVar2;
    }
  }
  return iVar2;
}
