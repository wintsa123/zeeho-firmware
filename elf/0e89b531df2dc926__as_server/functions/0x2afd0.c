// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000386cc、FUN_0003a7c0、pthread_mutex_lock、mxmlFindElement、mxmlElementGetAttr，使用字符串 "src/ServerVolumeProperty.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002afd0
// 地址：0x2afd0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002afd0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char local_40 [36];

  FUN_000386cc(local_40 + 8,"src/ServerVolumeProperty.cpp","saveMasterVolume",0x51,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveMasterVolume",0x52,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    if ((char)param_1[1] != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      piVar1 = (int *)mxmlFindElement(*param_1,*param_1,"master",0,0,1);
      if (piVar1 == (int *)0x0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveMasterVolume",0x5a,"mxmlFindElement(master) failed\n");
LAB_0002b096:
        uVar3 = 0xffffffff;
      }
      else {
        if (*piVar1 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveMasterVolume",0x5f,"xml format error\n");
          goto LAB_0002b096;
        }
        iVar2 = mxmlElementGetAttr(piVar1,"value");
        if (iVar2 == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveMasterVolume",100,"xml format error\n");
          goto LAB_0002b096;
        }
        local_40[0] = '\0';
        local_40[1] = '\0';
        local_40[2] = '\0';
        local_40[3] = '\0';
        local_40[4] = '\0';
        local_40[5] = '\0';
        local_40[6] = '\0';
        local_40[7] = '\0';
        snprintf(local_40,7,"%u",param_2);
        mxmlElementSetAttr(piVar1,"value",local_40);
        FUN_00020c70(param_1);
        uVar3 = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_0002b06a;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveMasterVolume",0x53,"%s can\'t be save, please check its access permissions\n",
                 param_1[8]);
  }
  uVar3 = 0xffffffff;
LAB_0002b06a:
  FUN_000386ec(local_40 + 8);
  return uVar3;
}
