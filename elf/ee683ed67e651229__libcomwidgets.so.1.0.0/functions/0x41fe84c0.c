// 功能：SpVerStrButton：设置 PressPixmap。
// 名称：setPressPixmap
// 地址：0x41fe84c0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setPressPixmap(QPixmap const&) */

void __thiscall SpVerStrButton::setPressPixmap(SpVerStrButton *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0x30),param_1);
  QWidget::update();
  return;
}
