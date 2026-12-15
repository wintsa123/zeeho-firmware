// 功能：SpDisLabel：设置 Icon。
// 名称：setIcon
// 地址：0x41fe7bfe
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setIcon(QPixmap const&) */

void __thiscall SpDisLabel::setIcon(SpDisLabel *this,QPixmap *param_1)

{
  int iVar1;

  QPixmap::operator=((QPixmap *)(this + 0x60),param_1);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QPixmap::size();
    *(SpDisLabel **)(this + 0x78) = this;
    *(QPixmap **)(this + 0x7c) = param_1;
    QWidget::setMinimumSize((int)this,(int)this);
  }
  QWidget::update();
  return;
}
