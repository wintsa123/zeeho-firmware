// 功能：QGuiApplication：设置 字体。
// 名称：setFont
// 地址：0x41adf284
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::setFont(QFont const&) */

void QGuiApplication::setFont(QFont *param_1)

{
  QFont *this;
  undefined *local_14;

  local_14 = &DAT_41bfa880;
  QMutex::lock();
  local_14 = (undefined *)((uint)local_14 | 1);
  if (QGuiApplicationPrivate::app_font == (QFont *)0x0) {
    this = operator_new(8);
    QFont::QFont(this,param_1);
    QGuiApplicationPrivate::app_font = this;
  }
  else {
    QFont::operator=(QGuiApplicationPrivate::app_font,param_1);
  }
  DAT_41bfa87c = DAT_41bfa87c | 2;
  FUN_41adec94(&local_14);
  return;
}
