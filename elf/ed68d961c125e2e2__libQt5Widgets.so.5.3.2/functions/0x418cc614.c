// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionComboBox::QStyleOptionComboBox、QComboBox::initStyleOption、QWidget::style、QComboBox::itemDelegate、QMetaObject::cast，操作全局量 PTR_staticMetaObject_41a30f5c、LAB_418cc690，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418cc614
// 地址：0x418cc614
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cc614(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  QObject *pQVar3;
  QAbstractItemDelegate *this;
  QStyleOptionComboBox *this_00;
  QStyleOptionComboBox aQStack_78 [96];

  this_00 = *(QStyleOptionComboBox **)(param_1 + 4);
  QStyleOptionComboBox::QStyleOptionComboBox(aQStack_78);
  QComboBox::initStyleOption(this_00);
  piVar1 = (int *)QWidget::style((QWidget *)this_00);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x19,aQStack_78,this_00,0);
  if (iVar2 == 0) {
    if (param_2 == 0) {
      QComboBox::itemDelegate((QComboBox *)this_00);
      iVar2 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a30f5c);
      if (iVar2 == 0) goto LAB_418cc690;
    }
    pQVar3 = (QObject *)QComboBox::view((QComboBox *)this_00);
    this = operator_new(0xc);
    QItemDelegate::QItemDelegate((QItemDelegate *)this,pQVar3);
    iVar2 = 0x58ec;
  }
  else {
    if (param_2 == 0) {
      QComboBox::itemDelegate((QComboBox *)this_00);
      iVar2 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a30f74);
      if (iVar2 == 0) goto LAB_418cc690;
    }
    pQVar3 = (QObject *)QComboBox::view((QComboBox *)this_00);
    this = operator_new(0xc);
    QAbstractItemDelegate::QAbstractItemDelegate(this,pQVar3);
    iVar2 = 0x50b8;
  }
  iVar2 = *(int *)((int)&__DT_PLTGOT + iVar2);
  *(QStyleOptionComboBox **)(this + 8) = this_00;
  *(int *)this = iVar2 + 8;
  QComboBox::setItemDelegate((QComboBox *)this_00,this);
LAB_418cc690:
  FUN_418b51e2(aQStack_78);
  return;
}
