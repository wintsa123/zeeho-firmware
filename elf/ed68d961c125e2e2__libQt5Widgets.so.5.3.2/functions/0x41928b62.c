// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QAbstractItemView::inputMethodQuery、currentIndex、FUN_418cd85a、QWidget::inputMethodQuery、QVariant::QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inputMethodQuery
// 地址：0x41928b62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::inputMethodQuery(Qt::InputMethodQuery) const */

QVariant * QAbstractItemView::inputMethodQuery(QVariant *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_38 [16];
  QRect aQStack_28 [20];

  currentIndex();
  iVar1 = FUN_418cd85a(auStack_38);
  if ((iVar1 == 0) || (param_3 != 2)) {
    QWidget::inputMethodQuery(param_1,param_2,param_3);
  }
  else {
    (**(code **)(*param_2 + 0xe4))(aQStack_28,param_2,auStack_38);
    ::QVariant::QVariant(param_1,aQStack_28);
  }
  return param_1;
}
