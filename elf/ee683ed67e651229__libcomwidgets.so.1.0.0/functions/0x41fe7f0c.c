// 功能：SpHorStrButton：设置 NormalPixmap。
// 名称：setNormalPixmap
// 地址：0x41fe7f0c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::setNormalPixmap(QPixmap const&) */

void __thiscall SpHorStrButton::setNormalPixmap(SpHorStrButton *this,QPixmap *param_1)

{
  int iVar1;

  QPixmap::operator=((QPixmap *)(this + 0x24),param_1);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QPixmap::size();
    *(SpHorStrButton **)(this + 0x70) = this;
    *(QPixmap **)(this + 0x74) = param_1;
    QWidget::update();
    return;
  }
  return;
}
