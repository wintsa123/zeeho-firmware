// 功能：功能未能确认；可见对 access、__xstat 的调用。
// rea decompile_all
// name: api_write_log
// address: 0x10a4c8
// body: available
// range: 0x10a4c8-0x10a5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3aad52a8e1ea782048336b66ee89f9c9e0c386e8a7f615149a03f566f60606a6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a5e0 to 0x1027f0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void api_write_log(undefined8 param_1)

{
  int iVar1;
  FILE *pFVar2;
  undefined1 auStack_88 [48];
  long local_58;
  long local_8;
  
  local_8 = ___stack_chk_guard;
  iVar1 = access("/log/goc",0);
  if (iVar1 == 0) {
    iVar1 = __xstat(0,"/log/goc/bluegate.log",(stat *)auStack_88);
    if (iVar1 == -1) {
      iVar1 = access("/log/goc/bluegate.log",0);
      if (iVar1 != -1) goto LAB_0010a504;
    }
    else {
      if (local_58 == -1) goto LAB_0010a504;
      if (0x1fffff < local_58) {
        pFVar2 = fopen("/log/goc/bluegate.log","w");
        if (pFVar2 == (FILE *)0x0) goto LAB_0010a504;
        fprintf(pFVar2,"%s\n",param_1);
        fclose(pFVar2);
      }
    }
    pFVar2 = fopen("/log/goc/bluegate.log","a");
    if (pFVar2 != (FILE *)0x0) {
      fprintf(pFVar2,"%s\n",param_1);
      fflush(pFVar2);
      fclose(pFVar2);
    }
  }
LAB_0010a504:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

