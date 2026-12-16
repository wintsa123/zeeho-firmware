// 功能：析构 AudioAutoDump 对象。
// 名称：~AudioAutoDump
// 地址：0x2e55c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::~AudioAutoDump() */

AudioAutoDump * __thiscall AudioAutoDump::~AudioAutoDump(AudioAutoDump *this)

{
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(this + 8);
  pthread_mutex_lock((pthread_mutex_t *)mListMutex);
  pthread_mutex_lock(__mutex);
  _deinit();
  if (*(FILE **)this != (FILE *)0x0) {
    fclose(*(FILE **)this);
  }
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)mListMutex);
  pthread_mutex_destroy(__mutex);
  return this;
}
