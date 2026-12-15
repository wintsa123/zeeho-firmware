// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：deactived
// 地址：0x24158
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::deactived() */

int __thiscall ClientSink::deactived(ClientSink *this)

{
  int iVar1;
  AudioRingBuffer *this_00;
  pthread_mutex_t *__mutex;
  ShareMemory *this_01;

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  pthread_mutex_lock(__mutex);
  this[0x4c] = (ClientSink)0x0;
  if (this[0x4d] != (ClientSink)0x0) {
    this_01 = *(ShareMemory **)(this + 0x48);
    if (this_01 != (ShareMemory *)0x0) {
      ShareMemory::~ShareMemory(this_01);
      operator_delete(this_01,0x34);
      *(undefined4 *)(this + 0x48) = 0;
    }
    this_00 = *(AudioRingBuffer **)(this + 0x24);
    if (this_00 != (AudioRingBuffer *)0x0) {
      AudioRingBuffer::~AudioRingBuffer(this_00);
      operator_delete(this_00,0x40);
      *(undefined4 *)(this + 0x24) = 0;
    }
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    if (this[0x38] != (ClientSink)0x0) {
      pthread_cond_signal(*(pthread_cond_t **)(this + 0x3c));
    }
  }
  if ((*(uint *)(this + 0x34) & 0xfffffffd) == 1) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 8),0x17,true);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","deactived",
                 0x2e3,"deactived failed(%d)\n",iVar1);
      pthread_mutex_unlock(__mutex);
      return iVar1;
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","deactived",0x2e8,
               "state[%d] is not ACTIVE or IDLE\n",*(uint *)(this + 0x34));
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}
