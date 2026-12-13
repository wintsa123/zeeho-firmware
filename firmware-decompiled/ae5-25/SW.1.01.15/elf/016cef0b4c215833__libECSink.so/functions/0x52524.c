// 功能：构造 OALThread 对象。
// 名称：OALThread
// 地址：0x52524
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALThread::OALThread() */

OALThread * __thiscall OALThread::OALThread(OALThread *this)

{
  *(undefined **)this = &DAT_00074a64;
  this[8] = (OALThread)0x0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  return this;
}
