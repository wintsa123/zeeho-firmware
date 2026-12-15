// 功能：SpIconButton::longPressSlot：置位偏移 0x80 的长按标志，复制 buttonID 的 QString 后发出 btnLongPress 信号并析构临时串。
// 名称：longPressSlot
// 地址：0x41fe73d8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::longPressSlot() */

void SpIconButton::longPressSlot(void)

{
  int in_r0;
  RefCount *local_14 [2];

  *(undefined1 *)(in_r0 + 0x80) = 1;
  local_14[0] = *(RefCount **)(in_r0 + 0x84);
  QtPrivate::RefCount::ref(local_14[0]);
  btnLongPress();
  QString::~QString((QString *)local_14);
  return;
}
