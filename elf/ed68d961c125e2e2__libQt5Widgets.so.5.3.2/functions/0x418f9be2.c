// 功能：QTabBar：设置 Expanding。
// 名称：setExpanding
// 地址：0x418f9be2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setExpanding(bool) */

void __thiscall QTabBar::setExpanding(QTabBar *this,bool param_1)

{
  if ((bool)*(char *)(*(int *)(this + 4) + 0x13f) == param_1) {
    return;
  }
  *(bool *)(*(int *)(this + 4) + 0x13f) = param_1;
  FUN_418f7a80();
  return;
}
