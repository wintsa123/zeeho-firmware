// 功能：构造 QTextOption 对象。
// 名称：QTextOption
// 地址：0x41b27a68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextOption::QTextOption(QFlags<Qt::AlignmentFlag>) */

QTextOption * __thiscall QTextOption::QTextOption(QTextOption *this,QTextOption param_2)

{
  byte bVar1;

  *this = param_2;
  *(undefined4 *)(this + 0xc) = 0xbf800000;
  *(uint *)this = *(uint *)this & 0x60ff | 0x100;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  bVar1 = QGuiApplication::layoutDirection();
  this[1] = (QTextOption)((byte)this[1] & 0x9f | (bVar1 & 3) << 5);
  return this;
}
