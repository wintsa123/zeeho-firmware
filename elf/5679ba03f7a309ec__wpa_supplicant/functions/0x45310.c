// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00020888、FUN_000b2e90、FUN_000b12f0、FUN_000204c8，使用字符串 "FT: MIC data"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045310
// 地址：0x45310
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00045310(undefined4 param_1,size_t param_2,int param_3,undefined4 param_4,undefined4 param_5
                ,int param_6,size_t param_7,int param_8,uint param_9,int param_10,
                undefined4 param_11,int param_12,size_t param_13,int param_14,size_t param_15,
                undefined4 *param_16)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  size_t *psVar9;
  undefined1 auStack_c0 [24];
  int local_a8 [2];
  int local_9c;
  size_t local_80 [10];
  undefined4 local_58 [13];

  if ((param_2 == 0x10) || (param_2 == 0x18)) {
    local_a8[0] = param_3;
    local_a8[1] = param_4;
    local_80[0] = 6;
    local_80[1] = 6;
    local_80[2] = 1;
    if (param_10 == 0) {
      iVar4 = 3;
    }
    else {
      iVar4 = 4;
      local_9c = param_10;
      local_80[3] = param_11;
    }
    iVar5 = iVar4;
    if (param_6 != 0) {
      iVar5 = iVar4 + 1;
      local_a8[iVar4] = param_6;
      local_80[iVar4] = param_7;
    }
    if (param_8 != 0) {
      if (param_9 < param_2 + 0x44) {
        return -1;
      }
      iVar8 = iVar5 + 1;
      local_a8[iVar5] = param_8;
      local_80[iVar5] = 4;
      pvVar1 = memset(auStack_c0,0,param_2);
      iVar4 = iVar5 + 2;
      iVar5 = iVar5 + 3;
      local_80[iVar8] = param_2;
      local_80[iVar4] = (param_9 - 4) - param_2;
      local_a8[iVar8] = (int)pvVar1;
      local_a8[iVar4] = param_8 + param_2 + 4;
    }
    iVar4 = iVar5;
    if (param_12 != 0) {
      iVar4 = iVar5 + 1;
      local_a8[iVar5] = param_12;
      local_80[iVar5] = param_13;
    }
    iVar5 = iVar4;
    if (param_14 != 0) {
      iVar5 = iVar4 + 1;
      local_a8[iVar4] = param_14;
      local_80[iVar4] = param_15;
    }
    iVar4 = 0;
    piVar7 = local_a8;
    psVar9 = local_80;
    do {
      iVar4 = iVar4 + 1;
      FUN_00020888(1,"FT: MIC data",*piVar7,*psVar9);
      piVar7 = piVar7 + 1;
      psVar9 = psVar9 + 1;
    } while (iVar5 != iVar4);
    if (param_2 != 0x18) {
      if (param_2 == 0x10) {
        iVar4 = FUN_000b2e90(param_1,iVar5,local_a8,local_80,param_16);
        return -(uint)(iVar4 != 0);
      }
      return 0;
    }
    puVar6 = local_58;
    iVar4 = FUN_000b12f0(param_1,0x18,iVar5,local_a8,local_80,puVar6);
    if (iVar4 == 0) {
      do {
        uVar2 = *puVar6;
        uVar3 = puVar6[1];
        puVar6 = puVar6 + 2;
        *param_16 = uVar2;
        param_16[1] = uVar3;
        param_16 = param_16 + 2;
      } while (puVar6 != local_58 + 6);
      return 0;
    }
  }
  else {
    FUN_000204c8(4,"FT: Unsupported KCK length %u",param_2);
  }
  return -1;
}
