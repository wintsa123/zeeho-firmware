// 功能：BaseWidget::FW_device_lose：前轮设备失联事件处理；直接调用 refreshTireState 刷新胎压状态显示。
// 名称：FW_device_lose
// 地址：0xff898
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::FW_device_lose() */

void BaseWidget::FW_device_lose(void)

{
  BaseWidget *in_r0;

  refreshTireState(in_r0);
  return;
}
