// 功能：功能未能确认；可见对 __ctype_b_loc、memmove 的调用。
// rea decompile_all
// name: Str_ltrim
// address: 0x4459a8
// body: available
// range: 0x4459a8-0x445a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * Str_ltrim(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  ushort **ppuVar4;
  long lVar5;
  byte *__src;
  size_t __n;
  
  if ((param_1 != (byte *)0x0) && (bVar2 = *param_1, bVar2 != 0)) {
    ppuVar4 = __ctype_b_loc();
    if (((*ppuVar4)[bVar2] >> 0xd & 1) != 0) {
      lVar5 = 0;
      do {
        iVar3 = (int)lVar5;
        pbVar1 = param_1 + lVar5;
        lVar5 = lVar5 + 1;
      } while (*pbVar1 != 0);
      pbVar1 = param_1;
      do {
        __src = pbVar1;
        pbVar1 = __src + 1;
      } while (((*ppuVar4)[*__src] >> 0xd & 1) != 0);
      __n = (size_t)(iVar3 - ((int)__src - (int)param_1));
      memmove(param_1,__src,__n);
      param_1[__n] = 0;
    }
  }
  return param_1;
}

