// 功能：QGraphicsScene：销毁 ItemGroup。
// 名称：destroyItemGroup
// 地址：0x4196c270
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::destroyItemGroup(QGraphicsItemGroup*) */

void __thiscall QGraphicsScene::destroyItemGroup(QGraphicsScene *this,QGraphicsItemGroup *param_1)

{
  int iVar1;
  QGraphicsItem *pQVar2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 *local_20;

  QGraphicsItem::childItems();
  FUN_419602ea(auStack_28,auStack_2c);
  FUN_4195fe68(auStack_2c);
  while (iVar1 = FUN_4195fff8(auStack_28), iVar1 != 0) {
    pQVar2 = (QGraphicsItem *)*local_20;
    for (; local_24 != 0; local_24 = local_24 + -1) {
      QGraphicsItemGroup::removeFromGroup(param_1,pQVar2);
    }
    local_20 = local_20 + 1;
  }
  FUN_4195fe68(auStack_28);
  removeItem(this,(QGraphicsItem *)param_1);
  if (param_1 != (QGraphicsItemGroup *)0x0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return;
}
