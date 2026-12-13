// 功能：功能未能确认；可见对 QPersistentModelIndex::parent、QPersistentModelIndex::column 的调用。
// rea decompile_all
// name: FUN_002a7154
// address: 0x2a7154
// body: available
// range: 0x2a7154-0x2a73af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a7154(long param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  code *pcVar6;
  QModelIndex *pQVar7;
  undefined4 *local_78;
  long *local_70;
  long *local_68;
  long *local_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  long *local_18 [3];
  
  lVar1 = param_1 + 0x80;
  FUN_002aaee4();
  local_78 = &QListData::shared_null;
                    /* try { // try from 002a7198 to 002a72b7 has its CatchHandler @ 002a73e0 */
  FUN_002aac94(&local_70,lVar1);
LAB_002a71b4:
  do {
    FUN_002aae48(local_18,lVar1);
    if (local_18[0] == local_70) {
                    /* try { // try from 002a7388 to 002a738b has its CatchHandler @ 002a73e0 */
      FUN_002aa288(lVar1,&local_78);
      FUN_002a9a88(&local_78);
      return;
    }
    cVar2 = FUN_002a9910(*local_70);
    if (cVar2 != '\0') {
      QPersistentModelIndex::parent();
      cVar2 = FUN_002a03e8(local_18,param_2);
      if (((cVar2 != '\0') &&
          (iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)*local_70),
          iVar3 < param_3)) &&
         (iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)(*local_70 + 8)),
         param_3 <= iVar3)) {
        plVar5 = (long *)FUN_00198614(param_1 + 0x70);
        pcVar6 = *(code **)(*plVar5 + 0x60);
        uVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_70 + 8));
        QPersistentModelIndex::parent();
        (*pcVar6)(auStack_48,plVar5,uVar4,param_3 + -1,local_18);
        pQVar7 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)*local_70);
        FUN_002a972c(auStack_58,pQVar7,auStack_48);
        plVar5 = (long *)FUN_00198614(param_1 + 0x70);
        pcVar6 = *(code **)(*plVar5 + 0x60);
                    /* try { // try from 002a72d8 to 002a732b has its CatchHandler @ 002a73d8 */
        uVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_70);
        QPersistentModelIndex::parent();
        (*pcVar6)(auStack_30,plVar5,uVar4,param_3,local_18);
        pQVar7 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(*local_70 + 8));
        FUN_002a972c(local_18,auStack_30,pQVar7);
        local_68 = local_70;
                    /* try { // try from 002a7340 to 002a7367 has its CatchHandler @ 002a73b0 */
        FUN_002aacc8(&local_60,lVar1);
        local_70 = local_60;
        FUN_002aa1dc(&local_78,auStack_58);
        FUN_002aa1dc(&local_78,local_18);
        FUN_002a9a60(local_18);
        FUN_002a9a60(auStack_58);
        goto LAB_002a71b4;
      }
    }
    local_70 = local_70 + 1;
  } while( true );
}

