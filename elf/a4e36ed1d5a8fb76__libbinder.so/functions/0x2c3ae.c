// 功能：构造 PoolThread 对象。
// 名称：PoolThread
// 地址：0x2c3ae
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::PoolThread::PoolThread(bool) */

PoolThread * __thiscall android::PoolThread::PoolThread(PoolThread *this,bool param_1)

{
  PoolThread in_r2;
  int iVar1;
  int iVar2;

  android::Thread::Thread((Thread *)this,(bool)(param_1 + '\x04'));
  iVar2 = *(int *)(uint)param_1;
  iVar1 = ((int *)(uint)param_1)[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  this[100] = in_r2;
  return this;
}
