// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00165940
// address: 0x165940
// body: available
// range: 0x165940-0x165a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00165940(long param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  do {
    lVar3 = param_1;
    if (lVar3 == 0) {
      return;
    }
    param_1 = *(long *)(lVar3 + 0x10);
  } while ((*(long *)(lVar3 + 0x10) != 0) ||
          (param_1 = *(long *)(lVar3 + 0x18), *(long *)(lVar3 + 0x18) != 0));
  while( true ) {
    puVar4 = *(undefined8 **)(lVar3 + 0x20);
    lVar5 = *(long *)(lVar3 + 8);
    if (puVar4 != (undefined8 *)0x0) {
      sqlite3_free(*puVar4);
      FUN_0011bd90(puVar4);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar7 = puVar4 + 0xf;
      for (iVar6 = 0; iVar6 < *(int *)(puVar4 + 10); iVar6 = iVar6 + 1) {
        uVar8 = *puVar7;
        FUN_00165934(uVar8);
        sqlite3_free(uVar8);
        *puVar7 = 0;
        puVar7 = puVar7 + 5;
      }
    }
    sqlite3_free(*(undefined8 *)(lVar3 + 0x38));
    sqlite3_free(lVar3);
    if (lVar5 == 0) break;
    bVar2 = *(long *)(lVar5 + 0x10) == lVar3;
    lVar3 = lVar5;
    if (bVar2) {
      while( true ) {
        lVar1 = *(long *)(lVar5 + 0x18);
        lVar3 = lVar5;
        if (*(long *)(lVar5 + 0x18) == 0) break;
        do {
          lVar5 = lVar1;
          lVar1 = *(long *)(lVar5 + 0x10);
        } while (*(long *)(lVar5 + 0x10) != 0);
      }
    }
  }
  return;
}

