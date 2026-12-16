// 功能：通过过程链接表转发对 RecordWorkItem::stop 的调用。
// 名称：stop
// 地址：0x4dca8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall RecordWorkItem::stop(RecordWorkItem *this)

{
  stop(this);
  return;
}
