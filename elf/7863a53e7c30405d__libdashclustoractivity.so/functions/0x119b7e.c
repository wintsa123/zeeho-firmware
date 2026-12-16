// 功能：FirstBaseWidget::ClearSelection：转发到 QTableView（this+0x74）清除当前选择，Ghidra 目标标为 LAB_000a356c。
// 名称：ClearSelection
// 地址：0x119b7e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::ClearSelection() */

void __thiscall FirstBaseWidget::ClearSelection(FirstBaseWidget *this)

{
  (*(code *)&LAB_000a356c)(*(undefined4 *)(this + 0x74));
  return;
}
