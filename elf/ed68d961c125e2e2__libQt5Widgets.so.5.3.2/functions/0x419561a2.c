// 功能：QGraphicsPixmapItem：设置 ShapeMode。
// 名称：setShapeMode
// 地址：0x419561a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::setShapeMode(QGraphicsPixmapItem::ShapeMode) */

void __thiscall QGraphicsPixmapItem::setShapeMode(QGraphicsPixmapItem *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0xdc) != param_2) {
    *(int *)(iVar1 + 0xdc) = param_2;
    *(undefined1 *)(iVar1 + 0xe4) = 0;
  }
  return;
}
