// 功能：功能未能确认；可见调用方 PEM_read_bio_ex。
// rea decompile_all
// name: FUN_0023bc48
// address: 0x23bc48
// body: available
// range: 0x23bc48-0x23bd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023bc48(long param_1,int param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  if ((param_3 >> 1 & 1) == 0) {
    lVar5 = 0;
    if ((param_3 >> 2 & 1) == 0) {
      for (; (iVar3 = (int)lVar5, iVar3 < param_2 &&
             (cVar2 = *(char *)(param_1 + lVar5), cVar2 != '\n' && cVar2 != '\r'));
          lVar5 = lVar5 + 1) {
        iVar3 = FUN_001bf340(cVar2,0x40);
        if (iVar3 != 0) {
          *(undefined1 *)(param_1 + lVar5) = 0x20;
        }
      }
    }
    else {
      do {
        iVar3 = (int)lVar5;
        if (((param_2 <= iVar3) ||
            (iVar4 = FUN_001bf340(*(undefined1 *)(param_1 + lVar5),0x400), iVar4 == 0)) ||
           (pcVar1 = (char *)(param_1 + lVar5), *pcVar1 == '\n')) break;
        lVar5 = lVar5 + 1;
      } while (*pcVar1 != '\r');
    }
  }
  else {
    lVar5 = (long)param_2;
    do {
      iVar3 = (int)lVar5;
      if (iVar3 < 0) break;
      lVar5 = lVar5 + -1;
    } while (*(byte *)(param_1 + lVar5 + 1) < 0x21);
    iVar3 = iVar3 + 1;
  }
  *(undefined1 *)(param_1 + iVar3) = 10;
  *(undefined1 *)(param_1 + (iVar3 + 1)) = 0;
  return;
}

