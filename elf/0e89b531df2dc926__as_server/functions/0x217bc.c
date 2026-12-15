// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0003a7c0、memset、FUN_00021164、ExtEqBandKeyFound、pthread_mutex_lock，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000217bc
// 地址：0x217bc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000217bc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_ec;
  char local_e8 [8];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined1 auStack_a4 [128];

  if (*param_1 == 0) {
    uVar4 = 0xffffffff;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp","readEqualizer",
                 0x10b,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = 0;
    local_b4 = 0;
    local_e8[0] = '\0';
    local_e8[1] = '\0';
    local_e8[2] = '\0';
    local_e8[3] = '\0';
    local_e8[4] = '\0';
    local_e8[5] = '\0';
    local_e8[6] = '\0';
    local_e8[7] = '\0';
    local_ec = 0;
    local_d4 = 0;
    local_a8 = 0;
    local_cc = 0;
    local_c4 = 0;
    local_bc = 0;
    uStack_b0 = 0;
    uStack_d0 = uStack_e0;
    uStack_c8 = uStack_e0;
    uStack_c0 = uStack_e0;
    uStack_b8 = uStack_e0;
    uStack_ac = uStack_e0;
    memset(auStack_a4,0,0x7c);
    iVar1 = FUN_00021164(*param_2,&local_ec);
    if (iVar1 == 0) {
      uVar4 = 0xffffffff;
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                   "readEqualizer",0x115,"ExtEqBandKeyFound(channel:%d) failed\n",*param_2);
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      puVar2 = param_2 + 1;
      do {
        snprintf(local_e8,0x40,"%s%d",local_ec,iVar3);
        iVar1 = PropertyGet(*param_1,local_e8,&local_a8,0x80);
        if (iVar1 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                       "readEqualizer",0x121,"read(band[%d]==>key:%s) failed\n",iVar3,local_e8);
          uVar4 = 0xffffffff;
          break;
        }
        iVar3 = iVar3 + 1;
        __isoc99_sscanf(&local_a8,"%d %hu %f %f %d %d %d",puVar2,puVar2 + 1,puVar2 + 2,puVar2 + 3,
                        puVar2 + 4,puVar2 + 5,puVar2 + 6);
        uVar4 = 0;
        puVar2 = puVar2 + 7;
      } while (iVar3 != 0x14);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
    }
  }
  return uVar4;
}
