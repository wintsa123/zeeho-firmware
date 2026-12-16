// 功能：将调用转交给 QTableView::selectRow。
// 名称：CloseWidget
// 地址：0x12395a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::CloseWidget() */

void __thiscall CallInfo::CloseWidget(CallInfo *this)

{
  QTableView::selectRow(*(int *)(this + 0x74));
  return;
}
