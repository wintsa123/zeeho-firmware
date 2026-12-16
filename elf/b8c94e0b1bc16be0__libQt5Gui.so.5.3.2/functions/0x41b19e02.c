// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b18242、FUN_41b19dd8、FUN_41b1d8d4、QTextEngine::offsetInLigature，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b19e02
// 地址：0x41b19e02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b19e02(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  QTextEngine *this;
  int iVar8;
  QScriptItem *pQVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  undefined1 auStack_40 [28];

  piVar12 = (int *)param_1[0x15a];
  *param_3 = 0;
  *param_2 = 0;
  if (piVar12 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    iVar4 = *(int *)param_1[4];
    if (*(byte *)(param_1[4] + 5) < 0xc0) {
      iVar8 = *param_1;
      iVar10 = *(int *)(*(int *)(iVar8 + 0x5c) + 0x10);
      FUN_41b18242(auStack_40);
      iVar2 = *piVar12;
      iVar1 = param_1[0xf];
      if (param_1[0xf] < iVar2) {
        iVar1 = iVar2;
      }
      iVar5 = iVar2 + piVar12[1];
      if (param_1[0x10] <= iVar2 + piVar12[1]) {
        iVar5 = param_1[0x10];
      }
      if (iVar5 <= iVar1) {
        return 0;
      }
      uVar11 = iVar10 + iVar4 * 2;
      iVar5 = iVar5 - iVar4;
      uVar13 = (uint)*(ushort *)(uVar11 + (iVar1 - iVar4) * 2);
      iVar2 = FUN_41b19dd8(iVar8 + 0x5c,param_1[0xb]);
      if (iVar2 == iVar5) {
        uVar11 = (uint)*(ushort *)(param_1[4] + 6);
      }
      uVar3 = (uint)*(ushort *)(param_1[4] + 4);
      if (iVar2 != iVar5) {
        uVar11 = (uint)*(ushort *)(uVar11 + iVar5 * 2);
      }
      uVar7 = (uVar3 & 0xff) >> 7;
      if ((int)(uVar3 << 0x18) < 0) {
        iVar2 = param_1[0xe];
        uVar7 = 0;
        while (iVar2 = iVar2 + -1, (int)uVar11 <= iVar2) {
          iVar8 = FUN_41b1d8d4(auStack_40,iVar2);
          uVar7 = uVar7 + iVar8;
        }
        iVar2 = 0;
        uVar3 = uVar11;
        while (uVar3 = uVar3 - 1, (int)uVar13 <= (int)uVar3) {
          iVar8 = FUN_41b1d8d4(auStack_40);
          iVar2 = iVar2 + iVar8;
        }
      }
      else {
        for (iVar2 = param_1[0xd]; iVar2 < (int)uVar13; iVar2 = iVar2 + 1) {
          iVar8 = FUN_41b1d8d4(auStack_40,iVar2);
          uVar7 = uVar7 + iVar8;
        }
        iVar2 = 0;
        for (uVar3 = uVar13; (int)uVar3 < (int)uVar11; uVar3 = uVar3 + 1) {
          iVar8 = FUN_41b1d8d4(auStack_40);
          iVar2 = iVar2 + iVar8;
        }
      }
      iVar4 = QTextEngine::offsetInLigature
                        ((QTextEngine *)*param_1,(QScriptItem *)param_1[4],iVar1 - iVar4,iVar5,
                         uVar13);
      *param_2 = uVar7 + param_1[1] + iVar4;
      this = (QTextEngine *)*param_1;
      *param_3 = iVar2 - iVar4;
      pQVar9 = (QScriptItem *)param_1[4];
      iVar4 = FUN_41b19dd8(this + 0x5c,param_1[0xb]);
      iVar4 = QTextEngine::offsetInLigature(this,pQVar9,iVar5,iVar4,uVar11);
      iVar4 = *param_3 + iVar4;
    }
    else {
      if (piVar12[1] + *piVar12 <= iVar4) {
        return 0;
      }
      if (iVar4 + param_1[0xc] <= *piVar12) {
        return 0;
      }
      *param_2 = param_1[1];
      iVar4 = param_1[0x11];
    }
    uVar6 = 1;
    *param_3 = iVar4;
  }
  return uVar6;
}
