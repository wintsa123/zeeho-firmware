// 功能：ClientAppSetting：读取 HandsfreeEQ。
// 名称：getHandsfreeEQ
// 地址：0x1f52c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getHandsfreeEQ(audio::audio_handsfree_eq_t*) */

int __thiscall
ClientAppSetting::getHandsfreeEQ(ClientAppSetting *this,audio_handsfree_eq_t *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (audio_handsfree_eq_t *)0x0) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getHandsfreeEQ",0x4c9,
               "invalid input param\n");
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)local_1c,0x6c);
    if (iVar2 == 0) {
      uVar3 = *(undefined4 *)param_1;
      local_20[0] = '/';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *(undefined4 *)(local_20 + 4) = uVar3;
      memset(local_1c[0],0,0x6c);
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c[0],0x6c,true)
      ;
      piVar1 = local_1c[0];
      if (iVar2 == 0) {
        memcpy(param_1,local_1c[0] + 1,0x68);
        iVar2 = *piVar1;
        iVar4 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,piVar1);
      }
      else {
        iVar4 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar4 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getHandsfreeEQ",0x4dd,
                   "rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
