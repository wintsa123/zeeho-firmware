// 功能：功能未能确认；可见对 sqlite3_mutex_leave、sqlite3_mutex_free 的调用。
// rea decompile_all
// name: FUN_00162e78
// address: 0x162e78
// body: available
// range: 0x162e78-0x1630c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x162ec8 to 0x10e5d0 sqlite3_mutex_leave (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x162fd0 to 0x10e9f0 sqlite3_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00162e78(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  
  if (((*(int *)(param_1 + 0xe) != 0x64cffc7f) || (param_1[1] != 0)) ||
     (iVar1 = FUN_0011f9a4(), iVar1 != 0)) {
    sqlite3_mutex_leave(param_1[3]);
    return;
  }
  lVar4 = 0;
  FUN_0015ee78(param_1,0);
  FUN_00126d68(param_1);
  while( true ) {
    if (*(int *)(param_1 + 5) <= (int)lVar4) break;
    lVar2 = param_1[4] + lVar4 * 0x20;
    if (*(long *)(lVar2 + 8) != 0) {
      FUN_00162d1c();
      *(undefined8 *)(lVar2 + 8) = 0;
      if ((int)lVar4 != 1) {
        *(undefined8 *)(lVar2 + 0x18) = 0;
      }
    }
    lVar4 = lVar4 + 1;
  }
  if (*(long *)(param_1[4] + 0x38) != 0) {
    FUN_0012dc18();
  }
  FUN_00126c98(param_1);
  FUN_00127008(param_1);
  for (plVar5 = (long *)param_1[0x3f]; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    lVar4 = plVar5[2];
    do {
      FUN_00126dac(param_1,*(undefined8 *)(lVar4 + 0x40));
      lVar2 = *(long *)(lVar4 + 0x10);
      FUN_001269e8(param_1,lVar4);
      lVar4 = lVar2;
    } while (lVar2 != 0);
  }
  FUN_0011bb50(param_1 + 0x3e);
  for (plVar5 = (long *)param_1[0x42]; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    lVar4 = plVar5[2];
    puVar3 = (undefined8 *)(lVar4 + 0x10);
    do {
      if ((code *)puVar3[2] != (code *)0x0) {
        (*(code *)puVar3[2])(*puVar3);
      }
      puVar3 = puVar3 + 5;
    } while (puVar3 != (undefined8 *)(lVar4 + 0x88));
    FUN_001269e8(param_1,lVar4);
  }
  FUN_0011bb50(param_1 + 0x41);
  for (plVar5 = (long *)param_1[0x39]; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    lVar4 = plVar5[2];
    if (*(code **)(lVar4 + 0x18) != (code *)0x0) {
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x10));
    }
    lVar2 = *(long *)(lVar4 + 0x20);
    if (lVar2 != 0) {
      *(uint *)(lVar2 + 0x40) = *(uint *)(lVar2 + 0x40) | 2;
      FUN_0012d8d8(param_1);
      *(undefined8 *)(lVar4 + 0x20) = 0;
    }
    FUN_001269e8(param_1,lVar4);
  }
  FUN_0011bb50(param_1 + 0x38);
  FUN_0012761c(param_1,0);
  FUN_00127ef0(param_1[0x2a]);
  for (lVar4 = 0; (int)lVar4 < *(int *)((long)param_1 + 0xcc); lVar4 = lVar4 + 1) {
    FUN_00112bcc(*param_1,*(undefined8 *)(param_1[0x1a] + lVar4 * 8));
  }
  FUN_001269e8(param_1);
  *(undefined4 *)(param_1 + 0xe) = 0xb5357930;
  FUN_001269e8(param_1,*(undefined8 *)(param_1[4] + 0x38));
  sqlite3_mutex_leave(param_1[3]);
  *(undefined4 *)(param_1 + 0xe) = 0x9f3c2d33;
  sqlite3_mutex_free(param_1[3]);
  if (*(char *)((long)param_1 + 0x166) != '\0') {
    sqlite3_free(param_1[0x31]);
  }
  sqlite3_free(param_1);
  return;
}

