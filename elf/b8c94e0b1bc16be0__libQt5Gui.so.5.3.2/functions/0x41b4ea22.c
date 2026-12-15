// 功能：QStaticText：设置 TextOption。
// 名称：setTextOption
// 地址：0x41b4ea22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::setTextOption(QTextOption const&) */

void __thiscall QStaticText::setTextOption(QStaticText *this,QTextOption *param_1)

{
  detach(this);
  QTextOption::operator=((QTextOption *)(*(int *)this + 100),param_1);
  *(byte *)(*(int *)this + 0x78) = *(byte *)(*(int *)this + 0x78) | 1;
  return;
}
