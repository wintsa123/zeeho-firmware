// 功能：通过过程链接表转发对 OALThread::start 的调用。
// 名称：start
// 地址：0x4b9ec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALThread::start(OALThread *this)

{
  start(this);
  return;
}
