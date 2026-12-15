// 功能：ClientPlayer：设置 音量。
// 名称：setVolume
// 地址：0x14b9c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::setVolume(int) */

undefined4 playback::ClientPlayer::setVolume(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 0x10));
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
  return 0xfffffffb;
}
