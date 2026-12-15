// 功能：QTabBar：设置 Shape。
// 名称：setShape
// 地址：0x418f979e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setShape(QTabBar::Shape) */

void __thiscall QTabBar::setShape(QTabBar *this,int param_2)

{
  if (*(int *)(*(int *)(this + 4) + 0x108) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x108) = param_2;
  FUN_418f9734();
  return;
}
