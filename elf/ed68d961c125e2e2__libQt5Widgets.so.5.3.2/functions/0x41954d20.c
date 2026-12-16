// 功能：实现 parentObject：处理相关业务逻辑；调用 QGraphicsItem::parentObject，根据条件分支处理，返回处理结果。
// 名称：parentObject
// 地址：0x41954d20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::parentObject() const */

int __thiscall QGraphicsItem::parentObject(QGraphicsItem *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x40);
  if ((iVar1 == 0) || (-1 < *(char *)(*(int *)(iVar1 + 4) + 0xaa))) {
    return 0;
  }
  return iVar1 + -8;
}
