// 功能：功能未能确认；可见对 memcpy、sqlite3_mprintf 的调用。
// rea decompile_all
// name: FUN_00188918
// address: 0x188918
// body: available
// range: 0x188918-0x188a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00188918(long param_1,uint param_2,long *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long local_148;
  undefined1 auStack_140 [320];
  
  pvVar3 = memcpy(auStack_140,&PTR_s_DELETE_FROM__Q___q_content__WHER_001cb980,0x140);
  uVar4 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
  lVar7 = param_1 + uVar4;
  local_148 = *(long *)(lVar7 + 0x68);
  if (local_148 == 0) {
    if (param_2 == 0x12) {
      lVar5 = sqlite3_mprintf("INSERT INTO %Q.\'%q_content\' VALUES(%s)",
                              *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                              *(undefined8 *)(param_1 + 0x1b8));
    }
    else if (param_2 == 7) {
      lVar5 = sqlite3_mprintf("SELECT %s WHERE rowid=?",*(undefined8 *)(param_1 + 0x1b0));
    }
    else {
      lVar5 = sqlite3_mprintf(*(undefined8 *)((long)pvVar3 + uVar4),*(undefined8 *)(param_1 + 0x20),
                              *(undefined8 *)(param_1 + 0x28));
    }
    if (lVar5 == 0) {
      iVar1 = 7;
    }
    else {
      iVar1 = sqlite3_prepare_v3(*(undefined8 *)(param_1 + 0x18),lVar5,0xffffffff,1,&local_148,0);
      sqlite3_free(lVar5);
      *(long *)(lVar7 + 0x68) = local_148;
    }
  }
  else {
    iVar1 = 0;
  }
  if (param_4 != 0) {
    lVar7 = 0;
    iVar2 = sqlite3_bind_parameter_count(local_148);
    while (iVar6 = (int)lVar7, iVar1 == 0 && iVar6 < iVar2) {
      lVar5 = lVar7 * 8;
      lVar7 = lVar7 + 1;
      iVar1 = sqlite3_bind_value(local_148,iVar6 + 1,*(undefined8 *)(param_4 + lVar5));
    }
  }
  *param_3 = local_148;
  return iVar1;
}

