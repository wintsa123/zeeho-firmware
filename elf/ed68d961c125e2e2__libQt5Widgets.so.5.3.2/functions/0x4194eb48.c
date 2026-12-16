// 功能：构造 QTableWidgetItem 对象。
// 名称：QTableWidgetItem
// 地址：0x4194eb48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::QTableWidgetItem(QIcon const&, QString const&, int) */

QTableWidgetItem * __thiscall
QTableWidgetItem::QTableWidgetItem
          (QTableWidgetItem *this,QIcon *param_1,QString *param_2,int param_3)

{
  undefined4 *puVar1;
  QIcon aQStack_28 [20];

  *(undefined ***)this = &PTR__QTableWidgetItem_41a2de5c;
  *(int *)(this + 4) = param_3;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  puVar1 = operator_new(8);
  *puVar1 = this;
  puVar1[1] = 0xffffffff;
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = 0x3f;
  QIcon::operator_cast_to_QVariant(aQStack_28);
  setData(this,1,(QVariant *)aQStack_28);
  ::QVariant::~QVariant((QVariant *)aQStack_28);
  ::QVariant::QVariant((QVariant *)aQStack_28,param_2);
  setData(this,0,(QVariant *)aQStack_28);
  ::QVariant::~QVariant((QVariant *)aQStack_28);
  return this;
}
