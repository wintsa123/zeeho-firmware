// 功能：SpDisLabel：设置 PressFontColor。
// 名称：setPressFontColor
// 地址：0x41fe7b7a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setPressFontColor(QColor const&) */

void __thiscall SpDisLabel::setPressFontColor(SpDisLabel *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x2c),param_1);
  return;
}
