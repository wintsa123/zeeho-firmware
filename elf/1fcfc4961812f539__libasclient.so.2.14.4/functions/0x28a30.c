// 功能：在互斥锁保护下等待条件变量通知。
// 名称：write
// 地址：0x28a30
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::write(unsigned char const*, unsigned int&, bool) */

uint __thiscall ClientTrack::write(ClientTrack *this,uchar *param_1,uint *param_2,bool param_3)

{
  uint uVar1;
  uchar *puVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  sem_t *__sem;
  char *pcVar4;
  uint __n;
  pthread_cond_t *__cond;
  size_t __n_00;
  undefined8 uVar5;
  uint local_34;
  timespec local_30;

  __n = *param_2;
  local_34 = 0;
  if (__n == 0 || param_1 == (uchar *)0x0) {
    uVar1 = 0xfffff448;
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","write",0x1e5,
               "invalid input param(0x%x/%d)\n",param_1,__n);
  }
  else {
    if (this[0x30] == (ClientTrack)0x0) {
      if (*(uint *)(this + 0x1c) < __n) {
        audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","write",
                   0x1f9,"invalid input param\n");
        return 0xfffff448;
      }
      if (param_3) {
        pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x4c));
      }
    }
    else {
      pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x4c));
      if (*(int *)(this + 0x20) == 0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","src/ClientTrack.cpp","write",0x1ec,
                   "NULL != mRingBuffer\n");
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      if (*(uint *)(this + 0x1c) < __n) {
        audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","write",
                   0x1ef,"invalid input param(%d/%d)\n",__n,*(uint *)(this + 0x1c));
        pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
        return 0xfffff448;
      }
    }
    iVar3 = *(int *)(this + 0x40);
    if (iVar3 != 0) {
      while( true ) {
        if ((this[0x30] != (ClientTrack)0x0) && (iVar3 != 3)) {
          audioPrint("<2>[%s %s %s %d] WRN: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","write",
                     0x21e,"not started, plz call <<start>> first\n");
          pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
          return 0;
        }
        uVar1 = AudioRingBuffer::getFreeSize(*(AudioRingBuffer **)(this + 0x20));
        if (__n <= uVar1) break;
        if (!param_3) {
          this[0x44] = (ClientTrack)param_3;
LAB_00028c40:
          __n = 0;
          audioPrint("<2>[%s %s %s %d] WRN: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","write",
                     0x264,"no space to write\n");
          goto LAB_00028b10;
        }
        if (*(int *)(this + 0x40) != 3) {
          this[0x44] = (ClientTrack)0x0;
          if (this[0x30] == (ClientTrack)0x0) {
            pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
          }
          goto LAB_00028c40;
        }
        this[0x44] = (ClientTrack)0x1;
        if (this[0x30] == (ClientTrack)0x0) {
          pthread_cond_wait(*(pthread_cond_t **)(this + 0x48),*(pthread_mutex_t **)(this + 0x4c));
          iVar3 = *(int *)(this + 0x40);
          if (iVar3 == 0) {
            __sem = *(sem_t **)(this + 0x50);
            this[0x44] = (ClientTrack)0x0;
            local_30 = (timespec)((ulonglong)local_30 & 0xffffffff00000000);
            iVar3 = sem_getvalue(__sem,&local_30.tv_sec);
            if (((iVar3 == 0) && (local_30.tv_sec < 1)) && (iVar3 = sem_post(__sem), iVar3 == -1)) {
              audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","signal",
                         0x78,"sem post failed, ret=%d\n",0xffffffff);
            }
            goto LAB_00028b48;
          }
        }
        else {
          uVar1 = AudioGetSysTimeMs();
          local_30.tv_sec = 0;
          local_30.tv_nsec = 0;
          __mutex = *(pthread_mutex_t **)(this + 0x4c);
          __cond = *(pthread_cond_t **)(this + 0x48);
          clock_gettime(1,&local_30);
          iVar3 = local_30.tv_nsec + 600000000;
          local_30.tv_nsec = iVar3 % 1000000000;
          local_30.tv_sec = local_30.tv_sec + iVar3 / 1000000000;
          iVar3 = pthread_cond_timedwait(__cond,__mutex,&local_30);
          if (iVar3 != 0) {
            pcVar4 = *(char **)(this + 0x80);
            uVar5 = AudioGetSysTimeMs();
            audioPrint("<2>[%s %s %s %d] WRN: ",pcVar4,"src/ClientTrack.cpp","write",0x235,
                       "wait free space timeout %ld\n",(uint)uVar5 - uVar1,
                       ((int)((ulonglong)uVar5 >> 0x20) - ((int)uVar1 >> 0x1f)) -
                       (uint)((uint)uVar5 < uVar1));
            this[0x44] = (ClientTrack)0x0;
            pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
            return 0;
          }
          iVar3 = *(int *)(this + 0x40);
          if (iVar3 == 1) {
            __n = 0;
LAB_00028b10:
            if (this[0x30] == (ClientTrack)0x0) {
              return __n;
            }
            pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
            return __n;
          }
        }
      }
      this[0x44] = (ClientTrack)0x0;
      if ((this[0x30] == (ClientTrack)0x0) && (param_3)) {
        pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
      }
      puVar2 = (uchar *)AudioRingBuffer::getWriteBuffer
                                  (*(AudioRingBuffer **)(this + 0x20),&local_34);
      uVar1 = local_34;
      if (local_34 < __n) {
        memcpy(puVar2,param_1,local_34);
        if (this[0x30] != (ClientTrack)0x0) {
          ShareMemory::flush(*(ShareMemory **)(this + 0x24),puVar2,local_34);
        }
        __n_00 = __n - uVar1;
        AudioRingBuffer::updateWriteSize(*(AudioRingBuffer **)(this + 0x20),local_34);
        puVar2 = (uchar *)AudioRingBuffer::getWriteBuffer
                                    (*(AudioRingBuffer **)(this + 0x20),&local_34);
        memcpy(puVar2,param_1 + uVar1,__n_00);
        if (this[0x30] != (ClientTrack)0x0) {
          ShareMemory::flush(*(ShareMemory **)(this + 0x24),puVar2,__n_00);
        }
        AudioRingBuffer::updateWriteSize(*(AudioRingBuffer **)(this + 0x20),__n_00);
      }
      else {
        memcpy(puVar2,param_1,__n);
        if (this[0x30] != (ClientTrack)0x0) {
          ShareMemory::flush(*(ShareMemory **)(this + 0x24),puVar2,__n);
        }
        AudioRingBuffer::updateWriteSize(*(AudioRingBuffer **)(this + 0x20),__n);
      }
      uVar1 = AudioRingBuffer::getWritePointer(*(AudioRingBuffer **)(this + 0x20));
      setWtPtr(this,uVar1);
      AudioAutoDump::write((AudioAutoDump *)(this + 0x54),param_1,__n);
      goto LAB_00028b10;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","write",0x207,
               "bad state, plz check input format information\n");
    if ((this[0x30] != (ClientTrack)0x0) || (param_3)) {
      pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
      return 0xffffd8f2;
    }
LAB_00028b48:
    uVar1 = 0xffffd8f2;
  }
  return uVar1;
}
