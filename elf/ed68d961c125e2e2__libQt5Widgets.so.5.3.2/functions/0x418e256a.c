// 功能：QLineEdit：设置 PlaceholderText。
// 名称：setPlaceholderText
// 地址：0x418e256a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setPlaceholderText(QString const&) */

void __thiscall QLineEdit::setPlaceholderText(QLineEdit *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  QString *this_00;

  iVar2 = *(int *)(this + 4);
  this_00 = (QString *)(iVar2 + 0x13c);
  iVar1 = ::operator==(this_00,param_1);
  if (iVar1 == 0) {
    QString::operator=(this_00,param_1);
    iVar1 = FUN_418e3768(iVar2);
    if (iVar1 != 0) {
      QWidget::update((QWidget *)this);
      return;
    }
  }
  return;
}
