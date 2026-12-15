// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9ed10、FUN_41c9f628、FUN_41c9db84，操作全局量 LAB_41ca04d4、LAB_41ca053a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ca0468
// 地址：0x41ca0468
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41ca0468(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  pcVar3 = *(char **)(param_1 + 0xc);
  if (*pcVar3 != 'L') {
    return 0;
  }
  pcVar4 = pcVar3 + 1;
  *(char **)(param_1 + 0xc) = pcVar4;
  cVar6 = pcVar3[1];
  if (cVar6 == 'Z' || cVar6 == '_') {
    if (cVar6 == '_') {
      pcVar4 = pcVar3 + 2;
      *(char **)(param_1 + 0xc) = pcVar4;
      cVar6 = pcVar3[2];
      if (cVar6 != 'Z') {
        uVar2 = 0;
        goto LAB_41ca04d4;
      }
      pcVar3 = (char *)0x5a;
    }
    *(char **)(param_1 + 0xc) = pcVar4 + 1;
    uVar2 = FUN_41c9ed10(param_1,0,pcVar3,pcVar4 + 1,param_4);
    pcVar4 = *(char **)(param_1 + 0xc);
    cVar6 = *pcVar4;
    goto LAB_41ca04d4;
  }
  piVar1 = (int *)FUN_41c9f628();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if ((*piVar1 == 0x27) && (*(int *)(piVar1[2] + 0x10) != 0)) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - *(int *)(piVar1[2] + 4);
  }
  pcVar3 = *(char **)(param_1 + 0xc);
  cVar6 = *pcVar3;
  if (cVar6 == 'n') {
    *(char **)(param_1 + 0xc) = pcVar3 + 1;
    cVar6 = pcVar3[1];
    uVar2 = 0x3e;
    pcVar3 = pcVar3 + 1;
  }
  else {
    uVar2 = 0x3d;
  }
  if (cVar6 == 'E') {
    iVar7 = 0;
  }
  else {
    pcVar4 = pcVar3;
    do {
      pcVar4 = pcVar4 + 1;
      if (cVar6 == '\0') {
        return 0;
      }
      *(char **)(param_1 + 0xc) = pcVar4;
      cVar6 = *pcVar4;
    } while (cVar6 != 'E');
    iVar7 = (int)pcVar4 - (int)pcVar3;
  }
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar8 < *(int *)(param_1 + 0x18)) {
    iVar9 = *(int *)(param_1 + 0x10);
    iVar5 = iVar9 + iVar8 * 0x10;
    *(undefined4 *)(iVar5 + 4) = 0;
    *(int *)(param_1 + 0x14) = iVar8 + 1;
    if (iVar7 < 1) goto LAB_41ca053a;
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined4 *)(iVar9 + iVar8 * 0x10) = 0;
    *(char **)(iVar5 + 8) = pcVar3;
    *(int *)(iVar5 + 0xc) = iVar7;
  }
  else {
LAB_41ca053a:
    iVar5 = 0;
  }
  uVar2 = FUN_41c9db84(param_1,uVar2,piVar1,iVar5);
  pcVar4 = *(char **)(param_1 + 0xc);
  cVar6 = *pcVar4;
LAB_41ca04d4:
  if (cVar6 == 'E') {
    *(char **)(param_1 + 0xc) = pcVar4 + 1;
    return uVar2;
  }
  return 0;
}
