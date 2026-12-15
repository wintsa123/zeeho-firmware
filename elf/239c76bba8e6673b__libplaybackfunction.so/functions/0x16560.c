// 功能：PePlayer：设置 Property。
// 名称：setProperty
// 地址：0x16560
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::setProperty(char const*, char const*, void*, int) */

undefined4 __thiscall
playback::PePlayer::setProperty
          (PePlayer *this,char *param_1,char *param_2,void *param_3,int param_4)

{
  int iVar1;
  ShareMemory *this_00;
  void *__src;
  undefined4 uVar2;
  void *__dest;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_30 = strcmp(param_2,"set-subtitle-onoff");
  if (local_30 == 0) {
    PE_GetState(**(undefined4 **)(this + 0x14),&local_30);
    if (local_30 != 1) {
      iVar1 = PE_FILE_SetSupic_OnOff(**(undefined4 **)(this + 0x14),*(undefined4 *)param_3);
      uVar2 = 0;
      if (iVar1 < 0) {
        uVar2 = 0xfffffffc;
      }
      return uVar2;
    }
  }
  else {
    iVar1 = strcmp(param_2,"set-resumedata");
    if (iVar1 == 0) {
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
      local_20 = 0;
      uStack_1c = uStack_2c;
      memcpy(&local_30,param_3,param_4);
      this_00 = operator_new(0x34);
      XOSAL::ShareMemory::ShareMemory(this_00,(Info_t *)&local_30,false);
      __dest = *(void **)(this + 0x54);
      __src = (void *)XOSAL::ShareMemory::data();
      memcpy(__dest,__src,0x1080);
      iVar1 = PE_FILE_SetResumeSaveAnchor
                        (**(undefined4 **)(this + 0x14),*(undefined4 *)(this + 0x58),0x1080);
      uVar2 = 0;
      if (iVar1 < 0) {
        uVar2 = 0xfffffffc;
      }
      XOSAL::ShareMemory::~ShareMemory(this_00);
      operator_delete(this_00,0x34);
      return uVar2;
    }
  }
  return 0;
}
