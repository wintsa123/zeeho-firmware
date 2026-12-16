// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fcef2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414fd3e4
// 地址：0x414fd3e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414fd3e4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int extraout_r1;
  int iVar3;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int iVar4;

  sVar1 = FUN_414fcef2(*param_1,param_2,param_2,param_4,param_4);
  iVar4 = extraout_r2;
  iVar3 = extraout_r1;
  do {
    iVar3 = iVar3 + 1;
    if (*(int *)(*param_1 + 4) <= iVar3) break;
    sVar2 = FUN_414fcef2();
    iVar3 = extraout_r1_00;
    iVar4 = extraout_r2_00;
  } while (sVar2 == sVar1);
  return iVar3 - iVar4;
}
