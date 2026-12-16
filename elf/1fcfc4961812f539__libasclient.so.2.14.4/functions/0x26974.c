// 功能：ClientSourceSetting：读取 OutputTrackInfo。
// 名称：getOutputTrackInfo
// 地址：0x26974
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::getOutputTrackInfo(audio::audio_output_src_tag_e,
   audio::audio_output_src_parameter_t*, int*) */

int __thiscall
ClientSourceSetting::getOutputTrackInfo
          (ClientSourceSetting *this,uint param_2,void *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uchar *local_20;
  int *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  if (param_3 == (void *)0x0) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getOutputTrackInfo",0x31e,
               "input param error\n");
  }
  else {
    if ((param_2 & 3) == 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getOutputTrackInfo",
                 0x325,"input tag(0x%x) error\n",param_2);
      return 0;
    }
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)&local_1c,0x418);
    if (iVar2 == 0) {
      local_20[0] = ' ';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *(uint *)(local_20 + 4) = param_2;
      memset(local_1c,0,0x418);
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c,0x418,true);
      if (iVar2 == 0) {
        iVar2 = *local_1c;
        iVar3 = local_1c[1];
        *param_4 = iVar3;
        audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientSourceSetting.cpp","getOutputTrackInfo",
                   0x340,"get track info size: %d\n",iVar3);
        piVar1 = local_1c;
        memcpy(param_3,local_1c + 2,0x410);
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,piVar1);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getOutputTrackInfo",
                   0x345,"rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
