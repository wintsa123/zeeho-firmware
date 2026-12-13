// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_free 的调用。
// rea decompile_all
// name: FUN_00162d1c
// address: 0x162d1c
// body: available
// range: 0x162d1c-0x162e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00162d1c(undefined8 *param_1)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar6 = (undefined8 *)param_1[1];
  FUN_001299f4();
  lVar3 = puVar6[2];
  while (lVar3 != 0) {
    puVar5 = (undefined8 *)(lVar3 + 8);
    lVar3 = *(long *)(lVar3 + 0x28);
    if ((undefined8 *)*puVar5 == param_1) {
      FUN_00159a50();
    }
  }
  FUN_0015ed70(param_1,0,0);
  FUN_0011d968(param_1);
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    uVar4 = FUN_00112cd4(2);
    sqlite3_mutex_enter();
    iVar1 = *(int *)(puVar6 + 0xc);
    *(int *)(puVar6 + 0xc) = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      puVar5 = DAT_001ce270;
      if (puVar6 == DAT_001ce270) {
        DAT_001ce270 = (undefined8 *)puVar6[0xd];
      }
      else {
        for (; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[0xd]) {
          if (puVar6 == (undefined8 *)puVar5[0xd]) {
            puVar5[0xd] = puVar6[0xd];
            break;
          }
        }
      }
      bVar2 = true;
      sqlite3_mutex_free(puVar6[10]);
    }
    else {
      bVar2 = false;
    }
    sqlite3_mutex_leave(uVar4);
    if (!bVar2) goto LAB_00162e08;
  }
  FUN_00161da8(*puVar6,*param_1);
  if (((code *)puVar6[9] != (code *)0x0) && (puVar6[8] != 0)) {
    (*(code *)puVar6[9])();
  }
  FUN_001269e8(0,puVar6[8]);
  FUN_0011dbd8(puVar6 + 0x10);
  sqlite3_free(puVar6);
LAB_00162e08:
  lVar3 = param_1[5];
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x20) = param_1[4];
  }
  if (param_1[4] != 0) {
    *(long *)(param_1[4] + 0x28) = lVar3;
  }
  sqlite3_free(param_1);
  return 0;
}

