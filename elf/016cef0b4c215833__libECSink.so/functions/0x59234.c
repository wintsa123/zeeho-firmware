// 功能：析构 OALThread 对象。
// 名称：~OALThread
// 地址：0x59234
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALThread::~OALThread() */

OALThread * __thiscall OALThread::~OALThread(OALThread *this)

{
  ~OALThread(this);
  operator_delete(this);
  return this;
}
