// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e502、FUN_0002e2f2、FUN_0002e05a、FUN_000a0e94、FUN_000a0e2e，操作全局量 DAT_000d0dac、DAT_000d0d48，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a1e02
// 地址：0xa1e02
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1e02(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint local_74 [17];
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  int local_c;

  local_20 = param_2[1];
  local_24 = *param_2;
  if ((param_2[3] == 0) && (iVar1 = FUN_0002e502(param_2,&DAT_000d0dac), iVar1 < 0)) {
    local_c = FUN_0002e502(&DAT_000d0d48,param_2);
    if (local_c == 0) {
      FUN_0002e2f2(param_1,0);
      uVar2 = 1;
    }
    else if (local_c < 1) {
      if (param_1 == param_2) {
        local_10 = local_24;
      }
      else {
        puVar3 = param_1;
        if ((int)param_1[2] < 0x11) {
          puVar3 = (uint *)FUN_0002e05a(param_1,0x11);
        }
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
        local_10 = *param_1;
        FUN_000a0e94(local_10,local_24,0x11);
      }
      FUN_000a0e2e(local_74,local_24 + 0x40,local_20 - 0x10,0x11);
      local_14 = local_74[0];
      for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
        local_30 = local_14 >> 9;
        local_14 = local_74[local_c + 1];
        local_74[local_c] = local_14 << 0x17 | local_30;
      }
      local_74[local_c] = local_14 >> 9;
      *(uint *)(local_c * 4 + local_10) = *(uint *)(local_c * 4 + local_10) & 0x1ff;
      FUN_00030922(local_10,local_10,local_74,0x11);
      iVar1 = FUN_00030af2(local_74,local_10,&DAT_000d0c30,0x11);
      local_28 = -iVar1;
      local_2c = local_28 & local_10 | (uint)local_74 & ~local_28;
      FUN_000a0e94(local_10,local_2c,0x11);
      param_1[1] = 0x11;
      local_1c = param_1[1];
      if (0 < (int)local_1c) {
        local_18 = (int *)((local_1c + 0x3fffffff) * 4 + *param_1);
        while ((0 < (int)local_1c && (*local_18 == 0))) {
          local_1c = local_1c - 1;
          local_18 = local_18 + -1;
        }
        param_1[1] = local_1c;
      }
      uVar2 = 1;
    }
    else if ((param_1 == param_2) || (iVar1 = FUN_0002e0ee(param_1,param_2), iVar1 != 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = FUN_0008a36a(param_1,param_2,&DAT_000d0d48,param_4);
  }
  return uVar2;
}
