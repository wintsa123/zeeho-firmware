// 功能：功能未能确认；可见对 fuse_chan_fd、writev 的调用。
// rea decompile_all
// name: FUN_00110d8c
// address: 0x110d8c
// body: available
// range: 0x110d78-0x110e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110df8 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00110d8c(undefined8 param_1,iovec *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  long lVar5;
  
  iVar1 = fuse_chan_fd();
  sVar3 = writev(iVar1,param_2,param_3);
  piVar4 = __errno_location();
  if (sVar3 == -1) {
    iVar1 = *piVar4;
    lVar5 = fuse_chan_session(param_1);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("se != NULL","fuse_kern_chan.c",0x43,"fuse_kern_chan_send");
    }
    iVar2 = fuse_session_exited();
    if ((iVar2 == 0) && (iVar1 != 2)) {
      perror("fuse: writing device");
    }
    iVar1 = -iVar1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

