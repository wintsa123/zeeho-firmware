// 功能：SpVerStrButton：设置 NormalPixmap。
// 名称：setNormalPixmap
// 地址：0x41fe846a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setNormalPixmap(QPixmap const&) */

void __thiscall SpVerStrButton::setNormalPixmap(SpVerStrButton *this,QPixmap *param_1)

{
  int iVar1;

  QPixmap::operator=((QPixmap *)(this + 0x18),param_1);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QPixmap::size();
    *(SpVerStrButton **)(this + 0x94) = this;
    *(QPixmap **)(this + 0x98) = param_1;
    QWidget::setMinimumSize((int)this,(int)this);
    QWidget::update();
    return;
  }
  return;
}
