// 功能：QGraphicsScene：设置 SelectionArea。
// 名称：setSelectionArea
// 地址：0x41968f2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setSelectionArea(QPainterPath const&, Qt::ItemSelectionMode, QTransform const&)
    */

void __thiscall
QGraphicsScene::setSelectionArea
          (QGraphicsScene *this,QPainterPath *param_1,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QGraphicsItem *this_00;
  undefined1 auStack_40 [4];
  QGraphicsItem *local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 *local_30 [3];

  iVar3 = *(int *)(this + 4);
  QPainterPath::operator=((QPainterPath *)(iVar3 + 0x80),param_1);
  FUN_41971730(auStack_40,iVar3 + 0x88);
  *(int *)(iVar3 + 0x84) = *(int *)(iVar3 + 0x84) + 1;
  items(&local_3c,this,param_1,param_3,1,param_4);
  iVar4 = 0;
  FUN_419602ea(auStack_38,&local_3c);
  FUN_4195fe68(&local_3c);
  while (iVar1 = FUN_4195fff8(auStack_38), iVar1 != 0) {
    local_3c = (QGraphicsItem *)*local_30[0];
    for (; local_34 != 0; local_34 = local_34 + -1) {
      iVar2 = QGraphicsItem::flags(local_3c);
      if (iVar2 << 0x1e < 0) {
        iVar2 = QGraphicsItem::isSelected(local_3c);
        if (iVar2 == 0) {
          iVar4 = iVar1;
        }
        FUN_419717b6(auStack_40,&local_3c);
        QGraphicsItem::setSelected(local_3c,true);
      }
    }
    local_30[0] = local_30[0] + 1;
  }
  FUN_4195fe68(auStack_38);
  FUN_41960ef4(auStack_38,auStack_40);
  while (iVar1 = FUN_419705e8(auStack_38), iVar1 != 0) {
    this_00 = (QGraphicsItem *)local_30[0][2];
    for (; local_34 != 0; local_34 = local_34 + -1) {
      QGraphicsItem::setSelected(this_00,false);
      iVar4 = iVar1;
    }
    FUN_41970a86(local_30);
  }
  FUN_419600fc(auStack_38);
  iVar1 = *(int *)(iVar3 + 0x84) + -1;
  *(int *)(iVar3 + 0x84) = iVar1;
  if ((iVar1 == 0) && (iVar4 != 0)) {
    selectionChanged(this);
  }
  FUN_419600fc(auStack_40);
  return;
}
