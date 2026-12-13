// 功能：功能未能确认；可见对 sqlite3_free、sqlite3_reset 的调用。
// rea decompile_all
// name: FUN_00166efc
// address: 0x166efc
// body: available
// range: 0x166efc-0x16700b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x166fd4 to 0x10e2c0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00166efc(long *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *param_1;
  sqlite3_free(param_1[0x14]);
  sqlite3_free(param_1[0x16]);
  lVar3 = param_1[7];
  if (lVar3 != 0) {
    if ((int)param_1[4] == 5) {
      uVar1 = (uint)(*(int *)((long)param_1 + 0x24) != 0);
    }
    else {
      uVar1 = 2;
    }
    lVar4 = *(long *)(lVar4 + 0x28) + (long)(int)uVar1 * 8;
    if (*(long *)(lVar4 + 0x28) == 0) {
      sqlite3_reset(lVar3);
      *(long *)(lVar4 + 0x28) = lVar3;
    }
    else {
      sqlite3_finalize(lVar3);
    }
  }
  puVar2 = (undefined8 *)param_1[9];
  if (puVar2 != (undefined8 *)0x0) {
    sqlite3_finalize(*puVar2);
    sqlite3_free(puVar2);
  }
  if ((int)param_1[4] != 2) {
    FUN_00164614(param_1[8]);
  }
  lVar3 = param_1[0x13];
  while (lVar3 != 0) {
    lVar4 = *(long *)(lVar3 + 0x18);
    if (*(code **)(lVar3 + 0x10) != (code *)0x0) {
      (**(code **)(lVar3 + 0x10))(*(undefined8 *)(lVar3 + 8));
    }
    sqlite3_free(lVar3);
    lVar3 = lVar4;
  }
  sqlite3_finalize(param_1[0x11]);
  sqlite3_free(param_1[0x10]);
  if ((*(uint *)(param_1 + 10) >> 4 & 1) != 0) {
    sqlite3_free(param_1[0xc]);
    sqlite3_free(param_1[0xd]);
  }
  memset(param_1 + 4,0,0x98);
  return;
}

