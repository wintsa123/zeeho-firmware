// 功能：在互斥锁保护下等待条件变量通知。
// 名称：read
// 地址：0x223b0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::read(void*, unsigned int&, bool) */

uint __thiscall ClientRecord::read(ClientRecord *this,void *param_1,uint *param_2,bool param_3)

{
  uint __n;
  void *pvVar1;
  int iVar2;
  sem_t *__sem;
  uint uVar3;
  uint local_28;
  int local_24;

  if ((param_1 == (void *)0x0) || (*(uint *)(this + 0x28) < *param_2)) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","read",0x137,
               "invalid input param\n");
    return 0xfffff448;
  }
  if (param_3) {
    pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x48));
    if (*(int *)(this + 0x3c) != 3) {
      pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x48));
      goto LAB_000223da;
    }
  }
  else if (*(int *)(this + 0x3c) != 3) {
LAB_000223da:
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","read",0x189,
               "state is not ACTIVE\n");
    return 0xffffd8f2;
  }
  local_28 = 0;
  do {
    __n = (**(code **)(*(int *)this + 0x20))(this);
    uVar3 = *param_2;
    if (uVar3 <= __n) {
      this[0x40] = (ClientRecord)0x0;
      __n = uVar3;
joined_r0x0002244a:
      if (param_3) {
        pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x48));
      }
      if (__n != 0) {
        pvVar1 = (void *)AudioRingBuffer::getReadBuffer
                                   (*(AudioRingBuffer **)(this + 0x2c),&local_28);
        uVar3 = local_28;
        if (local_28 < __n) {
          memcpy(param_1,pvVar1,local_28);
          AudioRingBuffer::updateReadSize(*(AudioRingBuffer **)(this + 0x2c),uVar3);
          pvVar1 = (void *)AudioRingBuffer::getReadBuffer
                                     (*(AudioRingBuffer **)(this + 0x2c),&local_28);
          memcpy((void *)((int)param_1 + uVar3),pvVar1,__n - uVar3);
          AudioRingBuffer::updateReadSize(*(AudioRingBuffer **)(this + 0x2c),__n - uVar3);
        }
        else {
          memcpy(param_1,pvVar1,__n);
          AudioRingBuffer::updateReadSize(*(AudioRingBuffer **)(this + 0x2c),__n);
        }
        uVar3 = AudioRingBuffer::getReadPointer(*(AudioRingBuffer **)(this + 0x2c));
        setRdPtr(this,uVar3);
      }
      return __n;
    }
    if ((!param_3) || (*(int *)(this + 0x3c) != 3)) {
      this[0x40] = (ClientRecord)0x0;
      goto joined_r0x0002244a;
    }
    this[0x40] = (ClientRecord)0x1;
    pthread_cond_wait(*(pthread_cond_t **)(this + 0x44),*(pthread_mutex_t **)(this + 0x48));
    local_24 = *(int *)(this + 0x3c);
    if (local_24 == 0) {
      __sem = *(sem_t **)(this + 0x4c);
      this[0x40] = (ClientRecord)0x0;
      iVar2 = sem_getvalue(__sem,&local_24);
      if (((iVar2 == 0) && (local_24 < 1)) && (iVar2 = sem_post(__sem), iVar2 == -1)) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","signal",0x78,
                   "sem post failed, ret=%d\n",0xffffffff);
      }
      return 0xffffd8f2;
    }
  } while( true );
}
