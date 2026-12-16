// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a9238，使用字符串 "Can\'t add itself as a subpart!"，并访问全局量 LAB_0019e3d4_1，根据条件分支处理。
// 名称：FUN_0019ea60
// 地址：0x19ea60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019ea60(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;

  if (param_1 == (int *)0x0) {
    return 0x2b;
  }
  if ((param_1[3] != 4) || ((int *)param_1[8] != param_2)) {
    if ((code *)param_1[7] != (code *)0x0) {
      (*(code *)param_1[7])(param_1[8]);
    }
    param_1[8] = (int)param_1;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[4] = 0;
    param_1[9] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[3] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    if (param_2 != (int *)0x0) {
      iVar1 = *param_1;
      if (((iVar1 != 0) && (iVar1 != *param_2 && *param_2 != 0)) || (param_2[1] != 0)) {
        return 0x2b;
      }
      piVar2 = (int *)param_1[1];
      if (piVar2 != (int *)0x0) {
        iVar4 = piVar2[1];
        while ((iVar4 != 0 && (piVar5 = *(int **)(iVar4 + 4), piVar5 != (int *)0x0))) {
          piVar2 = piVar5;
          iVar4 = piVar5[1];
        }
        if (param_2 == piVar2) {
          if (iVar1 == 0) {
            return 0x2b;
          }
          FUN_001a9238(iVar1,"Can\'t add itself as a subpart!",piVar2,0,param_4);
          return 0x2b;
        }
      }
      param_2[1] = (int)param_1;
      param_1[5] = (int)&LAB_0019e3d4_1;
      param_1[6] = (int)&LAB_0019e010_1;
      if (param_3 == 0) {
        pcVar3 = FUN_0019dda0 + 1;
      }
      else {
        pcVar3 = (code *)&LAB_0019e5d8_1;
      }
      param_1[7] = (int)pcVar3;
      param_1[8] = (int)param_2;
      param_1[0x10] = -1;
      param_1[0x11] = -1;
      param_1[3] = 4;
      return 0;
    }
  }
  return 0;
}
