// 功能：读取并返回 this 偏移 0x38 处的字段。
// 名称：GetCurrentIndex
// 地址：0x18085c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* OperatorWidget::GetCurrentIndex() */

undefined4 __thiscall OperatorWidget::GetCurrentIndex(OperatorWidget *this)

{
  return *(undefined4 *)(this + 0x38);
}
