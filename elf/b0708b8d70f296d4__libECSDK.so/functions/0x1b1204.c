// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b0fc4，操作全局量 DAT_003624dc、DAT_003624e8，根据条件分支处理，返回处理结果。
// 名称：FUN_001b1204
// 地址：0x1b1204
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1204(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = param_4;
  piVar1 = (int *)(*DAT_003624dc)(0x20);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    iVar2 = (*DAT_003624e8)(param_3);
    if (iVar2 == 0) {
      (*DAT_003624e0)(piVar1);
      return 0;
    }
    if (param_1 == 2) {
      iVar3 = *param_2;
      *piVar1 = iVar2;
      piVar1[2] = 2;
      piVar1[5] = iVar3;
      piVar1[1] = 0;
      piVar1[7] = 0;
      piVar1[3] = 4;
      piVar1[4] = (int)(piVar1 + 6);
      piVar1[6] = (int)(piVar1 + 5);
      uVar4 = FUN_001b0fc4(piVar1,param_4,piVar1 + 5,0,uVar4);
    }
    else {
      uVar4 = 0;
    }
    (*DAT_003624e0)(iVar2);
    (*DAT_003624e0)(piVar1);
  }
  return uVar4;
}
