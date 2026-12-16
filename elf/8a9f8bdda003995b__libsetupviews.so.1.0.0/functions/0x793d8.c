// 功能：SetupEqView::leftSubChangedSlot：设置当前子模式为 0（左）并转调 subChanged 处理左滑块值变化。
// 名称：leftSubChangedSlot
// 地址：0x793d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::leftSubChangedSlot(int) */

void __thiscall SetupEqView::leftSubChangedSlot(SetupEqView *this,int param_1)

{
  *(undefined4 *)(this + 0x54) = 0;
  subChanged(this,0,param_1);
  return;
}
