// 功能：BaseBar：设置 BarState。
// 名称：setBarState
// 地址：0x41e966e4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::setBarState(BaseBar::BarState, bool) */

void BaseBar::setBarState(BaseBar *param_1)

{
  setState();
  refreshComBar(param_1);
  return;
}
