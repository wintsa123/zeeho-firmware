// 功能：功能未能确认；可见对 __j0l_finite、__j1l_finite 的调用。
// rea decompile_all
// name: __jnl_finite
// address: 0x113798
// body: available
// range: 0x113798-0x113fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __jnl_finite(undefined1 param_1 [16],uint param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar19 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_20 [2];
  undefined8 local_10;
  ulong uStack_8;
  
  uVar13 = param_1._0_8_;
  uVar11 = param_1._8_8_ >> 0x20;
  uVar7 = param_1._12_4_;
  uVar1 = uVar7 & 0x7fffffff;
  if ((0x7ffeffff < uVar1) &&
     (uVar3 = uVar7 & 0xffff | param_1._0_4_ | param_1._8_4_ | param_1._4_4_, uVar11 = (ulong)uVar3,
     uVar3 != 0)) {
    auVar19 = FUN_00154488(uVar13,uVar13);
    return auVar19;
  }
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    uVar7 = uVar7 ^ 0x80000000;
  }
  else if (param_2 == 0) {
    auVar19 = __j0l_finite(uVar13);
    return auVar19;
  }
  if (param_2 == 1) {
    auVar19 = __j1l_finite(uVar13);
    return auVar19;
  }
  uVar7 = param_2 & uVar7 >> 0x1f;
  uVar4 = fpcr;
  if ((uVar4 & 0xc00000) != 0) {
    uVar11 = (ulong)((uint)uVar4 & 0xc00000 ^ (uint)uVar4);
    fpcr = uVar11;
  }
  iVar8 = FUN_00155a80(uVar13,0,uVar11);
  if (0x7ffeffff < uVar1 || iVar8 == 0) {
    if (uVar7 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0x8000000000000000;
    }
    uVar13 = 0;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar11;
    if ((uVar4 & 0xc00000) != 0) {
      fpcr = uVar4;
      return auVar19 << 0x40;
    }
    goto LAB_0011385c;
  }
  uVar12 = FUN_001573c8(param_2);
  iVar8 = FUN_00155cd8(uVar12,uVar13);
  if (iVar8 < 1) {
    if (uVar1 < 0x412d0000) {
      iVar8 = 1;
      auVar20 = __j0l_finite(uVar13);
      auVar21 = __j1l_finite(uVar13);
      do {
        local_40 = auVar20._8_8_;
        local_30 = auVar20._0_8_;
        uVar12 = FUN_001573c8(iVar8 << 1);
        iVar8 = iVar8 + 1;
        uVar12 = FUN_001550b0(uVar12,uVar13);
        uVar12 = FUN_00155e20(uVar12,auVar21._0_8_);
        auVar19 = FUN_00156600(uVar12,local_30,local_30,local_40);
        auVar20 = auVar21;
        auVar21 = auVar19;
      } while (iVar8 < (int)param_2);
    }
    else {
      sincosl(uVar13,local_20,&local_10);
      param_2 = param_2 & 3;
      if (param_2 == 2) {
        local_40 = FUN_00156600(local_10,local_20[0],local_10,extraout_x1,
                                uStack_8 ^ 0x8000000000000000);
      }
      else if (param_2 == 3) {
        local_40 = FUN_00156600(local_10,local_20[0]);
      }
      else if (param_2 == 1) {
        local_40 = FUN_00156600(local_20[0],local_10);
      }
      else {
        local_40 = FUN_00154488(local_10,local_20[0]);
      }
      local_30 = __sqrtl_finite(uVar13);
      uVar13 = FUN_00155e20(local_40,0xd11ae3a914fed7fe);
LAB_00113980:
      auVar19 = FUN_001550b0(uVar13,local_30);
    }
  }
  else if (uVar1 < 0x3fc60000) {
    if ((int)param_2 < 400) {
      local_30 = 0;
      iVar8 = 2;
      uVar12 = FUN_00155e20(uVar13,0);
      uVar13 = uVar12;
      do {
        uVar14 = FUN_001573c8(iVar8);
        iVar8 = iVar8 + 1;
        local_30 = FUN_00155e20(local_30,uVar14);
        uVar13 = FUN_00155e20(uVar13,uVar12);
      } while (iVar8 <= (int)param_2);
      goto LAB_00113980;
    }
    auVar19 = ZEXT816(0);
  }
  else {
    iVar10 = param_2 * 2;
    uVar14 = FUN_001573c8(iVar10);
    iVar8 = 1;
    uVar14 = FUN_001550b0(uVar14,uVar13);
    uVar15 = FUN_001550b0(0,uVar13);
    uVar16 = FUN_00154488(uVar14,uVar15);
    uVar17 = FUN_00155e20(uVar14,uVar16);
    uVar17 = FUN_00156600(uVar17,0);
    iVar9 = FUN_00155cd8();
    while (iVar9 < 0) {
      iVar8 = iVar8 + 1;
      uVar16 = FUN_00154488(uVar16,uVar15);
      uVar18 = FUN_00155e20(uVar17,uVar16);
      uVar18 = FUN_00156600(uVar18,uVar14);
      iVar9 = FUN_00155cd8(uVar18,0);
      uVar14 = uVar17;
      uVar17 = uVar18;
    }
    local_30 = 0;
    iVar9 = (iVar8 + param_2) * 2;
    if ((int)param_2 <= (int)(iVar8 + param_2)) {
      do {
        uVar14 = FUN_001573c8(iVar9);
        iVar9 = iVar9 + -2;
        uVar14 = FUN_001550b0(uVar14,uVar13);
        uVar14 = FUN_00156600(uVar14,local_30);
        local_30 = FUN_001550b0(0,uVar14);
      } while (iVar10 <= iVar9);
    }
    iVar8 = param_2 - 1;
    auVar19 = FUN_00155e20(uVar12,uVar15);
    uVar14 = __logl_finite(auVar19._0_8_,auVar19._0_8_,auVar19._8_8_ & 0x7fffffffffffffff);
    uVar12 = FUN_00155e20(uVar12,uVar14);
    iVar9 = FUN_00155cd8(uVar12,0xf35793c7673007e6);
    if (iVar9 < 0) {
      local_60 = local_30;
      uVar12 = FUN_001573c8(iVar10 + -2);
      local_40 = 0;
      while( true ) {
        uVar14 = FUN_00155e20(local_40,uVar12);
        uVar14 = FUN_001550b0(uVar14,uVar13);
        local_50 = FUN_00156600(uVar14,local_60);
        uVar12 = FUN_00156600(uVar12,0);
        iVar8 = iVar8 + -1;
        local_60 = local_40;
        if (iVar8 == 0) break;
        local_40 = local_50;
      }
    }
    else {
      local_70 = FUN_001573c8(iVar10 + -2);
      local_40 = local_30;
      local_50 = 0;
      do {
        uVar14 = local_40;
        uVar12 = local_50;
        uVar16 = FUN_00155e20(local_50,local_70);
        uVar16 = FUN_001550b0(uVar16,uVar13);
        local_40 = local_50;
        uVar14 = FUN_00156600(uVar16,uVar14);
        local_70 = FUN_00156600(local_70,0);
        iVar10 = FUN_00155b90(uVar14,0xceb0b2784c4ce0bf);
        if (iVar10 < 1) {
          local_50 = uVar14;
        }
        else {
          local_50 = 0;
          local_40 = FUN_001550b0(uVar12,uVar14);
          local_30 = FUN_001550b0(local_30,uVar14);
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    auVar19 = __j0l_finite(uVar13);
    uVar13 = __j1l_finite(uVar13);
    iVar8 = FUN_00155b90(auVar19._0_8_,uVar13,uVar13,auVar19._8_8_ & 0x7fffffffffffffff);
    if (iVar8 < 0) {
      uVar13 = FUN_00155e20(local_30,uVar13);
      local_50 = local_40;
    }
    else {
      uVar13 = FUN_00155e20(local_30,auVar19._0_8_);
    }
    auVar19 = FUN_001550b0(uVar13,local_50);
  }
  uVar13 = auVar19._0_8_;
  uVar11 = auVar19._8_8_ ^ 0x8000000000000000;
  if (uVar7 != 1) {
    uVar11 = auVar19._8_8_;
  }
  auVar20._8_8_ = uVar11;
  auVar20._0_8_ = uVar13;
  if ((uVar4 & 0xc00000) != 0) {
    fpcr = uVar4;
  }
  iVar8 = FUN_00155a80(uVar13,0);
  if (iVar8 == 0) {
    puVar2 = (undefined8 *)&DAT_00160980;
    if (-1 < (long)uVar11) {
      puVar2 = (undefined8 *)&DAT_00159910;
    }
    auVar19 = FUN_00155e20(*puVar2,0);
    puVar6 = PTR_001aef80;
    lVar5 = tpidr_el0;
    *(undefined4 *)(puVar6 + lVar5) = 0x22;
    return auVar19;
  }
  iVar8 = FUN_00155cd8(uVar13,0);
  if (iVar8 < 0) {
    FUN_00155e20(uVar13,uVar13);
    return auVar20;
  }
LAB_0011385c:
  auVar21._8_8_ = uVar11;
  auVar21._0_8_ = uVar13;
  return auVar21;
}

