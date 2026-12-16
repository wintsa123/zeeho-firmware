// 功能：ClientToolSetting：读取 HandsfreeParameters。
// 名称：getHandsfreeParameters
// 地址：0x273fc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientToolSetting::getHandsfreeParameters(audio_handsfree_default_param_t*) */

int __thiscall
ClientToolSetting::getHandsfreeParameters
          (ClientToolSetting *this,audio_handsfree_default_param_t *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (audio_handsfree_default_param_t *)0x0) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","getHandsfreeParameters",0xf4
               ,"input error param!!!\n");
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,4,(uchar **)local_1c,0xe4);
    if (iVar2 == 0) {
      local_20[0] = '\x06';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      memset(local_1c[0],0,0xe4);
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,4,(uchar *)local_1c[0],0xe4,true)
      ;
      piVar1 = local_1c[0];
      if (iVar2 == 0) {
        memcpy(param_1,local_1c[0] + 1,0xe0);
        iVar2 = *piVar1;
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,piVar1);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","getHandsfreeParameters",
                   0x108,"rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
