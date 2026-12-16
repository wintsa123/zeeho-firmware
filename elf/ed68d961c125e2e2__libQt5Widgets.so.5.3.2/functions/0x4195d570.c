// 功能：构造 QGraphicsTextItem 对象。
// 名称：QGraphicsTextItem
// 地址：0x4195d570
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::QGraphicsTextItem(QString const&, QGraphicsItem*) */

QGraphicsTextItem * __thiscall
QGraphicsTextItem::QGraphicsTextItem
          (QGraphicsTextItem *this,QString *param_1,QGraphicsItem *param_2)

{
  QGraphicsItemPrivate *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  QGraphicsItem *this_00;

  pQVar1 = operator_new(0xb8);
  FUN_4195f8bc();
  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2edac;
  *(undefined ***)(this + 8) = &PTR__QGraphicsTextItem_41a2ee58;
  puVar2 = operator_new(0x20);
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  *puVar2 = 0;
  puVar2[5] = 0;
  *(undefined2 *)(puVar2 + 6) = 0;
  iVar3 = *(int *)param_1;
  *(byte *)((int)puVar2 + 0x1a) = *(byte *)((int)puVar2 + 0x1a) & 0xfe;
  *(undefined4 **)(this + 0x10) = puVar2;
  iVar3 = *(int *)(iVar3 + 4);
  puVar2[7] = this;
  if (iVar3 != 0) {
    setPlainText(this,param_1);
  }
  this_00 = (QGraphicsItem *)(this + 8);
  QGraphicsItem::setAcceptDrops(this_00,true);
  QGraphicsItem::setAcceptHoverEvents(this_00,true);
  QGraphicsItem::setFlags(this_00,0x200);
  return this;
}
