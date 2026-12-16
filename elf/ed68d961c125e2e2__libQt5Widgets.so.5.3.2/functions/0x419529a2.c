// 功能：QStyledItemDelegate：更新 EditorGeometry。
// 名称：updateEditorGeometry
// 地址：0x419529a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::updateEditorGeometry(QWidget*, QStyleOptionViewItem const&, QModelIndex
   const&) const */

void __thiscall
QStyledItemDelegate::updateEditorGeometry
          (QStyledItemDelegate *this,QWidget *param_1,QStyleOptionViewItem *param_2,
          QModelIndex *param_3)

{
  int iVar1;
  int *piVar2;
  QWidget *this_00;
  int local_bc [2];
  int local_b4 [2];
  int local_ac;
  undefined1 auStack_a4 [80];
  bool local_54;

  if (param_1 != (QWidget *)0x0) {
    this_00 = *(QWidget **)(param_2 + 0x5c);
    FUN_418a7b48(auStack_a4,param_2);
    (**(code **)(*(int *)this + 0x5c))(this,auStack_a4,param_3);
    iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a335cc);
    if ((iVar1 == 0) ||
       (iVar1 = QMetaObject::cast((QObject *)&QTableView::staticMetaObject), iVar1 != 0)) {
      local_54 = true;
    }
    else {
      piVar2 = (int *)QWidget::style(param_1);
      iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x3c,0,param_1,0);
      local_54 = iVar1 != 0;
    }
    if (this_00 == (QWidget *)0x0) {
      piVar2 = (int *)QApplication::style();
    }
    else {
      piVar2 = (int *)QWidget::style(this_00);
    }
    (**(code **)(*piVar2 + 0x60))((QRect *)local_b4,piVar2,0x2f,auStack_a4,this_00);
    iVar1 = QWidget::layoutDirection();
    if (iVar1 == 1) {
      qSmartMinSize((QWidget *)local_bc);
      iVar1 = (local_ac - local_b4[0]) + 1;
      if (0 < local_bc[0] - iVar1) {
        local_b4[0] = (iVar1 - local_bc[0]) + local_b4[0];
      }
    }
    QWidget::setGeometry(param_1,(QRect *)local_b4);
    FUN_418a7cdc(auStack_a4);
  }
  return;
}
