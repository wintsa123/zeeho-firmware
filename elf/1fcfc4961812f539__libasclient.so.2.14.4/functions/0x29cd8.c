// 功能：ClientVolumeSetting：读取 AdcPgaGain。
// 名称：getAdcPgaGain
// 地址：0x29cd8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getAdcPgaGain(audio::audio_input_mux_id_e, float*, float*) */

int __thiscall
ClientVolumeSetting::getAdcPgaGain
          (ClientVolumeSetting *this,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  RemoteCall *this_00;
  uchar *local_20;
  int *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)&local_1c,0xc);
  if (iVar1 == 0) {
    *(undefined4 *)(local_20 + 4) = param_2;
    local_20[0] = '\r';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c,0xc,true);
    if (iVar1 == 0) {
      iVar1 = *local_1c;
      this_00 = *(RemoteCall **)(this + 4);
      *param_3 = local_1c[1];
      *param_4 = local_1c[2];
      iVar2 = RemoteCall::rcfree(this_00,local_20,local_1c);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getAdcPgaGain",0x2d9,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
