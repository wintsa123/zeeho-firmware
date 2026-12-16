// 功能：QStyleHints：设置 FocusOnTouchRelease。
// 名称：setFocusOnTouchRelease
// 地址：0x41aeeda4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::setFocusOnTouchRelease() const */

undefined4 QStyleHints::setFocusOnTouchRelease(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  FUN_41aeea90(aQStack_20,0xd);
  uVar1 = ::QVariant::toBool();
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
