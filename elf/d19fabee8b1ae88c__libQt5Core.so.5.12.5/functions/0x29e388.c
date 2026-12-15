// 功能：功能未能确认；可见对 QAbstractItemModelPrivate::allowMove、QAbstractItemModelPrivate::itemsAboutToBeMoved 的调用。
// rea decompile_all
// name: QAbstractItemModel::beginMoveColumns
// address: 0x29e388
// body: available
// range: 0x29e388-0x29e527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModel::beginMoveColumns(QModelIndex const&, int, int, QModelIndex const&, int) */

uint __thiscall
QAbstractItemModel::beginMoveColumns
          (QAbstractItemModel *this,QModelIndex *param_1,int param_2,int param_3,
          QModelIndex *param_4,int param_5)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  QAbstractItemModelPrivate *pQVar4;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  int local_38;
  int iStack_34;
  undefined1 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  pQVar4 = *(QAbstractItemModelPrivate **)(this + 8);
  uVar3 = QAbstractItemModelPrivate::allowMove(pQVar4);
  if ((uVar3 & 0xff) != 0) {
    local_50 = *(undefined8 *)param_1;
    uStack_48 = *(undefined8 *)(param_1 + 8);
    local_40 = *(undefined8 *)(param_1 + 0x10);
    local_30 = 0;
    local_38 = param_2;
    iStack_34 = param_3;
    cVar1 = FUN_002a03c0(param_1);
    uVar2 = 0;
    if (cVar1 != '\0') {
      if (*(int *)param_1 < param_5) {
        uVar2 = 0;
      }
      else {
        FUN_002a0434(&local_28,param_1);
        uVar2 = FUN_002a03e8(&local_28,param_4);
      }
    }
    local_30 = uVar2;
    FUN_002a26b0(pQVar4 + 0x70,&local_50);
    local_28 = *(undefined8 *)param_4;
    uStack_20 = *(undefined8 *)(param_4 + 8);
    local_18 = *(undefined8 *)(param_4 + 0x10);
    local_c = (param_3 - param_2) + param_5;
    local_8 = 0;
    local_10 = param_5;
    cVar1 = FUN_002a03c0(param_4);
    uVar2 = 0;
    if (cVar1 != '\0') {
      if (*(int *)param_4 < param_3) {
        uVar2 = 0;
      }
      else {
        FUN_002a0434(auStack_68,param_4);
        uVar2 = FUN_002a03e8(auStack_68,param_1);
      }
    }
    local_8 = uVar2;
    FUN_002a26b0(pQVar4 + 0x70,&local_28);
    QAbstractItemModelPrivate::itemsAboutToBeMoved(pQVar4,param_1,param_2,param_3,param_4,param_5,1)
    ;
    columnsAboutToBeMoved(this,param_1,param_2,param_3,param_4,param_5,0);
  }
  return uVar3;
}

