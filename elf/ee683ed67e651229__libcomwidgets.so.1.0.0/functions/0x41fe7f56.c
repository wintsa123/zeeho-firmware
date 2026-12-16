// 功能：SpHorStrButton：设置 PressPixmap。
// 名称：setPressPixmap
// 地址：0x41fe7f56
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::setPressPixmap(QPixmap const&) */

void __thiscall SpHorStrButton::setPressPixmap(SpHorStrButton *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0x3c),param_1);
  return;
}
