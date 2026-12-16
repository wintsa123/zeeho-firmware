// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00197ec8、FUN_0019a4c8、FUN_00198f5c、FUN_001af598、FUN_001af5a4，使用字符串 "IwESaIwEE7replaceEN9__gnu_cxx17__normal_itera…"，并访问全局量 LAB_0019a63e，根据条件分支处理。
// 名称：FUN_0019a54c
// 地址：0x19a54c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019a54c(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;

  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  if ((char *)*param_1 != "IwESaIwEE7replaceEN9__gnu_cxx17__normal_iteratorIPwS2_EES6_S5_S5_") {
    return 1;
  }
  if ((param_2 == (int *)0x0) || (param_2[0x3cc] != -0x3f212453)) {
    return 2;
  }
  if (param_2[0x1e] == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x31) != '\0') {
    return 8;
  }
  piVar1 = (int *)param_2[2];
  uVar5 = param_2[9];
  if (piVar1 == (int *)0x0) {
    bVar6 = false;
    if (uVar5 < 0xf) {
      param_1[4] = param_1[4] + -1;
    }
  }
  else {
    bVar6 = (int *)*piVar1 == param_2;
    if (uVar5 < 0xf) {
      iVar3 = param_1[4];
      param_1[4] = iVar3 + -1;
      if (uVar5 - 9 < 6) {
        *piVar1 = (int)param_2;
        FUN_00197ec8(piVar1,2,iVar3 + -1,uVar5 - 9,param_4);
        FUN_0019a4c8(param_2);
        bVar6 = param_2[2] != 0;
        goto joined_r0x0019a5cc;
      }
    }
  }
  FUN_0019a4c8(param_2);
  if (param_2[2] == 0) {
    bVar6 = false;
  }
joined_r0x0019a5cc:
  if (bVar6) {
    FUN_00198f5c(param_2,param_2[10],uVar5 < 0xf);
  }
  if (param_2[3] != 0) {
    FUN_001af598(param_1 + 9,param_2 + 3,0);
  }
  if (param_2[0x1d] == 1) {
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
  }
  FUN_001af5a4(param_2 + 0x32d,0);
  param_2[0x2ee] = 0;
  param_2[9] = 0xf;
  FUN_00198054(param_1,param_2);
  puVar2 = (undefined4 *)param_2[2];
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    FUN_001af598(puVar2 + 0xae,param_2 + 6,0);
    param_2[2] = 0;
  }
  piVar1 = (int *)param_1[5];
  param_2[0x1e] = 0;
  if (piVar1 != (int *)0x0) {
    piVar4 = *(int **)(*piVar1 + 0x10);
    while (param_2 != piVar4) {
      piVar1 = (int *)piVar1[2];
      if (piVar1 == (int *)0x0) goto LAB_0019a63e;
      piVar4 = *(int **)(*piVar1 + 0x10);
    }
    FUN_001af598(param_1 + 5,piVar1,0);
  }
LAB_0019a63e:
  iVar3 = *param_2;
  piVar1 = (int *)param_2[1];
  if (piVar1 == (int *)0x0) {
    param_1[1] = iVar3;
  }
  else {
    *piVar1 = iVar3;
    iVar3 = *param_2;
  }
  if (iVar3 == 0) {
    param_1[2] = piVar1;
  }
  else {
    *(int **)(iVar3 + 4) = piVar1;
  }
  param_1[3] = param_1[3] + -1;
  FUN_00198bc4(param_1);
  return 0;
}
