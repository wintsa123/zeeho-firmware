// 功能：构造 QTableWidgetItem 对象。
// 名称：QTableWidgetItem
// 地址：0x4194eaea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::QTableWidgetItem(QString const&, int) */

QTableWidgetItem * __thiscall
QTableWidgetItem::QTableWidgetItem(QTableWidgetItem *this,QString *param_1,int param_2)

{
  undefined4 *puVar1;
  QTableWidgetItem *pQStack_20;
  QString *pQStack_1c;
  int iStack_18;

  *(undefined ***)this = &PTR__QTableWidgetItem_41a2de5c;
  *(int *)(this + 4) = param_2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  pQStack_20 = this;
  pQStack_1c = param_1;
  iStack_18 = param_2;
  puVar1 = operator_new(8);
  *puVar1 = this;
  puVar1[1] = 0xffffffff;
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = 0x3f;
  ::QVariant::QVariant((QVariant *)&pQStack_20,param_1);
  setData(this,0,(QVariant *)&pQStack_20);
  ::QVariant::~QVariant((QVariant *)&pQStack_20);
  return this;
}
