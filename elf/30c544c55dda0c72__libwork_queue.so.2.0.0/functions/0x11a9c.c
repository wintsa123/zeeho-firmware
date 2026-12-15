// 功能：通过过程链接表转发对 service_utils::AccThread::~AccThread 的调用。
// 名称：~AccThread
// 地址：0x11a9c
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void __thiscall service_utils::AccThread::~AccThread(AccThread *this)

{
  ~AccThread(this);
  return;
}
