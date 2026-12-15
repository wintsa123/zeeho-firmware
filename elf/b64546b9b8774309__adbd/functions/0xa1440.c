// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e502、FUN_0002e2f2、FUN_0002e05a、FUN_000a0e94、FUN_000a0e2e，操作全局量 DAT_000d0d84、DAT_000d0d20，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a1440
// 地址：0xa1440
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1440(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint local_74;
  uint local_70;
  undefined4 local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  uint local_54 [8];
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int *local_24;
  uint local_20;
  int local_1c;

  local_2c = param_2[1];
  local_20 = 0;
  uVar6 = *param_2;
  if ((param_2[3] == 0) && (iVar1 = FUN_0002e502(param_2,&DAT_000d0d84), iVar1 < 0)) {
    local_1c = FUN_0002e502(&DAT_000d0d20,param_2);
    if (local_1c == 0) {
      FUN_0002e2f2(param_1,0);
      uVar2 = 1;
    }
    else if (local_1c < 1) {
      if (param_1 == param_2) {
        uVar5 = uVar6;
      }
      else {
        puVar3 = param_1;
        if ((int)param_1[2] < 8) {
          puVar3 = (uint *)FUN_0002e05a(param_1,8);
        }
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
        uVar5 = *param_1;
        FUN_000a0e94(uVar5,uVar6,8);
      }
      FUN_000a0e2e(&local_74,uVar6 + 0x20,local_2c - 8,8);
      local_54[0] = 0;
      local_54[1] = 0;
      local_54[2] = 0;
      local_54[3] = local_68;
      local_54[4] = local_64;
      local_54[5] = local_60;
      local_54[6] = local_5c;
      local_54[7] = local_58;
      local_94 = 0;
      local_90 = 0;
      local_8c = 0;
      local_88 = local_64;
      local_84 = local_60;
      local_80 = local_5c;
      local_7c = local_58;
      local_78 = 0;
      local_20 = FUN_00030922(local_54,local_54,&local_94,8);
      uVar6 = 0;
      puVar3 = local_54;
      for (local_1c = 8; local_1c != 0; local_1c = local_1c + -1) {
        uVar4 = *puVar3;
        *puVar3 = uVar4 << 1 | uVar6;
        uVar6 = uVar4 >> 0x1f;
        puVar3 = puVar3 + 1;
      }
      local_20 = local_20 << 1 | uVar6;
      iVar1 = FUN_00030922(uVar5,uVar5,local_54,8);
      local_20 = local_20 + iVar1;
      local_54[0] = local_74;
      local_54[1] = local_70;
      local_54[2] = local_6c;
      local_54[3] = 0;
      local_54[4] = 0;
      local_54[5] = 0;
      local_54[6] = local_5c;
      local_54[7] = local_58;
      iVar1 = FUN_00030922(uVar5,uVar5,local_54,8);
      local_20 = local_20 + iVar1;
      local_54[0] = local_70;
      local_54[1] = local_6c;
      local_54[2] = local_68;
      local_54[3] = local_60;
      local_54[4] = local_5c;
      local_54[5] = local_58;
      local_54[6] = local_60;
      local_54[7] = local_74;
      iVar1 = FUN_00030922(uVar5,uVar5,local_54,8);
      local_20 = local_20 + iVar1;
      local_54[0] = local_68;
      local_54[1] = local_64;
      local_54[2] = local_60;
      local_54[3] = 0;
      local_54[4] = 0;
      local_54[5] = 0;
      local_54[6] = local_74;
      local_54[7] = local_6c;
      iVar1 = FUN_00030af2(uVar5,uVar5,local_54,8);
      local_20 = local_20 - iVar1;
      local_54[0] = local_64;
      local_54[1] = local_60;
      local_54[2] = local_5c;
      local_54[3] = local_58;
      local_54[4] = 0;
      local_54[5] = 0;
      local_54[6] = local_70;
      local_54[7] = local_68;
      iVar1 = FUN_00030af2(uVar5,uVar5,local_54,8);
      local_20 = local_20 - iVar1;
      local_54[0] = local_60;
      local_54[1] = local_5c;
      local_54[2] = local_58;
      local_54[3] = local_74;
      local_54[4] = local_70;
      local_54[5] = local_6c;
      local_54[6] = 0;
      local_54[7] = local_64;
      iVar1 = FUN_00030af2(uVar5,uVar5,local_54,8);
      local_20 = local_20 - iVar1;
      local_54[0] = local_5c;
      local_54[1] = local_58;
      local_54[2] = 0;
      local_54[3] = local_70;
      local_54[4] = local_6c;
      local_54[5] = local_68;
      local_54[6] = 0;
      local_54[7] = local_60;
      iVar1 = FUN_00030af2(uVar5,uVar5,local_54,8);
      local_20 = local_20 - iVar1;
      local_98 = FUN_00030af2 + 1;
      if ((int)local_20 < 1) {
        if ((int)local_20 < 0) {
          local_20 = FUN_00030922(uVar5,uVar5,&DAT_000d0a00 + ~local_20 * 0x20,8);
          local_30 = -local_20;
          local_98 = (code *)(~local_30 & 0x30923 | local_30 & 0x30af3);
        }
        else {
          local_20 = 1;
        }
      }
      else {
        local_20 = FUN_00030af2(uVar5,uVar5,&DAT_000d0a00 + (local_20 - 1) * 0x20,8);
      }
      iVar1 = (*local_98)(&local_94,uVar5,&DAT_000d0a00,8);
      local_30 = -local_20 & -iVar1;
      local_34 = local_30 & uVar5 | (uint)&local_94 & ~local_30;
      FUN_000a0e94(uVar5,local_34,8);
      param_1[1] = 8;
      local_28 = param_1[1];
      if (0 < (int)local_28) {
        local_24 = (int *)((local_28 + 0x3fffffff) * 4 + *param_1);
        while ((0 < (int)local_28 && (*local_24 == 0))) {
          local_28 = local_28 - 1;
          local_24 = local_24 + -1;
        }
        param_1[1] = local_28;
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
    uVar2 = FUN_0008a36a(param_1,param_2,&DAT_000d0d20,param_4);
  }
  return uVar2;
}
