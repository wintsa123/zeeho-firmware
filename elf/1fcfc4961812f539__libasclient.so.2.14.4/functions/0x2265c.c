// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：stop
// 地址：0x2265c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::stop() */

int __thiscall ClientRecordRt::stop(ClientRecordRt *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x60);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0xd8) == 3) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 0xe0),7,false);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","stop",0x204,
                 "stop failed status:%d\n",iVar1);
      pthread_mutex_unlock(__mutex);
      return iVar1;
    }
    *(undefined4 *)(this + 0xd8) = 1;
    iVar1 = 0;
    if (this[0xac] != (ClientRecordRt)0x0) {
      pthread_cond_signal(*(pthread_cond_t **)(this + 0xb0));
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","stop",0x209,
               "state is not ACTIVE\n");
    iVar1 = -0x270e;
  }
  pthread_mutex_unlock(__mutex);
  return iVar1;
}
