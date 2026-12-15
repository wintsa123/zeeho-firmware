// 功能：QGraphicsView：设置 Interactive。
// 名称：setInteractive
// 地址：0x4197774a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setInteractive(bool) */

void __thiscall QGraphicsView::setInteractive(QGraphicsView *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x194) = *(byte *)(*(int *)(this + 4) + 0x194) & 0xfe | param_1;
  return;
}
