// 功能：SpDisLabel：设置 NormalBackgroundColor。
// 名称：setNormalBackgroundColor
// 地址：0x41fe7b98
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setNormalBackgroundColor(QColor const&) */

void __thiscall SpDisLabel::setNormalBackgroundColor(SpDisLabel *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x3c),param_1);
  return;
}
