// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// rea decompile_all
// name: __exp2f_finite
// address: 0x149ae8
// body: available
// range: 0x149ae8-0x149c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float __exp2f_finite(float param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  
  bVar6 = false;
  bVar7 = true;
  if (param_1 < 128.0) {
    bVar6 = false;
    bVar7 = true;
    if (!NAN(param_1)) {
      bVar6 = param_1 < -150.0;
      bVar7 = false;
    }
  }
  if (bVar6 == bVar7) {
    if (2.9802322e-08 <= ABS(param_1)) {
      uVar4 = fpcr;
      uVar5 = fpsr;
      if ((uVar4 & 0xc00000) != 0) {
        fpcr = (ulong)((uint)uVar4 & 0xc00000 ^ (uint)uVar4);
      }
      fVar11 = (param_1 + 49152.0) - 49152.0;
      uVar8 = (uint)(fVar11 * 256.0 + 128.0);
      uVar9 = (ulong)uVar8 & 0xff;
      iVar1 = (int)uVar8 >> 8;
      iVar2 = -iVar1;
      if (-1 < iVar1) {
        iVar2 = iVar1;
      }
      uVar3 = *(uint *)(&DAT_00199390 + uVar9 * 4);
      fVar10 = (param_1 - fVar11) - *(float *)(&DAT_00198f90 + uVar9 * 4);
      uVar8 = iVar1 >> (0x5c < iVar2) & 0xff;
      fVar11 = (float)(uVar3 & 0x80000000 |
                      uVar3 & 0x7fffff | (uVar8 + (uVar3 >> 0x17 & 0xff)) * 0x800000 & 0x7f800000);
      if ((uVar4 & 0xc00000) != 0) {
        fpcr = uVar4;
      }
      fpsr = uVar5;
      fVar11 = fVar11 + (fVar10 * 0.24022657 + 0.69314736) * fVar11 * fVar10;
      if (0x5c < iVar2) {
        fVar11 = fVar11 * (float)(((iVar1 + 0x7f) - uVar8) * 0x800000 & 0x7f800000);
      }
      return fVar11;
    }
    return param_1 + 1.0;
  }
  if (128.0 <= param_1) {
    return param_1 * 1.7014118e+38;
  }
  if (ABS(param_1) <= 3.4028235e+38) {
    return 0.0;
  }
  return 0.0;
}

