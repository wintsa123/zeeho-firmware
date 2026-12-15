// 功能：功能未能确认。
// rea decompile_all
// name: __gmp_extract_double
// address: 0x10c124
// body: available
// range: 0x10c124-0x10c1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmp_extract_double(double param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_1 == 0.0) {
    *param_2 = 0;
    param_2[1] = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = (ulong)param_1 >> 0x34 & 0x7ff;
    uVar5 = ((ulong)param_1 >> 0x20 & 0xfffff) << 0x2b | 0x8000000000000000 |
            ((ulong)param_1 & 0xffffffff) << 0xb;
    if (uVar4 == 0) {
      uVar4 = 1;
      uVar6 = uVar5;
      do {
        uVar5 = uVar6 << 1;
        uVar4 = uVar4 - 1;
        uVar3 = uVar6 & 0x7fffffffffffffff;
        uVar6 = uVar5;
      } while (uVar3 >> 0x3e == 0);
    }
    uVar1 = (uint)(uVar4 - 0x3fe) & 0x3f;
    lVar2 = (long)(uVar4 + 0xc02) / 0x40;
    if ((uVar4 - 0x3fe & 0x3f) == 0) {
      uVar4 = lVar2 - 0x40;
      *param_2 = 0;
      param_2[1] = uVar5;
    }
    else {
      uVar4 = lVar2 - 0x3f;
      *param_2 = uVar5 << uVar1;
      param_2[1] = uVar5 >> ((ulong)(0x40 - uVar1) & 0x3f);
    }
    uVar4 = uVar4 & 0xffffffff;
  }
  return uVar4;
}

