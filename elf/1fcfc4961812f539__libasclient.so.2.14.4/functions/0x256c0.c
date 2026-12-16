// 功能：ClientSourceSetting：读取 HWSignalEnergy。
// 名称：getHWSignalEnergy
// 地址：0x256c0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::getHWSignalEnergy(audio::audio_hw_type_e, unsigned int*) */

int __thiscall
ClientSourceSetting::getHWSignalEnergy(ClientSourceSetting *this,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  RemoteCall *this_00;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_3 == (int *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getHWSignalEnergy",0x360,
               "energy is null\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)local_1c,8);
    if (iVar1 == 0) {
      *(undefined4 *)(local_20 + 4) = param_2;
      local_20[0] = '%';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_1c[0][0] = 0;
      local_1c[0][1] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c[0],8,true);
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        this_00 = *(RemoteCall **)(this + 4);
        *param_3 = local_1c[0][1];
        iVar2 = RemoteCall::rcfree(this_00,local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getHWSignalEnergy",
                   0x373,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
