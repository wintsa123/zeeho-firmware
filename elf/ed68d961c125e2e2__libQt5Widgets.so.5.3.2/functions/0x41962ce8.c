// 功能：构造 QGraphicsLayout 对象。
// 名称：QGraphicsLayout
// 地址：0x41962ce8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayout::QGraphicsLayout(QGraphicsLayoutPrivate&, QGraphicsLayoutItem*) */

QGraphicsLayout * __thiscall
QGraphicsLayout::QGraphicsLayout
          (QGraphicsLayout *this,QGraphicsLayoutPrivate *param_1,QGraphicsLayoutItem *param_2)

{
  int iVar1;
  QGraphicsItem *this_00;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QGraphicsLayoutItem::QGraphicsLayoutItem
            ((QGraphicsLayoutItem *)this,(QGraphicsLayoutItemPrivate *)param_1);
  *(undefined **)this = &DAT_41a2f0b4;
  QGraphicsLayoutItem::setParentLayoutItem((QGraphicsLayoutItem *)this,param_2);
  if ((param_2 != (QGraphicsLayoutItem *)0x0) &&
     (iVar1 = QGraphicsLayoutItem::isLayout(param_2), iVar1 == 0)) {
    this_00 = (QGraphicsItem *)QGraphicsLayoutItem::graphicsItem(param_2);
    if ((this_00 == (QGraphicsItem *)0x0) || (iVar1 = QGraphicsItem::isWidget(this_00), iVar1 == 0))
    {
      local_24 = 1;
      uStack_20 = 0xc0;
      local_1c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicslayout.cpp"
      ;
      local_18 = "QGraphicsLayout::QGraphicsLayout(QGraphicsLayoutPrivate&, QGraphicsLayoutItem*)";
      local_14 = "default";
      QMessageLogger::warning
                ((char *)&local_24,
                 "QGraphicsLayout::QGraphicsLayout: Attempt to create a layout with a parent that is neither a QGraphicsWidget nor QGraphicsLayout"
                );
    }
    else {
      FUN_4198076e(*(undefined4 *)(this_00 + 4),this);
    }
  }
  local_24 = 0x770000;
  QSizePolicy::setControlType((QSizePolicy *)&local_24,1);
  *(undefined4 *)(*(int *)(this + 4) + 4) = local_24;
  QGraphicsLayoutItem::setOwnedByLayout((QGraphicsLayoutItem *)this,true);
  return this;
}
