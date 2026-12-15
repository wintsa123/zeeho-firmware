// 功能：实现 videoAttr：处理相关业务逻辑；调用 playback::ClientMetaData::videoAttr、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "<4>[-lplayback][%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：videoAttr
// 地址：0x13a50
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientMetaData::videoAttr(int, int, playback::SPMetaData::VideoAttribute&) */

undefined4 __thiscall
playback::ClientMetaData::videoAttr
          (ClientMetaData *this,int param_1,int param_2,VideoAttribute *param_3)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_28;

  local_28 = 0;
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","videoAttr",0x124,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::read((void *)0x0,(int)param_3);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","videoAttr",0x135,
             "trigger remote call failed\n");
    local_28 = 0xffffffff;
  }
  return local_28;
}
