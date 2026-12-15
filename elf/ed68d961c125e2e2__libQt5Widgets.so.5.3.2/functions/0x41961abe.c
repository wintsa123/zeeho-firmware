// 功能：QGraphicsItemAnimation：设置 Item。
// 名称：setItem
// 地址：0x41961abe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::setItem(QGraphicsItem*) */

void __thiscall QGraphicsItemAnimation::setItem(QGraphicsItemAnimation *this,QGraphicsItem *param_1)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = *(int *)(this + 8);
  *(QGraphicsItem **)(iVar1 + 0xc) = param_1;
  uVar2 = QGraphicsItem::pos(param_1);
  *(undefined8 *)(iVar1 + 0x10) = uVar2;
  return;
}
