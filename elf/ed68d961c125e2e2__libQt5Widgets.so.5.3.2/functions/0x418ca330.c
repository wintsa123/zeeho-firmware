// 功能：QComboBox：设置 EditText。
// 名称：setEditText
// 地址：0x418ca330
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setEditText(QString const&) */

void __thiscall QComboBox::setEditText(QComboBox *this,QString *param_1)

{
  QVariant aQStack_40 [16];
  QAccessibleEvent aQStack_30 [36];

  if (*(QLineEdit **)(*(int *)(this + 4) + 0x104) != (QLineEdit *)0x0) {
    QLineEdit::setText(*(QLineEdit **)(*(int *)(this + 4) + 0x104),param_1);
  }
  ::QVariant::QVariant(aQStack_40,param_1);
  FUN_418cda0c(aQStack_30,this,aQStack_40);
  ::QVariant::~QVariant(aQStack_40);
  QAccessible::updateAccessibility(aQStack_30);
  FUN_418c0cc0(aQStack_30);
  return;
}
