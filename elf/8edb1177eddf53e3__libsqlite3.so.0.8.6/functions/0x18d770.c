// 功能：功能未能确认；可见对 sqlite3_prepare_v2、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_0018d770
// address: 0x18d770
// body: available
// range: 0x18d770-0x18d8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018d770(long param_1,long *param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  int local_c;
  long local_8;
  
  local_c = 0;
  local_8 = 0;
  lVar3 = FUN_001522a8(&local_c,"SELECT t.%Q FROM %Q.%Q AS t WHERE t.%Q MATCH \'*id\'",
                       *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
                       *(undefined8 *)(param_1 + 0x18));
  if (lVar3 != 0) {
    local_c = sqlite3_prepare_v2(*(undefined8 *)(param_1 + 0x28),lVar3,0xffffffff,&local_8,0);
  }
  sqlite3_free(lVar3);
  if (local_c == 1) {
    local_c = 0;
  }
  if ((local_8 == 0) || (iVar2 = sqlite3_step(), iVar2 != 100)) {
    lVar3 = 0;
    lVar7 = 0;
  }
  else {
    lVar3 = sqlite3_column_int64(local_8,0);
    plVar6 = *(long **)(*(long *)(param_1 + 0x30) + 0x48);
    while( true ) {
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x18d878);
        (*pcVar1)();
      }
      if (lVar3 == plVar6[3]) break;
      plVar6 = (long *)plVar6[1];
    }
    lVar3 = *(long *)(*plVar6 + 0x18);
    lVar7 = *(long *)(*plVar6 + 0x20);
  }
  if (local_c == 0) {
    if (lVar7 == 0) {
      local_c = sqlite3_finalize(local_8);
      local_8 = 0;
      if (local_c == 0) {
        uVar4 = sqlite3_mprintf("no such fts5 table: %s.%s",*(undefined8 *)(param_1 + 0x20),
                                *(undefined8 *)(param_1 + 0x18));
        *(undefined8 *)(param_1 + 0x10) = uVar4;
        local_c = 1;
      }
    }
    else {
      lVar5 = FUN_0012fe84(&local_c,(*(int *)(lVar3 + 0x18) + 8) * 0x10);
      if (lVar5 != 0) {
        *(long *)(lVar5 + 8) = local_8;
        *(long *)(lVar5 + 0x10) = lVar7;
        iVar2 = *(int *)(lVar3 + 0x18);
        *(long *)(lVar5 + 0x38) = lVar3;
        *(long *)(lVar5 + 0x48) = lVar5 + 0x80;
        *(long *)(lVar5 + 0x50) = lVar5 + 0x80 + (long)iVar2 * 8;
        goto LAB_0018d8d0;
      }
    }
  }
  sqlite3_finalize(local_8);
  lVar5 = 0;
LAB_0018d8d0:
  *param_2 = lVar5;
  return local_c;
}

