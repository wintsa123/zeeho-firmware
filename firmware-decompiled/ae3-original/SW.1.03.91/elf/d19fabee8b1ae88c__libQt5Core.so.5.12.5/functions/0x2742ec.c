// 功能：QUrlQuery：查询 Items。
// rea decompile_all
// name: QUrlQuery::queryItems
// address: 0x2742ec
// body: available
// range: 0x2742ec-0x27446b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrlQuery::queryItems(QFlags<QUrl::ComponentFormattingOption>) const */

undefined8 * QUrlQuery::queryItems(undefined8 *param_1,long *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined4 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar6 = *param_2;
  if (lVar6 == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    lVar1 = lVar6 + 8;
    if (param_3 == 0) {
      FUN_00274e5c(param_1,lVar1);
    }
    else {
      local_28 = &QListData::shared_null;
      plVar4 = (long *)FUN_00194410(lVar1);
      plVar5 = (long *)FUN_00194424(lVar1);
      iVar2 = *(int *)(*(long *)(lVar6 + 8) + 0xc) - *(int *)(*(long *)(lVar6 + 8) + 8);
      if (0 < iVar2) {
        cVar3 = FUN_0019a450(&QListData::shared_null);
        if (cVar3 == '\0') {
          QListData::realloc((QListData *)&local_28,iVar2);
        }
        else {
          FUN_002751f4();
        }
      }
      for (; plVar4 != plVar5; plVar4 = plVar4 + 1) {
                    /* try { // try from 002743c4 to 002743ef has its CatchHandler @ 002744a0 */
        FUN_00274b54(&local_20,*param_2,*plVar4,param_3);
                    /* try { // try from 00274408 to 0027440b has its CatchHandler @ 00274498 */
        FUN_00274b54(&local_18,*param_2,*plVar4 + 8,param_3);
        local_10 = local_20;
        FUN_001945ac();
        local_8 = local_18;
        FUN_001945ac();
                    /* try { // try from 0027442c to 0027442f has its CatchHandler @ 0027446c */
        FUN_00275024((QListData *)&local_28,&local_10);
        FUN_00274a68(&local_10);
        FUN_00198570(&local_18);
        FUN_00198570(&local_20);
      }
      *param_1 = local_28;
      local_28 = &QListData::shared_null;
      FUN_00274ccc((QListData *)&local_28);
    }
  }
  return param_1;
}

