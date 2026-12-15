// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000386cc、FUN_0003a7c0、FUN_00021240、pthread_mutex_lock、FUN_00025090，使用字符串 "src/ServerAppProperty.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00021334
// 地址：0x21334
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00021334(float param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined1 auStack_40 [28];

  FUN_000386cc(auStack_40,"src/ServerAppProperty.cpp","saveSpeakerDelay",0xa5,10,0);
  if (*param_2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                 "saveSpeakerDelay",0xa6,"invalid property, please check if %s exist\n",param_2[8]);
  }
  else if ((char)param_2[1] == '\0') {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                 "saveSpeakerDelay",0xa7,"%s can\'t be save, please check its access permissions\n",
                 param_2[8]);
  }
  else {
    local_44 = 0;
    iVar1 = FUN_00021240(param_3,&local_44);
    if (iVar1 != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_2 + 2));
      iVar1 = FUN_00025090(param_1,*param_2,local_44);
      if (iVar1 == 0) {
        FUN_00020a0c(param_2);
        uVar2 = 0;
      }
      else {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                     "saveSpeakerDelay",0xb6,"save(delay:%f==>key:%s) failed\n",(double)param_1,
                     local_44);
        uVar2 = 0xffffffff;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 2));
      goto LAB_000213a8;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                 "saveSpeakerDelay",0xae,"SpeakerDelayPropertyKeyFound(channel:%d) failed\n",param_3
                );
  }
  uVar2 = 0xffffffff;
LAB_000213a8:
  FUN_000386ec(auStack_40);
  return uVar2;
}
