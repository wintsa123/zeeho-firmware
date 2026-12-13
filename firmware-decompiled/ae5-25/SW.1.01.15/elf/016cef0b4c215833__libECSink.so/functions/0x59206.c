// 功能：析构 OALThread 对象。
// 名称：~OALThread
// 地址：0x59206
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALThread::~OALThread() */

OALThread * __thiscall OALThread::~OALThread(OALThread *this)

{
  *(undefined **)this = &DAT_00074a64;
  return this;
}
