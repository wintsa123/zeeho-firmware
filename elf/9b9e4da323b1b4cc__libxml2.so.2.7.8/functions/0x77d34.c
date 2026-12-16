// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlAutomataNewState、xmlHashLookup2、FUN_00075b20、FUN_00076a54、xmlAutomataNewTransition2，使用字符串 "Internal error: xmlSchemaBuildContentModelFor…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077d34
// 地址：0x77d34
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_00077d34(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;

  iVar6 = *(int *)(param_2 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x4c);
  if (param_4 == 0) {
    param_4 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18);
  if ((iVar1 == 0) ||
     (iVar1 = xmlHashLookup2(iVar1,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0x34)),
     iVar1 == 0)) {
    uVar7 = FUN_00075b20(param_2);
    FUN_00076a54(param_1,uVar7,0xbfd,
                 "Internal error: xmlSchemaBuildContentModelForSubstGroup, declaration is marked having a subst. group but none available.\n"
                 ,*(undefined4 *)(iVar6 + 8),0);
    bVar10 = false;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x40);
    if (param_3 < 0) {
      iVar5 = *(int *)(param_2 + 0x14);
      if (iVar5 == 1) {
        uVar2 = xmlAutomataNewTransition2
                          (uVar8,uVar7,0,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0x34),
                           iVar6);
        xmlAutomataNewEpsilon(uVar8,uVar2,param_4);
        for (iVar6 = 0; iVar6 < (*(int **)(iVar1 + 4))[1]; iVar6 = iVar6 + 1) {
          iVar5 = *(int *)(**(int **)(iVar1 + 4) + iVar6 * 4);
          uVar8 = xmlAutomataNewTransition2
                            (*(undefined4 *)(param_1 + 0x40),uVar7,0,*(undefined4 *)(iVar5 + 8),
                             *(undefined4 *)(iVar5 + 0x34),iVar5);
          xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar8,param_4);
        }
      }
      else {
        iVar4 = *(int *)(param_2 + 0x10);
        if (iVar5 != 0x40000000) {
          iVar5 = iVar5 + -1;
        }
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        uVar8 = xmlAutomataNewCounter(uVar8,iVar4 + -1,iVar5);
        uVar2 = xmlAutomataNewState(*(undefined4 *)(param_1 + 0x40));
        uVar9 = *(undefined4 *)(param_1 + 0x40);
        uVar3 = xmlAutomataNewTransition2
                          (uVar9,uVar7,0,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0x34),
                           iVar6);
        xmlAutomataNewEpsilon(uVar9,uVar3,uVar2);
        iVar6 = 0;
        while( true ) {
          uVar3 = *(undefined4 *)(param_1 + 0x40);
          if ((*(int **)(iVar1 + 4))[1] <= iVar6) break;
          iVar5 = *(int *)(**(int **)(iVar1 + 4) + iVar6 * 4);
          iVar6 = iVar6 + 1;
          uVar9 = xmlAutomataNewTransition2
                            (uVar3,uVar7,0,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0x34),
                             iVar5);
          xmlAutomataNewEpsilon(uVar3,uVar9,uVar2);
        }
        xmlAutomataNewCountedTrans(uVar3,uVar2,uVar7,uVar8);
        xmlAutomataNewCounterTrans(*(undefined4 *)(param_1 + 0x40),uVar2,param_4,uVar8);
      }
    }
    else {
      uVar8 = xmlAutomataNewCountedTrans(uVar8,uVar7,0,param_3);
      xmlAutomataNewTransition2
                (*(undefined4 *)(param_1 + 0x40),uVar8,param_4,*(undefined4 *)(iVar6 + 8),
                 *(undefined4 *)(iVar6 + 0x34),iVar6);
      for (iVar6 = 0; iVar6 < (*(int **)(iVar1 + 4))[1]; iVar6 = iVar6 + 1) {
        iVar5 = *(int *)(**(int **)(iVar1 + 4) + iVar6 * 4);
        xmlAutomataNewTransition2
                  (*(undefined4 *)(param_1 + 0x40),uVar8,param_4,*(undefined4 *)(iVar5 + 8),
                   *(undefined4 *)(iVar5 + 0x34),iVar5);
      }
    }
    bVar10 = *(int *)(param_2 + 0x10) == 0;
    if (bVar10) {
      xmlAutomataNewEpsilon(*(undefined4 *)(param_1 + 0x40),uVar7,param_4);
    }
    *(int *)(param_1 + 0x4c) = param_4;
  }
  return bVar10;
}
