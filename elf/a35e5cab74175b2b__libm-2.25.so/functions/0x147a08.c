// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: atanf
// address: 0x147a08
// body: available
// range: 0x147a08-0x147c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float atanf(float __x)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = ABS(__x);
  if (0x4bffffff < (uint)fVar3) {
    if ((uint)fVar3 < 0x7f800001) {
      if (0 < (int)__x) {
        return 1.5707964;
      }
      fVar3 = -1.5707964;
    }
    else {
      fVar3 = __x + __x;
    }
    return fVar3;
  }
  if ((uint)fVar3 < 0x3ee00000) {
    if (((uint)fVar3 < 0x31000000) && (1.0 < __x + 1e+30)) {
      return __x;
    }
    lVar1 = -1;
    fVar2 = __x;
  }
  else {
    fVar2 = ABS(__x);
    if ((uint)fVar3 < 0x3f980000) {
      if ((uint)fVar3 < 0x3f300000) {
        lVar1 = 0;
        fVar2 = (fVar2 * 2.0 + -1.0) / (fVar2 + 2.0);
      }
      else {
        lVar1 = 1;
        fVar2 = (fVar2 - 1.0) / (fVar2 + 1.0);
      }
    }
    else if ((uint)fVar3 < 0x401c0000) {
      lVar1 = 2;
      fVar2 = (fVar2 - 1.5) / (fVar2 * 1.5 + 1.0);
    }
    else {
      lVar1 = 3;
      fVar2 = -1.0 / fVar2;
    }
  }
  fVar3 = fVar2 * fVar2;
  fVar4 = fVar3 * fVar3;
  fVar3 = ((fVar4 * (fVar4 * (fVar4 * (fVar4 * -0.03653157 + -0.058335703) + -0.07691876) +
                    -0.111111104) + -0.2) * fVar4 +
          fVar3 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * 0.01628582 + 0.04976878) + 0.06661073
                                             ) + 0.09090887) + 0.14285715) + 0.33333334)) * fVar2;
  if ((int)lVar1 == -1) {
    return fVar2 - fVar3;
  }
  fVar2 = *(float *)(&DAT_00198f30 + lVar1 * 4) -
          ((fVar3 - *(float *)(&UNK_00198f40 + lVar1 * 4)) - fVar2);
  fVar3 = -fVar2;
  if (-1 < (int)__x) {
    fVar3 = fVar2;
  }
  return fVar3;
}

