// 功能：析构 Thread 对象。
// 名称：~Thread
// 地址：0x1d3ec
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d39e) */
/* WARNING: Removing unreachable block (ram,0x0001d3a4) */
/* android::Thread::~Thread() */

Thread * __thiscall android::Thread::~Thread(Thread *this)

{
  *(undefined4 *)this = 0x32b1c;
  *(undefined4 *)(this + 100) = 0x32b50;
  sp<android::Thread>::~sp((sp<android::Thread> *)(this + 0x60));
  pthread_cond_destroy((pthread_cond_t *)(this + 0x28));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xc));
  return this;
}
