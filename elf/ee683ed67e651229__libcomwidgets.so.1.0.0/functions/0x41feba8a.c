// 功能：SpLockButton：设置 PressImage。
// 名称：setPressImage
// 地址：0x41feba8a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setPressImage(QPixmap const&) */

void __thiscall SpLockButton::setPressImage(SpLockButton *this,QPixmap *param_1)

{
  if (*(int *)(this + 0x60) == 1) {
    QPixmap::operator=((QPixmap *)(this + 0x30),param_1);
    return;
  }
  return;
}
