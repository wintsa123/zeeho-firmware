// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000386cc、FUN_0003a7c0、pthread_mutex_lock、FUN_0002af28、channelIdxToStr，使用字符串 "src/ServerVolumeProperty.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002c21c
// 地址：0x2c21c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c21c(int *param_1,undefined4 *param_2)

{
  char *__s2;
  int iVar1;
  int *piVar2;
  char *__s1;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [28];

  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","saveChannelGain",0x200,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveChannelGain",0x201,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    if ((char)param_1[1] != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      __s2 = (char *)FUN_0002af28(*param_2);
      if (__s2 == (char *)0x0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveChannelGain",0x207,"channelIdxToStr(%d) failed\n",*param_2);
      }
      else {
        iVar1 = mxmlFindElement(*param_1,*param_1,"channelGains",0,0,1);
        if (iVar1 == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveChannelGain",0x20f,"mxmlFindElement(channelGains) failed\n");
        }
        else {
          local_48 = 0;
          uStack_44 = 0;
          for (iVar1 = mxmlGetFirstChild(); iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
            piVar2 = (int *)mxmlFindElement(iVar1,iVar1,"channel",0,0,1);
            if ((((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
                (__s1 = (char *)mxmlElementGetAttr(piVar2,"value"), __s1 != (char *)0x0)) &&
               (iVar3 = strcmp(__s1,__s2), iVar3 == 0)) {
              piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f908,0,0,1);
              if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
                snprintf((char *)&local_48,7,"%u",(uint)*(byte *)(param_2 + 1));
                mxmlElementSetAttr(piVar2,"value",&local_48);
                FUN_00020c70(param_1);
                uVar4 = 0;
                goto LAB_0002c302;
              }
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                           "saveChannelGain",0x22a,"xml format error\n");
              break;
            }
          }
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveChannelGain",0x238,"[%s] node op faild\n",__s2);
        }
      }
      uVar4 = 0xffffffff;
LAB_0002c302:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_0002c308;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveChannelGain",0x202,"%s can\'t be save, please check its access permissions\n",
                 param_1[8]);
  }
  uVar4 = 0xffffffff;
LAB_0002c308:
  FUN_000386ec(auStack_40);
  return uVar4;
}
