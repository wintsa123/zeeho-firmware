// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、SBORROW4、dfb_surface_create_simple、direct_messages_error、fusion_ref_up，使用字符串 "dfb_region_from_rotated"，并访问全局量 LAB_000147e6，根据条件分支处理。
// 名称：FUN_000145b8
// 地址：0x145b8
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000145b8(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  uint *local_100;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4 [4];
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint uStack_a8;

  iVar3 = *(int *)(param_1 + 0x1c);
  uVar17 = *(uint *)(param_3 + 0x334);
  uVar18 = *(uint *)(param_3 + 0x338);
  uVar13 = *(uint *)(param_3 + 0x33c);
  local_d8 = *(uint *)(param_3 + 0x340);
  iVar5 = *(int *)(param_1 + 0x14);
  iVar7 = *(int *)(param_1 + 0x18);
  if (iVar3 == 0xb4) {
    local_e4 = (iVar5 - uVar13) - 1;
    local_e0 = (iVar7 - local_d8) - 1;
    local_dc = (iVar5 - uVar17) - 1;
    local_d8 = (iVar7 - uVar18) - 1;
  }
  else {
    local_e4 = uVar17;
    local_e0 = uVar18;
    local_dc = uVar13;
    if (iVar3 < 0xb5) {
      if (iVar3 != 0) {
        if (iVar3 != 0x5a) goto LAB_000147e6;
        local_e4 = uVar18;
        local_e0 = (iVar5 - uVar13) - 1;
        local_dc = local_d8;
        local_d8 = (iVar5 - uVar17) - 1;
      }
    }
    else if (iVar3 == 0x10e) {
      local_e4 = (iVar7 - local_d8) - 1;
      local_e0 = uVar17;
      local_dc = (iVar7 - uVar18) - 1;
      local_d8 = uVar13;
    }
    else {
LAB_000147e6:
      if (-1 < (int)(*direct_config << 0x1c)) {
        direct_messages_bug("dfb_region_from_rotated","../../include/directfb_util.h",0x2c4,
                            "invalid rotation %d",iVar3);
      }
    }
  }
  if ((param_4 & 0x31) != 0) {
    iVar11 = *(int *)(param_1 + 0x14);
    iVar12 = *(int *)(param_1 + 0x18);
    iVar8 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x4c);
    iVar20 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x48);
    iVar15 = iVar11 + -1;
    iVar7 = *(int *)(param_1 + 0x44) + iVar8;
    iVar5 = *(int *)(param_1 + 0x40) + iVar20;
    iVar14 = iVar12 + -1;
    iVar22 = iVar7 + -1;
    bVar25 = SBORROW4(iVar8,iVar14);
    iVar3 = iVar8 - iVar14;
    bVar24 = iVar8 == iVar14;
    if (iVar8 <= iVar14) {
      bVar25 = SBORROW4(iVar20,iVar15);
      iVar3 = iVar20 - iVar15;
      bVar24 = iVar20 == iVar15;
    }
    iVar19 = iVar5 + -1;
    *(int *)(param_3 + 0x334) = iVar20;
    *(int *)(param_3 + 0x338) = iVar8;
    *(int *)(param_3 + 0x33c) = iVar19;
    *(int *)(param_3 + 0x340) = iVar22;
    *(undefined1 *)(param_3 + 0x330) = 0;
    if ((!bVar24 && iVar3 < 0 == bVar25 || iVar22 < 0) || iVar19 < 0) {
      if ((int)(*direct_config << 0x1c) < 0) {
        return 0x192fa3ab;
      }
      direct_messages_bug("wm_update_cursor","default.c",0x10c9,"invalid cursor region");
      return 0x192fa3ab;
    }
    if (iVar20 < 0) {
      *(undefined4 *)(param_3 + 0x334) = 0;
    }
    if (iVar8 < 0) {
      *(undefined4 *)(param_3 + 0x338) = 0;
    }
    if (iVar11 < iVar5) {
      *(int *)(param_3 + 0x33c) = iVar15;
    }
    if (iVar12 < iVar7) {
      *(int *)(param_3 + 0x340) = iVar14;
    }
  }
  if ((param_4 & 0xffffffaf) == 0) {
    if (*(char *)(param_1 + 0x54) == '\0') {
      return 0;
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      return 0;
    }
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_3 + 0x32c) == 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      uVar21 = 2;
    }
    else if (*(int *)(param_1 + 0x78) == 3) {
      uVar21 = 4;
    }
    else {
      uVar21 = 0;
    }
    iVar5 = *(int *)(param_1 + 0x1c);
    uVar6 = 0x14;
    if (iVar5 != 0x10e && iVar5 != 0x5a) {
      uVar6 = *(undefined4 *)(param_1 + 0x44);
    }
    if (iVar5 == 0x10e || iVar5 == 0x5a) {
      uVar4 = *(undefined4 *)(param_1 + 0x44);
      uVar6 = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x40);
    }
    iVar5 = dfb_surface_create_simple
                      (*param_2,uVar4,uVar6,*(undefined4 *)(iVar3 + 0xdc),
                       *(undefined4 *)(iVar3 + 0xe0),uVar21,0x14,0,0,local_c4);
    if (iVar5 != 0) {
      if ((int)(*direct_config << 0x1c) < 0) {
        return iVar5;
      }
      direct_messages_error("WM/Default: Failed creating backing store for cursor!\n");
      return iVar5;
    }
    iVar7 = local_c4[0] + 0x20;
    iVar5 = fusion_ref_up(iVar7,1);
    if ((iVar5 == 0) && (iVar5 = fusion_ref_down(iVar7,0), iVar5 != 0)) {
      fusion_ref_down(iVar7,1);
    }
    *(uint *)(param_3 + 0x32c) = local_c4[0];
  }
  iVar5 = *(int *)(param_3 + 0x350);
  iVar7 = *(int *)(iVar5 + 0x130);
  cVar16 = '\0';
  if (*(char *)(param_3 + 0x344) != '\0') {
    cVar16 = *(char *)(param_3 + 500);
    local_c4[2] = (local_dc - local_e4) + 1;
    local_c4[3] = (local_d8 - local_e0) + 1;
    local_c4[0] = 0;
    local_c4[1] = 0;
    if (cVar16 != '\0') {
      dfb_gfx_copy_to(*(undefined4 *)(param_3 + 0x32c),iVar7,local_c4,local_e4,local_e0,0);
    }
    *(undefined1 *)(param_3 + 0x344) = 0;
  }
  if ((int)(param_4 << 0x1a) < 0) {
    local_c4[1] = *(uint *)(param_1 + 0x44);
    local_c4[3] = *(uint *)(*(int *)(param_3 + 0x32c) + 0xd8);
    if (*(int *)(param_1 + 0x1c) == 0x10e || *(int *)(param_1 + 0x1c) == 0x5a) {
      local_c4[2] = *(uint *)(param_1 + 0x40);
    }
    else {
      local_c4[2] = local_c4[1];
      local_c4[1] = *(uint *)(param_1 + 0x40);
    }
    local_c4[0] = 3;
    iVar8 = dfb_surface_reconfig(*(int *)(param_3 + 0x32c),local_c4);
    if ((iVar8 != 0) && (-1 < (int)(*direct_config << 0x1c))) {
      direct_messages_derror
                (iVar8,"WM/Default: Failed resizing backing store for cursor from %dx%d to %dx%d!\n"
                 ,*(undefined4 *)(*(int *)(param_3 + 0x32c) + 0xd0),
                 *(undefined4 *)(*(int *)(param_3 + 0x32c) + 0xd4),*(undefined4 *)(param_1 + 0x40),
                 *(undefined4 *)(param_1 + 0x44));
    }
  }
  if ((param_4 & 2) != 0) {
    iVar3 = *(int *)(param_3 + 0x32c);
    *(undefined4 *)(param_3 + 0x32c) = 0;
    fusion_ref_down(iVar3 + 0x20,1);
    return 0;
  }
  if (*(char *)(param_1 + 0x54) == '\0') {
    if (cVar16 == '\0') {
      return 0;
    }
    uVar13 = 1;
    local_c4[0] = local_e4;
    local_c4[1] = local_e0;
    local_c4[2] = local_dc;
    local_c4[3] = local_d8;
    goto LAB_00014788;
  }
  iVar8 = dfb_layer_at(*(undefined4 *)(iVar3 + 0xac));
  iVar11 = *(int *)(param_1 + 0x1c);
  iVar14 = *(int *)(param_1 + 0x14);
  iVar12 = *(int *)(param_1 + 0x18);
  if (iVar11 == 0xb4) {
    uVar17 = (iVar14 - *(int *)(param_3 + 0x33c)) - 1;
    uVar18 = (iVar12 - *(int *)(param_3 + 0x340)) - 1;
    uVar9 = (iVar14 - *(int *)(param_3 + 0x334)) - 1;
    uVar13 = (iVar12 - *(int *)(param_3 + 0x338)) - 1;
  }
  else if (iVar11 < 0xb5) {
    if (iVar11 == 0) {
LAB_00014ba8:
      uVar17 = *(uint *)(param_3 + 0x334);
      uVar18 = *(uint *)(param_3 + 0x338);
      uVar9 = *(uint *)(param_3 + 0x33c);
      uVar13 = *(uint *)(param_3 + 0x340);
    }
    else {
      if (iVar11 != 0x5a) goto LAB_00014b82;
      uVar17 = *(uint *)(param_3 + 0x338);
      uVar9 = *(uint *)(param_3 + 0x340);
      uVar18 = (iVar14 - *(int *)(param_3 + 0x33c)) - 1;
      uVar13 = (iVar14 - *(int *)(param_3 + 0x334)) - 1;
    }
  }
  else {
    if (iVar11 != 0x10e) {
LAB_00014b82:
      if (-1 < (int)(*direct_config << 0x1c)) {
        direct_messages_bug("dfb_region_from_rotated","../../include/directfb_util.h",0x2c4,
                            "invalid rotation %d",iVar11);
      }
      goto LAB_00014ba8;
    }
    uVar18 = *(uint *)(param_3 + 0x334);
    uVar17 = (iVar12 - *(int *)(param_3 + 0x340)) - 1;
    uVar13 = *(uint *)(param_3 + 0x33c);
    uVar9 = (iVar12 - *(int *)(param_3 + 0x338)) - 1;
  }
  if (((((int)uVar9 < 0) || ((int)uVar13 < 0)) ||
      (uVar10 = *(int *)(iVar7 + 0xd0) - 1, (int)uVar10 < (int)uVar17)) ||
     (uVar23 = *(int *)(iVar7 + 0xd4) - 1, (int)uVar23 < (int)uVar18)) {
    if (cVar16 != '\0') {
      dfb_layer_region_flip_update(iVar5,&local_e4,2);
    }
    return 0;
  }
  uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
  uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
  if ((int)uVar9 <= (int)uVar10) {
    uVar10 = uVar9;
  }
  if ((int)uVar13 <= (int)uVar23) {
    uVar23 = uVar13;
  }
  if (*(char *)(param_3 + 0x330) == '\0') {
    local_c4[2] = (uVar10 - uVar17) + 1;
    local_c4[3] = (uVar23 - uVar18) + 1;
    local_c4[0] = uVar17;
    local_c4[1] = uVar18;
    dfb_gfx_copy_to(iVar7,*(undefined4 *)(param_3 + 0x32c),local_c4,0,0,1);
    *(undefined1 *)(param_3 + 0x330) = 1;
  }
  uVar13 = *(uint *)(iVar8 + 0x4c);
  *(uint *)(iVar8 + 0x4c) = uVar13 | 0x100;
  *(int *)(iVar8 + 0x84) = iVar7;
  if (((uVar17 != *(uint *)(iVar8 + 0x5c)) || (uVar18 != *(uint *)(iVar8 + 0x60))) ||
     ((*(uint *)(iVar8 + 100) != uVar10 || (uVar23 != *(uint *)(iVar8 + 0x68))))) {
    *(uint *)(iVar8 + 0x4c) = uVar13 | 0x104;
    *(uint *)(iVar8 + 0x60) = uVar18;
    *(uint *)(iVar8 + 0x5c) = uVar17;
    *(uint *)(iVar8 + 100) = uVar10;
    *(uint *)(iVar8 + 0x68) = uVar23;
  }
  FUN_000131c8(param_1,iVar8 + 0x20,param_3 + 0x334);
  *(undefined4 *)(iVar8 + 0x84) = 0;
  *(uint *)(iVar8 + 0x4c) = *(uint *)(iVar8 + 0x4c) | 0x100;
  *(undefined1 *)(param_3 + 0x344) = 1;
  if (cVar16 == '\0') {
    uVar13 = 1;
    local_c4[0] = uVar17;
    local_c4[1] = uVar18;
    local_c4[2] = uVar10;
    local_c4[3] = uVar23;
  }
  else {
    if ((((int)uVar10 < (int)local_e4) || ((int)uVar23 < (int)local_e0)) ||
       (((int)local_dc < (int)uVar17 || ((int)local_d8 < (int)uVar18)))) {
      uVar13 = 2;
      iVar8 = 1;
      local_c4[0] = uVar17;
      local_c4[1] = uVar18;
      local_c4[2] = uVar10;
      local_c4[3] = uVar23;
    }
    else {
      if ((int)uVar17 < (int)local_e4) {
        local_e4 = uVar17;
      }
      uVar13 = 1;
      if ((int)uVar18 < (int)local_e0) {
        local_e0 = uVar18;
      }
      if ((int)local_dc < (int)uVar10) {
        local_dc = uVar10;
      }
      if ((int)local_d8 < (int)uVar23) {
        local_d8 = uVar23;
      }
      iVar8 = 0;
    }
    local_c4[iVar8 * 4] = local_e4;
    local_c4[iVar8 * 4 + 1] = local_e0;
    local_c4[iVar8 * 4 + 2] = local_dc;
    local_c4[iVar8 * 4 + 3] = local_d8;
  }
  if ((*(int *)(iVar7 + 0xd0) <= *(int *)(iVar5 + 0xf4)) &&
     (*(int *)(iVar7 + 0xd4) <= *(int *)(iVar5 + 0xf8))) goto LAB_00014788;
  local_d4 = *(uint *)(iVar5 + 0xec);
  local_d0 = *(uint *)(iVar5 + 0xf0);
  local_cc = *(uint *)(iVar5 + 0xf4);
  local_c8 = *(uint *)(iVar5 + 0xf8);
  if ((*(int *)(param_1 + 0x1c) != 0) && (((*direct_config & 0x10) == 0 && (DAT_00028160 != '\0'))))
  {
    direct_messages_unimplemented("wm_update_cursor","default.c",0x1157);
    DAT_00028160 = '\0';
  }
  uVar17 = *(uint *)(param_1 + 0x38);
  if ((int)uVar17 < (int)local_d4) {
LAB_000149fc:
    local_d4 = uVar17;
  }
  else if ((int)(local_d4 + local_cc) <= (int)uVar17) {
    uVar17 = (uVar17 - local_cc) + 1;
    goto LAB_000149fc;
  }
  uVar17 = *(uint *)(param_1 + 0x3c);
  if ((int)uVar17 < (int)local_d0) {
LAB_00014a12:
    local_d0 = uVar17;
  }
  else if ((int)(local_d0 + local_c8) <= (int)uVar17) {
    uVar17 = (uVar17 - local_c8) + 1;
    goto LAB_00014a12;
  }
  dfb_layer_context_set_sourcerectangle(iVar3,&local_d4);
LAB_00014788:
  local_100 = local_c4;
  fusion_skirmish_prevail(param_3 + 0x370);
  if (*(int *)(iVar5 + 0xe0) == 2) {
    bVar24 = false;
    bVar1 = false;
    bVar2 = false;
    bVar25 = false;
    uVar9 = local_c4[2];
    uVar18 = local_c4[1];
    uVar17 = local_c4[0];
    uVar10 = 1;
    uVar23 = local_c4[3];
    while (uVar10 < uVar13) {
      if ((int)local_b4 < (int)uVar17) {
        bVar25 = true;
        uVar17 = local_b4;
      }
      if ((int)local_b0 < (int)uVar18) {
        bVar1 = true;
        uVar18 = local_b0;
      }
      if ((int)uVar9 < (int)local_ac) {
        bVar2 = true;
        uVar9 = local_ac;
      }
      uVar10 = 2;
      if ((int)uVar23 < (int)uStack_a8) {
        bVar24 = true;
        uVar10 = 2;
        uVar23 = uStack_a8;
      }
    }
    local_d4 = local_c4[0];
    if (bVar25) {
      local_d4 = uVar17;
    }
    local_d0 = local_c4[1];
    if (bVar1) {
      local_d0 = uVar18;
    }
    local_cc = local_c4[2];
    if (bVar2) {
      local_cc = uVar9;
    }
    local_c8 = local_c4[3];
    if (bVar24) {
      local_c8 = uVar23;
    }
    dfb_layer_region_flip_update(iVar5,&local_d4,2);
  }
  else if (*(int *)(iVar5 + 0xe0) == 8) {
    dfb_updates_add(param_3 + 0xa8,local_100);
    if (uVar13 == 2) {
      dfb_updates_add(param_3 + 0xa8,local_c4 + 4);
    }
    if (*(int *)(param_3 + 0x154) == 0) {
      FUN_00011b6c(param_3);
    }
  }
  else {
    dfb_layer_region_flip_update(iVar5,local_100,0);
    if (uVar13 == 2) {
      dfb_layer_region_flip_update(iVar5,local_c4 + 4,0);
    }
  }
  fusion_skirmish_dismiss(param_3 + 0x370);
  return 0;
}
