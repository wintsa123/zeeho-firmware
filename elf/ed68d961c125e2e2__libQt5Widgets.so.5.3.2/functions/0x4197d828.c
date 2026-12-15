// 功能：QGraphicsWidget：设置 AutoFillBackground。
// 名称：setAutoFillBackground
// 地址：0x4197d828
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setAutoFillBackground(bool) */

void __thiscall QGraphicsWidget::setAutoFillBackground(QGraphicsWidget *this,bool param_1)

{
  byte bVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  bVar1 = *(byte *)(*(int *)(this + 0xc) + 0xd9);
  if (-((int)((uint)bVar1 << 0x1a) >> 0x1f) != (uint)param_1) {
    *(byte *)(*(int *)(this + 0xc) + 0xd9) = bVar1 & 0xdf | param_1 << 5;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    QGraphicsItem::update((QGraphicsItem *)(this + 8),(QRectF *)&local_18);
  }
  return;
}
