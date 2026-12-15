// 功能：构造 QColor 对象。
// 名称：QColor
// 地址：0x41b627ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::QColor(QColor::Spec) */

QColor * __thiscall QColor::QColor(QColor *this,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    invalidate(this);
    break;
  case 1:
    setRgb(this,0,0,0,0xff);
    break;
  case 2:
    setHsv(this,0,0,0,0xff);
    break;
  case 3:
    setCmyk(this,0,0,0,0,0xff);
    break;
  case 4:
    setHsl(this,0,0,0,0);
  }
  return this;
}
