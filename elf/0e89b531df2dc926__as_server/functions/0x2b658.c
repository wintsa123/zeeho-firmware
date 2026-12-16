// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000386cc、FUN_0003a7c0、pthread_mutex_lock、mxmlFindElement、mxmlGetFirstChild，使用字符串 "src/ServerVolumeProperty.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002b658
// 地址：0x2b658
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b658(int *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [28];

  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","saveTrackVolume",200,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveTrackVolume",0xc9,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    if ((char)param_1[1] != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      iVar1 = mxmlFindElement(*param_1,*param_1,"tracks",0,0,1);
      if (iVar1 == 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveTrackVolume",0xd0,"mxmlFindElement(tracks) failed\n");
        uVar6 = 0xffffffff;
      }
      else {
        local_48 = 0;
        uStack_44 = 0;
        for (iVar2 = mxmlGetFirstChild(); iVar2 != 0; iVar2 = mxmlGetNextSibling(iVar2)) {
          piVar3 = (int *)mxmlFindElement(iVar2,iVar2,&DAT_0003f51c,0,0,1);
          if (((((piVar3 != (int *)0x0) && (*piVar3 == 0)) &&
               (pcVar4 = (char *)mxmlElementGetAttr(piVar3,"value"), pcVar4 != (char *)0x0)) &&
              ((iVar5 = strcmp(pcVar4,param_2), iVar5 == 0 &&
               (piVar3 = (int *)mxmlFindElement(iVar2,iVar2,&DAT_0003f528,0,0,1),
               piVar3 != (int *)0x0)))) &&
             ((*piVar3 == 0 &&
              ((pcVar4 = (char *)mxmlElementGetAttr(piVar3,"value"), pcVar4 != (char *)0x0 &&
               (iVar5 = strcmp(pcVar4,param_3), iVar5 == 0)))))) {
            piVar3 = (int *)mxmlFindElement(iVar2,iVar2,"volume",0,0,1);
            if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                           "saveTrackVolume",0xf8,"xml format error\n");
            }
            else {
              iVar2 = mxmlElementGetAttr(piVar3,"value");
              if (iVar2 != 0) {
                snprintf((char *)&local_48,7,"%u",param_4);
                mxmlElementSetAttr(piVar3,"value",&local_48);
                goto LAB_0002b7c0;
              }
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                           "saveTrackVolume",0xfe,"xml format error\n");
            }
            break;
          }
        }
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveTrackVolume",0x10c,"create [%s][%s] new node\n",param_2,param_3);
        uVar6 = mxmlNewElement(iVar1,"track");
        uVar7 = mxmlNewElement(uVar6,&DAT_0003f51c);
        mxmlElementSetAttr(uVar7,"value",param_2);
        uVar7 = mxmlNewElement(uVar6,&DAT_0003f528);
        mxmlElementSetAttr(uVar7,"value",param_3);
        uVar6 = mxmlNewElement(uVar6,"volume");
        snprintf((char *)&local_48,7,"%u",param_4);
        mxmlElementSetAttr(uVar6,"value",&local_48);
LAB_0002b7c0:
        FUN_00020c70(param_1);
        uVar6 = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_0002b7ce;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveTrackVolume",0xca,"%s can\'t be save, please check its access permissions\n",
                 param_1[8]);
  }
  uVar6 = 0xffffffff;
LAB_0002b7ce:
  FUN_000386ec(auStack_40);
  return uVar6;
}
