// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000386cc、FUN_0003a7c0、pthread_mutex_lock、mxmlFindElement、mxmlElementGetAttr，使用字符串 "src/ServerVolumeProperty.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002b1a0
// 地址：0x2b1a0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b1a0(int *param_1,undefined1 *param_2)

{
  int *piVar1;
  char *__nptr;
  long lVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [28];

  FUN_000386cc(auStack_38,"src/ServerVolumeProperty.cpp","readMasterVolume",0x71,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readMasterVolume",0x72,"invalid property, please check if %s exist\n",param_1[8]);
    uVar3 = 0xffffffff;
    goto LAB_0002b212;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
  piVar1 = (int *)mxmlFindElement(*param_1,*param_1,"master",0,0,1);
  if (piVar1 == (int *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readMasterVolume",0x78,"mxmlFindElement(master)failed\n");
LAB_0002b23e:
    uVar3 = 0xffffffff;
  }
  else {
    if (*piVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readMasterVolume",0x7d,"xml format error\n");
      goto LAB_0002b23e;
    }
    __nptr = (char *)mxmlElementGetAttr(piVar1,"value");
    if (__nptr == (char *)0x0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readMasterVolume",0x83,"xml format error\n");
      goto LAB_0002b23e;
    }
    lVar2 = strtol(__nptr,(char **)0x0,10);
    *param_2 = (char)lVar2;
    uVar3 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
LAB_0002b212:
  FUN_000386ec(auStack_38);
  return uVar3;
}
