// 功能：ClientAppSetting：设置 DACGainControl。
// 名称：setDACGainControl
// 地址：0x1f630
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setDACGainControl(audio::audio_dacgain_ctrl_t*) */

int __thiscall
ClientAppSetting::setDACGainControl(ClientAppSetting *this,audio_dacgain_ctrl_t *param_1)

{
  int iVar1;
  int iVar2;
  uchar *local_30;
  int *local_2c [2];

  local_30 = (uchar *)0x0;
  local_2c[0] = (int *)0x0;
  if (param_1 == (audio_dacgain_ctrl_t *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setDACGainControl",0x4ea,
               "invalid input param\n");
  }
  else {
    audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAppSetting.cpp","setDACGainControl",0x4ed,
               "client begin\n");
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_30,8,(uchar **)local_2c,4);
    if (iVar1 == 0) {
      audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAppSetting.cpp","setDACGainControl",0x4f2,
                 "client end\n");
      local_30[0] = '0';
      local_30[1] = '\0';
      local_30[2] = '\0';
      local_30[3] = '\0';
      *(undefined4 *)(local_30 + 4) = *(undefined4 *)param_1;
      *local_2c[0] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_30,8,(uchar *)local_2c[0],4,true);
      if (iVar1 == 0) {
        iVar1 = *local_2c[0];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_30,local_2c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_30,local_2c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setDACGainControl",0x4fd,
                   "rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
