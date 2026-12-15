// 功能：ClientRecordRt：设置 音量。
// 名称：setVolume
// 地址：0x228dc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::setVolume(int) */

int __thiscall ClientRecordRt::setVolume(ClientRecordRt *this,int param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x60);
  pthread_mutex_lock(__mutex);
  if ((uint)param_1 < 0x65) {
    if ((*(uint *)(this + 0xd8) & 0xfffffffd) != 1) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","setVolume",0x22f,
                 "state is not ACTIVE or IDLE\n");
      pthread_mutex_unlock(__mutex);
      return -0x270e;
    }
    if (*(int *)(this + 4) != param_1) {
      iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 0xe0),8,param_1,true);
      if (iVar1 == 0) {
        *(int *)(this + 4) = param_1;
        pthread_mutex_unlock(__mutex);
        return 0;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","setVolume",0x229,
                 "set volume (%d -> %d) %s ms failed\n",*(undefined4 *)(this + 4),param_1);
      pthread_mutex_unlock(__mutex);
      return iVar1;
    }
    iVar1 = 0;
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","setVolume",0x216,
               "invalid input param\n");
    iVar1 = -3000;
  }
  pthread_mutex_unlock(__mutex);
  return iVar1;
}
