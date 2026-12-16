// 功能：构造 QTableWidget 对象。
// 名称：QTableWidget
// 地址：0x4194f18c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::QTableWidget(QWidget*) */

QTableWidget * __thiscall QTableWidget::QTableWidget(QTableWidget *this,QWidget *param_1)

{
  QTableViewPrivate *pQVar1;
  void *pvVar2;
  undefined4 uVar3;

  pQVar1 = operator_new(0x2e0);
  FUN_4194f5b8();
  *(undefined ***)pQVar1 = &PTR_FUN_4194fdb0_1_41a2ddec;
  QTableView::QTableView((QTableView *)this,pQVar1,param_1);
  uVar3 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2de84;
  *(undefined ***)(this + 8) = &PTR__QTableWidget_41a2e00c;
  pvVar2 = operator_new(0x1c);
  FUN_4194cee0(pvVar2,0,0,this);
  QTableView::setModel((QAbstractItemModel *)this);
  FUN_4194c708(uVar3);
  return this;
}
