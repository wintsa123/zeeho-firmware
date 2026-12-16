// 功能：将调用转交给 threadLoop，不传入参数。
// 名称：threadLoop
// 地址：0x37cd4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BTCallbackThread::threadLoop() */

void __thiscall spbt::BTCallbackThread::threadLoop(BTCallbackThread *this)

{
  threadLoop();
  return;
}
