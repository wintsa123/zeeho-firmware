// 功能：ClientPlayer：设置 Stream。
// 名称：setStream
// 地址：0x14c40
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::setStream(playback::SPPlayer::stream_type_e, int) */

undefined4 playback::ClientPlayer::setStream(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 0x10));
  Parameter::writeInt((int)ppPVar1);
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
