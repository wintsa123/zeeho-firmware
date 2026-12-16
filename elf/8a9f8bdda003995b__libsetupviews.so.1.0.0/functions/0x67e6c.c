// 功能：OneButton：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x67e6c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OneButton::mouseReleaseEvent(QMouseEvent*) */

void OneButton::mouseReleaseEvent(QMouseEvent *param_1)

{
  onoffStateChanged(SUB41(param_1,0));
  return;
}
