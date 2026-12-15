// 功能：功能未能确认；可见对 std::__throw_system_error、std::thread::_M_start_thread 的调用。
// rea decompile_all
// name: FUN_0019ab2c
// address: 0x19ab2c
// body: available
// range: 0x19ab2c-0x19ab2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019ac00) */
/* WARNING: Removing unreachable block (ram,0x0019ac4c) */
/* WARNING: Removing unreachable block (ram,0x0019ac28) */
/* WARNING: Removing unreachable block (ram,0x0019ac60) */
/* WARNING: Removing unreachable block (ram,0x0019acec) */

undefined8
FUN_0019ab2c(int param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
            )

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  pthread_mutex_t *__mutex;
  long *plStack_8;
  
  if (param_1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0035c608);
    if (iVar3 != 0) {
LAB_0019ad08:
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    if (*(char *)(&DAT_0035c638 + (long)param_1 * 0x1c) == '\0') {
      uVar5 = 0xffffffff;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035c608);
    }
    else {
      lVar1 = (long)param_1;
      lVar2 = lVar1 * 0x38;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035c608);
      __mutex = (pthread_mutex_t *)(&DAT_0035c640)[lVar1 * 7];
      iVar3 = pthread_mutex_lock(__mutex);
      if (iVar3 != 0) goto LAB_0019ad08;
      uVar5 = 0xffffffff;
      if (*(char *)((long)&DAT_0035c638 + lVar2 + 1) != '\0') {
        *(undefined1 *)((long)&DAT_0035c638 + lVar2 + 1) = 0;
        *(undefined8 *)(&DAT_0035c658 + lVar2) = param_2;
        *(undefined8 *)(&DAT_0035c660 + lVar2) = param_3;
        *(undefined4 *)(&DAT_0035c668 + lVar2) = param_4;
        *(undefined4 *)(&DAT_0035c66c + lVar2) = param_5;
        puVar4 = operator_new(8);
        *puVar4 = 0;
        plStack_8 = operator_new(0x18);
        *plStack_8 = (long)&PTR___State_impl_00346488;
        plStack_8[1] = (long)(&DAT_0035c638 + lVar1 * 0x1c);
        plStack_8[2] = (long)&LAB_0019a8e0;
        std::thread::_M_start_thread(puVar4,&plStack_8,pthread_create);
        if (plStack_8 != (long *)0x0) {
          (**(code **)(*plStack_8 + 8))();
        }
        uVar5 = 0;
        (&DAT_0035c650)[lVar1 * 7] = puVar4;
      }
      pthread_mutex_unlock(__mutex);
    }
  }
  return uVar5;
}

