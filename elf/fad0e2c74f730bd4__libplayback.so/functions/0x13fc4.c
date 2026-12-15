// 功能：实现 thumbnail：处理相关业务逻辑；调用 playback::ClientMetaData::thumbnail、XOSAL::ShareMemory::~ShareMemory、operator_delete、LogPrint、exit，使用字符串 "<4>[-lplayback][%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：thumbnail
// 地址：0x13fc4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientMetaData::thumbnail(playback::SPMetaData::Thumbnail*, int, int) */

int playback::ClientMetaData::thumbnail(Thumbnail *param_1,int param_2,int param_3)

{
  Parameter **ppPVar1;
  int iVar2;
  ShareMemory *pSVar3;
  int *local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;

  pSVar3 = *(ShareMemory **)(param_1 + 8);
  local_50 = (int *)0x0;
  if (pSVar3 != (ShareMemory *)0x0) {
    XOSAL::ShareMemory::~ShareMemory(pSVar3);
    operator_delete(pSVar3,0x34);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (param_2 == 0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","thumbnail",0x1b4,
             "NULL != t\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","thumbnail",0x1b6,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 4),ppPVar1,SUB41(&local_50,0));
  if (iVar2 == 0) {
    local_4c = -1;
    iVar2 = Parameter::readInt(local_50);
    if (iVar2 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","thumbnail",0x1c1,
               "read error\n");
    }
    if (local_4c == 0) {
      iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_38 = 0;
      local_48 = 0;
      local_28 = 0;
      iStack_34 = iStack_44;
      iStack_30 = local_40;
      iStack_2c = local_3c;
      iStack_24 = iStack_44;
      Parameter::read(local_50,(int)&local_38);
      pSVar3 = operator_new(0x34);
      XOSAL::ShareMemory::ShareMemory(pSVar3,(Info_t *)&local_38,false);
      *(ShareMemory **)(param_1 + 8) = pSVar3;
      Parameter::read(local_50,param_2);
      Parameter::read(local_50,(int)&local_48);
      if (*(int *)(param_2 + 0x10) != 0) {
        iVar2 = XOSAL::ShareMemory::data();
        *(int *)param_2 = iVar2 + local_48;
      }
      if (*(int *)(param_2 + 0x14) != 0) {
        iVar2 = XOSAL::ShareMemory::data();
        *(int *)(param_2 + 4) = iVar2 + iStack_44;
      }
      if (*(int *)(param_2 + 0x18) != 0) {
        iVar2 = XOSAL::ShareMemory::data();
        *(int *)(param_2 + 8) = iVar2 + local_40;
      }
      if (*(int *)(param_2 + 0x1c) != 0) {
        iVar2 = XOSAL::ShareMemory::data();
        *(int *)(param_2 + 0xc) = iVar2 + local_3c;
      }
    }
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","thumbnail",0x1dd,
             "trigger remote call failed\n");
    local_4c = -1;
  }
  return local_4c;
}
