// 功能：析构 Thread 对象。
// 名称：~Thread
// 地址：0x1d3e4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d3c8) */
/* WARNING: Removing unreachable block (ram,0x0001d3d0) */
/* android::Thread::~Thread() */

Thread * __thiscall android::Thread::~Thread(Thread *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  sp<android::Thread>::~sp((sp<android::Thread> *)(this + 0x60));
  pthread_cond_destroy((pthread_cond_t *)(this + 0x28));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xc));
  return this;
}
