// 功能：QGraphicsScene：创建 ItemGroup。
// 名称：createItemGroup
// 地址：0x4196c814
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::createItemGroup(QList<QGraphicsItem*> const&) */

QGraphicsItemGroup * __thiscall QGraphicsScene::createItemGroup(QGraphicsScene *this,QList *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  QGraphicsItemGroup *this_00;
  QGraphicsItem *pQVar5;
  undefined4 *local_34;
  QGraphicsItem *local_30;
  int local_2c;
  undefined4 *local_28;

  local_34 = &QListData::shared_null;
  iVar1 = FUN_4195ffbe(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_4195ff1a(param_1,0);
    local_30 = (QGraphicsItem *)*puVar2;
    while( true ) {
      local_30 = (QGraphicsItem *)QGraphicsItem::parentItem(local_30);
      if (local_30 == (QGraphicsItem *)0x0) break;
      FUN_41970a3c(&local_34,&local_30);
    }
    iVar1 = 1;
    local_30 = (QGraphicsItem *)0x0;
  }
  else {
    iVar1 = 0;
  }
  iVar3 = FUN_4195ffbe(&local_34);
  pQVar5 = (QGraphicsItem *)0x0;
  if (iVar3 == 0) {
    while (iVar3 = FUN_4195fee0(param_1), iVar1 < iVar3) {
      piVar4 = (int *)FUN_4195ff1a(param_1,iVar1);
      iVar1 = iVar1 + 1;
      local_30 = (QGraphicsItem *)*piVar4;
      while( true ) {
        iVar3 = FUN_41970638(&local_34,&local_30,0);
        if (iVar3 != -1) break;
        local_30 = (QGraphicsItem *)QGraphicsItem::parentItem(local_30);
        pQVar5 = (QGraphicsItem *)0x0;
        if (local_30 == (QGraphicsItem *)0x0) goto LAB_4196c89e;
      }
      puVar2 = (undefined4 *)FUN_4195ff1a(&local_34,iVar3);
      pQVar5 = (QGraphicsItem *)*puVar2;
    }
  }
  else {
    pQVar5 = (QGraphicsItem *)0x0;
  }
LAB_4196c89e:
  this_00 = operator_new(8);
  QGraphicsItemGroup::QGraphicsItemGroup(this_00,pQVar5);
  if (pQVar5 == (QGraphicsItem *)0x0) {
    addItem(this,(QGraphicsItem *)this_00);
  }
  FUN_419602ea(&local_30,param_1);
  while (iVar1 = FUN_4195fff8(&local_30), iVar1 != 0) {
    pQVar5 = (QGraphicsItem *)*local_28;
    for (; local_2c != 0; local_2c = local_2c + -1) {
      QGraphicsItemGroup::addToGroup(this_00,pQVar5);
    }
    local_28 = local_28 + 1;
  }
  FUN_4195fe68(&local_30);
  FUN_4195fe68(&local_34);
  return this_00;
}
