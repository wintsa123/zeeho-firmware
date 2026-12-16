// 功能：实现 valueFromText：处理相关业务逻辑；调用 QSpinBox::valueFromText、FUN_4186dff2、QLineEdit::cursorPosition、FUN_418f3734、QVariant::toInt，返回处理结果。
// 名称：valueFromText
// 地址：0x418f3948
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::valueFromText(QString const&) const */

undefined4 __thiscall QSpinBox::valueFromText(QSpinBox *this,QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  QVariant aQStack_20 [16];

  iVar2 = *(int *)(this + 4);
  local_2c = *(undefined4 *)param_1;
  FUN_4186dff2();
  local_28 = QLineEdit::cursorPosition(*(QLineEdit **)(iVar2 + 0x100));
  local_24 = 2;
  FUN_418f3734(aQStack_20,iVar2,&local_2c,&local_28,&local_24);
  uVar1 = ::QVariant::toInt((bool *)aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  FUN_4186e0ca(&local_2c);
  return uVar1;
}
