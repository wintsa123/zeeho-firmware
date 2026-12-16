// 功能：QListWidget：设置 SortingEnabled。
// 名称：setSortingEnabled
// 地址：0x41948c96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::setSortingEnabled(bool) */

void __thiscall QListWidget::setSortingEnabled(QListWidget *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x30c) = param_1;
  return;
}
