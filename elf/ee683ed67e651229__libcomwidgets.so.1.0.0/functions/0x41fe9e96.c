// 功能：SpMultipleButton：设置 BackgroundImage。
// 名称：setBackgroundImage
// 地址：0x41fe9e96
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::setBackgroundImage(QPixmap) */

void __thiscall SpMultipleButton::setBackgroundImage(SpMultipleButton *this,QPixmap *param_2)

{
  int iVar1;

  QPixmap::operator=((QPixmap *)(this + 0x30),param_2);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    iVar1 = QPixmap::width();
    QPixmap::height();
    QWidget::setMinimumSize((int)this,iVar1);
    return;
  }
  return;
}
