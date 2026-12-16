// 功能：构造 QGraphicsLayoutItem 对象。
// 名称：QGraphicsLayoutItem
// 地址：0x41963734
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::QGraphicsLayoutItem(QGraphicsLayoutItem*, bool) */

QGraphicsLayoutItem * __thiscall
QGraphicsLayoutItem::QGraphicsLayoutItem
          (QGraphicsLayoutItem *this,QGraphicsLayoutItem *param_1,bool param_2)

{
  byte bVar1;
  void *pvVar2;
  QGraphicsLayoutItem *local_1c;
  uint uStack_18;

  *(undefined **)this = &DAT_41a2f0f8;
  local_1c = param_1;
  uStack_18 = (uint)param_2;
  pvVar2 = operator_new(0x74);
  FUN_419633f6(pvVar2,param_1,(uint)param_2);
  bVar1 = *(byte *)((int)pvVar2 + 0x58);
  *(void **)(this + 4) = pvVar2;
  *(byte *)((int)pvVar2 + 0x58) = bVar1 & 0xfc | 3;
  local_1c = (QGraphicsLayoutItem *)0x550000;
  QSizePolicy::setControlType((QSizePolicy *)&local_1c,1);
  *(QGraphicsLayoutItem **)((int)pvVar2 + 0x5c) = this;
  *(QGraphicsLayoutItem **)((int)pvVar2 + 4) = local_1c;
  return this;
}
