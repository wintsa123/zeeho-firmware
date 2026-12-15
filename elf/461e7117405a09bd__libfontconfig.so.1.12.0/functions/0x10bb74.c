// 功能：功能未能确认；可见对 FcValueSave、fputs 的调用。
// rea decompile_all
// name: FUN_0010bb74
// address: 0x10bb74
// body: available
// range: 0x10bb74-0x10c25b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_0010bb74(undefined8 param_1,undefined8 param_2,ulong param_3,ushort *param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar7;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar8;
  char *__s;
  char *pcVar9;
  void *pvVar10;
  long lVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  double extraout_x1_03;
  undefined8 uVar12;
  ulong uVar13;
  double dVar14;
  undefined1 auVar15 [16];
  uint local_230;
  undefined4 uStack_22c;
  uint local_228;
  undefined4 uStack_224;
  undefined1 local_220 [16];
  undefined1 local_210 [16];
  undefined1 auStack_200 [256];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  
  uVar2 = *param_4;
  if (0x28 < uVar2) {
switchD_0010bbc8_caseD_8:
    local_230 = 0;
    goto LAB_0010bbf0;
  }
  uVar13 = param_3 & 0xffffffff;
  switch(uVar2) {
  case 0:
    local_230 = 1;
    goto LAB_0010bbd0;
  case 1:
    local_230 = 2;
    local_228 = (uint)*(undefined8 *)(param_4 + 4);
    uStack_224 = (undefined4)((ulong)*(undefined8 *)(param_4 + 4) >> 0x20);
    goto LAB_0010bbf0;
  case 2:
    local_230 = 3;
    goto LAB_0010bc1c;
  case 3:
    local_230 = 5;
    auVar15 = FUN_0010bb74(param_1,param_2,param_3,**(undefined8 **)(param_4 + 4));
    iVar7 = FUN_0010af20(auVar15._0_8_,auVar15._8_8_,local_230,0);
    auVar15 = FUN_0010bb74(param_1,param_2,uVar13,*(undefined8 *)(*(long *)(param_4 + 4) + 8));
    iVar3 = FUN_0010af20(auVar15._0_8_,auVar15._8_8_,local_230,0);
    auVar15 = FUN_0010bb74(param_1,param_2,uVar13,*(undefined8 *)(*(long *)(param_4 + 4) + 0x10));
    iVar4 = FUN_0010af20(auVar15._0_8_,auVar15._8_8_,local_230,0);
    auVar15 = FUN_0010bb74(param_1,param_2,uVar13,*(undefined8 *)(*(long *)(param_4 + 4) + 0x18));
    iVar5 = FUN_0010af20(auVar15._0_8_,auVar15._8_8_,local_230,0);
    if ((((iVar7 != 2) || (iVar3 != 2)) || (iVar4 != 2)) || (iVar5 != 2)) {
LAB_0010bd64:
      local_230 = 0;
      goto LAB_0010bd0c;
    }
    puVar8 = &local_100;
    local_100 = extraout_x1;
    local_f8 = extraout_x1_00;
    local_f0 = extraout_x1_01;
    local_e8 = extraout_x1_02;
    goto LAB_0010bd08;
  case 4:
    local_230 = 9;
    goto LAB_0010bc1c;
  case 5:
    local_230 = 4;
LAB_0010bbd0:
    local_228 = *(uint *)(param_4 + 4);
    goto LAB_0010bbf0;
  case 6:
    local_230 = 6;
    goto LAB_0010bc1c;
  case 7:
    local_230 = 8;
LAB_0010bc1c:
    puVar8 = *(undefined8 **)(param_4 + 4);
LAB_0010bd08:
    local_228 = (uint)puVar8;
    uStack_224 = (undefined4)((ulong)puVar8 >> 0x20);
LAB_0010bd0c:
    auVar15 = FcValueSave(CONCAT44(uStack_22c,local_230),CONCAT44(uStack_224,local_228));
    local_230 = auVar15._0_4_;
    uStack_22c = auVar15._4_4_;
    local_228 = auVar15._8_4_;
    uStack_224 = auVar15._12_4_;
    goto LAB_0010bbf0;
  default:
    goto switchD_0010bbc8_caseD_8;
  case 9:
    if ((int)param_3 == 1) {
      if (*(int *)(param_4 + 6) != 0) goto LAB_0010bd98;
      uVar1 = *(undefined4 *)(param_4 + 4);
      param_1 = param_2;
    }
    else {
      if (((int)param_3 == 0) && (*(int *)(param_4 + 6) == 1)) {
        fputs("Fontconfig warning: <name> tag has target=\"font\" in a <match target=\"pattern\">.\n"
              ,_stderr);
        goto LAB_0010bd64;
      }
LAB_0010bd98:
      uVar1 = *(undefined4 *)(param_4 + 4);
    }
    iVar7 = FUN_0011c034(param_1,uVar1,0,&local_230);
    if (iVar7 != 0) goto LAB_0010bd64;
    goto LAB_0010bd0c;
  case 10:
    iVar7 = FcNameConstant(*(undefined8 *)(param_4 + 4),&local_228);
    local_230 = (uint)(iVar7 != 0);
    goto LAB_0010bbf0;
  case 0x13:
    local_220 = FUN_0010bb74(param_1,param_2,param_3,*(undefined8 *)(param_4 + 4));
    if (local_220._0_4_ != 4) goto LAB_0010c128;
    if (local_220._8_4_ == 0) {
      uVar12 = *(undefined8 *)(*(long *)(param_4 + 8) + 0x10);
    }
    else {
      uVar12 = *(undefined8 *)(*(long *)(param_4 + 8) + 8);
    }
    auVar15 = FUN_0010bb74(param_1,param_2,uVar13,uVar12);
LAB_0010be04:
    local_230 = auVar15._0_4_;
    uStack_22c = auVar15._4_4_;
    local_228 = auVar15._8_4_;
    uStack_224 = auVar15._12_4_;
    break;
  case 0x14:
  case 0x15:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
    local_220 = FUN_0010bb74(param_1,param_2,param_3,*(undefined8 *)(param_4 + 4));
    local_210 = FUN_0010bb74(param_1,param_2,uVar13,*(undefined8 *)(param_4 + 8));
    auVar15 = FUN_0010af20(local_220._0_8_,local_220._8_8_,local_210._0_8_ & 0xffffffff,auStack_200)
    ;
    dVar14 = auVar15._8_8_;
    iVar7 = FUN_0010af20(local_210._0_8_,local_210._8_8_,auVar15._0_8_ & 0xffffffff,&local_100);
    if (iVar7 != auVar15._0_4_) goto switchD_0010bef4_caseD_7;
    switch(auVar15._0_4_) {
    case 2:
      switch(uVar2) {
      case 0x1f:
        dVar14 = dVar14 + extraout_x1_03;
        break;
      case 0x20:
        dVar14 = dVar14 - extraout_x1_03;
        break;
      case 0x21:
        dVar14 = dVar14 * extraout_x1_03;
        break;
      case 0x22:
        dVar14 = dVar14 / extraout_x1_03;
        break;
      default:
        local_230 = 0;
        goto LAB_0010bf2c;
      }
      local_230 = 2;
      local_228 = SUB84(dVar14,0);
      uStack_224 = (undefined4)((ulong)dVar14 >> 0x20);
LAB_0010bf2c:
      if ((local_230 == 2) &&
         (uVar6 = (uint)(double)CONCAT44(uStack_224,local_228),
         (double)CONCAT44(uStack_224,local_228) == (double)(int)uVar6)) {
        local_230 = 1;
        goto LAB_0010be60;
      }
      break;
    case 3:
      if (uVar2 != 0x1f) goto switchD_0010bef4_caseD_7;
      local_230 = 3;
      __s = (char *)FcStrPlus(dVar14,extraout_x1_03);
      pcVar9 = strdup(__s);
      local_228 = (uint)pcVar9;
      uStack_224 = (undefined4)((ulong)pcVar9 >> 0x20);
      FcStrFree(__s);
      lVar11 = CONCAT44(uStack_224,local_228);
      goto LAB_0010c010;
    case 4:
      if (uVar2 == 0x14) {
        local_230 = 4;
        if (auVar15._8_4_ == 0) {
LAB_0010bfac:
          local_230 = 4;
          uVar6 = (uint)(SUB84(extraout_x1_03,0) != 0);
        }
        else {
          uVar6 = 1;
        }
      }
      else {
        if (uVar2 != 0x15) goto switchD_0010bef4_caseD_7;
        local_230 = 4;
        if (auVar15._8_4_ != 0) goto LAB_0010bfac;
        uVar6 = 0;
      }
LAB_0010be60:
      local_228 = uVar6;
      break;
    case 5:
      if (uVar2 != 0x21) goto switchD_0010bef4_caseD_7;
      local_230 = 5;
      pvVar10 = malloc(0x20);
      if (pvVar10 == (void *)0x0) goto switchD_0010bef4_caseD_7;
      FcMatrixMultiply(pvVar10,dVar14,extraout_x1_03);
      local_228 = (uint)pvVar10;
      uStack_224 = (undefined4)((ulong)pvVar10 >> 0x20);
      break;
    case 6:
      if (uVar2 == 0x1f) {
        local_230 = 6;
        lVar11 = FcCharSetUnion(dVar14,extraout_x1_03);
      }
      else {
        if (uVar2 != 0x20) goto switchD_0010bef4_caseD_7;
        local_230 = 6;
        lVar11 = FcCharSetSubtract(dVar14,extraout_x1_03);
      }
      goto LAB_0010c088;
    default:
      goto switchD_0010bef4_caseD_7;
    case 8:
      if (uVar2 == 0x1f) {
        local_230 = 8;
        lVar11 = FcLangSetUnion(dVar14,extraout_x1_03);
      }
      else {
        if (uVar2 != 0x20) goto switchD_0010bef4_caseD_7;
        local_230 = 8;
        lVar11 = FcLangSetSubtract(dVar14,extraout_x1_03);
      }
LAB_0010c088:
      local_228 = (uint)lVar11;
      uStack_224 = (undefined4)((ulong)lVar11 >> 0x20);
LAB_0010c010:
      if (lVar11 == 0) {
switchD_0010bef4_caseD_7:
        local_230 = 0;
      }
    }
    FcValueDestroy(local_220._0_8_,local_220._8_8_);
    auVar15 = local_210;
    goto LAB_0010be0c;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
    local_220 = FUN_0010bb74(param_1,param_2,param_3,*(undefined8 *)(param_4 + 4));
    local_210 = FUN_0010bb74(param_1,param_2,uVar13,*(undefined8 *)(param_4 + 8));
    local_230 = 4;
    uVar6 = FUN_0010b7a4(local_220,*(undefined4 *)param_4,local_210);
    goto LAB_0010be60;
  case 0x23:
    local_220 = FUN_0010bb74(param_1,param_2,param_3,*(undefined8 *)(param_4 + 4));
    if (local_220._0_4_ != 4) goto LAB_0010c128;
    local_228 = (uint)(local_220._8_4_ == 0);
    local_230 = 4;
    break;
  case 0x25:
    local_220 = FUN_0010bb74(param_1,param_2,param_3,*(undefined8 *)(param_4 + 4));
    dVar14 = local_220._8_8_;
    auVar15 = local_220;
    if (local_220._0_4_ == 1) {
LAB_0010c130:
      local_220 = auVar15;
      goto LAB_0010be04;
    }
    if (local_220._0_4_ != 2) goto LAB_0010c128;
LAB_0010c144:
    local_230 = 1;
    if (dVar14 < 0.0) {
      iVar7 = (int)-dVar14;
      if (-dVar14 != (double)iVar7) {
        dVar14 = 1.0 - dVar14;
        goto LAB_0010c20c;
      }
      goto LAB_0010c1fc;
    }
    local_228 = (uint)dVar14;
    break;
  case 0x26:
    local_220 = FUN_0010bb74(param_1,param_2,param_3,*(undefined8 *)(param_4 + 4));
    dVar14 = local_220._8_8_;
    auVar15 = local_220;
    if (local_220._0_4_ == 1) goto LAB_0010c130;
    if (local_220._0_4_ != 2) goto LAB_0010c128;
    local_230 = 1;
    if (0.0 <= dVar14) {
      local_228 = (uint)dVar14;
      if (dVar14 != (double)(int)local_228) {
        dVar14 = dVar14 + 1.0;
        goto LAB_0010c1a4;
      }
      break;
    }
LAB_0010c24c:
    dVar14 = -(double)local_220._8_8_;
LAB_0010c20c:
    iVar7 = (int)dVar14;
LAB_0010c1fc:
    local_230 = 1;
    local_228 = -iVar7;
    break;
  case 0x27:
    local_220 = FUN_0010bb74(param_1,param_2,param_3,*(undefined8 *)(param_4 + 4));
    auVar15 = local_220;
    if (local_220._0_4_ == 1) goto LAB_0010c130;
    if (local_220._0_4_ == 2) {
      dVar14 = local_220._8_8_ + 0.5;
      goto LAB_0010c144;
    }
LAB_0010c128:
    local_230 = 0;
    break;
  case 0x28:
    local_220 = FUN_0010bb74(param_1,param_2,param_3,*(undefined8 *)(param_4 + 4));
    dVar14 = local_220._8_8_;
    auVar15 = local_220;
    if (local_220._0_4_ == 1) goto LAB_0010c130;
    if (local_220._0_4_ != 2) goto LAB_0010c128;
    if (dVar14 < 0.0) goto LAB_0010c24c;
LAB_0010c1a4:
    local_230 = 1;
    local_228 = (uint)dVar14;
  }
  auVar15 = local_220;
LAB_0010be0c:
  FcValueDestroy(auVar15._0_8_,auVar15._8_8_);
LAB_0010bbf0:
  auVar15._4_4_ = uStack_22c;
  auVar15._0_4_ = local_230;
  auVar15._8_4_ = local_228;
  auVar15._12_4_ = uStack_224;
  return auVar15;
}

