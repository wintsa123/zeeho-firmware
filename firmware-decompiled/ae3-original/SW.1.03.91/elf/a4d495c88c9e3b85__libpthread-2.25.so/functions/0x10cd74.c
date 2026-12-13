// 功能：功能未能确认；可见对 __condvar_dec_grefs、__condvar_cancel_waiting 的调用。
// rea decompile_all
// name: FUN_0010cd74
// address: 0x10cd74
// body: available
// range: 0x10cd74-0x10cd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010cd74(ulong *param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar3 = param_1[1];
  uVar2 = (ulong)((uint)*param_1 & 1);
  __condvar_dec_grefs(uVar3,uVar2,(int)param_1[3]);
  __condvar_cancel_waiting(uVar3,*param_1 >> 1,uVar2,(int)param_1[3]);
  uVar2 = uVar3 + 0x28 + uVar2 * 4;
  CallSupervisor(0);
  if (((0xfffffffffffff000 < uVar2) && (iVar1 = (int)uVar2, iVar1 != -0x16)) && (iVar1 != -0xe)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal(0x62,"The futex facility returned an unexpected error code.",
                 (long)(int)((uint)param_1[3] ^ 0x81),1,0);
  }
  __condvar_confirm_wakeup(uVar3,(int)param_1[3]);
  __pthread_mutex_cond_lock(param_1[2]);
  return;
}

