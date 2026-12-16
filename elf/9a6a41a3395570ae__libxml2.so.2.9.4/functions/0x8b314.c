// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlAutomataNewState、xmlHashLookup2、FUN_0008a0a0、FUN_0008b0a8、xmlAutomataNewTransition2，使用字符串 "Internal error: xmlSchemaBuildContentModelFor…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008b314
// 地址：0x8b314
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool FUN_0008b314(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar8 = *(int *)(param_2 + 0xc);
  uVar10 = *(undefined4 *)(param_1 + 0x4c);
  if (param_4 == 0) {
    param_4 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18);
  if ((iVar1 == 0) ||
     (iVar1 = xmlHashLookup2(iVar1,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0x34)),
     iVar1 == 0)) {
    uVar10 = FUN_0008a0a0(param_2);
    FUN_0008b0a8(param_1,uVar10,0xbfd,
                 "Internal error: xmlSchemaBuildContentModelForSubstGroup, declaration is marked having a subst. group but none available.\n"
                 ,*(undefined4 *)(iVar8 + 8),0);
    return false;
  }
  if (param_3 < 0) {
    iVar6 = *(int *)(param_2 + 0x14);
    if (iVar6 == 1) {
      uVar3 = *(undefined4 *)(param_1 + 0x40);
      uVar2 = xmlAutomataNewTransition2
                        (uVar3,uVar10,0,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0x34),
                         iVar8);
      xmlAutomataNewEpsilon(uVar3,uVar2,param_4);
      piVar7 = *(int **)(iVar1 + 4);
      if (0 < piVar7[1]) {
        iVar8 = 0;
        do {
          iVar6 = *(int *)(*piVar7 + iVar8 * 4);
          iVar8 = iVar8 + 1;
          uVar2 = xmlAutomataNewTransition2
                            (*(undefined4 *)(param_1 + 0x40),uVar10,0,*(undefined4 *)(iVar6 + 8),
                             *(undefined4 *)(iVar6 + 0x34),iVar6);
          xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar2,param_4);
          piVar7 = *(int **)(iVar1 + 4);
        } while (iVar8 < piVar7[1]);
      }
    }
    else {
      iVar5 = *(int *)(param_2 + 0x10);
      if (iVar6 != 0x40000000) {
        iVar6 = iVar6 + -1;
      }
      if (iVar5 < 1) {
        iVar5 = 1;
      }
      uVar2 = xmlAutomataNewCounter(*(undefined4 *)(param_1 + 0x40),iVar5 + -1,iVar6);
      uVar3 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
      uVar9 = *(undefined4 *)(param_1 + 0x40);
      uVar4 = xmlAutomataNewTransition2
                        (uVar9,uVar10,0,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0x34),
                         iVar8);
      xmlAutomataNewEpsilon(uVar9,uVar4,uVar3);
      piVar7 = *(int **)(iVar1 + 4);
      if (0 < piVar7[1]) {
        iVar8 = 0;
        do {
          uVar9 = *(undefined4 *)(param_1 + 0x40);
          iVar6 = *(int *)(*piVar7 + iVar8 * 4);
          iVar8 = iVar8 + 1;
          uVar4 = xmlAutomataNewTransition2
                            (uVar9,uVar10,0,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0x34)
                             ,iVar6);
          xmlAutomataNewEpsilon(uVar9,uVar4,uVar3);
          piVar7 = *(int **)(iVar1 + 4);
        } while (iVar8 < piVar7[1]);
      }
      xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar3,uVar10,uVar2);
      xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar3,param_4,uVar2);
    }
  }
  else {
    uVar2 = xmlAutomataNewCountedTrans(*(undefined4 *)(param_1 + 0x40),uVar10,0,param_3);
    xmlAutomataNewTransition2
              (*(undefined4 *)(param_1 + 0x40),uVar2,param_4,*(undefined4 *)(iVar8 + 8),
               *(undefined4 *)(iVar8 + 0x34),iVar8);
    piVar7 = *(int **)(iVar1 + 4);
    if (0 < piVar7[1]) {
      iVar8 = 0;
      do {
        iVar6 = *(int *)(*piVar7 + iVar8 * 4);
        iVar8 = iVar8 + 1;
        xmlAutomataNewTransition2
                  (*(undefined4 *)(param_1 + 0x40),uVar2,param_4,*(undefined4 *)(iVar6 + 8),
                   *(undefined4 *)(iVar6 + 0x34),iVar6);
        piVar7 = *(int **)(iVar1 + 4);
      } while (iVar8 < piVar7[1]);
      iVar8 = *(int *)(param_2 + 0x10);
      goto joined_r0x0008b464;
    }
  }
  iVar8 = *(int *)(param_2 + 0x10);
joined_r0x0008b464:
  if (iVar8 == 0) {
    xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar10,param_4);
  }
  *(int *)(param_1 + 0x4c) = param_4;
  return iVar8 == 0;
}
