// 功能：ClientRecord：设置 音量。
// 名称：setVolume
// 地址：0x21e48
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::setVolume(int) */

int __thiscall ClientRecord::setVolume(ClientRecord *this,int param_1)

{
  int iVar1;

  if ((uint)param_1 < 0x65) {
    if ((*(uint *)(this + 0x3c) & 0xfffffffd) == 1) {
      if (*(int *)(this + 0x1c) != param_1) {
        iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),8,param_1,true);
        if (iVar1 == 0) {
          *(int *)(this + 0x1c) = param_1;
          return 0;
        }
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","setVolume",0x104,
                   "set volume (%d -> %d) %s ms failed\n",*(undefined4 *)(this + 0x1c),param_1);
        return iVar1;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = -0x270e;
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","setVolume",0x10a,
                 "state is not ACTIVE or IDLE\n");
    }
  }
  else {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","setVolume",0xf0,
               "invalid input param\n");
  }
  return iVar1;
}
