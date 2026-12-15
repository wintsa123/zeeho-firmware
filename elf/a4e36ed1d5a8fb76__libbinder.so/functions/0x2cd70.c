// 功能：析构 PoolThread 对象。
// 名称：~PoolThread
// 地址：0x2cd70
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cd22) */
/* WARNING: Removing unreachable block (ram,0x0002cd10) */
/* WARNING: Removing unreachable block (ram,0x0002cd18) */
/* WARNING: Removing unreachable block (ram,0x0002cd04) */
/* android::PoolThread::~PoolThread() */

PoolThread * __thiscall android::PoolThread::~PoolThread(PoolThread *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::Thread::~Thread((Thread *)this);
  return this;
}
