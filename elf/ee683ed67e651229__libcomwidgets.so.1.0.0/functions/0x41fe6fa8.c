// 功能：SpHomeIcon：设置 NormalImage。
// 名称：setNormalImage
// 地址：0x41fe6fa8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::setNormalImage(QPixmap const&) */

void __thiscall SpHomeIcon::setNormalImage(SpHomeIcon *this,QPixmap *param_1)

{
  int iVar1;

  QPixmap::operator=((QPixmap *)(this + 0x28),param_1);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QPixmap::size();
    *(SpHomeIcon **)(this + 0x60) = this;
    *(QPixmap **)(this + 100) = param_1;
    QWidget::setMinimumSize((int)this,(int)this);
    setPressImageAlpha(this,*(int *)(this + 0x78),(QPixmap *)(this + 0x28),(QPixmap *)(this + 0x40))
    ;
    QWidget::update();
    return;
  }
  return;
}
