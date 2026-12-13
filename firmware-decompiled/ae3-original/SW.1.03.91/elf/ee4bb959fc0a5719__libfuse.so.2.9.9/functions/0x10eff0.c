// 功能：功能未能确认；可见对 fuse_reply_xattr、fuse_reply_err 的调用。
// rea decompile_all
// name: FUN_0010eff0
// address: 0x10eff0
// body: available
// range: 0x10eff0-0x10f0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f048 to 0x107ff0 fuse_reply_err (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f094 to 0x108160 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f0dc to 0x107c40 fuse_reply_xattr (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f0f0 to 0x10940c FUN_0010940c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010eff0(undefined8 param_1,undefined8 param_2,undefined8 param_3,size_t param_4)

{
  int iVar1;
  undefined8 uVar2;
  void *__ptr;
  
  uVar2 = FUN_00109e68();
  if (param_4 == 0) {
    iVar1 = FUN_0010ef3c(uVar2,param_1,param_2,param_3,0,0);
    if (iVar1 < 0) {
      FUN_0010940c(param_1);
      return;
    }
    fuse_reply_xattr();
    return;
  }
  __ptr = malloc(param_4);
  if (__ptr == (void *)0x0) {
    fuse_reply_err(param_1,0xc);
    return;
  }
  iVar1 = FUN_0010ef3c(uVar2,param_1,param_2,param_3,__ptr,param_4);
  if (iVar1 < 1) {
    FUN_0010940c(param_1,iVar1);
  }
  else {
    fuse_reply_buf(param_1,__ptr,(long)iVar1);
  }
  free(__ptr);
  return;
}

