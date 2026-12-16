// 功能：SpIconButton：设置 NormalImage。
// 名称：setNormalImage
// 地址：0x41fe71d6
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setNormalImage(QPixmap const&) */

void __thiscall SpIconButton::setNormalImage(SpIconButton *this,QPixmap *param_1)

{
  int iVar1;

  QPixmap::operator=((QPixmap *)(this + 0x18),param_1);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QPixmap::size();
    *(SpIconButton **)(this + 0x68) = this;
    *(QPixmap **)(this + 0x6c) = param_1;
    QWidget::setMinimumSize((int)this,(int)this);
    QWidget::update();
    return;
  }
  return;
}
