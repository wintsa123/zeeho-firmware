// 功能：功能未能确认；可见对 QPersistentModelIndex::isValid、QPersistentModelIndex::QPersistentModelIndex 的调用。
// rea decompile_all
// name: FUN_002a42d8
// address: 0x2a42d8
// body: available
// range: 0x2a42d8-0x2a450b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002a42d8(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  QPersistentModelIndex *this;
  QPersistentModelIndex *this_00;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QModelIndex *pQVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined4 *local_40;
  QPersistentModelIndex aQStack_38 [8];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  if (*(int *)(*param_2 + 4) == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    uVar8 = 0;
    local_40 = &QListData::shared_null;
    while( true ) {
      lVar9 = *param_2;
      if (*(int *)(lVar9 + 4) <= (int)uVar8) break;
      uVar7 = -(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4;
      this = (QPersistentModelIndex *)(lVar9 + uVar7 + *(long *)(lVar9 + 0x10));
                    /* try { // try from 002a437c to 002a439b has its CatchHandler @ 002a4538 */
      cVar2 = QPersistentModelIndex::isValid(this);
      if (cVar2 == '\0') {
        uVar8 = (ulong)((int)uVar8 + 1);
      }
      else {
        QPersistentModelIndex::QPersistentModelIndex(aQStack_38,this);
        iVar5 = *(int *)(*param_2 + uVar7 + *(long *)(*param_2 + 0x10) + 8);
        while( true ) {
          lVar9 = *param_2;
          uVar1 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar1;
          uVar7 = uVar7 + 0x10;
          if (*(int *)(lVar9 + 4) <= (int)uVar1) break;
          this_00 = (QPersistentModelIndex *)(lVar9 + uVar7 + *(long *)(lVar9 + 0x10));
                    /* try { // try from 002a43dc to 002a44cb has its CatchHandler @ 002a4530 */
          cVar2 = QPersistentModelIndex::isValid(this_00);
          if (cVar2 != '\0') {
            if (iVar5 != *(int *)(*param_2 + uVar7 + *(long *)(*param_2 + 0x10) + 8)) break;
            iVar3 = QPersistentModelIndex::row(this_00);
            iVar4 = QPersistentModelIndex::row(aQStack_38);
            if (iVar4 + 1 != iVar3) break;
            iVar3 = QPersistentModelIndex::column(this_00);
            iVar4 = QPersistentModelIndex::column(aQStack_38);
            if (iVar3 != iVar4) break;
            QPersistentModelIndex::parent();
            QPersistentModelIndex::parent();
            cVar2 = FUN_002a03e8(auStack_30,auStack_18);
            if (cVar2 == '\0') break;
            QPersistentModelIndex::operator=(aQStack_38,this_00);
          }
        }
        pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        iVar5 = QPersistentModelIndex::row(aQStack_38);
        QPersistentModelIndex::column(aQStack_38);
        QPersistentModelIndex::sibling((int)aQStack_38,iVar5);
        FUN_002a972c(auStack_30,pQVar6,auStack_18);
                    /* try { // try from 002a44d4 to 002a44d7 has its CatchHandler @ 002a450c */
        FUN_002aa1dc(&local_40,auStack_30);
        FUN_002a9a60(auStack_30);
        QPersistentModelIndex::~QPersistentModelIndex(aQStack_38);
      }
    }
    *param_1 = local_40;
    local_40 = &QListData::shared_null;
    FUN_002a9a88();
  }
  return param_1;
}

