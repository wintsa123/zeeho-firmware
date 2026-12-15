// 功能：构造 AudioThread 对象。
// 名称：AudioThread
// 地址：0x2f330
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::AudioThread(void*) */

AudioThread * __thiscall AudioThread::AudioThread(AudioThread *this,void *param_1)

{
  pthread_condattr_t apStack_1c [2];

  *(undefined **)this = &DAT_00044ec0;
  *(undefined4 *)(this + 8) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xc),(pthread_mutexattr_t *)0x0);
  pthread_condattr_init(apStack_1c);
  pthread_condattr_setpshared(apStack_1c,0);
  pthread_condattr_setclock(apStack_1c,1);
  pthread_cond_init((pthread_cond_t *)(this + 0x28),apStack_1c);
  pthread_condattr_destroy(apStack_1c);
  *(undefined4 *)(this + 0x58) = 0;
  *(void **)(this + 100) = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x5c) = 2;
  *(undefined4 *)(this + 0x60) = 99;
  return this;
}
