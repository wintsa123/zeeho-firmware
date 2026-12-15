// 功能：SpIconButton：设置 PressImage。
// 名称：setPressImage
// 地址：0x41fe722a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setPressImage(QPixmap const&) */

void __thiscall SpIconButton::setPressImage(SpIconButton *this,QPixmap *param_1)

{
  if (*(int *)(this + 0x60) == 1) {
    QPixmap::operator=((QPixmap *)(this + 0x30),param_1);
    return;
  }
  return;
}
