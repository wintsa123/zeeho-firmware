// 功能：功能未能确认；可见将 param_1 写入 DAT_004ce700 的操作。
// rea decompile_all
// name: FUN_0045f5e0
// address: 0x45f5e0
// body: available
// range: 0x45f5e0-0x45f753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045f5e0(long param_1)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar2 = FUN_00425044(param_1);
  if (*(int *)(lVar2 + 0x50) == 0) {
    uVar3 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x28) != 2) &&
       ((*(int *)(lVar2 + 0x58) == 1 || (*(int *)(lVar2 + 0x58) == 2)))) {
      bVar1 = false;
      if (*(int *)(lVar2 + 0x18) == 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                     ,0x6c1,"%s: Assertion `%s\' failed.",
                     "int thread_still_has_status_pending_p(thread_info*)","lp->last_status != 0");
      }
      lVar4 = FUN_0045d904(lVar2);
      uVar3 = DAT_004ce700;
      if (lVar4 != *(long *)(lVar2 + 0x48)) {
        if (DAT_004ce358 != 0) {
          DAT_004ce700 = param_1;
          uVar5 = FUN_0045c98c(param_1);
          FUN_0040b5b8("PC of %ld changed\n",uVar5);
        }
        bVar1 = true;
      }
      DAT_004ce700 = uVar3;
      if (bVar1) {
        if (DAT_004ce358 != 0) {
          FUN_0040b5b8("discarding pending breakpoint status\n");
        }
        *(undefined4 *)(lVar2 + 0x50) = 0;
        return 0;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}

