// 功能：SpHorStrButton：设置 DisablePixmap。
// 名称：setDisablePixmap
// 地址：0x41fe7f6a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::setDisablePixmap(QPixmap const&) */

void __thiscall SpHorStrButton::setDisablePixmap(SpHorStrButton *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0x54),param_1);
  return;
}
