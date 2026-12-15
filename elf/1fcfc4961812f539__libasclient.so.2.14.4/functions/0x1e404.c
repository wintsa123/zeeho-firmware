// 功能：ClientAppSetting：读取 EqualizerCfTable。
// 名称：getEqualizerCfTable
// 地址：0x1e404
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getEqualizerCfTable(audio::audio_eq_cf_table_t*) */

int __thiscall
ClientAppSetting::getEqualizerCfTable(ClientAppSetting *this,audio_eq_cf_table_t *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (audio_eq_cf_table_t *)0x0) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getEqualizerCfTable",0x167,
               "invalid input param\n");
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,4,(uchar **)local_1c,0x104);
    if (iVar2 == 0) {
      local_20[0] = '\n';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      memset(local_1c[0],0,0x104);
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,4,(uchar *)local_1c[0],0x104,true
                              );
      piVar1 = local_1c[0];
      if (iVar2 == 0) {
        memcpy(param_1,local_1c[0] + 1,0x100);
        iVar2 = *piVar1;
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,piVar1);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getEqualizerCfTable",
                   0x17a,"rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
