// 功能：功能未能确认；可见对 __assert_fail、fopen64 的调用。
// rea decompile_all
// name: FUN_0040ff28
// address: 0x40ff28
// body: available
// range: 0x40ff28-0x40ffdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40ff60 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040ff28(long param_1)

{
  int iVar1;
  FILE *__stream;
  undefined8 uVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pTab->pWriteFd==0","shell.c",0x1558,"zipfileBegin");
  }
  __stream = fopen64(*(char **)(param_1 + 0x18),"ab+");
  *(FILE **)(param_1 + 0x50) = __stream;
  if (__stream == (FILE *)0x0) {
    iVar1 = 1;
    uVar2 = sqlite3_mprintf("zipfile: failed to open file %s for writing",
                            *(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x10) = uVar2;
  }
  else {
    fseek(__stream,0,2);
    lVar3 = ftell(*(FILE **)(param_1 + 0x50));
    *(long *)(param_1 + 0x58) = lVar3;
    *(long *)(param_1 + 0x60) = lVar3;
    iVar1 = FUN_0040fe70(param_1,0,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_0040ca10(param_1);
  return iVar1;
}

