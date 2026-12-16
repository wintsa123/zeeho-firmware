// 功能：QStyleHints：显示 IsFullScreen。
// 名称：showIsFullScreen
// 地址：0x41aeece6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::showIsFullScreen() const */

undefined4 QStyleHints::showIsFullScreen(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  FUN_41aeea90(aQStack_20,6);
  uVar1 = ::QVariant::toBool();
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
