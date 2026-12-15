// 功能：CircleProgress：设置 值。
// 名称：setValue
// 地址：0x15ca72
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CircleProgress::setValue(int) */

void __thiscall CircleProgress::setValue(CircleProgress *this,int param_1)

{
  if ((param_1 < *(int *)(this + 0x38)) || (*(int *)(this + 0x3c) < param_1)) {
    return;
  }
  *(int *)(this + 0x40) = param_1;
  QWidget::update();
  return;
}
