// 功能：SetupView：设置 MediaUse。
// 名称：setMediaUse
// 地址：0x69d02
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::setMediaUse(bool) */

void __thiscall SetupView::setMediaUse(SetupView *this,bool param_1)

{
  this[0x44] = (SetupView)param_1;
  return;
}
