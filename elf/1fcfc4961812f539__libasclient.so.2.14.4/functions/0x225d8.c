// 功能：ClientRecordRt：初始化 Check。
// 名称：initCheck
// 地址：0x225d8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::initCheck() */

undefined4 __thiscall ClientRecordRt::initCheck(ClientRecordRt *this)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x60);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0xd8) == 1) {
    uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 0xe0),10,false);
    pthread_mutex_unlock(__mutex);
    return uVar1;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","initCheck",0x1b2,
             "state is not IDLE\n");
  pthread_mutex_unlock(__mutex);
  return 0xffffd8f2;
}
