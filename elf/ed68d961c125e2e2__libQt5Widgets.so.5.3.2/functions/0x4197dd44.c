// 功能：QGraphicsWidget：设置 LayoutDirection。
// 名称：setLayoutDirection
// 地址：0x4197dd44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setLayoutDirection(Qt::LayoutDirection) */

void __thiscall QGraphicsWidget::setLayoutDirection(QGraphicsWidget *this,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0xc);
  setAttribute(this,0x39,1);
  FUN_4198097a(uVar1,param_2);
  return;
}
