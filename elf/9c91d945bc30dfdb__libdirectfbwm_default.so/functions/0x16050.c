// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000168c0、FUN_00014d98、dfb_window_set_opacity、direct_messages_bug，使用字符串 "transform_point_in_window"，并访问全局量 LAB_000161a2，根据条件分支处理。
// 名称：FUN_00016050
// 地址：0x16050
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00016050(int param_1,int param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_15c [4];
  undefined4 local_158;
  int local_14c;
  int local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  int local_13c;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 local_118;
  undefined1 auStack_10c [12];
  uint local_100;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;

  iVar4 = *(int *)(param_1 + 0x10);
  if ((*(uint *)((int)param_4 + 0xc) & 4) == 0) {
    if (-1 < (int)(*(uint *)((int)param_4 + 0xc) << 0x1e)) {
      return 0;
    }
    memcpy(auStack_10c,param_4,0xec);
    if (local_d8 == 0) {
      iVar4 = *(int *)(iVar4 + 0xf4);
      if (iVar4 == 0x5a) goto LAB_000161a2;
      if (iVar4 == 0xb4) {
        local_d4 = *(int *)(param_1 + 0x20) - local_d4;
      }
      else if (iVar4 == 0x10e) {
        local_d8 = 1;
        local_d4 = *(int *)(param_1 + 0x20) - local_d4;
      }
    }
    else if (local_d8 == 1) {
      iVar4 = *(int *)(iVar4 + 0xf4);
      if (iVar4 == 0x5a) {
        local_d4 = *(int *)(param_1 + 0x24) - local_d4;
        local_d8 = 0;
      }
      else {
        if (iVar4 != 0xb4) goto LAB_000160dc;
        local_d4 = *(int *)(param_1 + 0x24) - local_d4;
      }
    }
  }
  else {
    memcpy(auStack_10c,param_4,0xec);
    if (local_d8 == 0) {
      iVar4 = *(int *)(iVar4 + 0xf4);
      if (iVar4 == 0x5a) {
LAB_000161a2:
        local_d8 = 1;
      }
      else if (iVar4 == 0xb4) {
LAB_000161c6:
        local_d0 = -local_d0;
      }
      else if (iVar4 == 0x10e) {
        local_d8 = 1;
        local_d0 = -local_d0;
      }
    }
    else if (local_d8 == 1) {
      iVar4 = *(int *)(iVar4 + 0xf4);
      if (iVar4 == 0x5a) {
        local_d8 = 0;
        local_d0 = -local_d0;
      }
      else {
        if (iVar4 == 0xb4) goto LAB_000161c6;
LAB_000160dc:
        if (iVar4 == 0x10e) {
          local_d8 = 0;
        }
      }
    }
  }
  iVar4 = local_d0;
  if (-1 < (int)(local_100 << 0x1d)) {
    if (-1 < (int)(local_100 << 0x1e)) {
      return 0;
    }
    iVar2 = local_d4;
    iVar4 = 0;
    if ((local_100 & 0x1000) != 0) {
      iVar2 = local_d4 - local_cc;
      iVar4 = local_cc;
    }
    if (local_d8 == 0) {
      if ((int)(local_100 << 0x12) < 0) {
        iVar2 = FUN_000168c0(*(int *)(param_1 + 0x14) * iVar2,(local_c8 - iVar4) + 1);
      }
      *(int *)(param_2 + 0x348) = iVar2 - *(int *)(param_1 + 0x38);
      return 0;
    }
    if (local_d8 != 1) {
      return 0;
    }
    if ((int)(local_100 << 0x12) < 0) {
      iVar2 = FUN_000168c0(*(int *)(param_1 + 0x18) * iVar2,(local_c8 - iVar4) + 1);
    }
    *(int *)(param_2 + 0x34c) = iVar2 - *(int *)(param_1 + 0x3c);
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 < local_d0) {
    iVar2 = FUN_000168c0(*(int *)(param_1 + 0x68) * (local_d0 - iVar2),
                         *(undefined4 *)(param_1 + 0x6c));
    iVar1 = iVar2 + iVar4;
  }
  else {
    iVar1 = local_d0;
    if (-local_d0 != iVar2 && local_d0 <= -iVar2) {
      iVar2 = FUN_000168c0(*(int *)(param_1 + 0x68) * (iVar2 + local_d0),
                           *(undefined4 *)(param_1 + 0x6c));
      iVar1 = iVar2 + iVar4;
    }
  }
  if (local_d8 == 1) {
    *(int *)(param_2 + 0x34c) = iVar1 + *(int *)(param_2 + 0x34c);
    return 0;
  }
  if (local_d8 != 2) {
    if (local_d8 == 0) {
      *(int *)(param_2 + 0x348) = iVar1 + *(int *)(param_2 + 0x348);
      return 0;
    }
    return 0;
  }
  FUN_00014d98(param_1,param_2,param_3);
  if (*(int *)(param_1 + 0x34) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0x214);
  if ((iVar2 == 0) && (iVar2 = *(int *)(param_2 + 0x220), iVar2 == 0)) {
    return 0;
  }
  if (*(int *)(param_2 + 0x1f8) != 0) {
    uVar3 = *(int *)(iVar2 + 200) + iVar4 * -7;
    if (0xfe < (int)uVar3) {
      uVar3 = 0xff;
    }
    if ((int)uVar3 < 1) {
      uVar3 = 1;
    }
    dfb_window_set_opacity(iVar2,uVar3 & 0xff);
    return 0;
  }
  local_13c = -iVar4;
  local_14c = *(int *)(param_1 + 0x38) - *(int *)(iVar2 + 0xb8);
  iVar4 = *(int *)(iVar2 + 0x148);
  local_148 = *(int *)(param_1 + 0x3c) - *(int *)(iVar2 + 0xbc);
  local_158 = 0x200000;
  if (iVar4 == 0xb4) {
    local_148 = (*(int *)(iVar2 + 0xc4) - local_148) + -1;
    iVar1 = (*(int *)(iVar2 + 0xc0) - local_14c) + -1;
    goto LAB_00016246;
  }
  iVar1 = local_14c;
  if (iVar4 < 0xb5) {
    if (iVar4 == 0) goto LAB_00016246;
    if (iVar4 == 0x5a) {
      iVar1 = (*(int *)(iVar2 + 0xc0) - local_148) + -1;
      local_148 = local_14c;
      goto LAB_00016246;
    }
  }
  else if (iVar4 == 0x10e) {
    iVar1 = local_148;
    local_148 = (*(int *)(iVar2 + 0xc4) - local_14c) + -1;
    goto LAB_00016246;
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_bug("transform_point_in_window","default.c",0xcb,"invalid rotation %d",iVar4);
    iVar1 = local_14c;
  }
LAB_00016246:
  local_14c = iVar1;
  local_118 = *(undefined4 *)(param_2 + 0x1e8);
  local_144 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x38);
  uStack_140 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x3c);
  local_124 = *(undefined4 *)(param_2 + 0x1ec);
  uStack_120 = *(undefined4 *)(param_2 + 0x1f0);
  dfb_window_post_event(iVar2,auStack_15c);
  return 0;
}
