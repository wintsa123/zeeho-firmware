// 功能：实现 seek：处理相关业务逻辑；调用 playback::ClientPlayer::seek、XOSAL::RemoteCall::allocParameter、Parameter::writeInt、Parameter::writeLongLong、XOSAL::RemoteCall::trigger，根据条件分支处理，返回处理结果。
// 名称：seek
// 地址：0x14e48
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::seek(long long) */

undefined4 playback::ClientPlayer::seek(longlong param_1)

{
  int iVar1;
  Parameter **ppPVar2;
  int iVar3;
  undefined4 extraout_r1;

  iVar1 = (int)param_1;
  ppPVar2 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(iVar1 + 0x10));
  Parameter::writeInt((int)ppPVar2);
  Parameter::writeLongLong(CONCAT44(extraout_r1,ppPVar2));
  iVar3 = XOSAL::RemoteCall::trigger(*(Parameter **)(iVar1 + 0x10),ppPVar2,true);
  if (iVar3 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(iVar1 + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(iVar1 + 0x10));
  return 0xfffffffb;
}
