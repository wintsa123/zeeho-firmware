// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QGraphicsItemAnimation::reset、QGraphicsItem::pos、QGraphicsItem::matrix，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：reset
// 地址：0x41961ae2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::reset() */

void __thiscall QGraphicsItemAnimation::reset(QGraphicsItemAnimation *this)

{
  QGraphicsItem *this_00;
  int iVar1;
  undefined8 uVar2;
  QGraphicsItem aQStack_28 [28];

  iVar1 = *(int *)(this + 8);
  this_00 = *(QGraphicsItem **)(iVar1 + 0xc);
  if (this_00 != (QGraphicsItem *)0x0) {
    uVar2 = QGraphicsItem::pos(this_00);
    *(undefined8 *)(iVar1 + 0x10) = uVar2;
    iVar1 = *(int *)(this + 8);
    QGraphicsItem::matrix(aQStack_28);
    QMatrix::operator=((QMatrix *)(iVar1 + 0x18),(QMatrix *)aQStack_28);
  }
  return;
}
