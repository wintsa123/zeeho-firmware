// 功能：ClientPlayer：设置 Property。
// 名称：setProperty
// 地址：0x14f04
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::setProperty(char const*, char const*, void*, int) */

undefined4 __thiscall
playback::ClientPlayer::setProperty
          (ClientPlayer *this,char *param_1,char *param_2,void *param_3,int param_4)

{
  Parameter **ppPVar1;
  int iVar2;
  ShareMemory *this_00;
  void *__dest;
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
    iVar2 = strcmp(param_2,"set-resumedata");
    if (iVar2 == 0) {
      this_00 = operator_new(0x34);
      XOSAL::ShareMemory::ShareMemory(this_00,param_4,false);
      __dest = (void *)XOSAL::ShareMemory::data();
      memcpy(__dest,param_3,param_4);
      Parameter::writeInt((int)ppPVar1);
      iVar2 = XOSAL::ShareMemory::info();
      Parameter::write(ppPVar1,iVar2);
      iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
      if (iVar2 == 0) {
        Parameter::readInt((int *)0x0);
        XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
      }
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
      XOSAL::ShareMemory::~ShareMemory(this_00);
      operator_delete(this_00,0x34);
    }
    else {
      Parameter::writeInt((int)ppPVar1);
      Parameter::write(ppPVar1,(int)param_3);
      iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
      if (iVar2 == 0) {
        Parameter::readInt((int *)0x0);
        XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
      }
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    }
  }
  return local_28;
}
