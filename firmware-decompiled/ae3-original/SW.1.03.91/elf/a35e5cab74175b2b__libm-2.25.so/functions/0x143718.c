// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// rea decompile_all
// name: __expf_finite
// address: 0x143718
// body: available
// range: 0x143718-0x143863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float __expf_finite(float param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  
  bVar3 = false;
  bVar4 = true;
  bVar5 = false;
  if (param_1 < 88.72284) {
    bVar3 = false;
    bVar4 = false;
    bVar5 = true;
    if (!NAN(param_1)) {
      bVar3 = param_1 < -103.972084;
      bVar4 = param_1 == -103.972084;
      bVar5 = false;
    }
  }
  if (!bVar4 && bVar3 == bVar5) {
    uVar1 = fpcr;
    uVar2 = fpsr;
    if ((uVar1 & 0xc00000) != 0) {
      fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
    }
    fVar9 = (param_1 * 1.442695 + 12582912.0) - 12582912.0;
    dVar8 = (double)param_1 - (double)fVar9 * 0.6931471805599453;
    dVar11 = (dVar8 + 13194139533312.0) - 13194139533312.0;
    dVar8 = dVar8 - dVar11;
    iVar6 = (int)(dVar11 * 512.0);
    if (dVar11 < 0.0) {
      fVar10 = *(float *)(&DAT_00158a78 + (long)-iVar6 * 4);
    }
    else {
      fVar10 = -*(float *)(&DAT_00158a78 + (long)iVar6 * 4);
    }
    uVar7 = *(ulong *)(&DAT_00157f60 + (long)(iVar6 + 0xb1) * 8);
    dVar11 = (double)(uVar7 & 0x8000000000000000 |
                     uVar7 & 0xfffffffffffff |
                     ((ulong)((int)fVar9 + ((uint)(uVar7 >> 0x34) & 0x7ff)) & 0x7ff) << 0x34);
    if ((uVar1 & 0xc00000) != 0) {
      fpcr = uVar1;
    }
    fpsr = uVar2;
    return (float)(dVar11 + dVar11 * ((double)fVar10 +
                                     (dVar8 * 0.500000049670918 + 1.0000001192102037) * dVar8));
  }
  if (88.72284 <= param_1) {
    return param_1 * 1.7014118e+38;
  }
  if (ABS(param_1) <= 3.4028235e+38) {
    return 0.0;
  }
  return 0.0;
}

