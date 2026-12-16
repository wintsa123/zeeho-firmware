// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e502、FUN_0002e2f2、FUN_0002e05a、FUN_000a0e94、FUN_000a0e2e，操作全局量 DAT_000d0d70、DAT_000d0d0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a1110
// 地址：0xa1110
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1110(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  code *local_8c;
  undefined1 auStack_88 [28];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  uint local_18;
  uint local_14;

  local_24 = param_2[1];
  local_28 = *param_2;
  if ((param_2[3] == 0) && (iVar1 = FUN_0002e502(param_2,&DAT_000d0d70), iVar1 < 0)) {
    local_2c = FUN_0002e502(&DAT_000d0d0c,param_2);
    if (local_2c == 0) {
      FUN_0002e2f2(param_1,0);
      uVar2 = 1;
    }
    else if (local_2c < 1) {
      if (param_1 == param_2) {
        local_18 = local_28;
      }
      else {
        puVar3 = param_1;
        if ((int)param_1[2] < 7) {
          puVar3 = (uint *)FUN_0002e05a(param_1,7);
        }
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
        local_18 = *param_1;
        FUN_000a0e94(local_18,local_28,7);
      }
      FUN_000a0e2e(&local_6c,local_28 + 0x1c,local_24 - 7,7);
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = local_6c;
      local_40 = local_68;
      local_3c = local_64;
      local_38 = local_60;
      local_14 = FUN_00030922(local_18,local_18,&local_50,7);
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = local_5c;
      local_40 = local_58;
      local_3c = local_54;
      local_38 = 0;
      iVar1 = FUN_00030922(local_18,local_18,&local_50,7);
      local_14 = local_14 + iVar1;
      local_50 = local_6c;
      local_4c = local_68;
      local_48 = local_64;
      local_44 = local_60;
      local_40 = local_5c;
      local_3c = local_58;
      local_38 = local_54;
      iVar1 = FUN_00030af2(local_18,local_18,&local_50,7);
      local_14 = local_14 - iVar1;
      local_50 = local_5c;
      local_4c = local_58;
      local_48 = local_54;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      iVar1 = FUN_00030af2(local_18,local_18,&local_50,7);
      local_14 = local_14 - iVar1;
      local_8c = FUN_00030af2 + 1;
      if ((int)local_14 < 1) {
        if ((int)local_14 < 0) {
          local_14 = FUN_00030922(local_18,local_18,&DAT_000d0990 + ~local_14 * 0x1c,7);
          local_30 = -local_14;
          local_8c = (code *)(~local_30 & 0x30923 | local_30 & 0x30af3);
        }
        else {
          local_14 = 1;
        }
      }
      else {
        local_14 = FUN_00030af2(local_18,local_18,&DAT_000d0990 + (local_14 - 1) * 0x1c,7);
      }
      iVar1 = (*local_8c)(auStack_88,local_18,&DAT_000d0990,7);
      local_30 = -local_14 & -iVar1;
      local_34 = local_30 & local_18 | (uint)auStack_88 & ~local_30;
      FUN_000a0e94(local_18,local_34,7);
      param_1[1] = 7;
      local_20 = param_1[1];
      if (0 < (int)local_20) {
        local_1c = (int *)((local_20 + 0x3fffffff) * 4 + *param_1);
        while ((0 < (int)local_20 && (*local_1c == 0))) {
          local_20 = local_20 - 1;
          local_1c = local_1c + -1;
        }
        param_1[1] = local_20;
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
    uVar2 = FUN_0008a36a(param_1,param_2,&DAT_000d0d0c,param_4);
  }
  return uVar2;
}
