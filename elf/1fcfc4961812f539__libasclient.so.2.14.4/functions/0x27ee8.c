// 功能：在互斥锁保护下等待条件变量通知。
// 名称：start
// 地址：0x27ee8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::start() */

int __thiscall ClientTrack::start(ClientTrack *this)

{
  int iVar1;

  if ((this[0x30] != (ClientTrack)0x0) &&
     (pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x4c)), *(int *)(this + 0x24) == 0)) {
    pthread_cond_wait(*(pthread_cond_t **)(this + 0x2c),*(pthread_mutex_t **)(this + 0x4c));
  }
  if (*(int *)(this + 0x40) == 1) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),6,true);
    if (iVar1 == 0) {
      this[0x78] = (ClientTrack)0x0;
      *(undefined4 *)(this + 0x40) = 3;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","start",
                 0x138,"start failed\n");
    }
  }
  else {
    iVar1 = -0x270e;
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","start",0x13d,
               "state is not IDLE\n");
  }
  if (this[0x30] == (ClientTrack)0x0) {
    return iVar1;
  }
  pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
  return iVar1;
}
