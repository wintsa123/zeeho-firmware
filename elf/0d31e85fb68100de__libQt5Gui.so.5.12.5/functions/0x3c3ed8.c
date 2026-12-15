// 功能：QStandardItemModel：设置 HorizontalHeaderItem。
// rea decompile_all
// name: QStandardItemModel::setHorizontalHeaderItem
// address: 0x3c3ed8
// body: available
// range: 0x3c3ed8-0x3c3ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardItemModel::setHorizontalHeaderItem(int, QStandardItem*) */

void __thiscall
QStandardItemModel::setHorizontalHeaderItem
          (QStandardItemModel *this,int param_1,QStandardItem *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  QStandardItem *pQVar5;
  char local_20 [24];
  char *local_8;
  
  if (param_1 < 0) {
    return;
  }
  lVar1 = *(long *)(this + 8);
  local_20[0] = -1;
  local_20[1] = -1;
  local_20[2] = -1;
  local_20[3] = -1;
  local_20[4] = -1;
  local_20[5] = -1;
  local_20[6] = -1;
  local_20[7] = -1;
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  iVar2 = (**(code **)(*(long *)this + 0x80))(this,local_20);
  if (iVar2 <= param_1) {
    setColumnCount(this,param_1 + 1);
  }
  puVar3 = (undefined8 *)FUN_003c6cd0(lVar1 + 0xa0,param_1);
  pQVar5 = (QStandardItem *)*puVar3;
  if (pQVar5 != param_2) {
    if (param_2 != (QStandardItem *)0x0) {
      lVar4 = QStandardItem::model(param_2);
      if (lVar4 != 0) {
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_8 = "default";
        QMessageLogger::warning
                  (local_20,
                   "QStandardItem::setHorizontalHeaderItem: Ignoring duplicate insertion of item %p"
                   ,param_2);
        return;
      }
      FUN_003c20d4(*(undefined8 *)(param_2 + 8),this);
    }
    if (pQVar5 != (QStandardItem *)0x0) {
      FUN_003c20d4(*(long *)(pQVar5 + 8),0);
      (**(code **)(*(long *)pQVar5 + 8))(pQVar5);
    }
    FUN_003c2018(lVar1 + 0xa0,param_1,param_2);
    QAbstractItemModel::headerDataChanged(this,1,param_1,param_1);
  }
  return;
}

