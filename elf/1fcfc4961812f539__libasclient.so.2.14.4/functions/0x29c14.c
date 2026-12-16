// 功能：ClientVolumeSetting：设置 AdcPgaGain。
// 名称：setAdcPgaGain
// 地址：0x29c14
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setAdcPgaGain(audio::audio_input_mux_id_e, float, float) */

int __thiscall
ClientVolumeSetting::setAdcPgaGain
          (undefined4 param_1,undefined4 param_2,ClientVolumeSetting *this,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0x10,(uchar **)&local_1c,4);
  if (iVar1 == 0) {
    *(undefined4 *)(local_20 + 4) = param_4;
    local_20[0] = '\f';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    *(undefined4 *)(local_20 + 0xc) = param_2;
    *(undefined4 *)(local_20 + 8) = param_1;
    *local_1c = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0x10,(uchar *)local_1c,4,true);
    if (iVar1 == 0) {
      iVar1 = *local_1c;
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setAdcPgaGain",699,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
