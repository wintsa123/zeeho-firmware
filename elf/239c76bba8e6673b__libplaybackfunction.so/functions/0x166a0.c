// 功能：PePlayer：读取 Property。
// 名称：getProperty
// 地址：0x166a0
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::getProperty(char const*, char const*, void*, int) */

undefined4 playback::PePlayer::getProperty(char *param_1,char *param_2,void *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = strcmp(param_3,"get-subtitle-count");
  if (iVar2 == 0) {
    uVar1 = PE_FILE_GetTotalSupicNum(**(undefined4 **)(param_1 + 0x14),param_4);
    return uVar1;
  }
  iVar2 = strcmp(param_3,"get-subtitle-onoff");
  if (iVar2 == 0) {
    uVar1 = PE_FILE_GetSupic_OnOff(**(undefined4 **)(param_1 + 0x14),param_4);
    return uVar1;
  }
  return 0;
}
