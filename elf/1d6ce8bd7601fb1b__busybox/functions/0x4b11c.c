// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0008a950、FUN_00049e38、FUN_0001b5f0、FUN_00096e28，使用字符串 "trap --"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004b11c
// 地址：0x4b11c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b11c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r3;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;

  iVar1 = DAT_000d9a80;
  iVar5 = *(int *)(DAT_000d9a80 + 0xb4);
  if (iVar5 == 0) {
    uVar2 = FUN_000976be(0x104);
    *(undefined4 *)(iVar1 + 0xb4) = uVar2;
    iVar5 = extraout_r3;
  }
  if (*(int *)(param_1 + 4) == 0) {
    iVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0xb4) + iVar5 * 4) != 0) {
        FUN_0008a950("trap -- ");
        FUN_00049e38(*(undefined4 *)(*(int *)(iVar1 + 0xb4) + iVar5 * 4));
        uVar2 = FUN_0001b5f0(iVar5);
        FUN_0008a950(" %s\n",uVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x41);
    return 0;
  }
  puVar8 = (undefined4 *)(param_1 + 4);
  FUN_00096e28(*(int *)(param_1 + 4),0,10,iVar5,param_4);
  piVar3 = (int *)FUN_000986b4();
  pcVar7 = (char *)0x0;
  if (*piVar3 == 0) goto LAB_0004b18e;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_000974ac("trap: invalid arguments");
    return 1;
  }
  pcVar6 = *(char **)(param_1 + 4);
  if (*pcVar6 == '-') {
    pcVar7 = (char *)0x0;
    if (pcVar6[1] != '\0') {
      if ((pcVar6[1] == '-') && (pcVar6[2] == '\0')) {
        puVar8 = (undefined4 *)(param_1 + 8);
      }
      goto LAB_0004b21e;
    }
  }
  else {
LAB_0004b21e:
    pcVar7 = (char *)*puVar8;
  }
  puVar8 = puVar8 + 1;
LAB_0004b18e:
  piVar3 = puVar8 + -1;
  uVar2 = 0;
  while (piVar3 = piVar3 + 1, *piVar3 != 0) {
    iVar5 = FUN_0001b60c();
    if (iVar5 < 0) {
      uVar2 = 1;
      FUN_000974ac("trap: %s: invalid signal specification",*piVar3);
    }
    else {
      FUN_0008603c(*(undefined4 *)(*(int *)(iVar1 + 0xb4) + iVar5 * 4));
      iVar9 = *(int *)(iVar1 + 0xb4);
      uVar4 = FUN_00097514(pcVar7);
      *(undefined4 *)(iVar9 + iVar5 * 4) = uVar4;
      if (iVar5 != 0) {
        if (pcVar7 == (char *)0x0) {
          uVar4 = FUN_000509e0(iVar5);
        }
        else if (*pcVar7 == '\0') {
          uVar4 = 1;
        }
        else {
          uVar4 = 0x4e2d1;
        }
        FUN_00050a1c(iVar5,uVar4);
      }
    }
  }
  return uVar2;
}
