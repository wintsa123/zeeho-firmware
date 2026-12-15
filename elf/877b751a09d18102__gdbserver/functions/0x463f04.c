// 功能：功能未能确认；可见将 param_1 写入 DAT_004ce700 的操作。
// rea decompile_all
// name: FUN_00463f04
// address: 0x463f04
// body: available
// range: 0x463f04-0x464117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463f04(long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined8 uVar6;
  
  lVar3 = FUN_00425044(param_1);
  if (*(int *)(lVar3 + 0xc) != 0) {
    uVar4 = FUN_0045c98c(param_1);
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                 ,0x1000,"LWP %ld is suspended, suspended=%d\n",uVar4,*(undefined4 *)(lVar3 + 0xc));
  }
  if (*(int *)(lVar3 + 0x10) == 0) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                 ,0x1004,"%s: Assertion `%s\' failed.",
                 "void move_out_of_jump_pad_callback(thread_info*)","lwp->stopped");
  }
  uVar4 = DAT_004ce700;
  if (*(int *)(lVar3 + 0x50) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(lVar3 + 0x54);
  }
  DAT_004ce700 = param_1;
  iVar2 = FUN_00428f3c(*(undefined8 *)(lVar3 + 0x48));
  if ((((iVar2 == 0) && (*(int *)(lVar3 + 0x58) != 3)) && (*(int *)(param_1 + 0x28) != 1)) &&
     (iVar2 = FUN_0045ff78(lVar3,piVar5), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    if (DAT_004ce358 != 0) {
      uVar6 = FUN_0045c98c(param_1);
      FUN_0040b5b8("LWP %ld needs stabilizing (in jump pad)\n",uVar6);
    }
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(lVar3 + 0x50) = 0;
      FUN_004603c0(lVar3,piVar5);
      if (DAT_004ce358 != 0) {
        iVar2 = *piVar5;
        uVar6 = FUN_0045c98c(param_1);
        FUN_0040b5b8("Signal %d for LWP %ld deferred (in jump pad)\n",iVar2 >> 8 & 0xff,uVar6);
      }
    }
    FUN_00464d68(lVar3,0,0,0);
  }
  else {
    FUN_0045fc20(lVar3);
  }
  DAT_004ce700 = uVar4;
  return;
}

