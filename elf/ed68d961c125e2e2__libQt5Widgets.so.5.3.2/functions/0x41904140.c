// 功能：QToolButton：设置 ArrowType。
// 名称：setArrowType
// 地址：0x41904140
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::setArrowType(Qt::ArrowType) */

void __thiscall QToolButton::setArrowType(QToolButton *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x158) != param_2) {
    *(int *)(iVar1 + 0x158) = param_2;
    *(undefined4 *)(iVar1 + 300) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x130) = 0xffffffff;
    QWidget::updateGeometry((QWidget *)this);
    iVar1 = FUN_418739be(this,0xf);
    if (iVar1 != 0) {
      QWidget::update((QWidget *)this);
      return;
    }
  }
  return;
}
