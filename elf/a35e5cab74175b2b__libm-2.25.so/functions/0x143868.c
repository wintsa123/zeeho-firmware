// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: __fmodf_finite
// address: 0x143868
// body: available
// range: 0x143868-0x1439fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __fmodf_finite(undefined1 param_1 [16],float param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auVar10 [16];
  
  uVar12 = param_1._8_8_;
  uVar11 = param_1._4_4_;
  fVar9 = param_1._0_4_;
  fVar2 = ABS(param_2);
  fVar1 = ABS(fVar9);
  if ((ABS(param_2) == 0.0 || 0x7f800000 < (uint)fVar2) || 0x7f7fffff < (uint)fVar1) {
    fVar9 = (fVar9 * param_2) / (fVar9 * param_2);
    uVar11 = 0;
    uVar12 = 0;
LAB_00143894:
    auVar10._4_4_ = uVar11;
    auVar10._0_4_ = fVar9;
    auVar10._8_8_ = uVar12;
    return auVar10;
  }
  if ((uint)fVar1 < (uint)fVar2) goto LAB_00143894;
  if (fVar1 == fVar2) goto LAB_00143954;
  if ((uint)fVar1 < 0x800000) {
    iVar7 = (int)fVar9 << 8;
    iVar6 = -0x7e;
    if (iVar7 != 0) {
      do {
        iVar7 = iVar7 * 2;
        iVar6 = iVar6 + -1;
      } while (0 < iVar7);
      goto LAB_001438d0;
    }
    if ((uint)fVar2 < 0x800000) goto LAB_001438dc;
    iVar7 = ((int)fVar2 >> 0x17) + -0x7f;
LAB_001438fc:
    uVar5 = (uint)fVar9 & 0x7fffff | 0x800000;
  }
  else {
    iVar6 = ((int)fVar1 >> 0x17) + -0x7f;
LAB_001438d0:
    if ((uint)fVar2 < 0x800000) {
LAB_001438dc:
      iVar8 = (int)param_2 << 8;
      iVar7 = -0x7e;
      do {
        iVar7 = iVar7 + -1;
        iVar8 = iVar8 << 1;
      } while (-1 < iVar8);
    }
    else {
      iVar7 = ((int)fVar2 >> 0x17) + -0x7f;
    }
    if (-0x7f < iVar6) goto LAB_001438fc;
    uVar5 = (int)fVar1 << (ulong)(-iVar6 - 0x7eU & 0x1f);
  }
  iVar6 = iVar6 - iVar7;
  uVar3 = (int)fVar2 << (ulong)(-iVar7 - 0x7eU & 0x1f);
  if (-0x7f < iVar7) {
    uVar3 = (uint)param_2 & 0x7fffff | 0x800000;
  }
  while( true ) {
    uVar4 = uVar5 - uVar3;
    if (iVar6 == 0) break;
    uVar5 = uVar5 << 1;
    if (-1 < (int)uVar4) {
      if (uVar4 == 0) goto LAB_00143954;
      uVar5 = uVar4 * 2;
    }
    iVar6 = iVar6 + -1;
  }
  if (-1 >= (int)uVar4) {
    uVar4 = uVar5;
  }
  if (uVar4 != 0) {
    for (; (int)uVar4 < 0x800000; uVar4 = uVar4 * 2) {
      iVar7 = iVar7 + -1;
    }
    if (iVar7 < -0x7e) {
      return ZEXT416((int)uVar4 >> (-iVar7 - 0x7eU & 0x1f) | (uint)fVar9 & 0x80000000);
    }
    return ZEXT416(uVar4 - 0x800000 | (uint)fVar9 & 0x80000000 | (iVar7 + 0x7f) * 0x800000);
  }
LAB_00143954:
  return ZEXT416(*(uint *)((long)&DAT_001802d8 + (ulong)((uint)fVar9 >> 0x1f) * 4));
}

