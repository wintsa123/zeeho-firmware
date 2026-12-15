// 功能：功能未能确认；可见对 DataMemoryBarrier、FcStrSetDestroy 的调用。
// rea decompile_all
// name: FcConfigDestroy
// address: 0x10b290
// body: available
// range: 0x10b290-0x10b39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b388 to 0x107420 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FcConfigDestroy(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *__ptr;
  void *pvVar5;
  
  piVar1 = (int *)((long)param_1 + 0x7c);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar2 != 1) {
    return;
  }
  do {
    if (DAT_00145490 != param_1) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x145490,0x10);
    if (bVar4) {
      DAT_00145490 = (undefined8 *)0x0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  FcStrSetDestroy(*param_1);
  FcStrSetDestroy(param_1[1]);
  FcStrSetDestroy(param_1[2]);
  FcStrSetDestroy(param_1[3]);
  FcStrSetDestroy(param_1[8]);
  FcStrSetDestroy(param_1[9]);
  FcFontSetDestroy(param_1[10]);
  FcFontSetDestroy(param_1[0xb]);
  FUN_00115480(param_1[4]);
  FUN_00115480(param_1[5]);
  FUN_00115480(param_1[6]);
  FUN_00115480(param_1[0x13]);
  FcStrSetDestroy(param_1[0x12]);
  if (param_1[0xc] != 0) {
    FcFontSetDestroy();
  }
  if (param_1[0xd] != 0) {
    FcFontSetDestroy();
  }
  __ptr = (void *)param_1[0x10];
  while (__ptr != (void *)0x0) {
    pvVar5 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar5;
  }
  if ((void *)param_1[0x11] != (void *)0x0) {
    FcStrFree((void *)param_1[0x11]);
  }
  FUN_00115758(param_1[0x14]);
  free(param_1);
  return;
}

