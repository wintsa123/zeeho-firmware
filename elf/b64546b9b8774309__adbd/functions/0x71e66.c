// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0003db06、FUN_0003da2a、FUN_00041588、FUN_0003da06，操作全局量 LAB_00071fea、LAB_00071f74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00071e66
// 地址：0x71e66
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_00071e66(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  size_t *psVar3;
  size_t local_2c;
  void *local_28;
  size_t local_18;
  size_t local_14;

  local_14 = 0;
  if (param_2 == (void *)0x0) {
    local_14 = 0;
  }
  else {
    psVar3 = *(size_t **)(param_1 + 0x20);
    if ((psVar3 == (size_t *)0x0) || (*(int *)(param_1 + 0x24) == 0)) {
      local_14 = 0;
    }
    else {
      local_2c = param_3;
      local_28 = param_2;
      if (0 < (int)*psVar3) {
        local_18 = *psVar3 - psVar3[1];
        if ((int)param_3 < (int)local_18) {
          local_18 = param_3;
        }
        memcpy(param_2,(void *)(psVar3[1] + 0xa0 + (int)psVar3),local_18);
        local_14 = local_18;
        local_28 = (void *)(local_18 + (int)param_2);
        local_2c = param_3 - local_18;
        psVar3[1] = psVar3[1] + local_18;
        if (*psVar3 == psVar3[1]) {
          *psVar3 = 0;
          psVar3[1] = 0;
        }
      }
LAB_00071fea:
      if ((0 < (int)local_2c) && (0 < (int)psVar3[2])) {
        sVar1 = FUN_0003db06(*(undefined4 *)(param_1 + 0x24),psVar3 + 0x38,0x1000);
        if (0 < (int)sVar1) goto LAB_00071f74;
        iVar2 = FUN_0003da2a(*(undefined4 *)(param_1 + 0x24),8);
        if (iVar2 == 0) {
          psVar3[2] = sVar1;
          sVar1 = FUN_00041588(psVar3 + 5,psVar3 + 0x28,psVar3);
          psVar3[4] = sVar1;
          psVar3[1] = 0;
          goto LAB_00071fa2;
        }
        if (local_14 == 0) {
          local_14 = sVar1;
        }
      }
LAB_00071ff8:
      FUN_0003da06(param_1,0xf);
      FUN_0003e33e(param_1);
      if (local_14 == 0) {
        local_14 = psVar3[2];
      }
    }
  }
  return local_14;
LAB_00071f74:
  FUN_00041544(psVar3 + 5,psVar3 + 0x28,psVar3,psVar3 + 0x38,sVar1);
  psVar3[2] = 1;
  if (*psVar3 != 0) {
LAB_00071fa2:
    if ((int)local_2c < (int)*psVar3) {
      local_18 = local_2c;
    }
    else {
      local_18 = *psVar3;
    }
    if ((int)local_18 < 1) goto LAB_00071ff8;
    memcpy(local_28,psVar3 + 0x28,local_18);
    local_14 = local_18 + local_14;
    psVar3[1] = local_18;
    local_2c = local_2c - local_18;
    local_28 = (void *)(local_18 + (int)local_28);
  }
  goto LAB_00071fea;
}
