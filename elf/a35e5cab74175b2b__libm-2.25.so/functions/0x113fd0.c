// 功能：功能未能确认；可见对 __y0l_finite、__y1l_finite 的调用。
// rea decompile_all
// name: __ynl_finite
// address: 0x113fd0
// body: available
// range: 0x113fd0-0x11453f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __ynl_finite(undefined1 param_1 [16],uint param_2)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  ulong uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 local_70;
  undefined8 local_20;
  ulong uStack_18;
  undefined8 local_10 [2];
  
  uVar11 = param_1._0_8_;
  uVar1 = param_1._12_4_ & 0x7fffffff;
  if ((0x7ffeffff < uVar1) &&
     (((param_1._8_8_ & 0xffff00000000) != 0 || param_1._0_4_ != 0) ||
      (param_1._8_4_ != 0 || param_1._4_4_ != 0))) {
    uVar8 = FUN_00154488(uVar11,uVar11);
    return uVar8;
  }
  iVar5 = FUN_00155cd8(uVar11,0);
  if (iVar5 < 1) {
    iVar5 = FUN_00155a80(uVar11,0);
    if (iVar5 == 0) {
      uVar11 = 0;
      if (((int)param_2 < 0) && ((param_2 & 1) != 0)) {
        puVar7 = &DAT_00159460;
      }
      else {
        puVar7 = (undefined8 *)&DAT_001609a0;
      }
      uVar12 = *puVar7;
LAB_00114140:
      uVar8 = FUN_001550b0(uVar12,uVar11);
      return uVar8;
    }
    if ((long)param_1._8_8_ < 0) {
      uVar11 = FUN_00155e20(uVar11,0);
      uVar12 = 0;
      goto LAB_00114140;
    }
  }
  if ((int)param_2 < 0) {
    uVar10 = -param_2;
    iVar5 = 1 - (param_2 * -2 & 2);
  }
  else {
    iVar5 = 1;
    uVar10 = param_2;
    if (param_2 == 0) {
      uVar8 = __y0l_finite(uVar11);
      return uVar8;
    }
  }
  uVar8 = fpcr;
  if ((uVar8 & 0xc00000) == 0) {
    if (uVar10 == 1) {
      uVar11 = __y1l_finite(uVar11);
      uVar12 = FUN_001573c8(iVar5);
      auVar13 = FUN_00155e20(uVar12,uVar11);
      goto LAB_00114384;
    }
    if (0x7ffeffff < uVar1) {
      return 0x7ffeffff;
    }
  }
  else {
    uVar9 = (ulong)((uint)uVar8 & 0xc00000 ^ (uint)uVar8);
    fpcr = uVar9;
    if (uVar10 == 1) {
      uVar11 = __y1l_finite(uVar11,uVar9);
      uVar12 = FUN_001573c8(iVar5);
      auVar13 = FUN_00155e20(uVar12,uVar11);
      fpcr = uVar8 & 0xffffffff;
      goto LAB_00114384;
    }
    if (0x7ffeffff < uVar1) {
      fpcr = uVar8 & 0xffffffff;
      return uVar8 & 0xffffffff;
    }
  }
  if (uVar1 < 0x412d0000) {
    auVar14 = __y0l_finite(uVar11);
    auVar13 = __y1l_finite(uVar11);
    if ((auVar13._12_4_ & 0xffff0000) != 0xffff0000 && 1 < (int)uVar10) {
      iVar6 = 1;
      auVar4 = auVar13;
      do {
        uVar12 = FUN_001573c8(iVar6 << 1);
        iVar6 = iVar6 + 1;
        uVar12 = FUN_001550b0(uVar12,uVar11);
        uVar12 = FUN_00155e20(uVar12,auVar4._0_8_);
        auVar13 = FUN_00156600(uVar12,auVar14._0_8_,auVar14._0_8_,auVar14._8_8_);
        auVar14 = auVar4;
        auVar4 = auVar13;
      } while ((auVar13._12_4_ & 0xffff0000) != 0xffff0000 && iVar6 < (int)uVar10);
    }
  }
  else {
    sincosl(uVar11,&local_20,local_10);
    uVar10 = uVar10 & 3;
    if (uVar10 == 2) {
      local_70 = FUN_00156600(local_10[0],local_20);
    }
    else if (uVar10 == 3) {
      local_70 = FUN_00154488(local_20,local_10[0]);
    }
    else if (uVar10 == 1) {
      local_70 = FUN_00156600(local_20,local_10[0],local_20,extraout_x1,
                              uStack_18 ^ 0x8000000000000000);
    }
    else {
      local_70 = FUN_00156600(local_20,local_10[0]);
    }
    uVar11 = __sqrtl_finite(uVar11);
    uVar12 = FUN_00155e20(local_70,0xd11ae3a914fed7fe);
    auVar13 = FUN_001550b0(uVar12,uVar11);
  }
  uVar9 = auVar13._8_8_;
  uVar11 = auVar13._0_8_;
  iVar6 = FUN_00157200(uVar11,0xffffffffffffffff);
  if ((iVar6 != 0) || (iVar6 = FUN_00155b90(uVar11,0xffffffffffffffff), 0 < iVar6)) {
    puVar3 = PTR_001aef80;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar2) = 0x22;
  }
  if (iVar5 != 1) {
    uVar9 = uVar9 ^ 0x8000000000000000;
  }
  auVar13._8_8_ = uVar9;
  auVar13._0_8_ = uVar11;
  auVar14._8_8_ = uVar9;
  auVar14._0_8_ = uVar11;
  if ((uVar8 & 0xc00000) != 0) {
    fpcr = uVar8 & 0xffffffff;
    auVar13 = auVar14;
  }
LAB_00114384:
  uVar8 = FUN_00157200(auVar13._0_8_);
  if (((int)uVar8 == 0) && (uVar8 = FUN_00155cd8(auVar13._0_8_,0xffffffffffffffff), 0 < (int)uVar8))
  {
    uVar8 = FUN_00155e20(0xffffffffffffffff,0xffffffffffffffff);
    return uVar8;
  }
  return uVar8;
}

