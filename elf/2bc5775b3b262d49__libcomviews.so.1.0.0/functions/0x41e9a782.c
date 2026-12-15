// 功能：重置音量控件超时定时器：成员定时器存在时重新启动。
// 名称：timeReset
// 地址：0x41e9a782
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeWidget::timeReset() */

void __thiscall ComVolumeWidget::timeReset(ComVolumeWidget *this)

{
  if (*(int *)(this + 0x18) == 0) {
    return;
  }
  QTimer::start();
  return;
}
