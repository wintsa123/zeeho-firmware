// 功能：构造 QGraphicsLayout 对象。
// 名称：QGraphicsLayout
// 地址：0x41962c0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayout::QGraphicsLayout(QGraphicsLayoutItem*) */

QGraphicsLayout * __thiscall
QGraphicsLayout::QGraphicsLayout(QGraphicsLayout *this,QGraphicsLayoutItem *param_1)

{
  QGraphicsLayoutItemPrivate *pQVar1;
  int iVar2;
  QGraphicsItem *this_00;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pQVar1 = operator_new(0x88);
  FUN_419633f6(pQVar1,0,1);
  *(undefined **)pQVar1 = &DAT_41a27fb0;
  *(undefined4 *)(pQVar1 + 0x74) = 0xbf800000;
  *(undefined4 *)(pQVar1 + 0x78) = 0xbf800000;
  *(undefined4 *)(pQVar1 + 0x7c) = 0xbf800000;
  *(undefined4 *)(pQVar1 + 0x80) = 0xbf800000;
  pQVar1[0x84] = (QGraphicsLayoutItemPrivate)0x1;
  QGraphicsLayoutItem::QGraphicsLayoutItem((QGraphicsLayoutItem *)this,pQVar1);
  *(undefined **)this = &DAT_41a2f0b4;
  QGraphicsLayoutItem::setParentLayoutItem((QGraphicsLayoutItem *)this,param_1);
  if ((param_1 != (QGraphicsLayoutItem *)0x0) &&
     (iVar2 = QGraphicsLayoutItem::isLayout(param_1), iVar2 == 0)) {
    this_00 = (QGraphicsItem *)QGraphicsLayoutItem::graphicsItem(param_1);
    if ((this_00 == (QGraphicsItem *)0x0) || (iVar2 = QGraphicsItem::isWidget(this_00), iVar2 == 0))
    {
      local_2c = 1;
      uStack_28 = 0xab;
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicslayout.cpp"
      ;
      local_20 = "QGraphicsLayout::QGraphicsLayout(QGraphicsLayoutItem*)";
      local_1c = "default";
      QMessageLogger::warning
                ((char *)&local_2c,
                 "QGraphicsLayout::QGraphicsLayout: Attempt to create a layout with a parent that is neither a QGraphicsWidget nor QGraphicsLayout"
                );
    }
    else {
      FUN_4198076e(*(undefined4 *)(this_00 + 4),this);
    }
  }
  local_2c = 0x770000;
  QSizePolicy::setControlType((QSizePolicy *)&local_2c,1);
  *(undefined4 *)(*(int *)(this + 4) + 4) = local_2c;
  QGraphicsLayoutItem::setOwnedByLayout((QGraphicsLayoutItem *)this,true);
  return this;
}
