// 功能：功能未能确认；可见对 QItemSelection::QItemSelection、QPersistentModelIndex::operator_cast_to_QModelIndex_ 的调用。
// rea decompile_all
// name: FUN_00127b24
// address: 0x127b24
// body: available
// range: 0x127b24-0x127e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QItemSelection *
FUN_00127b24(QItemSelection *param_1,long param_2,undefined8 param_3,QModelIndex *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QPersistentModelIndex *pQVar4;
  QModelIndex *pQVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  Node *pNVar9;
  int iVar10;
  Node *pNVar11;
  Node *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  iVar2 = FUN_001278c0();
  iVar3 = FUN_001278c0(param_2,param_4);
  if (iVar2 == -1) {
    if (iVar3 == -1) {
      *(undefined8 **)param_1 = &QListData::shared_null;
      return param_1;
    }
    QItemSelection::QItemSelection(param_1,param_4,param_4);
    return param_1;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  iVar10 = iVar3;
  if (iVar2 <= iVar3) {
    iVar10 = iVar2;
    iVar2 = iVar3;
  }
  local_b0 = (Node *)&QHashData::shared_null;
  pQVar4 = (QPersistentModelIndex *)FUN_0012b05c(param_2 + 0x28,iVar10);
  pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar4);
  local_a8 = *(undefined8 *)pQVar5;
  uStack_a0 = *(undefined8 *)(pQVar5 + 8);
  local_98 = *(undefined8 *)(pQVar5 + 0x10);
  local_90 = local_a8;
  uStack_88 = uStack_a0;
  local_80 = local_98;
  FUN_0012ae70(&local_78,&local_a8);
  do {
    iVar10 = iVar10 + 1;
    local_60 = 0xffffffffffffffff;
    uStack_58 = 0;
    local_38 = 0;
    local_50 = 0;
    local_48 = (undefined8 *)0xffffffffffffffff;
    uStack_40 = 0;
    if (iVar2 < iVar10) {
LAB_00127c68:
      FUN_0012b304(&local_b0);
      puVar6 = (undefined8 *)FUN_0012b410(&local_b0,&local_78,0);
      pNVar9 = (Node *)*puVar6;
      FUN_0012b304(&local_b0);
      if (local_b0 == pNVar9) {
        local_30 = local_a8;
        uStack_28 = uStack_a0;
        local_20 = local_98;
        local_18 = local_90;
        uStack_10 = uStack_88;
        local_8 = local_80;
        FUN_0012b454(&local_b0,&local_78,&local_30);
      }
      else {
        *(undefined8 *)(pNVar9 + 0x40) = local_90;
        *(undefined8 *)(pNVar9 + 0x48) = uStack_88;
        *(undefined8 *)(pNVar9 + 0x50) = local_80;
      }
      if (iVar2 < iVar10) break;
      local_a8 = local_60;
      uStack_a0 = uStack_58;
      local_98 = local_50;
      local_78 = local_48;
      uStack_70 = uStack_40;
      local_68 = local_38;
    }
    else {
      pQVar4 = (QPersistentModelIndex *)FUN_0012b05c(param_2 + 0x28,iVar10);
      pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar4);
      local_60 = *(undefined8 *)pQVar5;
      uStack_58 = *(undefined8 *)(pQVar5 + 8);
      local_50 = *(undefined8 *)(pQVar5 + 0x10);
      FUN_0012ae70(&local_48,&local_60);
      cVar1 = FUN_0012ae24(&local_78,&local_48);
      if (cVar1 == '\0') goto LAB_00127c68;
    }
    local_90 = local_60;
    uStack_88 = uStack_58;
    local_80 = local_50;
  } while( true );
  local_48 = &QListData::shared_null;
  FUN_0012b074(&local_48,*(undefined4 *)(local_b0 + 0x14));
  pNVar9 = local_b0;
  lVar7 = *(long *)(local_b0 + 8) + 8;
  do {
    if (*(long *)(local_b0 + 8) + 8 + (ulong)*(uint *)(local_b0 + 0x20) * 8 == lVar7)
    goto LAB_00127e24;
    pNVar11 = *(Node **)(lVar7 + -8);
    lVar7 = lVar7 + 8;
  } while (local_b0 == pNVar11);
  do {
    QPersistentModelIndex::QPersistentModelIndex
              ((QPersistentModelIndex *)&local_30,(QModelIndex *)(pNVar11 + 0x28));
    QPersistentModelIndex::QPersistentModelIndex
              ((QPersistentModelIndex *)&uStack_28,(QModelIndex *)(pNVar11 + 0x40));
    cVar1 = FUN_0011f454(local_48);
    if (cVar1 == '\0') {
      uVar8 = QListData::append();
    }
    else {
      uVar8 = FUN_0012b548(&local_48,0x7fffffff,1);
    }
    FUN_001275b4(uVar8,(QPersistentModelIndex *)&local_30);
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&uStack_28);
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_30);
    pNVar11 = (Node *)QHashData::nextNode(pNVar11);
  } while (pNVar9 != pNVar11);
LAB_00127e24:
  *(undefined8 **)param_1 = local_48;
  local_48 = &QListData::shared_null;
  cVar1 = FUN_001177c4();
  if (cVar1 == '\0') {
    FUN_00127764(local_48);
  }
  cVar1 = FUN_001177c4(local_b0 + 0x10);
  if (cVar1 == '\0') {
    QHashData::free_helper((_func_void_Node_ptr *)local_b0);
  }
  return param_1;
}

