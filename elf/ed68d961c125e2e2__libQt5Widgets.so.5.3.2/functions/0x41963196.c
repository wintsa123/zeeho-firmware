// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsLayoutItem::parentLayoutItem、QGraphicsLayoutItem::isLayout、FUN_41963048、QGraphicsLayoutItem::setParentLayoutItem、QGraphicsLayoutItem::graphicsItem，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41963196
// 地址：0x41963196
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963196(int param_1,QGraphicsLayoutItem *param_2,undefined4 param_3,undefined4 param_4)

{
  QGraphicsLayoutItem *this;
  int iVar1;
  QGraphicsItem *this_00;
  QGraphicsItem *pQVar2;
  QGraphicsItem *pQVar3;
  undefined4 extraout_r2;
  QGraphicsLayoutItem *pQVar4;

  pQVar4 = *(QGraphicsLayoutItem **)(param_1 + 0x5c);
  this = (QGraphicsLayoutItem *)QGraphicsLayoutItem::parentLayoutItem(param_2);
  if ((this != (QGraphicsLayoutItem *)0x0) &&
     (iVar1 = QGraphicsLayoutItem::isLayout(this), iVar1 != 0)) {
    FUN_41963048(this,param_2);
  }
  QGraphicsLayoutItem::setParentLayoutItem(param_2,pQVar4);
  iVar1 = QGraphicsLayoutItem::isLayout(param_2);
  if (iVar1 == 0) {
    this_00 = (QGraphicsItem *)QGraphicsLayoutItem::graphicsItem(param_2);
    if (this_00 != (QGraphicsItem *)0x0) {
      pQVar2 = (QGraphicsItem *)FUN_41963a98(param_1);
      pQVar3 = (QGraphicsItem *)QGraphicsItem::parentItem(this_00);
      if ((pQVar2 != pQVar3) && (pQVar2 != (QGraphicsItem *)0x0)) {
        QGraphicsItem::setParentItem(this_00,pQVar2);
        return;
      }
    }
  }
  else {
    iVar1 = FUN_41963a98(param_1);
    if (iVar1 != 0) {
      FUN_41963096(*(undefined4 *)(param_2 + 4),iVar1,extraout_r2,param_4);
      return;
    }
  }
  return;
}
