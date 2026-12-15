// 功能：构造 QStandardItem 对象。
// 名称：QStandardItem
// 地址：0x41bbcae6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::QStandardItem(QIcon const&, QString const&) */

QStandardItem * __thiscall
QStandardItem::QStandardItem(QStandardItem *this,QIcon *param_1,QString *param_2)

{
  void *pvVar1;
  QIcon aQStack_28 [20];

  *(undefined ***)this = &PTR__QStandardItem_41bf2ee0;
  pvVar1 = operator_new(0x24);
  FUN_41bbd9f4();
  *(void **)(this + 4) = pvVar1;
  *(QStandardItem **)((int)pvVar1 + 0x1c) = this;
  QIcon::operator_cast_to_QVariant(aQStack_28);
  setData(this,(QVariant *)aQStack_28,1);
  ::QVariant::~QVariant((QVariant *)aQStack_28);
  FUN_41bbd9d0(this,param_2);
  return this;
}
