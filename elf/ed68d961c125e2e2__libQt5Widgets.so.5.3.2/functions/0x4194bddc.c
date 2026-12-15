// 功能：QTableWidgetItem：比较两个值的先后次序。
// 名称：operator<
// 地址：0x4194bddc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::TEMPNAMEPLACEHOLDERVALUE(QTableWidgetItem const&) const */

undefined4 __thiscall QTableWidgetItem::operator<(QTableWidgetItem *this,QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  QVariant aQStack_30 [16];
  QVariant aQStack_20 [16];

  (**(code **)(*(int *)this + 0xc))(aQStack_30,this,0);
  (**(code **)(*(int *)param_1 + 0xc))(aQStack_20,param_1,0);
  uVar1 = QAbstractItemModelPrivate::variantLessThan(aQStack_30,aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  ::QVariant::~QVariant(aQStack_30);
  return uVar1;
}
