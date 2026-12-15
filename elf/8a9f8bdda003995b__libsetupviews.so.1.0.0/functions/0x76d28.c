// 功能：BalanceAdjustArea：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x76d28
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BalanceAdjustArea::mouseReleaseEvent(QMouseEvent*) */

void BalanceAdjustArea::mouseReleaseEvent(QMouseEvent *param_1)

{
  saveDataSig((BalanceAdjustArea *)param_1);
  return;
}
