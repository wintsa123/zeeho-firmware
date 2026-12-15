// 功能：功能未能确认；可见对 __fmodl_finite 的调用。
// rea decompile_all
// name: remquol
// address: 0x11e430
// body: available
// range: 0x11e430-0x11e887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] remquol(undefined1 param_1 [16],undefined1 param_2 [16],int *param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar12;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long lVar13;
  ulong uVar14;
  
  uVar14 = param_2._8_8_;
  lVar13 = param_2._0_8_;
  uVar12 = param_1._8_8_;
  lVar6 = param_1._0_8_;
  uVar7 = uVar14 & 0x7fffffffffffffff;
  if (uVar7 == 0 && lVar13 == 0) {
    uVar8 = FUN_00155e20();
    auVar10 = FUN_001550b0(uVar8,uVar8);
    return auVar10;
  }
  uVar5 = uVar12 & 0x7fffffffffffffff;
  if (0x7ffeffffffffffff < uVar5) {
LAB_0011e578:
    uVar8 = FUN_00155e20(lVar6,lVar13);
    auVar10 = FUN_001550b0(uVar8,uVar8);
    return auVar10;
  }
  if (uVar7 < 0x7fff000000000000) {
    if (0x7ffbffffffffffff < uVar7) goto LAB_0011e620;
    uVar8 = FUN_00155e20(lVar13,0);
    param_1 = __fmodl_finite(lVar6,uVar8);
    bVar1 = lVar6 == lVar13;
    lVar6 = param_1._0_8_;
    if (uVar5 == uVar7 && bVar1) goto LAB_0011e510;
  }
  else {
    if (uVar7 != 0x7fff000000000000 || lVar13 != 0) goto LAB_0011e578;
LAB_0011e620:
    if (uVar5 == uVar7 && lVar6 == lVar13) {
LAB_0011e510:
      iVar4 = 1;
      if (0x7fffffffffffffff < (uVar12 ^ uVar14)) {
        iVar4 = -1;
      }
      *param_3 = iVar4;
      auVar10 = FUN_00155e20(lVar6,0);
      return auVar10;
    }
  }
  uVar8 = param_1._0_8_;
  uVar5 = param_1._8_8_ & 0x7fffffffffffffff;
  auVar10._8_8_ = uVar5;
  auVar10._0_8_ = uVar8;
  auVar2._8_8_ = uVar5;
  auVar2._0_8_ = uVar8;
  if (uVar7 < 0x7ffd000000000000) {
    iVar4 = 0;
    uVar9 = FUN_00155e20(lVar13,0);
    iVar3 = FUN_00155cd8(uVar9,uVar8);
    auVar10 = auVar2;
    if (iVar3 < 1) {
      iVar4 = 4;
      auVar10 = FUN_00156600(uVar8,uVar9);
    }
LAB_0011e6ac:
    uVar8 = FUN_00154488(lVar13,lVar13);
    iVar3 = FUN_00155cd8(uVar8,auVar10._0_8_);
    if (iVar3 < 1) {
      iVar4 = iVar4 + 2;
      auVar10 = FUN_00156600(auVar10._0_8_,uVar8);
    }
    uVar8 = auVar10._0_8_;
    if (0x1ffffffffffff < uVar7) goto LAB_0011e7f0;
    uVar9 = FUN_00154488(uVar8,uVar8);
    iVar3 = FUN_00155b90(uVar9,lVar13);
    if (iVar3 < 1) goto LAB_0011e77c;
    auVar10 = FUN_00156600(uVar8,lVar13);
    uVar9 = auVar10._0_8_;
    uVar8 = FUN_00154488(uVar9,uVar9);
    iVar3 = FUN_00155b90(uVar8,lVar13);
    if (iVar3 < 0) goto LAB_0011e858;
  }
  else {
    iVar4 = 0;
    if (uVar7 < 0x7ffe000000000000) goto LAB_0011e6ac;
LAB_0011e7f0:
    uVar8 = FUN_00155e20(lVar13,0);
    iVar3 = FUN_00155cd8(uVar8,auVar10._0_8_);
    if (-1 < iVar3) goto LAB_0011e77c;
    auVar10 = FUN_00156600(auVar10._0_8_,lVar13);
    uVar9 = auVar10._0_8_;
    iVar3 = FUN_00155cd8(uVar8,uVar9);
    if (0 < iVar3) {
LAB_0011e858:
      iVar4 = iVar4 + 1;
      goto LAB_0011e77c;
    }
  }
  iVar4 = iVar4 + 2;
  auVar10 = FUN_00156600(uVar9,lVar13);
LAB_0011e77c:
  iVar3 = -iVar4;
  if (-1 < (long)(uVar12 ^ uVar14)) {
    iVar3 = iVar4;
  }
  *param_3 = iVar3;
  iVar4 = FUN_00155a80(auVar10._0_8_,0);
  if (iVar4 == 0) {
    auVar10 = ZEXT816(0);
  }
  uVar7 = auVar10._8_8_ ^ 0x8000000000000000;
  if (-1 < (long)uVar12) {
    uVar7 = auVar10._8_8_;
  }
  auVar11._8_8_ = uVar7;
  auVar11._0_8_ = auVar10._0_8_;
  return auVar11;
}

