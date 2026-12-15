// 功能：实现 window：处理相关业务逻辑；调用 QGraphicsItem::window、panel、isWindow，根据条件分支处理，返回处理结果。
// 名称：window
// 地址：0x41954dce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::window() const */

QGraphicsItem * __thiscall QGraphicsItem::window(QGraphicsItem *this)

{
  QGraphicsItem *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsItem *)panel(this);
  if ((pQVar1 == (QGraphicsItem *)0x0) || (iVar2 = isWindow(pQVar1), iVar2 == 0)) {
    pQVar1 = (QGraphicsItem *)0x0;
  }
  else {
    pQVar1 = pQVar1 + -8;
  }
  return pQVar1;
}
