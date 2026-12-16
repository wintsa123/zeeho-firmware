// 功能：析构 ClientRecordRt 对象。
// 名称：~ClientRecordRt
// 地址：0x22ad8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::~ClientRecordRt() */

ClientRecordRt * __thiscall ClientRecordRt::~ClientRecordRt(ClientRecordRt *this)

{
  sem_t *psVar1;
  int iVar2;
  RemoteCall *this_00;
  AudioRingBuffer *this_01;
  ShareMemory *this_02;
  pthread_cond_t *__cond;
  pthread_mutex_t *__mutex;
  int local_14 [2];

  *(undefined ***)this = &PTR_clear_00044af0;
  pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x60));
  *(undefined4 *)(this + 0xd8) = 0;
  if (this[0xac] == (ClientRecordRt)0x0) {
    pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x60));
  }
  else {
    psVar1 = operator_new(0x10);
    iVar2 = sem_init(psVar1,0,0);
    if (iVar2 == -1) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","AudioSemaphore",
                 0x33,"init sem failed\n");
    }
    *(char **)(this + 0xb4) = psVar1->__size;
    pthread_cond_signal(*(pthread_cond_t **)(this + 0xb0));
    pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x60));
    sem_wait(*(sem_t **)(this + 0xb4));
    psVar1 = *(sem_t **)(this + 0xb4);
    if (psVar1 != (sem_t *)0x0) {
      sem_destroy(psVar1);
      operator_delete(psVar1,0x10);
    }
    *(undefined4 *)(this + 0xb4) = 0;
  }
  this_00 = *(RemoteCall **)(this + 0xe0);
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
    *(undefined4 *)(this + 0xe0) = 0;
  }
  psVar1 = *(sem_t **)(this + 0x78);
  if (psVar1 != (sem_t *)0x0) {
    local_14[0] = 0;
    iVar2 = sem_getvalue(psVar1,local_14);
    if (((iVar2 == 0) && (local_14[0] < 1)) && (iVar2 = sem_post(psVar1), iVar2 == -1)) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","signal",0x78,
                 "sem post failed, ret=%d\n",0xffffffff);
    }
    psVar1 = *(sem_t **)(this + 0x78);
    if (psVar1 != (sem_t *)0x0) {
      sem_destroy(psVar1);
      operator_delete(psVar1,0x10);
    }
    *(undefined4 *)(this + 0x78) = 0;
  }
  this_01 = *(AudioRingBuffer **)(this + 0x74);
  if (this_01 != (AudioRingBuffer *)0x0) {
    AudioRingBuffer::~AudioRingBuffer(this_01);
    operator_delete(this_01,0x40);
    *(undefined4 *)(this + 0x74) = 0;
  }
  this_02 = *(ShareMemory **)(this + 0x6c);
  if (this_02 != (ShareMemory *)0x0) {
    ShareMemory::~ShareMemory(this_02);
    operator_delete(this_02,0x34);
    *(undefined4 *)(this + 0x6c) = 0;
  }
  __cond = *(pthread_cond_t **)(this + 0xb0);
  if (__cond != (pthread_cond_t *)0x0) {
    pthread_cond_destroy(__cond);
    operator_delete(__cond,0x30);
    *(undefined4 *)(this + 0xb0) = 0;
  }
  __mutex = *(pthread_mutex_t **)(this + 0x60);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_destroy(__mutex);
    operator_delete(__mutex,0x18);
  }
  *(undefined4 *)(this + 0x60) = 0;
  AudioAutoDump::~AudioAutoDump((AudioAutoDump *)(this + 0xb8));
  return this;
}
