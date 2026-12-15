// 功能：在互斥锁保护下等待条件变量通知。
// 名称：join
// 地址：0x2f59c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::join() */

undefined4 __thiscall AudioThread::join(AudioThread *this)

{
  pthread_t pVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(this + 0xc);
  pthread_mutex_lock(__mutex);
  pVar1 = pthread_self();
  if (*(pthread_t *)(this + 0x24) == pVar1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioThread.cpp","join",0xb9,
               "Thread (this=%p): don\'t call join() from this Thread object\'s thread. It\'s a guaranteed deadlock!\n"
               ,this);
    uVar2 = 0xffffe0c3;
  }
  else {
    while (*(int *)(this + 8) == 3) {
      pthread_cond_wait((pthread_cond_t *)(this + 0x28),__mutex);
    }
    pthread_join(*(pthread_t *)(this + 0x24),(void **)0x0);
    uVar2 = *(undefined4 *)(this + 0x58);
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}
