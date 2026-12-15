// 功能：功能未能确认；可见对 out123_buffered、out123_getformat 的调用。
// rea decompile_all
// name: FUN_0040391c
// address: 0x40391c
// body: available
// range: 0x40391c-0x403a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bcc27da779ed2af1b0d42af271cc9309b04f224f7afeafb3b7580f8a80099ac0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403a40 to 0x401980 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040391c(int param_1)

{
  FILE *param0;
  int iVar1;
  long lVar2;
  ulong uVar3;
  int local_10 [2];
  long local_8;
  
  if ((((param_1 == 0) && (DAT_00417a28 == 0)) &&
      (lVar2 = out123_buffered(DAT_00417a30), lVar2 != 0)) &&
     (iVar1 = out123_getformat(DAT_00417a30,&local_8,0,0,local_10), param0 = stderr, iVar1 == 0)) {
    iVar1 = local_10[0] << 10;
    if (DAT_00417a14 == 0) {
      uVar3 = out123_buffered(DAT_00417a30);
      fprintf(param0,"\nout123: draining buffer of %.1f s (you may interrupt)\n",
              (double)uVar3 / ((double)local_10[0] * (double)local_8));
    }
    do {
      out123_ndrain(DAT_00417a30,(long)iVar1);
      if (DAT_00417a28 != 0) break;
      lVar2 = out123_buffered(DAT_00417a30);
    } while (lVar2 != 0);
  }
  if (param_1 != 0 || DAT_00417a28 != 0) {
    out123_drop(DAT_00417a30);
  }
  out123_del(DAT_00417a30);
  FUN_004026c8("",local_10,&local_8);
  if (DAT_00417a38 != (void *)0x0) {
    free(DAT_00417a38);
  }
  if (DAT_00417a40 != (void *)0x0) {
    free(DAT_00417a40);
  }
  FUN_004028bc(DAT_00417a48);
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}

