// 功能：功能未能确认；可见对 QPersistentModelIndex::parent、QPersistentModelIndex::row 的调用。
// rea decompile_all
// name: FUN_002a5e2c
// address: 0x2a5e2c
// body: available
// range: 0x2a5e2c-0x2a6077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a5e2c(long param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 *local_28;
  QPersistentModelIndex aQStack_20 [8];
  undefined8 local_18 [3];
  
  FUN_002aa860(param_1 + 0xa0,0);
  FUN_002aa860(param_1 + 0xa8,0);
  FUN_002aa7c8(param_1 + 0xb0,0);
  lVar1 = param_1 + 0x88;
  FUN_002aa7c8(param_1 + 0xb8,0);
  cVar2 = FUN_001943f8(param_1 + 0x80);
  if ((cVar2 != '\0') && (iVar3 = FUN_001943e0(lVar1), iVar3 == 1)) {
    uVar5 = FUN_002a9c7c(lVar1,0);
    FUN_002a9690((QPersistentModelIndex *)&local_28,uVar5);
                    /* try { // try from 002a5ecc to 002a5f07 has its CatchHandler @ 002a6078 */
    QPersistentModelIndex::parent();
    plVar6 = (long *)FUN_00198614(param_1 + 0x70);
    uVar4 = (**(code **)(*plVar6 + 0x78))(plVar6,(QModelIndex *)local_18);
    *(undefined4 *)(param_1 + 0xd4) = uVar4;
    plVar6 = (long *)FUN_00198614(param_1 + 0x70);
    iVar3 = (**(code **)(*plVar6 + 0x80))(plVar6,(QModelIndex *)local_18);
    *(int *)(param_1 + 0xd0) = iVar3;
                    /* try { // try from 002a5fa0 to 002a5ff7 has its CatchHandler @ 002a6078 */
    if (((1000 < iVar3 * *(int *)(param_1 + 0xd4)) &&
        (((iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)&local_28), iVar3 == 0 &&
          (iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)&local_28), iVar3 == 0))
         && (iVar3 = QPersistentModelIndex::row(aQStack_20), *(int *)(param_1 + 0xd4) + -1 == iVar3)
         ))) && (iVar3 = QPersistentModelIndex::column(aQStack_20),
                *(int *)(param_1 + 0xd0) + -1 == iVar3)) {
      *(undefined1 *)(param_1 + 0xc0) = 1;
      QPersistentModelIndex::operator=
                ((QPersistentModelIndex *)(param_1 + 200),(QModelIndex *)local_18);
      FUN_002a9a60((QPersistentModelIndex *)&local_28);
      return;
    }
    FUN_002a9a60((QPersistentModelIndex *)&local_28);
  }
  *(undefined1 *)(param_1 + 0xc0) = 0;
  if (param_3 == 1) {
    FUN_002a4b10();
    local_18[0] = *(undefined8 *)(param_1 + 0xb0);
    *(undefined4 **)(param_1 + 0xb0) = local_28;
    local_28 = &QArrayData::shared_null;
    FUN_002a9ac8((QModelIndex *)local_18);
    FUN_002a9ac8((QPersistentModelIndex *)&local_28);
    FUN_002a4b10((QPersistentModelIndex *)&local_28,lVar1);
    local_18[0] = *(undefined8 *)(param_1 + 0xb8);
    *(undefined4 **)(param_1 + 0xb8) = local_28;
    local_28 = &QArrayData::shared_null;
    FUN_002a9ac8((QModelIndex *)local_18);
    FUN_002a9ac8((QPersistentModelIndex *)&local_28);
  }
  else {
    FUN_002a5c04((QPersistentModelIndex *)&local_28,param_1 + 0x80);
    local_18[0] = *(undefined8 *)(param_1 + 0xa0);
    *(undefined4 **)(param_1 + 0xa0) = local_28;
    local_28 = &QArrayData::shared_null;
    FUN_002a191c((QModelIndex *)local_18);
    FUN_002a191c((QPersistentModelIndex *)&local_28);
    FUN_002a5c04((QPersistentModelIndex *)&local_28,lVar1);
    local_18[0] = *(undefined8 *)(param_1 + 0xa8);
    *(undefined4 **)(param_1 + 0xa8) = local_28;
    local_28 = &QArrayData::shared_null;
    FUN_002a191c((QModelIndex *)local_18);
    FUN_002a191c((QPersistentModelIndex *)&local_28);
  }
  return;
}

