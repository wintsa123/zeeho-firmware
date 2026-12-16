// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e8、DAT_003624dc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0019bfc8
// 地址：0x19bfc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_0019bfc8(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  iVar4 = (*DAT_003624e8)(param_2);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*DAT_003624dc)(8);
    if (piVar5 == (int *)0x0) {
      (*DAT_003624e0)(iVar4);
    }
    else {
      *piVar5 = iVar4;
      piVar5[1] = 0;
      if (param_1 != (int *)0x0) {
        piVar3 = (int *)param_1[1];
        piVar2 = param_1;
        while (piVar1 = piVar3, piVar1 != (int *)0x0) {
          piVar2 = piVar1;
          piVar3 = (int *)piVar1[1];
        }
        piVar2[1] = (int)piVar5;
        return param_1;
      }
    }
  }
  return piVar5;
}
