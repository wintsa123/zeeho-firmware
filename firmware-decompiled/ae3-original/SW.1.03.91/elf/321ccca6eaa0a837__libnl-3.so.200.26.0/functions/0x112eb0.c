// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、pthread_rwlock_unlock 的调用。
// rea decompile_all
// name: FUN_00112eb0
// address: 0x112eb0
// body: available
// range: 0x112eb0-0x112fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112f0c to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112fa4 to 0x108880 <EXTERNAL>::pthread_rwlock_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00112eb0(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/socket.c",0x7f,"release_local_port");
    uVar2 = 0x7f;
  }
  else {
    iVar1 = (int)(param_1 >> 0x16) >> 5;
    pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_0012a788);
    uVar3 = (uint)(1L << (param_1 >> 0x16 & 0x1f));
    uVar2 = (&DAT_0012a7c4)[iVar1] & uVar3;
    if (uVar2 == uVar3) {
      (&DAT_0012a7c4)[iVar1] = (&DAT_0012a7c4)[iVar1] & (uVar2 ^ 0xffffffff);
      iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0012a788);
      return iVar1;
    }
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/socket.c",0x86,"release_local_port");
    uVar2 = 0x86;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("0","lib/socket.c",uVar2,"release_local_port");
}

