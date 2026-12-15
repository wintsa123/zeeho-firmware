// 功能：FirstBaseWidget::IsRowHidden：把行是否隐藏的查询转发给内部 QTableView（this+0x74），Ghidra 将目标标为 LAB_000a2aac（未恢复符号的内联/外部调用）。
// 名称：IsRowHidden
// 地址：0x119b44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::IsRowHidden(int) */

void FirstBaseWidget::IsRowHidden(int param_1)

{
  (*(code *)&LAB_000a2aac)(*(undefined4 *)(param_1 + 0x74));
  return;
}
