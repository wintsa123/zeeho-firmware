// 功能：QSplitter：设置 ChildrenCollapsible。
// 名称：setChildrenCollapsible
// 地址：0x418f44f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::setChildrenCollapsible(bool) */

void __thiscall QSplitter::setChildrenCollapsible(QSplitter *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x136) = param_1;
  return;
}
