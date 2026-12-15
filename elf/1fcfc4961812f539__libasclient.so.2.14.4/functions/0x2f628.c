// 功能：析构 AudioThread 对象。
// 名称：~AudioThread
// 地址：0x2f628
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::~AudioThread() */

AudioThread * __thiscall AudioThread::~AudioThread(AudioThread *this)

{
  *(undefined **)this = &DAT_00044ec0;
  join(this);
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  pthread_cond_destroy((pthread_cond_t *)(this + 0x28));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xc));
  return this;
}
