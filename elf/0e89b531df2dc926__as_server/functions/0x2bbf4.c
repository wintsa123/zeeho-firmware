// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000386cc、FUN_0003a7c0、pthread_mutex_lock、FUN_0002aee0、pathToTag，使用字符串 "src/ServerVolumeProperty.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002bbf4
// 地址：0x2bbf4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bbf4(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [28];

  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","saveMuteState",0x164,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveMuteState",0x165,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    if ((char)param_1[1] != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      pcVar1 = (char *)FUN_0002aee0(param_2);
      if (pcVar1 == (char *)0x0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveMuteState",0x16b,"pathToTag(%d) failed\n",param_2);
      }
      else {
        iVar2 = mxmlFindElement(*param_1,*param_1,"mutes",0,0,1);
        if (iVar2 == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveMuteState",0x172,"mxmlFindElement(mutes) failed\n");
        }
        else {
          for (iVar2 = mxmlGetFirstChild(); iVar2 != 0; iVar2 = mxmlGetNextSibling(iVar2)) {
            piVar3 = (int *)mxmlFindElement(iVar2,iVar2,&DAT_0003f51c,0,0,1);
            if ((((piVar3 != (int *)0x0) && (*piVar3 == 0)) &&
                (pcVar4 = (char *)mxmlElementGetAttr(piVar3,"value"), pcVar4 != (char *)0x0)) &&
               (iVar5 = strcmp(pcVar4,pcVar1), iVar5 == 0)) {
              piVar3 = (int *)mxmlFindElement(iVar2,iVar2,&DAT_0003f87c,0,0,1);
              if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                             "saveMuteState",0x18d,"xml format error\n");
              }
              else {
                if (param_4 == 0) {
                  pcVar4 = "false";
                }
                else {
                  pcVar4 = "true";
                }
                mxmlElementSetAttr(piVar3,"value",pcVar4);
                piVar3 = (int *)mxmlFindElement(iVar2,iVar2,"enable",0,0,1);
                if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                  if (param_3 == 0) {
                    pcVar1 = "false";
                  }
                  else {
                    pcVar1 = "true";
                  }
                  mxmlElementSetAttr(piVar3,"value",pcVar1);
                  FUN_00020c70(param_1);
                  uVar6 = 0;
                  goto LAB_0002bcda;
                }
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                             "saveMuteState",0x197,"xml format error\n");
              }
              break;
            }
          }
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveMuteState",0x1a4,"[%s] node op faild\n",pcVar1);
        }
      }
      uVar6 = 0xffffffff;
LAB_0002bcda:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_0002bce0;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveMuteState",0x166,"%s can\'t be save, please check its access permissions\n",
                 param_1[8]);
  }
  uVar6 = 0xffffffff;
LAB_0002bce0:
  FUN_000386ec(auStack_40);
  return uVar6;
}
