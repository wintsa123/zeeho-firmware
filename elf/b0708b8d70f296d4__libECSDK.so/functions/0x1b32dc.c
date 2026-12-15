// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b2bcc，操作全局量 DAT_003624ec、DAT_003624e8，根据条件分支处理，返回处理结果。
// 名称：FUN_001b32dc
// 地址：0x1b32dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_001b32dc(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(*DAT_003624ec)(0x34,1);
  if (piVar1 != (int *)0x0) {
    if (*param_1 != 0) {
      iVar2 = (*DAT_003624e8)();
      *piVar1 = iVar2;
      if (iVar2 == 0) goto LAB_001b3396;
    }
    if (param_1[1] != 0) {
      iVar2 = (*DAT_003624e8)();
      piVar1[1] = iVar2;
      if (iVar2 == 0) goto LAB_001b3396;
    }
    if (param_1[2] != 0) {
      iVar2 = (*DAT_003624e8)();
      piVar1[2] = iVar2;
      if (iVar2 == 0) goto LAB_001b3396;
    }
    if (param_1[3] != 0) {
      iVar2 = (*DAT_003624e8)();
      piVar1[3] = iVar2;
      if (iVar2 == 0) goto LAB_001b3396;
    }
    if (param_1[4] != 0) {
      iVar2 = (*DAT_003624e8)();
      piVar1[4] = iVar2;
      if (iVar2 == 0) goto LAB_001b3396;
    }
    if (param_1[6] != 0) {
      iVar2 = (*DAT_003624e8)();
      piVar1[6] = iVar2;
      if (iVar2 == 0) goto LAB_001b3396;
    }
    if (param_1[7] != 0) {
      iVar2 = (*DAT_003624e8)();
      piVar1[7] = iVar2;
      if (iVar2 == 0) goto LAB_001b3396;
    }
    if (param_1[8] != 0) {
      iVar2 = (*DAT_003624e8)();
      piVar1[8] = iVar2;
      if (iVar2 == 0) goto LAB_001b3396;
    }
    if (param_1[9] != 0) {
      iVar2 = (*DAT_003624e8)();
      piVar1[9] = iVar2;
      if (iVar2 == 0) {
LAB_001b3396:
        FUN_001b2bcc(piVar1);
        return (int *)0x0;
      }
    }
    piVar1[0xc] = param_1[0xc];
  }
  return piVar1;
}
