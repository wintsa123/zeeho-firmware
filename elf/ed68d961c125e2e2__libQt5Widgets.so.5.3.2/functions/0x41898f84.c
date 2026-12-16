// 功能：构造 QStyleOption 对象。
// 名称：QStyleOption
// 地址：0x41898f84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOption::QStyleOption(int, int) */

QStyleOption * __thiscall QStyleOption::QStyleOption(QStyleOption *this,int param_1,int param_2)

{
  undefined4 uVar1;
  QStyleOption *pQStack_18;
  int iStack_14;

  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(undefined4 *)(this + 8) = 0;
  pQStack_18 = this;
  iStack_14 = param_1;
  uVar1 = QGuiApplication::layoutDirection();
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = 0;
  QFont::QFont((QFont *)&pQStack_18);
  QFontMetrics::QFontMetrics((QFontMetrics *)(this + 0x20),(QFont *)&pQStack_18);
  QFont::~QFont((QFont *)&pQStack_18);
  QPalette::QPalette((QPalette *)(this + 0x24));
  *(undefined4 *)(this + 0x2c) = 0;
  return this;
}
