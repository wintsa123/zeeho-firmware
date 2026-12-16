// 功能：QStyleHints：启动 DragVelocity。
// 名称：startDragVelocity
// 地址：0x41aeec32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::startDragVelocity() const */

undefined4 QStyleHints::startDragVelocity(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  FUN_41aeeab4(aQStack_20,7,9);
  uVar1 = ::QVariant::toInt((bool *)aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
