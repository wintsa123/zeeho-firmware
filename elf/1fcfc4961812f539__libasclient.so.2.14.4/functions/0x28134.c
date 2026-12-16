// 功能：ClientTrack：设置 AutoRampDuration。
// 名称：setAutoRampDuration
// 地址：0x28134
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::setAutoRampDuration(int) */

int __thiscall ClientTrack::setAutoRampDuration(ClientTrack *this,int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 < 0) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp",
               "setAutoRampDuration",0x314,"invalid input param\n");
  }
  else if ((*(uint *)(this + 0x40) & 0xfffffffd) == 1) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x12,param_1,true);
    iVar2 = 0;
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp",
                 "setAutoRampDuration",0x31c,"ID_CMD_TRACK_ATUORAMP failed\n");
      return iVar1;
    }
  }
  else {
    iVar2 = -0x270e;
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp",
               "setAutoRampDuration",0x321,"state is not ACTIVE or IDLE\n");
  }
  return iVar2;
}
