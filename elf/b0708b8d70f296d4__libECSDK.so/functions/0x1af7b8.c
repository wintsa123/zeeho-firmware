// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af598，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001af7b8
// 地址：0x1af7b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001af7b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *param_1;
  iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4],(code *)param_1[1],param_4);
  piVar3 = *(int **)(iVar4 + iVar1 * 0x10);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 1;
    }
    iVar2 = (*(code *)param_1[2])(*piVar3 + 0x14,*(undefined4 *)(*piVar3 + 0x10),param_2,param_3);
    if (iVar2 != 0) break;
    piVar3 = (int *)piVar3[2];
  }
  FUN_001af598(iVar4 + iVar1 * 0x10,piVar3,param_1);
  param_1[5] = param_1[5] + -1;
  return 0;
}
