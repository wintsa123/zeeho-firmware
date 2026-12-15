// 功能：SpDisLabel：设置 IconSize。
// 名称：setIconSize
// 地址：0x41fe7c4e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setIconSize(QSize const&) */

void __thiscall SpDisLabel::setIconSize(SpDisLabel *this,QSize *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x7c) = uVar1;
  QWidget::setFixedSize((QSize *)this);
  QWidget::update();
  return;
}
