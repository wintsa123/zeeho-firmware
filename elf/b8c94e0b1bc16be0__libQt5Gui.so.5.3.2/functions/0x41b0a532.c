// 功能：构造 QFont 对象。
// 名称：QFont
// 地址：0x41b0a532
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::QFont() */

QFont * __thiscall QFont::QFont(QFont *this)

{
  bool bVar1;
  QFont *this_00;
  QFont *local_18 [2];

  bVar1 = QGuiApplicationPrivate::self == 0;
  local_18[0] = this;
  if (bVar1) {
    this_00 = operator_new(0x48);
    QFontPrivate::QFontPrivate((QFontPrivate *)this_00);
  }
  else {
    QGuiApplication::font();
    this_00 = local_18[0];
  }
  FUN_41b0bd90(this,this_00);
  if (!bVar1) {
    ~QFont((QFont *)local_18);
  }
  *(undefined4 *)(this + 4) = 0;
  return this;
}
