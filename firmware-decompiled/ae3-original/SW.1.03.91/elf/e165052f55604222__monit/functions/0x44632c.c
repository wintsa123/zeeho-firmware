// 功能：功能未能确认；可见对 Exception_throw 的调用。
// rea decompile_all
// name: _Str_join
// address: 0x44632c
// body: available
// range: 0x44632c-0x44643b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * _Str_join(undefined1 *param_1,int param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined1 *puVar6;
  undefined1 uStack0000000000000000;
  
  if (param_1 == (undefined1 *)0x0) {
    Exception_throw(&AssertException,"_Str_join","src/util/Str.c",0x146,&DAT_0048f5bf);
  }
  iVar2 = -0x28;
  plVar3 = (long *)register0x00000008;
  puVar6 = param_1;
  do {
    if (param_3 == 0 || param_2 < 1) {
      *puVar6 = 0;
      return param_1;
    }
    lVar4 = 0;
    while( true ) {
      iVar1 = param_2 - (int)lVar4;
      if (*(char *)(param_3 + lVar4) == '\0') break;
      if (iVar1 == 0) {
        iVar1 = -1;
        break;
      }
      puVar6[lVar4] = *(char *)(param_3 + lVar4);
      lVar4 = lVar4 + 1;
    }
    param_2 = iVar1;
    plVar5 = plVar3;
    if (iVar2 < 0) {
      iVar1 = iVar2 + 8;
      if (iVar1 < 1) {
        plVar5 = (long *)(&uStack0000000000000000 + iVar2);
        iVar2 = iVar1;
      }
      else {
        plVar3 = plVar3 + 1;
        iVar2 = iVar1;
      }
    }
    else {
      plVar3 = plVar3 + 1;
    }
    param_3 = *plVar5;
    puVar6 = puVar6 + lVar4;
  } while( true );
}

