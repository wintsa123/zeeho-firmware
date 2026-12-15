// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：unInit
// 地址：0x22ff0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::unInit() */

undefined4 __thiscall ClientRecordRt::unInit(ClientRecordRt *this)

{
  AudioRingBuffer *this_00;
  ShareMemory *this_01;
  undefined4 uVar1;
  int iVar2;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x60);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(this + 0xd8);
  if (iVar2 == 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","src/ClientRecordRt.cpp","unInit",0xdf,
               "can not unInit.\n");
    uVar1 = 0xffffd8f2;
  }
  else {
    if (this[0xac] != (ClientRecordRt)0x0) {
      *(undefined4 *)(this + 0xd8) = 1;
      pthread_cond_signal(*(pthread_cond_t **)(this + 0xb0));
    }
    if (*(int *)(this + 0x5c) != 0) {
      *(undefined4 *)(this + 0x5c) = 0;
    }
    this_00 = *(AudioRingBuffer **)(this + 0x74);
    if (this_00 != (AudioRingBuffer *)0x0) {
      AudioRingBuffer::~AudioRingBuffer(this_00);
      operator_delete(this_00,0x40);
      *(undefined4 *)(this + 0x74) = 0;
    }
    this_01 = *(ShareMemory **)(this + 0x6c);
    if (this_01 != (ShareMemory *)0x0) {
      ShareMemory::~ShareMemory(this_01);
      operator_delete(this_01,0x34);
      *(undefined4 *)(this + 0x6c) = 0;
    }
    uVar1 = 0;
    *(int *)(this + 0xd8) = iVar2;
    *(undefined4 *)(this + 100) = 0;
    *(undefined8 *)(this + 0x88) = 0;
    *(undefined4 *)(this + 0x68) = 0;
  }
  pthread_mutex_unlock(__mutex);
  return uVar1;
}
