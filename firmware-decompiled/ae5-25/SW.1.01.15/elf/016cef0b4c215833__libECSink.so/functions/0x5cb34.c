// 功能：功能未能确认；可见对 std::mutex::lock、std::mutex::unlock 的调用。
// 名称：stop
// 地址：0x5cb34
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* RecordWorkItem::stop() */

void __thiscall RecordWorkItem::stop(RecordWorkItem *this)

{
  std::mutex::lock((mutex *)(this + 8));
  this[0x20] = (RecordWorkItem)0x0;
  std::mutex::unlock((mutex *)(this + 8));
  return;
}
