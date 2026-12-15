// 功能：通过表中偏移 0x34 处的函数指针转发调用。
// 名称：horizontalOffset
// 地址：0x41930588
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::horizontalOffset() const */

void __thiscall QListView::horizontalOffset(QListView *this)

{
                    /* WARNING: Could not recover jumptable at 0x41930592. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x29c) + 0x34))();
  return;
}
