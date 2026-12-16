// 功能：QGraphicsItemPrivate：添加 Child。
// 名称：addChild
// 地址：0x4195cfa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::addChild(QGraphicsItem*) */

void __thiscall QGraphicsItemPrivate::addChild(QGraphicsItemPrivate *this,QGraphicsItem *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QObject *pQVar3;

  ensureSequentialSiblingIndex();
  this[0xa7] = (QGraphicsItemPrivate)((byte)this[0xa7] | 0x10);
  uVar1 = FUN_4195fee0(this + 0x44);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = uVar1;
  if (**(uint **)(this + 0x44) < 2) {
    puVar2 = (undefined4 *)QListData::append();
    *puVar2 = param_1;
  }
  else {
    puVar2 = (undefined4 *)FUN_419604ae(this + 0x44,0x7fffffff,1);
    *puVar2 = param_1;
  }
  if (-1 < (char)this[0xaa]) {
    return;
  }
  pQVar3 = *(QObject **)(this + 0xb4);
  if (pQVar3 != (QObject *)0x0) {
    pQVar3 = pQVar3 + -8;
  }
  QMetaObject::activate(pQVar3,(QMetaObject *)&QGraphicsObject::staticMetaObject,9,(void **)0x0);
  return;
}
