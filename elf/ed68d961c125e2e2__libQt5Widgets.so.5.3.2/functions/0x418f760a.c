// 功能：QTabBar：判断是否为 TabEnabled。
// 名称：isTabEnabled
// 地址：0x418f760a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::isTabEnabled(int) const */

undefined1 QTabBar::isTabEnabled(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  puVar2 = (undefined1 *)FUN_418f75ee(*(undefined4 *)(param_1 + 4));
  uVar1 = 0;
  if (puVar2 != (undefined1 *)0x0) {
    uVar1 = *puVar2;
  }
  return uVar1;
}
