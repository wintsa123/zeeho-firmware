// 功能：构造 Thread 对象。
// 名称：Thread
// 地址：0x1d1a2
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::Thread(bool) */

Thread * __thiscall android::Thread::Thread(Thread *this,bool param_1)

{
  Thread in_r2;
  int iVar1;
  pthread_condattr_t apStack_14 [2];

  apStack_14[0].__align._1_3_ = 0;
  apStack_14[0].__size[0] = param_1;
  iVar1 = *(int *)apStack_14[0].__size;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = *(int *)(apStack_14[0].__align + 4);
  this[4] = in_r2;
  *(undefined4 *)(this + 8) = 0xffffffff;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xc),(pthread_mutexattr_t *)0x0);
  pthread_condattr_init(apStack_14);
  pthread_condattr_setclock(apStack_14,1);
  pthread_cond_init((pthread_cond_t *)(this + 0x28),apStack_14);
  pthread_condattr_destroy(apStack_14);
  this[0x5c] = (Thread)0x0;
  *(undefined4 *)(this + 0x58) = 0;
  this[0x5d] = (Thread)0x0;
  *(undefined4 *)(this + 0x60) = 0;
  return this;
}
