// 功能：清空设备列表选中：把 Connection 的选中索引字段 0x38 置 0，并调用 QTableView::selectRow 选中第 0 行。
// 名称：slot_ClearSelect
// 地址：0x14e400
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::slot_ClearSelect() */

void __thiscall Connection::slot_ClearSelect(Connection *this)

{
  *(undefined4 *)(this + 0x38) = 0;
  QTableView::selectRow(*(int *)(this + 0xa8));
  return;
}
