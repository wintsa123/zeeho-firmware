// 功能：功能未能确认；可见对 poll、close 的调用。
// rea decompile_all
// name: FUN_0011a73c
// address: 0x11a73c
// body: available
// range: 0x11a73c-0x11a847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a830 to 0x107890 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011a73c(char *param_1,int param_2)

{
  int iVar1;
  __uid_t _Var2;
  uint uVar3;
  ulong uVar4;
  pollfd local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  char *local_10;
  undefined8 uStack_8;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (param_2 != -1) {
    local_38 = (pollfd)(CONCAT44(local_38._4_4_,param_2) & 0xffff0000ffffffff);
    iVar1 = poll(&local_38,1,0);
    close(param_2);
    if (iVar1 == 1) {
      if (((ushort)local_38.revents >> 3 & 1) != 0) {
        return (ulong)(ushort)local_38.revents;
      }
    }
  }
  _Var2 = geteuid();
  if (_Var2 == 0) {
    uVar4 = FUN_0011b64c("fuse",param_1,param_1,1);
  }
  else {
    uVar3 = umount2(param_1,2);
    uVar4 = (ulong)uVar3;
    if (uVar3 != 0) {
      uVar3 = fork();
      uVar4 = (ulong)uVar3;
      if (uVar3 != 0xffffffff) {
        if (uVar3 == 0) {
          local_38 = (pollfd)((long)"fuse: failed to exec fusermount" + 0x15);
          local_30 = &DAT_0011e363;
          local_28 = &DAT_0011e366;
          local_20 = &DAT_0011e369;
          local_18 = &DAT_0011d8a1;
          uStack_8 = 0;
          local_10 = param_1;
          FUN_001087e8(&local_38);
                    /* WARNING: Subroutine does not return */
          _exit(1);
        }
        uVar3 = waitpid(uVar3,(int *)0x0,0);
        uVar4 = (ulong)uVar3;
      }
    }
  }
  return uVar4;
}

