// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __memzero、memcpy、cfcp_netlink_write，操作全局量 LAB_00011dcc、LAB_00011d44，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011ce8
// 地址：0x11ce8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void FUN_00011ce8(uint param_1,undefined4 param_2,void *param_3,uint param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint local_460 [7];
  uint local_444;
  uint local_43c;
  uint local_434;
  uint local_42c;
  undefined1 local_420;
  short local_41f;
  short local_41d;
  undefined4 auStack_41b [16];
  undefined1 auStack_3db [959];

  puVar7 = local_460;
  __memzero(&local_420,0x400);
  uVar6 = param_1 & 0xff0000;
  __memzero(local_460,0x40);
  local_420 = 0;
  local_460[2] = param_2;
  local_460[3] = param_1;
  local_460[0] = 0;
  local_460[1] = 0;
  local_460[4] = 0;
  if (uVar6 == 0x500000) {
LAB_00011dcc:
    local_43c = param_4 >> 3;
  }
  else {
    if (uVar6 < 0x500001) {
      if (uVar6 != 0x400000) {
        if (uVar6 < 0x400001) {
          if (uVar6 == 0x100000) {
            local_42c = param_4;
            goto LAB_00011d44;
          }
          if (uVar6 != 0x200000) goto LAB_00011d44;
        }
        else if (uVar6 != 0x410000) goto LAB_00011d44;
      }
      local_460[5] = param_4 >> 2;
      goto LAB_00011d44;
    }
    if (uVar6 != 0x610000) {
      if (0x610000 < uVar6) {
        if (uVar6 == 0x700000) {
          local_434 = param_4;
        }
        goto LAB_00011d44;
      }
      if (uVar6 == 0x510000) goto LAB_00011dcc;
      if (uVar6 != 0x600000) goto LAB_00011d44;
    }
    local_444 = param_4 >> 2;
  }
LAB_00011d44:
  puVar8 = auStack_41b;
  do {
    uVar2 = *puVar7;
    uVar3 = puVar7[1];
    uVar4 = puVar7[2];
    uVar5 = puVar7[3];
    puVar9 = puVar7 + 4;
    puVar7 = puVar7 + 4;
    *puVar8 = uVar2;
    puVar8[1] = uVar3;
    puVar8[2] = uVar4;
    puVar8[3] = uVar5;
    puVar8 = puVar8 + 4;
  } while (puVar9 != (undefined4 *)&local_420);
  memcpy(auStack_3db,param_3,param_4);
  sVar1 = (short)param_4;
  local_41f = sVar1 + 0x44;
  local_41d = sVar1 + 0x40;
  cfcp_netlink_write(&local_420,(int)(short)(sVar1 + 0x45));
  return;
}
