// 功能：通过过程链接表转发对 OALThread::~OALThread 的调用。
// 名称：~OALThread
// 地址：0x4dcfc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALThread::~OALThread(OALThread *this)

{
  ~OALThread(this);
  return;
}
