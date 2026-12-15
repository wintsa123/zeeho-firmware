// 功能：QPen：设置 Brush。
// 名称：setBrush
// 地址：0x41b98edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setBrush(QBrush const&) */

void __thiscall QPen::setBrush(QPen *this,QBrush *param_1)

{
  detach(this);
  QBrush::operator=((QBrush *)(*(int *)this + 8),param_1);
  return;
}
