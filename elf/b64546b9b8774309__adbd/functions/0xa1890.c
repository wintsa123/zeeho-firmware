// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e502、FUN_0002e2f2、FUN_0002e05a、FUN_000a0e94、FUN_000a0e2e，操作全局量 DAT_000d0d98、DAT_000d0d34，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a1890
// 地址：0xa1890
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1890(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *local_c8;
  undefined1 auStack_c4 [48];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint local_74;
  uint local_70;
  undefined4 local_6c;
  uint local_68;
  uint local_64 [13];
  uint local_30;
  uint local_2c;
  uint local_28;
  int *local_24;
  uint local_20;
  int local_1c;

  local_2c = param_2[1];
  local_20 = 0;
  uVar6 = *param_2;
  if ((param_2[3] == 0) && (iVar1 = FUN_0002e502(param_2,&DAT_000d0d98), iVar1 < 0)) {
    local_1c = FUN_0002e502(&DAT_000d0d34,param_2);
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
        if ((int)param_1[2] < 0xc) {
          puVar3 = (uint *)FUN_0002e05a(param_1,0xc);
        }
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
        uVar5 = *param_1;
        FUN_000a0e94(uVar5,uVar6,0xc);
      }
      FUN_000a0e2e(&local_94,uVar6 + 0x30,local_2c - 0xc,0xc);
      local_64[0] = local_70;
      local_64[1] = local_6c;
      local_64[2] = local_68;
      local_64[3] = 0;
      local_64[4] = 0;
      local_64[5] = 0;
      local_64[6] = 0;
      local_64[7] = 0;
      uVar6 = 0;
      puVar3 = local_64;
      for (local_1c = 3; local_1c != 0; local_1c = local_1c + -1) {
        uVar4 = *puVar3;
        *puVar3 = uVar4 << 1 | uVar6;
        uVar6 = uVar4 >> 0x1f;
        puVar3 = puVar3 + 1;
      }
      *puVar3 = uVar6;
      local_20 = FUN_00030922(uVar5 + 0x10,uVar5 + 0x10,local_64,8);
      iVar1 = FUN_00030922(uVar5,uVar5,&local_94,0xc);
      local_20 = local_20 + iVar1;
      local_64[0] = local_70;
      local_64[1] = local_6c;
      local_64[2] = local_68;
      local_64[3] = local_94;
      local_64[4] = local_90;
      local_64[5] = local_8c;
      local_64[6] = local_88;
      local_64[7] = local_84;
      local_64[8] = local_80;
      local_64[9] = local_7c;
      local_64[10] = local_78;
      local_64[0xb] = local_74;
      iVar1 = FUN_00030922(uVar5,uVar5,local_64,0xc);
      local_20 = local_20 + iVar1;
      local_64[0] = 0;
      local_64[1] = local_68;
      local_64[2] = 0;
      local_64[3] = local_74;
      local_64[4] = local_94;
      local_64[5] = local_90;
      local_64[6] = local_8c;
      local_64[7] = local_88;
      local_64[8] = local_84;
      local_64[9] = local_80;
      local_64[10] = local_7c;
      local_64[0xb] = local_78;
      iVar1 = FUN_00030922(uVar5,uVar5,local_64,0xc);
      local_20 = local_20 + iVar1;
      local_64[0] = 0;
      local_64[1] = 0;
      local_64[2] = 0;
      local_64[3] = 0;
      local_64[4] = local_74;
      local_64[5] = local_70;
      local_64[6] = local_6c;
      local_64[7] = local_68;
      local_64[8] = 0;
      local_64[9] = 0;
      local_64[10] = 0;
      local_64[0xb] = 0;
      iVar1 = FUN_00030922(uVar5,uVar5,local_64,0xc);
      local_20 = local_20 + iVar1;
      local_64[0] = local_74;
      local_64[1] = 0;
      local_64[2] = 0;
      local_64[3] = local_70;
      local_64[4] = local_6c;
      local_64[5] = local_68;
      local_64[6] = 0;
      local_64[7] = 0;
      local_64[8] = 0;
      local_64[9] = 0;
      local_64[10] = 0;
      local_64[0xb] = 0;
      iVar1 = FUN_00030922(uVar5,uVar5,local_64,0xc);
      local_20 = local_20 + iVar1;
      local_64[0] = local_68;
      local_64[1] = local_94;
      local_64[2] = local_90;
      local_64[3] = local_8c;
      local_64[4] = local_88;
      local_64[5] = local_84;
      local_64[6] = local_80;
      local_64[7] = local_7c;
      local_64[8] = local_78;
      local_64[9] = local_74;
      local_64[10] = local_70;
      local_64[0xb] = local_6c;
      iVar1 = FUN_00030af2(uVar5,uVar5,local_64,0xc);
      local_20 = local_20 - iVar1;
      local_64[0] = 0;
      local_64[1] = local_74;
      local_64[2] = local_70;
      local_64[3] = local_6c;
      local_64[4] = local_68;
      local_64[5] = 0;
      local_64[6] = 0;
      local_64[7] = 0;
      local_64[8] = 0;
      local_64[9] = 0;
      local_64[10] = 0;
      local_64[0xb] = 0;
      iVar1 = FUN_00030af2(uVar5,uVar5,local_64,0xc);
      local_20 = local_20 - iVar1;
      local_64[0] = 0;
      local_64[1] = 0;
      local_64[2] = 0;
      local_64[3] = local_68;
      local_64[4] = local_68;
      local_64[5] = 0;
      local_64[6] = 0;
      local_64[7] = 0;
      local_64[8] = 0;
      local_64[9] = 0;
      local_64[10] = 0;
      local_64[0xb] = 0;
      iVar1 = FUN_00030af2(uVar5,uVar5,local_64,0xc);
      local_20 = local_20 - iVar1;
      local_c8 = FUN_00030af2 + 1;
      if ((int)local_20 < 1) {
        if ((int)local_20 < 0) {
          local_20 = FUN_00030922(uVar5,uVar5,&DAT_000d0ae0 + ~local_20 * 0x30,0xc);
          local_30 = -local_20;
          local_c8 = (code *)(~local_30 & 0x30923 | local_30 & 0x30af3);
        }
        else {
          local_20 = 1;
        }
      }
      else {
        local_20 = FUN_00030af2(uVar5,uVar5,&DAT_000d0ae0 + (local_20 - 1) * 0x30,0xc);
      }
      iVar1 = (*local_c8)(auStack_c4,uVar5,&DAT_000d0ae0,0xc);
      local_30 = -local_20 & -iVar1;
      local_64[0xc] = local_30 & uVar5 | (uint)auStack_c4 & ~local_30;
      FUN_000a0e94(uVar5,local_64[0xc],0xc);
      param_1[1] = 0xc;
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
    uVar2 = FUN_0008a36a(param_1,param_2,&DAT_000d0d34,param_4);
  }
  return uVar2;
}
