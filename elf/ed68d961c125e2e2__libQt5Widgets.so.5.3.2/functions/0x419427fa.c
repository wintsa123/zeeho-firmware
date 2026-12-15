// 功能：实现 _q_columnsRemoved：处理相关业务逻辑；调用 QTreeViewPrivate::_q_columnsRemoved、FUN_41924a50、QWidget::isVisible、QAbstractItemView::setState、QAccessible::isActive，操作全局量 PTR_LAB_41929560_1_41a2ce2c，根据条件分支处理，返回处理结果。
// 名称：_q_columnsRemoved
// 地址：0x419427fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::_q_columnsRemoved(QModelIndex const&, int, int) */

void __thiscall
QTreeViewPrivate::_q_columnsRemoved
          (QTreeViewPrivate *this,QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  QWidget *this_00;
  undefined **local_3c;
  undefined4 local_38;
  QWidget *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;
  undefined4 local_20;
  int local_1c;

  if ((param_2 < 1) && (-1 < param_3)) {
    FUN_41924a50(this,0);
  }
  this_00 = *(QWidget **)(this + 4);
  iVar1 = QWidget::isVisible(this_00);
  if (iVar1 != 0) {
    (**(code **)(*(int *)this_00 + 0x120))(this_00);
  }
  QAbstractItemView::setState((QAbstractItemView *)this_00,0);
  iVar1 = QAccessible::isActive();
  if (iVar1 != 0) {
    local_30 = 0xffffffff;
    local_20 = 0xffffffff;
    local_3c = &PTR_LAB_41929560_1_41a2ce2c;
    local_2c = 5;
    uStack_28 = 0xffffffff;
    local_38 = 0x116;
    local_34 = this_00;
    local_24 = param_2;
    local_1c = param_3;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_3c);
  }
  FUN_41924b56(this);
  return;
}
