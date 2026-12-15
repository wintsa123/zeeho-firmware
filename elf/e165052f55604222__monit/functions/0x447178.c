// 功能：功能未能确认；可见对 Exception_throw、__ctype_b_loc 的调用。
// rea decompile_all
// name: StringBuffer_trim
// address: 0x447178
// body: available
// range: 0x447178-0x447247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * StringBuffer_trim(int *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  ushort **ppuVar4;
  byte *__dest;
  byte *__src;
  ushort *puVar5;
  
  if (param_1 == (int *)0x0) {
    Exception_throw(&AssertException,"StringBuffer_trim","src/util/StringBuffer.c",0xb9,"S");
  }
  ppuVar4 = __ctype_b_loc();
  while( true ) {
    iVar1 = *param_1;
    puVar5 = *ppuVar4;
    __dest = *(byte **)(param_1 + 2);
    if ((iVar1 == 0) || ((puVar5[__dest[(long)iVar1 + -1]] >> 0xd & 1) == 0)) break;
    *param_1 = iVar1 + -1;
    __dest[iVar1 + -1] = 0;
  }
  if ((puVar5[*__dest] >> 0xd & 1) != 0) {
    pbVar3 = __dest;
    do {
      __src = pbVar3;
      iVar2 = (int)__src - (int)__dest;
      pbVar3 = __src + 1;
    } while ((puVar5[*__src] >> 0xd & 1) != 0);
    memmove(__dest,__src,(long)(iVar1 - iVar2));
    iVar2 = *param_1 - iVar2;
    *param_1 = iVar2;
    *(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar2) = 0;
  }
  return param_1;
}

