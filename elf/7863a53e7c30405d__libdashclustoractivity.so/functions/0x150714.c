// 功能：蓝牙电话页关闭：断开信号，并在定时器对象有效时调用 QTimer::stop 停止定时器。
// 名称：CloseWidget
// 地址：0x150714
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::CloseWidget() */

void __thiscall BtPhone::CloseWidget(BtPhone *this)

{
  DisConnectSignal(this);
  if (*(int *)(*(int *)(this + 0xe8) + 8) < 0) {
    return;
  }
  QTimer::stop();
  return;
}
