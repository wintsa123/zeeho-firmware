// 功能：ClientAppSetting：读取 DpsUserEq。
// 名称：getDpsUserEq
// 地址：0x1e840
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getDpsUserEq(audio::audio_dps_user_eq_parameter_t*) */

int __thiscall
ClientAppSetting::getDpsUserEq(ClientAppSetting *this,audio_dps_user_eq_parameter_t *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (audio_dps_user_eq_parameter_t *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getDpsUserEq",0x226,
               "invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,4,(uchar **)local_1c,0x18);
    if (iVar1 == 0) {
      local_20[0] = '\x15';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *local_1c[0] = 0;
      local_1c[0][1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_1c[0][2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_1c[0][3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1c[0][4] = 0;
      local_1c[0][5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,4,(uchar *)local_1c[0],0x18,true)
      ;
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        iVar2 = local_1c[0][4];
        iVar4 = local_1c[0][2];
        iVar3 = local_1c[0][3];
        *(int *)param_1 = local_1c[0][1];
        *(int *)(param_1 + 4) = iVar4;
        *(int *)(param_1 + 8) = iVar3;
        *(int *)(param_1 + 0xc) = iVar2;
        *(int *)(param_1 + 0x10) = local_1c[0][5];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getDpsUserEq",0x23a,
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
