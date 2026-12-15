// 功能：功能未能确认；可见对 feholdexcept、fesetround 的调用。
// rea decompile_all
// name: fmal
// address: 0x11f380
// body: available
// range: 0x11f380-0x11fdfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void fmal(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16])

{
  ushort uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  uint uVar4;
  ushort uVar5;
  undefined2 uVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  ushort uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong uVar23;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ulong uVar24;
  ushort local_50;
  ushort uStack_4e;
  uint uStack_4c;
  undefined8 local_40;
  long local_30;
  undefined1 auStack_18 [8];
  undefined1 local_10 [16];
  
  uVar24 = param_3._8_8_;
  local_30 = param_3._0_8_;
  local_40 = param_2._0_8_;
  uVar23 = param_1._8_8_;
  uVar15 = param_1._0_8_;
  local_10._14_2_ = param_1._14_2_;
  uVar6 = local_10._14_2_;
  uVar12 = param_2._14_2_;
  uVar13 = uVar12 & 0x7fff;
  uVar2 = local_10._14_2_ & 0x7fff;
  uVar1 = uVar2 + uVar13;
  bVar7 = uVar2 < 0x7f8e;
  bVar8 = uVar1 < 0xbf8d;
  uVar5 = param_3._14_2_;
  local_10._0_8_ = uVar15;
  local_10._8_8_ = uVar23;
  if (((bVar7 && bVar8) && uVar13 < 0x7f8e) && ((uVar5 & 0x7fff) < 0x7f8e && 0x4070 < uVar1)) {
    iVar11 = 0;
    iVar9 = FUN_00155a80(uVar15,0);
    bVar7 = iVar9 == 0;
    iVar9 = FUN_00155a80(local_40,0);
    bVar8 = iVar9 == 0;
    _local_50 = uVar15;
    goto LAB_0011f42c;
  }
  if ((uVar5 & 0x7fff) == 0x7fff) {
    if (((local_10._14_2_ & 0x7fff) != 0x7fff) && ((uVar12 & 0x7fff) != 0x7fff)) {
      uVar15 = FUN_00154488(uVar15,local_30);
      FUN_00154488(uVar15,local_40);
      return;
    }
    iVar11 = FUN_00155a80(local_30,0);
    iVar9 = FUN_00155a80(local_40,0);
    iVar10 = FUN_00155a80(uVar15,0);
    if (iVar10 == 0 || (iVar11 != 0 || iVar9 == 0)) {
LAB_0011f86c:
      uVar15 = FUN_00155e20(uVar15,local_40);
      FUN_00154488(uVar15,local_30);
      return;
    }
LAB_0011f8dc:
    FUN_00155e20(uVar15,local_40);
    return;
  }
  iVar11 = FUN_00155a80(local_40,0);
  iVar9 = FUN_00155a80(local_30,0);
  iVar10 = FUN_00155a80(uVar15,0);
  _local_50 = local_10._0_8_;
  if (iVar10 != 0 && (iVar11 != 0 && iVar9 == 0)) goto LAB_0011f8dc;
  if ((((uVar6 & 0x7fff) == 0x7fff) || ((uVar12 & 0x7fff) == 0x7fff)) ||
     (iVar10 == 0 || iVar11 == 0)) goto LAB_0011f86c;
  if (0xbffe < uVar1) goto LAB_0011f8dc;
  uVar12 = uVar5 & 0x7fff;
  if (uVar1 < 0x3f8c) {
    puVar3 = &DAT_00166b30;
    if ((uint)(local_10[0xf] >> 7) != -((int)param_2._12_4_ >> 0x1f)) {
      puVar3 = (undefined8 *)&DAT_00166b20;
    }
    uVar16 = *puVar3;
    if (2 < uVar12) {
      FUN_00154488(uVar16,local_30);
      return;
    }
    uVar17 = FUN_00155e20(local_30,0);
    uVar16 = FUN_00154488(uVar17,uVar16);
    if (((uVar24 & 0x7fff000000000000) == 0) ||
       ((((uVar5 & 0x7fff) == 1 &&
         (((uint)(local_10[0xf] >> 7) ^ param_2._12_4_ >> 0x1f) != -(param_3._12_4_ >> 0x1f))) &&
        ((local_30 == 0 && ((uVar24 & 0xffffffffffff) == 0)))))) {
      FUN_00155e20(uVar15,local_40);
    }
    FUN_00155e20(uVar16,0);
    return;
  }
  if (0xbf8c < uVar1) {
    if (uVar13 < uVar2) {
      local_10._14_2_ = local_10._14_2_ & 0x8000 | uVar2 - 0x71 & 0x7fff;
      local_50 = local_10._0_2_;
      uStack_4e = local_10._2_2_;
      uStack_4c = local_10._4_4_;
      iVar11 = FUN_00155a80(local_10._0_8_,0);
      bVar7 = iVar11 == 0;
      bVar8 = false;
    }
    else {
      bVar7 = false;
      iVar11 = FUN_00155a80(local_40,0);
      bVar8 = iVar11 == 0;
      _local_50 = uVar15;
    }
    auVar22._8_8_ = local_10._8_8_;
    auVar22._0_8_ = local_10._0_8_;
    iVar11 = 1;
    if (0x71 < (uVar5 & 0x7fff)) {
      local_10 = auVar22;
    }
    goto LAB_0011f42c;
  }
  if (0x7f8d < uVar12) {
    if (uVar1 < 0x40e2) {
      if (uVar13 < uVar2) {
        local_10._14_2_ = local_10._14_2_ & 0x8000 | uVar2 + 0xe4 & 0x7fff;
      }
    }
    else if ((uVar13 < uVar2) && (0x71 < uVar2)) {
      local_10._14_2_ = local_10._14_2_ & 0x8000 | uVar2 - 0x71 & 0x7fff;
    }
    iVar11 = 1;
LAB_0011fa18:
    iVar9 = FUN_00155a80(local_10._0_8_,0);
    bVar7 = iVar9 == 0;
    iVar9 = FUN_00155a80(local_40,0);
    bVar8 = iVar9 == 0;
    goto LAB_0011f42c;
  }
  if (bVar7 && bVar8) {
    if ((bVar7 && bVar8) && uVar13 < 0x7f8e) {
      if (uVar13 < uVar2) {
        local_10._14_2_ = local_10._14_2_ & 0x8000 | uVar2 + 0xe4 & 0x7fff;
      }
      if (uVar12 < 0x1cb) {
        if ((uVar24 & 0x7fff000000000000) != 0) {
          iVar11 = -1;
          goto LAB_0011fa18;
        }
        iVar11 = -1;
        local_30 = FUN_00155e20(local_30,0);
        goto LAB_0011fcc0;
      }
      iVar11 = 0;
    }
    else {
      if ((uVar23 & 0x7fff000000000000) != 0) {
        iVar11 = 0;
        local_10._14_2_ = local_10._14_2_ & 0x8000 | uVar2 + 0x71 & 0x7fff;
        local_50 = local_10._0_2_;
        uStack_4e = local_10._2_2_;
        uStack_4c = local_10._4_4_;
        iVar9 = FUN_00155a80(local_10._0_8_,0);
        bVar7 = iVar9 == 0;
        goto LAB_0011faf8;
      }
      iVar11 = 0;
      local_10 = FUN_00155e20(uVar15,0);
    }
LAB_0011fc94:
    _local_50 = local_10._0_8_;
    iVar9 = FUN_00155a80(local_10._0_8_,0);
    bVar7 = iVar9 == 0;
  }
  else {
    local_10._14_2_ = local_10._14_2_ & 0x8000 | uVar2 - 0x71 & 0x7fff;
    if ((param_2._8_8_ & 0x7fff000000000000) == 0) {
      iVar11 = 0;
      local_40 = FUN_00155e20(local_40,0);
LAB_0011fcc0:
      goto LAB_0011fc94;
    }
    iVar11 = 0;
    local_50 = local_10._0_2_;
    uStack_4e = local_10._2_2_;
    uStack_4c = local_10._4_4_;
    iVar9 = FUN_00155a80(local_10._0_8_,0);
    bVar7 = iVar9 == 0;
  }
LAB_0011faf8:
  iVar9 = FUN_00155a80(local_40,0);
  bVar8 = iVar9 == 0;
LAB_0011f42c:
  iVar9 = FUN_00155a80(local_30,0);
  if (iVar9 == 0 && (bVar7 || bVar8)) {
    uVar15 = FUN_00155e20(local_40,_local_50);
    FUN_00154488(uVar15,local_30);
  }
  else {
    feholdexcept((fenv_t *)auStack_18);
    iVar9 = fesetround(0);
    uVar15 = FUN_00155e20(_local_50,0x80000000000000,iVar9);
    uVar16 = FUN_00155e20(local_40,0x80000000000000);
    uVar17 = FUN_00155e20(_local_50,local_40);
    uVar18 = FUN_00156600(_local_50,uVar15);
    uVar15 = FUN_00154488(uVar18,uVar15);
    uVar18 = FUN_00156600(local_40,uVar16);
    uVar16 = FUN_00154488(uVar18,uVar16);
    uVar18 = FUN_00156600(_local_50,uVar15);
    uVar19 = FUN_00156600(local_40,uVar16);
    uVar20 = FUN_00155e20(uVar15,uVar16);
    uVar20 = FUN_00156600(uVar20,uVar17);
    uVar15 = FUN_00155e20(uVar15,uVar19);
    uVar15 = FUN_00154488(uVar20,uVar15);
    uVar16 = FUN_00155e20(uVar16,uVar18);
    uVar15 = FUN_00154488(uVar15,uVar16);
    uVar16 = FUN_00155e20(uVar18,uVar19);
    uVar15 = FUN_00154488(uVar15,uVar16);
    uVar16 = FUN_00154488(local_30,uVar17);
    uVar18 = FUN_00156600(uVar16,local_30);
    uVar19 = FUN_00156600(uVar16,uVar18);
    uVar18 = FUN_00156600(uVar17,uVar18);
    uVar19 = FUN_00156600(local_30,uVar19);
    uVar18 = FUN_00154488(uVar18,uVar19);
    iVar9 = feclearexcept(0x10);
    iVar9 = FUN_00155a80(uVar16,0,iVar9);
    iVar10 = FUN_00155a80(uVar15,0);
    if (iVar10 == 0 && iVar9 == 0) {
      iVar11 = feupdateenv((fenv_t *)auStack_18);
      FUN_00154488(uVar17,iVar11);
    }
    else {
      iVar9 = fesetround(0xc00000);
      auVar21 = FUN_00154488(uVar15,uVar18,iVar9);
      uVar23 = auVar21._0_8_;
      local_10 = auVar21;
      if (iVar11 == 0) {
        if (((uVar23 & 1) == 0) && ((auVar21._14_2_ & 0x7fff) != 0x7fff)) {
          iVar11 = fetestexcept(0x10);
          local_10._0_4_ = local_10._0_4_ | (uint)(iVar11 != 0);
          auVar21._8_8_ = local_10._8_8_;
          auVar21._0_8_ = local_10._0_8_;
        }
        local_10 = auVar21;
        iVar11 = feupdateenv((fenv_t *)auStack_18);
        FUN_00154488(uVar16,local_10._0_8_,iVar11);
        return;
      }
      if (iVar11 == 1) {
        if (((uVar23 & 1) == 0) && ((auVar21._14_2_ & 0x7fff) != 0x7fff)) {
          iVar11 = fetestexcept(0x10);
          local_10._0_4_ = local_10._0_4_ | (uint)(iVar11 != 0);
          auVar21._8_8_ = local_10._8_8_;
          auVar21._0_8_ = local_10._0_8_;
        }
        local_10 = auVar21;
        iVar11 = feupdateenv((fenv_t *)auStack_18);
        uVar15 = FUN_00154488(uVar16,local_10._0_8_,iVar11);
        FUN_00155e20(uVar15,0);
      }
      else {
        if ((uVar23 & 1) == 0) {
          iVar11 = fetestexcept(0x10);
          auVar21._1_7_ = 0;
          auVar21[0] = iVar11 != 0;
          uVar14 = local_10._0_4_ | (uint)(iVar11 != 0);
          auVar21._8_4_ = uVar14;
          auVar21._12_4_ = 0;
          local_10._0_4_ = uVar14;
        }
        auVar22 = FUN_00154488(uVar16,local_10._0_8_,auVar21._0_8_,auVar21._8_8_,local_10._8_8_);
        uVar23 = auVar22._0_8_;
        iVar11 = fetestexcept(0x10);
        feupdateenv((fenv_t *)auStack_18);
        if (iVar11 == 0) {
          FUN_00155e20(uVar23,0);
        }
        else if ((auVar22._14_2_ & 0x7fff) < 0xe5) {
          uVar14 = auVar22._0_4_;
          if ((auVar22._14_2_ & 0x7fff) == 0xe4) {
            uVar4 = (uVar14 & 3) << 1 | 1;
            uVar15 = FUN_00155e20(uVar23 & 0xffffffff00000000 | (ulong)(uVar14 & 0xfffffffc),0,uVar4
                                  ,auVar22._8_8_ >> 0x3f);
            uVar16 = FUN_00155e20(uVar4,0);
            FUN_00154488(uVar15,uVar16);
          }
          else {
            FUN_00155e20(uVar23 & 0xffffffff00000000 | (ulong)(uVar14 | 1),0);
          }
        }
        else {
          uVar15 = FUN_00154488(uVar16,local_10._0_8_);
          FUN_00155e20(uVar15,0);
        }
      }
    }
  }
  return;
}

