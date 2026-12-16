// 功能：SpLockButton：设置 DisableImage。
// 名称：setDisableImage
// 地址：0x41febfd0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setDisableImage(QPixmap const&) */

void __thiscall SpLockButton::setDisableImage(SpLockButton *this,QPixmap *param_1)

{
  QPixmap *this_00;

  this_00 = (QPixmap *)(this + 0x48);
  QPixmap::operator=(this_00,param_1);
  if (*(int *)(this + 100) == 0) {
    QPixmap::operator=(this_00,(QPixmap *)(this + 0x18));
  }
  else if (*(int *)(this + 100) == 2) {
    setPressImageAlpha(this,*(int *)(this + 0x74),(QPixmap *)(this + 0x18),this_00);
  }
  QWidget::update();
  return;
}
