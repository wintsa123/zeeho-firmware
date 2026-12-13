// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0048f960
// address: 0x48f960
// body: available
// range: 0x48f960-0x48fb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48faf8 to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048f960(long *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  
  lVar5 = *(long *)(*param_1 + 0x80);
  while ((((lVar5 != 0 && ((void *)(lVar5 + 0x28) != *(void **)(lVar5 + 0x28))) &&
          (iVar2 = FUN_0048e798(*(undefined4 *)(lVar5 + 8)), iVar2 == 0)) &&
         ((pvVar4 = *(void **)(lVar5 + 0x28), pvVar4 != (void *)(lVar5 + 0x28) &&
          (pvVar4 != (void *)0x0))))) {
    FUN_0048e3b0(pvVar4);
    lVar1 = *(long *)((long)pvVar4 + 0x10) + 0x54;
    if (*(int *)((long)pvVar4 + 0x1c) != 0) {
      lVar1 = 0;
    }
    FUN_0048f490(*(long *)((long)pvVar4 + 0x10),lVar1,*(undefined4 *)(lVar5 + 8),lVar5 + 0x10,
                 *(undefined4 *)((long)pvVar4 + 0x18),*(undefined8 *)((long)pvVar4 + 0x20),
                 *(undefined8 *)((long)pvVar4 + 0x28),0,lVar5);
    free(pvVar4);
  }
  lVar5 = param_1[0x4c];
  while (((lVar5 != 0 && ((void *)(lVar5 + 0x28) != *(void **)(lVar5 + 0x28))) &&
         ((iVar2 = FUN_0048e798(*(undefined4 *)(lVar5 + 8)), iVar2 == 0 &&
          ((pvVar4 = *(void **)(lVar5 + 0x28), pvVar4 != (void *)(lVar5 + 0x28) &&
           (pvVar4 != (void *)0x0))))))) {
    FUN_0048e3b0(pvVar4);
    FUN_0048f490(param_1,0,*(undefined4 *)(lVar5 + 8),lVar5 + 0x10,
                 *(undefined4 *)((long)pvVar4 + 0x18),*(undefined8 *)((long)pvVar4 + 0x20),
                 *(undefined8 *)((long)pvVar4 + 0x28),lVar5,0);
    free(pvVar4);
  }
  lVar5 = param_1[0x4c];
  if ((lVar5 == 0) || (*(long *)(lVar5 + 0x28) == lVar5 + 0x28)) {
    iVar2 = -1;
  }
  else {
    iVar2 = *(int *)(lVar5 + 8);
  }
  lVar5 = *(long *)(*param_1 + 0x80);
  if ((lVar5 == 0) || (*(long *)(lVar5 + 0x28) == lVar5 + 0x28)) {
    iVar3 = -1;
  }
  else {
    iVar3 = *(int *)(lVar5 + 8);
  }
  if (iVar2 < 0 && iVar3 < 0) {
    return;
  }
  FUN_004161dc(1,"CTRL: Had to throttle pending event message transmission for (sock %d gsock %d)");
  FUN_0041bba8(0,20000,FUN_0048f960,param_1,0);
  return;
}

