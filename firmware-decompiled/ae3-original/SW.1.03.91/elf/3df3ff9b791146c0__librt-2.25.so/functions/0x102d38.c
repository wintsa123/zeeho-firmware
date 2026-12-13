// 功能：功能未能确认；可见对 CallSupervisor、__libc_fatal 的调用。
// rea decompile_all
// name: FUN_00102d38
// address: 0x102d38
// body: available
// range: 0x102d38-0x102e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102e58 to 0x101d10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102d38(int *param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return 0;
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
  uVar2 = FUN_001048c8(iVar1);
  uVar2 = uVar2 & 0xffffffff;
  while (CallSupervisor(0), (int *)0xfffffffffffff000 < param_1) {
    iVar1 = (int)param_1;
    if (iVar1 != -0xb) {
      piVar3 = param_1;
      if ((iVar1 != -4) && (iVar1 != -0x6e)) {
        piVar3 = (int *)__libc_fatal(0x62,"The futex facility returned an unexpected error code.",
                                     0x80,iVar4,param_2);
      }
      if ((int)piVar3 != -0xb) {
        FUN_00104958(uVar2 & 0xffffffff);
        uVar5 = 4;
        if (iVar1 != -4) {
          if (iVar1 == -0x6e) {
            uVar5 = 0xb;
          }
          else {
            if (iVar1 != -0xb) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("status == 0 || status == EAGAIN","../sysdeps/pthread/aio_suspend.c",
                            0x65,"do_aio_misc_wait");
            }
            uVar5 = 0;
          }
        }
        goto LAB_00102db4;
      }
    }
    iVar4 = *param_1;
    if (iVar4 == 0) break;
  }
  uVar5 = 0;
  FUN_00104958(uVar2 & 0xffffffff);
LAB_00102db4:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001161b8);
  return uVar5;
}

