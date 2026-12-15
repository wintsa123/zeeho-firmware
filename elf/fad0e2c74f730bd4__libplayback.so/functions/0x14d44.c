// 功能：ClientPlayer：读取 Property。
// 名称：getProperty
// 地址：0x14d44
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::getProperty(char const*, char const*, void*, int) */

undefined4 __thiscall
playback::ClientPlayer::getProperty
          (ClientPlayer *this,char *param_1,char *param_2,void *param_3,int param_4)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_28;

  if ((param_2 == (char *)0x0 || param_1 == (char *)0x0) || (param_3 == (void *)0x0 || param_4 < 1))
  {
    local_28 = 0xffffffff;
  }
  else {
    local_28 = 0xfffffffb;
    ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
    Parameter::writeInt((int)ppPVar1);
    Parameter::writeString((char *)ppPVar1);
    Parameter::writeString((char *)ppPVar1);
    Parameter::writeInt((int)ppPVar1);
    iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
    if (iVar2 == 0) {
      Parameter::readInt((int *)0x0);
      Parameter::read((void *)0x0,(int)param_3);
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    }
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  return local_28;
}
