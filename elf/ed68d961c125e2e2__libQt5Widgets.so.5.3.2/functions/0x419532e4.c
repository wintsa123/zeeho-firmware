// 功能：QGraphicsGridLayout：移除 At。
// 名称：removeAt
// 地址：0x419532e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::removeAt(int) */

void __thiscall QGraphicsGridLayout::removeAt(QGraphicsGridLayout *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QGridLayoutItem *pQVar5;
  undefined4 uVar6;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if (-1 < param_1) {
    pQVar5 = (QGridLayoutItem *)(*(int *)(this + 4) + 0x8c);
    iVar2 = QGridLayoutEngine::itemCount();
    if (param_1 < iVar2) {
      piVar3 = (int *)QGridLayoutEngine::itemAt((int)pQVar5);
      if (piVar3 == (int *)0x0) {
        return;
      }
      if ((QGraphicsLayoutItem *)piVar3[8] != (QGraphicsLayoutItem *)0x0) {
        QGraphicsLayoutItem::setParentLayoutItem
                  ((QGraphicsLayoutItem *)piVar3[8],(QGraphicsLayoutItem *)0x0);
      }
      QGridLayoutEngine::removeItem(pQVar5);
      bVar1 = false;
      uVar6 = 1;
      while( true ) {
        iVar2 = QGridLayoutEngine::rowCount(pQVar5,uVar6);
        iVar4 = QGridLayoutItem::lastRow(piVar3,uVar6);
        if (iVar4 == iVar2 + -1) {
          iVar4 = QGridLayoutEngine::effectiveLastRow(pQVar5,uVar6);
          QGridLayoutEngine::insertOrRemoveRows(pQVar5,iVar4 + 1,(iVar4 + 1) - iVar2,uVar6);
        }
        uVar6 = 2;
        if (bVar1) break;
        bVar1 = true;
      }
      (**(code **)(*piVar3 + 4))(piVar3);
      (**(code **)(*(int *)this + 0x18))(this);
      return;
    }
  }
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = 'I';
  local_34[5] = '\x02';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_2c =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsgridlayout.cpp"
  ;
  local_28 = "virtual void QGraphicsGridLayout::removeAt(int)";
  local_24 = "default";
  QMessageLogger::warning(local_34,"QGraphicsGridLayout::removeAt: invalid index %d",param_1);
  return;
}
