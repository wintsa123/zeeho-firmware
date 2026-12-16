// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00017984，操作全局量 LAB_000133a6、LAB_0001357a，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00013244
// 地址：0x13244
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00013244(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4,int param_5,int param_6
            ,int param_7,void *param_8)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  uint local_ec;
  int local_e8;
  int local_e0;
  uint local_dc;
  int local_d8;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  uint local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_74;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;

  iVar1 = *dfb_fbdev;
  memcpy(&local_c8,(void *)(iVar1 + 0x98),0xa0);
  if (*(short *)(iVar1 + 0x24) == 0) {
    local_e0 = 0;
  }
  else {
    FUN_00017984(param_5);
    local_e0 = param_5 - extraout_r1;
  }
  local_e8 = param_4;
  if ((*(short *)(iVar1 + 0x28) == 0) && (*(short *)(iVar1 + 0x26) == 0)) {
    if (param_7 != 4) {
      if (param_7 == 8) {
        return 0x192fa3ad;
      }
      if (param_7 != 1) {
        return 0x192fa3ad;
      }
    }
    local_d8 = 0;
  }
  else {
    FUN_00017984(param_6);
    local_d8 = param_6 - extraout_r1_00;
    switch(param_7) {
    case 1:
    case 4:
      break;
    case 2:
      local_e8 = param_4 << 1;
      break;
    default:
      goto switchD_000132ce_caseD_3;
    case 8:
      local_e8 = param_4 * 3;
    }
  }
  local_a8 = *(undefined4 *)(iVar1 + 0xb8);
  local_a4 = *(undefined4 *)(iVar1 + 0xbc);
  local_b0 = (param_2 & 0x7fffff) >> 0x11;
  local_9c = *(undefined4 *)(iVar1 + 0xc4);
  local_98 = *(undefined4 *)(iVar1 + 200);
  local_90 = *(undefined4 *)(iVar1 + 0xd0);
  uStack_8c = *(undefined4 *)(iVar1 + 0xd4);
  if (param_2 == 0x214613) {
    uStack_80 = 4;
    local_84 = 0;
    uStack_8c = 4;
    local_90 = 4;
    local_98 = 4;
    local_a4 = 4;
    local_9c = 8;
    local_a8 = 0xc;
    goto LAB_000133a6;
  }
  if ((int)param_2 < 0x214614) {
    if (param_2 == 0x200801) {
      uStack_80 = 0;
      uStack_8c = 5;
      local_84 = 0;
      local_90 = 0;
      local_9c = 5;
      local_a4 = 5;
      local_98 = 6;
      local_a8 = 0xb;
      goto LAB_000133a6;
    }
    if (0x200801 < (int)param_2) {
      if (param_2 == 0x21179e) {
        uStack_8c = 5;
        uStack_80 = 1;
        local_90 = 1;
        local_98 = 5;
        local_a4 = 5;
        local_84 = 0;
        local_9c = 6;
        local_a8 = 0xb;
      }
      else if (param_2 == 0x214612) {
        uStack_80 = 4;
        local_84 = 0xc;
        uStack_8c = 4;
        local_98 = 4;
        local_9c = 4;
        local_a4 = 4;
        local_90 = 0;
        local_a8 = 8;
      }
      else {
        if (param_2 != 0x211780) {
          return 0x192fa3ad;
        }
        uStack_8c = 5;
        uStack_80 = 1;
        local_98 = 5;
        local_9c = 5;
        local_a4 = 5;
        local_84 = 0xf;
        local_90 = 0;
        local_a8 = 10;
      }
      goto LAB_000133a6;
    }
    if (param_2 == 0x20079c) {
      uStack_8c = 5;
      uStack_80 = 0;
      local_84 = 0;
      local_90 = 0;
      local_98 = 5;
      local_9c = 5;
      local_a4 = 5;
      local_a8 = 10;
      goto LAB_000133a6;
    }
    if (0x20079c < (int)param_2) {
      if (param_2 != 0x20079d) {
        return 0x192fa3ad;
      }
      uStack_8c = 5;
      uStack_80 = 0;
      local_84 = 0;
      local_a8 = 0;
      local_98 = 5;
      local_9c = 5;
      local_a4 = 5;
      local_90 = 10;
      goto LAB_000133a6;
    }
    if (param_2 == 0x20061b) {
      uStack_8c = 4;
      uStack_80 = 0;
      local_84 = 0;
      local_90 = 0;
      local_98 = 4;
      local_9c = 4;
      local_a4 = 4;
      local_a8 = 8;
      goto LAB_000133a6;
    }
    if (0x20061b < (int)param_2) {
switchD_000132ce_caseD_3:
      return 0x192fa3ad;
    }
    if (param_2 == 0x80418c0d) goto LAB_0001357a;
    if (param_2 != 0x100407) {
      return 0x192fa3ad;
    }
  }
  else {
    if (param_2 == 0x318820) {
      uStack_8c = 5;
      uStack_80 = 8;
      local_9c = 5;
      local_a4 = 5;
      local_84 = 0x10;
      local_90 = 0;
      local_98 = 6;
      local_a8 = 0xb;
      goto LAB_000133a6;
    }
    if ((int)param_2 < 0x318821) {
      if (param_2 == 0x311917) {
        uStack_8c = 6;
        uStack_80 = 1;
        local_98 = 6;
        local_9c = 6;
        local_a4 = 6;
        local_84 = 0x12;
        local_90 = 0;
        local_a8 = 0xc;
        goto LAB_000133a6;
      }
      if (0x311917 < (int)param_2) {
        if (param_2 != 0x316918) {
          return 0x192fa3ad;
        }
        uStack_80 = 6;
        local_84 = 0x12;
        uStack_8c = 6;
        local_98 = 6;
        local_9c = 6;
        local_a4 = 6;
        local_90 = 0;
        local_a8 = 0xc;
        goto LAB_000133a6;
      }
      if (param_2 == 0x300919) {
        uStack_8c = 6;
        uStack_80 = 0;
        local_84 = 0;
        local_90 = 0;
        local_98 = 6;
        local_9c = 6;
        local_a4 = 6;
        local_a8 = 0xc;
        goto LAB_000133a6;
      }
      if (param_2 != 0x300c02) {
        return 0x192fa3ad;
      }
    }
    else {
      if (param_2 == 0x417c26) {
        uStack_8c = 8;
        uStack_80 = 7;
        local_90 = 8;
        local_98 = 8;
        local_a4 = 8;
        local_84 = 1;
        local_9c = 0x10;
        local_a8 = 0x18;
        goto LAB_000133a6;
      }
      if ((int)param_2 < 0x417c27) {
        if (param_2 != 0x400c03) {
          return 0x192fa3ad;
        }
        uStack_8c = 8;
        uStack_80 = 0;
        local_84 = 0;
        local_90 = 0;
        local_98 = 8;
        local_9c = 8;
        local_a4 = 8;
        local_a8 = 0x10;
        goto LAB_000133a6;
      }
      if (param_2 == 0x418c25) {
        uStack_80 = 8;
        local_84 = 0x18;
        uStack_8c = 8;
        local_98 = 8;
        local_9c = 8;
        local_a4 = 8;
        local_90 = 0x10;
        local_a8 = 0;
        goto LAB_000133a6;
      }
      if (param_2 != 0x4011040b) {
        if (param_2 != 0x418c04) {
          return 0x192fa3ad;
        }
LAB_0001357a:
        uStack_80 = 8;
        local_84 = 0x18;
        uStack_8c = 8;
        local_98 = 8;
        local_9c = 8;
        local_a4 = 8;
        local_90 = 0;
        local_a8 = 0x10;
        goto LAB_000133a6;
      }
    }
  }
  uStack_80 = 0;
  local_84 = 0;
LAB_000133a6:
  local_ec = (uint)(param_1[0xb] != 0);
  if (param_1[0xc] != 0) {
    local_ec = local_ec | 2;
  }
  if (param_1[0xd] != 0) {
    local_ec = local_ec | 8;
  }
  if (param_1[0x10] != 0) {
    local_ec = local_ec | 0x20;
  }
  if (param_1[0x11] != 0) {
    local_ec = local_ec | 4;
  }
  if (param_1[0x12] != 0) {
    local_ec = local_ec | 0x10;
  }
  local_dc = (uint)(param_1[0xe] != 0);
  if (param_1[0xf] != 0) {
    local_dc = local_dc | 2;
  }
  local_64 = param_1[4];
  local_60 = param_1[5];
  local_b4 = local_d8;
  local_5c = param_1[6];
  local_bc = local_e8;
  local_58 = param_1[7];
  local_b8 = local_e0;
  local_54 = param_1[8];
  uStack_50 = param_1[9];
  local_4c = param_1[10];
  local_c8 = *param_1;
  uStack_c4 = param_1[1];
  local_48 = local_ec;
  local_74 = 0;
  local_44 = local_dc;
  local_c0 = param_3;
  memcpy(param_8,&local_c8,0xa0);
  return 0;
}
