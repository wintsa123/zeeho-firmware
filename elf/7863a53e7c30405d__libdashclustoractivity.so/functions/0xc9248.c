// 功能：DashTheme01：更新 ToolbarDisplay。
// 名称：updateToolbarDisplay
// 地址：0xc9248
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateToolbarDisplay() */

void __thiscall DashTheme01::updateToolbarDisplay(DashTheme01 *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QPointF *pQVar10;
  uint in_fpscr;

  iVar9 = *(int *)(*(int *)(this + 0x6ec) + 4);
  for (iVar7 = 0; iVar7 < iVar9; iVar7 = iVar7 + 1) {
    iVar1 = QVector<QSharedPointer<QGraphicsPixmapItem>>::data();
    QGraphicsItem::setVisible(SUB41(*(undefined4 *)(iVar1 + iVar7 * 8),0));
  }
  iVar7 = 0;
  iVar6 = *(int *)(*(int *)(this + 0x6f0) + 4);
  iVar1 = *(int *)(this + 0x6f4) + -2;
  for (iVar8 = 0; iVar8 < iVar6; iVar8 = iVar8 + 1) {
    if (-1 < iVar1) {
      if (iVar8 == 2) {
        iVar7 = iVar1;
      }
      updateToolbarSelect(this,iVar1,iVar8 == 2);
      iVar2 = QVector<QSharedPointer<QGraphicsPixmapItem>>::data();
      puVar4 = *(uint **)(this + 0x6f0);
      pQVar10 = *(QPointF **)(iVar2 + iVar1 * 8);
      if (1 < *puVar4) {
        if ((puVar4[2] & 0x7fffffff) == 0) {
          uVar3 = QTypedArrayData<QPoint>::allocate(0,2);
          *(undefined4 *)(this + 0x6f0) = uVar3;
        }
        else {
          QVector<QPoint>::reallocData
                    ((QVector<QPoint> *)(this + 0x6f0),puVar4[1],puVar4[2] & 0x7fffffff,0);
        }
      }
      puVar5 = (undefined4 *)
               (*(int *)(this + 0x6f0) + *(int *)(*(int *)(this + 0x6f0) + 0xc) + iVar8 * 8);
      VectorSignedToFloat(*puVar5,(byte)(in_fpscr >> 0x16) & 3);
      VectorSignedToFloat(puVar5[1],(byte)(in_fpscr >> 0x16) & 3);
      QGraphicsItem::setPos(pQVar10);
      iVar2 = QVector<QSharedPointer<QGraphicsPixmapItem>>::data();
      QGraphicsItem::setVisible(SUB41(*(undefined4 *)(iVar2 + iVar1 * 8),0));
      if (iVar9 == iVar1 + 1) break;
    }
    iVar1 = iVar1 + 1;
  }
  showCurrentToolbarContent(this,iVar7);
  return;
}
