// 功能：QTabBar：设置 UsesScrollButtons。
// 名称：setUsesScrollButtons
// 地址：0x418f97de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setUsesScrollButtons(bool) */

void __thiscall QTabBar::setUsesScrollButtons(QTabBar *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined1 *)(iVar1 + 0x13e) = 1;
  if ((bool)*(char *)(iVar1 + 0x13d) == param_1) {
    return;
  }
  *(bool *)(iVar1 + 0x13d) = param_1;
  FUN_418f9734();
  return;
}
