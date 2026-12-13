// 功能：功能未能确认；可见对 QString::reallocData 的调用。
// rea decompile_all
// name: QUrlQuery::query
// address: 0x2737c0
// body: available
// range: 0x2737c0-0x2739bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrlQuery::query(QFlags<QUrl::ComponentFormattingOption>) const */

undefined8 * QUrlQuery::query(undefined8 *param_1,long *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  ushort local_10;
  ushort local_e;
  undefined4 local_c;
  undefined4 *local_8;
  
  lVar4 = *param_2;
  if (lVar4 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    local_c = 0;
    local_10 = *(ushort *)(lVar4 + 0x12) | 0x200;
    local_e = *(ushort *)(lVar4 + 0x10) | 0x200;
    if ((param_3 & 0xc00000) != 0) {
      local_c = 0x223;
    }
    local_8 = &QArrayData::shared_null;
    plVar5 = (long *)FUN_00194410(lVar4 + 8);
    plVar6 = (long *)FUN_00194424(lVar4 + 8);
    iVar7 = 0;
    for (; plVar5 != plVar6; plVar5 = plVar5 + 1) {
      iVar7 = iVar7 + *(int *)(*(long *)*plVar5 + 4) + *(int *)(((long *)*plVar5)[1] + 4) + 2;
    }
    uVar1 = iVar7 / 4 + iVar7;
    cVar3 = FUN_0019a450(&QArrayData::shared_null);
    if ((cVar3 != '\0') || ((local_8[2] & 0x7fffffff) <= uVar1)) {
      uVar2 = local_8[1];
      if ((int)local_8[1] < (int)uVar1) {
        uVar2 = uVar1;
      }
      QString::reallocData((QString *)&local_8,uVar2 + 1,false);
    }
    if (-1 < *(char *)((long)local_8 + 0xb)) {
      *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
    }
    for (plVar5 = (long *)FUN_00194410(*param_2 + 8); plVar5 != plVar6; plVar5 = plVar5 + 1) {
      if (local_8[1] != 0) {
        FUN_001d9914((QString *)&local_8,*(undefined2 *)(*param_2 + 0x12));
      }
                    /* try { // try from 00273918 to 002739a3 has its CatchHandler @ 002739c0 */
      FUN_002734ec((QString *)&local_8,*plVar5,param_3,&local_10);
      if (*(undefined4 **)(*plVar5 + 8) != &QArrayData::shared_null) {
        FUN_001d9914((QString *)&local_8,*(undefined2 *)(*param_2 + 0x10));
        FUN_002734ec((QString *)&local_8,*plVar5 + 8,param_3,&local_10);
      }
    }
    *param_1 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_00198570((QString *)&local_8);
  }
  return param_1;
}

