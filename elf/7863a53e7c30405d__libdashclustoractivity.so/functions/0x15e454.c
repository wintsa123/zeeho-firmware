// 功能：RoundedProgressBar：设置 Range。
// 名称：setRange
// 地址：0x15e454
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RoundedProgressBar::setRange(int, int) */

void __thiscall RoundedProgressBar::setRange(RoundedProgressBar *this,int param_1,int param_2)

{
  if (param_1 != param_2) {
    *(int *)(this + 0x78) = param_1;
    *(int *)(this + 0x7c) = param_2;
  }
  return;
}
