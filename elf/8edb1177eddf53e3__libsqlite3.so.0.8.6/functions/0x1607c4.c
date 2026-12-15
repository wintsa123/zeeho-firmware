// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: sqlite3_db_cacheflush
// address: 0x1607c4
// body: available
// range: 0x1607c4-0x1608cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sqlite3_db_cacheflush(long param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = 0;
  bVar2 = 0;
  sqlite3_mutex_enter(*(undefined8 *)(param_1 + 0x18));
  FUN_00129a74(param_1);
  do {
    if (*(int *)(param_1 + 0x28) <= (int)lVar6) {
      iVar3 = 0;
      break;
    }
    lVar4 = *(long *)(*(long *)(param_1 + 0x20) + lVar6 * 0x20 + 8);
    if ((lVar4 == 0) || (*(char *)(lVar4 + 0x10) != '\x02')) {
LAB_0016085c:
      iVar3 = 0;
    }
    else {
      lVar4 = **(long **)(lVar4 + 8);
      iVar3 = *(int *)(lVar4 + 0x2c);
      if (*(char *)(lVar4 + 0x13) == '\0') {
        lVar5 = FUN_001216d0(**(undefined8 **)(lVar4 + 0x118));
        while (iVar3 == 0 && lVar5 != 0) {
          lVar7 = *(long *)(lVar5 + 0x20);
          if (*(short *)(lVar5 + 0x36) == 0) {
            iVar3 = FUN_001606e4(lVar4,lVar5);
          }
          else {
            iVar3 = 0;
          }
          lVar5 = lVar7;
        }
      }
      if (iVar3 == 5) {
        bVar2 = 1;
        goto LAB_0016085c;
      }
    }
    lVar6 = lVar6 + 1;
  } while (iVar3 == 0);
  FUN_0011d9d0(param_1);
  bVar1 = (bool)(bVar2 ^ 1);
  sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
  if (iVar3 != 0) {
    bVar1 = true;
  }
  if (!bVar1) {
    iVar3 = 5;
  }
  return iVar3;
}

