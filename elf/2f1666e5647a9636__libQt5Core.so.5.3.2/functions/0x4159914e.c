// 功能：QEventLoop：判断是否为 Running。
// 名称：isRunning
// 地址：0x4159914e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::isRunning() const */

bool __thiscall QEventLoop::isRunning(QEventLoop *this)

{
  DataMemoryBarrier(0x1f);
  return *(int *)(*(int *)(this + 4) + 0x44) == 0;
}
