// 功能：实现 state：处理相关业务逻辑；调用 playback::ClientPlayer::state、XOSAL::RemoteCall::allocParameter、Parameter::writeInt、XOSAL::RemoteCall::trigger、Parameter::readInt，根据条件分支处理，返回处理结果。
// 名称：state
// 地址：0x14a54
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::state() */

undefined4 __thiscall playback::ClientPlayer::state(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0;
}
