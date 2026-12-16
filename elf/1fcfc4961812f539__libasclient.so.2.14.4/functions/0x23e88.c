// 功能：ClientSink：初始化 Check。
// 名称：initCheck
// 地址：0x23e88
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::initCheck() */

undefined4 __thiscall ClientSink::initCheck(ClientSink *this)

{
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0x34) == 1) {
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","initCheck",0xa0,
             "state is not IDLE\n");
  pthread_mutex_unlock(__mutex);
  return 0xffffd8f2;
}
