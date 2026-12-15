// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0b6、FUN_4186e0ca、QArrayData::deallocate、FUN_41873d40，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_418b55de
// 地址：0x418b55de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b55de(undefined4 *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QArrayData *pQVar8;
  QArrayData *pQVar9;
  QArrayData *pQVar10;
  QArrayData *pQVar11;
  QArrayData *pQVar12;
  QArrayData *pQVar13;

  iVar2 = FUN_4186e0b6(*param_1);
  if (iVar2 == 0) {
    pQVar9 = (QArrayData *)*param_1;
    iVar2 = *(int *)(pQVar9 + 4);
    iVar6 = *(int *)(pQVar9 + 0xc);
    pQVar1 = pQVar9 + iVar6;
    while (pQVar12 = pQVar1, pQVar12 != pQVar9 + iVar6 + iVar2 * 4) {
      iVar3 = FUN_4186e0b6(*(undefined4 *)pQVar12);
      pQVar1 = pQVar12 + 4;
      if (iVar3 == 0) {
        pQVar10 = *(QArrayData **)pQVar12;
        iVar7 = *(int *)(pQVar10 + 0xc);
        iVar3 = *(int *)(pQVar10 + 4);
        for (pQVar8 = pQVar10 + iVar7; pQVar8 != pQVar10 + iVar3 * 0x14 + iVar7;
            pQVar8 = pQVar8 + 0x14) {
          iVar4 = FUN_4186e0b6(*(undefined4 *)(pQVar8 + 0xc));
          if (iVar4 == 0) {
            pQVar11 = *(QArrayData **)(pQVar8 + 0xc);
            iVar5 = *(int *)(pQVar11 + 0xc);
            iVar4 = *(int *)(pQVar11 + 4);
            for (pQVar13 = pQVar11 + iVar5; pQVar13 != pQVar11 + iVar4 * 0xc + iVar5;
                pQVar13 = pQVar13 + 0xc) {
              FUN_4186e0ca(pQVar13 + 4);
              FUN_4186e0ca(pQVar13);
            }
            QArrayData::deallocate(pQVar11,0xc,4);
          }
          iVar4 = FUN_4186e0b6(*(undefined4 *)(pQVar8 + 8));
          if (iVar4 == 0) {
            pQVar11 = *(QArrayData **)(pQVar8 + 8);
            iVar4 = *(int *)(pQVar11 + 0xc);
            iVar5 = *(int *)(pQVar11 + 4);
            for (pQVar13 = pQVar11 + iVar4; pQVar13 != pQVar11 + iVar5 * 0x18 + iVar4;
                pQVar13 = pQVar13 + 0x18) {
              FUN_4186e0ca(pQVar13 + 0xc);
              FUN_4186e0ca(pQVar13 + 8);
            }
            QArrayData::deallocate(pQVar11,0x18,8);
          }
          FUN_41873d40(pQVar8 + 4);
          FUN_4186e0ca(pQVar8);
        }
        QArrayData::deallocate(pQVar10,0x14,4);
      }
    }
    QArrayData::deallocate(pQVar9,4,4);
  }
  return param_1;
}
