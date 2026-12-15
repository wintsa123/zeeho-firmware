// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000386cc、FUN_0003a7c0、memset、FUN_00021164、pthread_mutex_lock，使用字符串 "src/ServerAppProperty.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000215b0
// 地址：0x215b0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000215b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_104;
  undefined1 auStack_100 [24];
  char local_e8 [12];
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  char local_a8 [132];

  FUN_000386cc(auStack_100,"src/ServerAppProperty.cpp","saveEqualizer",0xdc,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp","saveEqualizer",
                 0xdd,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else if ((char)param_1[1] == '\0') {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp","saveEqualizer",
                 0xde,"%s can\'t be save, please check its access permissions\n",param_1[8]);
  }
  else {
    local_e8[0] = '\0';
    local_e8[1] = '\0';
    local_e8[2] = '\0';
    local_e8[3] = '\0';
    local_b4 = 0;
    local_104 = 0;
    local_a8[0] = '\0';
    local_a8[1] = '\0';
    local_a8[2] = '\0';
    local_a8[3] = '\0';
    local_e8[4] = '\0';
    local_e8[5] = '\0';
    local_e8[6] = '\0';
    local_e8[7] = '\0';
    local_e8[8] = '\0';
    local_e8[9] = '\0';
    local_e8[10] = '\0';
    local_e8[0xb] = '\0';
    uStack_dc = 0;
    local_d4 = 0;
    local_cc = 0;
    local_c4 = 0;
    local_bc = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    memset(local_a8 + 4,0,0x7c);
    iVar1 = FUN_00021164(*param_2,&local_104);
    if (iVar1 != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      iVar1 = 0;
      do {
        snprintf(local_a8,0x80,"%d %u %f %f %d %d %d",param_2[1],(uint)*(ushort *)(param_2 + 2),
                 (double)(float)param_2[3],(double)(float)param_2[4],param_2[5],param_2[6],
                 param_2[7]);
        snprintf(local_e8,0x40,"%s%d",local_104,iVar1);
        iVar2 = PropertySet(*param_1,local_e8,local_a8,0);
        if (iVar2 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                       "saveEqualizer",0xfc,"save(band[%d]==>key:%s) failed\n",iVar1,local_e8);
          uVar3 = 0xffffffff;
          goto LAB_000216d2;
        }
        iVar1 = iVar1 + 1;
        param_2 = param_2 + 7;
      } while (iVar1 != 0x14);
      FUN_00020a0c(param_1);
      uVar3 = 0;
LAB_000216d2:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_000216d8;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp","saveEqualizer",
                 0xe8,"ExtEqBandKeyFound(channel:%d) failed\n",*param_2);
  }
  uVar3 = 0xffffffff;
LAB_000216d8:
  FUN_000386ec(auStack_100);
  return uVar3;
}
