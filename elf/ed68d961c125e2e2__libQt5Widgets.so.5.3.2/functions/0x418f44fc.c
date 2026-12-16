// 功能：返回表达式 *(byte *)(*(int *)(this + 4) + 0x136) & 1 的值。
// 名称：childrenCollapsible
// 地址：0x418f44fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::childrenCollapsible() const */

byte __thiscall QSplitter::childrenCollapsible(QSplitter *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x136) & 1;
}
