// 功能：功能未能确认；可见对 fuse_chan_session、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00110c58
// address: 0x110c58
// body: available
// range: 0x110c58-0x110d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110ca4 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00110c58(undefined8 *param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 uVar7;
  
  uVar7 = *param_1;
  lVar4 = fuse_chan_session(uVar7);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("se != NULL","fuse_kern_chan.c",0x19,"fuse_kern_chan_receive");
  }
  while( true ) {
    iVar2 = fuse_chan_fd(uVar7);
    uVar5 = read(iVar2,param_2,param_3);
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    iVar3 = fuse_session_exited(lVar4);
    if (iVar3 != 0) {
      return 0;
    }
    if (uVar5 != 0xffffffffffffffff) break;
    if (iVar2 != 2) {
      if (iVar2 == 0x13) {
        fuse_session_exit(lVar4);
        uVar1 = 0;
      }
      else {
        if (iVar2 != 4 && iVar2 != 0xb) {
          perror("fuse: reading device");
        }
        uVar1 = -iVar2;
      }
      return (ulong)uVar1;
    }
  }
  if (uVar5 < 0x28) {
    fputs("short read on fuse device\n",_stderr);
    return 0xfffffffb;
  }
  return uVar5 & 0xffffffff;
}

