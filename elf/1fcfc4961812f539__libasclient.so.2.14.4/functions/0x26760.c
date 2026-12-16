// 功能：实现 configurePcmHwInterface：处理相关业务逻辑；调用 ClientSourceSetting::configurePcmHwInterface、audioPrint、RemoteCall::rcalloc、RemoteCall::call、RemoteCall::rcfree，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：configurePcmHwInterface
// 地址：0x26760
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::configurePcmHwInterface(audio::audio_pcm_hw_intf_cfg_t*) */

int __thiscall
ClientSourceSetting::configurePcmHwInterface
          (ClientSourceSetting *this,audio_pcm_hw_intf_cfg_t *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uchar *local_28;
  int *local_24 [2];

  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  if (param_1 == (audio_pcm_hw_intf_cfg_t *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","configurePcmHwInterface",
               0x2b3,"cfg is null\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x18,(uchar **)local_24,4);
    if (iVar1 == 0) {
      local_28[0] = '\x14';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      uVar4 = *(undefined4 *)(param_1 + 4);
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(local_28 + 4) = *(undefined4 *)param_1;
      *(undefined4 *)(local_28 + 8) = uVar4;
      *(undefined4 *)(local_28 + 0xc) = uVar3;
      *(undefined4 *)(local_28 + 0x10) = uVar5;
      *(undefined4 *)(local_28 + 0x14) = *(undefined4 *)(param_1 + 0x10);
      *local_24[0] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x18,(uchar *)local_24[0],4,true)
      ;
      if (iVar1 == 0) {
        iVar1 = *local_24[0];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp",
                   "configurePcmHwInterface",0x2c4,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
