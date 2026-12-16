// 功能：QBrush：设置 颜色。
// 名称：setColor
// 地址：0x41b5f078
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::setColor(QColor const&) */

void __thiscall QBrush::setColor(QBrush *this,QColor *param_1)

{
  detach(this,*(undefined4 *)(*(int *)this + 4));
  QColor::operator=((QColor *)(*(int *)this + 8),param_1);
  return;
}
