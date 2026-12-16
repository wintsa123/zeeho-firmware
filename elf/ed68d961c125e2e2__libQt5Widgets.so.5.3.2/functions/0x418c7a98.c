// 功能：QCalendarWidget：绘制 Cell。
// 名称：paintCell
// 地址：0x418c7a98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::paintCell(QPainter*, QRect const&, QDate const&) const */

void __thiscall
QCalendarWidget::paintCell(QCalendarWidget *this,QPainter *param_1,QRect *param_2,QDate *param_3)

{
  QItemDelegate *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  QModelIndex aQStack_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  this_00 = *(QItemDelegate **)(*(int *)(this + 4) + 0x108);
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(this_00 + 0x1c) = *(undefined4 *)param_2;
  *(undefined4 *)(this_00 + 0x20) = uVar1;
  *(undefined4 *)(this_00 + 0x24) = uVar2;
  *(undefined4 *)(this_00 + 0x28) = uVar3;
  local_40 = 0xffffffff;
  uStack_3c = 0xffffffff;
  FUN_418c45ae(*(undefined4 *)(*(int *)(this_00 + 8) + 0x100),param_3,&local_40,&uStack_3c);
  local_28 = 0xffffffff;
  uStack_24 = 0xffffffff;
  local_20 = 0;
  uStack_1c = 0;
  (**(code **)(**(int **)(*(int *)(this_00 + 8) + 0x100) + 0x30))
            (aQStack_38,*(int **)(*(int *)(this_00 + 8) + 0x100),local_40,uStack_3c,&local_28);
  QItemDelegate::paint(this_00,param_1,(QStyleOptionViewItem *)(this_00 + 0xc),aQStack_38);
  return;
}
