// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_ 的调用。
// rea decompile_all
// name: FUN_002a89b8
// address: 0x2a89b8
// body: available
// range: 0x2a89b8-0x2a8d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a89b8(long param_1,undefined8 param_2,int param_3)

{
  QPersistentModelIndex *this;
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  QModelIndex *pQVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (*(char *)(param_1 + 0xc0) != '\0') {
    lVar8 = param_1 + 0x70;
    iVar4 = *(int *)(param_1 + 0xd0);
    plVar6 = (long *)FUN_00198614(lVar8);
    this = (QPersistentModelIndex *)(param_1 + 200);
    pcVar12 = *(code **)(*plVar6 + 0x80);
    pQVar7 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    iVar5 = (*pcVar12)(plVar6,pQVar7);
    if (iVar4 == iVar5) {
      iVar4 = *(int *)(param_1 + 0xd4);
      plVar6 = (long *)FUN_00198614(lVar8);
      pcVar12 = *(code **)(*plVar6 + 0x78);
      pQVar7 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      iVar5 = (*pcVar12)(plVar6,pQVar7);
      if (iVar4 == iVar5) {
        FUN_002a9cd8(param_1 + 0x80);
        FUN_002a9cd8(param_1 + 0x88);
        iVar4 = *(int *)(param_1 + 0xd0);
        iVar5 = *(int *)(param_1 + 0xd4);
        plVar6 = (long *)FUN_00198614(lVar8);
        pcVar12 = *(code **)(*plVar6 + 0x60);
        pQVar7 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        (*pcVar12)(auStack_48,plVar6,0,0,pQVar7);
        plVar6 = (long *)FUN_00198614(lVar8);
        pcVar12 = *(code **)(*plVar6 + 0x60);
        pQVar7 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        (*pcVar12)(auStack_30,plVar6,iVar5 + -1,iVar4 + -1,pQVar7);
        FUN_002a972c((QModelIndex *)&local_18,auStack_48,auStack_30);
                    /* try { // try from 002a8b00 to 002a8b03 has its CatchHandler @ 002a8d58 */
        FUN_002aa1dc(param_1 + 0x88,(QModelIndex *)&local_18);
        FUN_002a9a60((QModelIndex *)&local_18);
        local_18 = 0xffffffffffffffff;
        uStack_10 = 0;
        local_8 = 0;
        QPersistentModelIndex::operator=(this,(QModelIndex *)&local_18);
        *(undefined1 *)(param_1 + 0xc0) = 0;
        return;
      }
    }
  }
  if (param_3 == 1) {
    if (*(int *)(*(long *)(param_1 + 0xb0) + 4) != 0) goto LAB_002a8b7c;
    lVar8 = *(long *)(param_1 + 0xb8);
  }
  else {
    if (*(int *)(*(long *)(param_1 + 0xa8) + 4) != 0) goto LAB_002a8b7c;
    lVar8 = *(long *)(param_1 + 0xa0);
  }
  if (*(int *)(lVar8 + 4) == 0) {
    return;
  }
LAB_002a8b7c:
  lVar8 = param_1 + 0x80;
  lVar1 = param_1 + 0x88;
  FUN_002a9cd8(lVar8);
  FUN_002a9cd8(lVar1);
  if (param_3 == 1) {
    lVar2 = param_1 + 0xb0;
    FUN_002aa7f0(lVar2);
    lVar9 = *(long *)(param_1 + 0xb0);
    lVar11 = *(long *)(lVar9 + 0x10);
    FUN_002aa7f0(lVar2);
    lVar10 = *(long *)(param_1 + 0xb0);
    lVar3 = param_1 + 0xb8;
    FUN_002a8934(lVar9 + lVar11,
                 lVar10 + *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 0x10);
    FUN_002aa7f0(lVar3);
    lVar9 = *(long *)(param_1 + 0xb8);
    lVar11 = *(long *)(lVar9 + 0x10);
    FUN_002aa7f0(lVar3);
    lVar10 = *(long *)(param_1 + 0xb8);
    FUN_002a8934(lVar9 + lVar11,
                 lVar10 + *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 0x10);
    FUN_002a42d8(&local_18,lVar2);
    FUN_002a9c94(lVar8,&local_18);
    FUN_002a9a88(&local_18);
    FUN_002a42d8(&local_18,lVar3);
    FUN_002a9c94(lVar1,&local_18);
    FUN_002a9a88(&local_18);
    FUN_002aa7c8(lVar2,0);
    FUN_002aa7c8(lVar3,0);
  }
  else {
    lVar2 = param_1 + 0xa0;
    FUN_002aa888(lVar2);
    lVar9 = *(long *)(param_1 + 0xa0);
    lVar11 = *(long *)(lVar9 + 0x10);
    FUN_002aa888(lVar2);
    lVar10 = *(long *)(param_1 + 0xa0);
    lVar3 = param_1 + 0xa8;
    FUN_002abee4(lVar9 + lVar11,lVar10 + *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 8,
                 FUN_002a31b4);
    FUN_002aa888(lVar3);
    lVar9 = *(long *)(param_1 + 0xa8);
    lVar11 = *(long *)(lVar9 + 0x10);
    FUN_002aa888(lVar3);
    lVar10 = *(long *)(param_1 + 0xa8);
    FUN_002abee4(lVar9 + lVar11,lVar10 + *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 8,
                 FUN_002a31b4);
    FUN_002a4540(&local_18,lVar2);
    FUN_002a9c94(lVar8,&local_18);
    FUN_002a9a88(&local_18);
    FUN_002a4540(&local_18,lVar3);
    FUN_002a9c94(lVar1,&local_18);
    FUN_002a9a88(&local_18);
    FUN_002aa860(lVar2,0);
    FUN_002aa860(lVar3,0);
  }
  return;
}

