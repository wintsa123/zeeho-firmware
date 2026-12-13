// 功能：功能未能确认；可见对 QMimeData::data、QDataStream::QDataStream 的调用。
// rea decompile_all
// name: QAbstractItemModel::dropMimeData
// address: 0x29f76c
// body: available
// range: 0x29f76c-0x29f8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModel::dropMimeData(QMimeData const*, Qt::DropAction, int, int, QModelIndex const&)
    */

undefined1 __thiscall
QAbstractItemModel::dropMimeData
          (QAbstractItemModel *this,QString *param_1,int param_3,int param_4,int param_5,
          QModelIndex *param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  long local_38;
  undefined8 local_30;
  undefined1 auStack_28 [8];
  QDataStream aQStack_20 [32];
  
  if ((param_1 == (QString *)0x0) || (1 < param_3 - 1U)) {
    uVar2 = 0;
  }
  else {
    (**(code **)(*(long *)this + 0xc0))(&local_38);
    if (*(int *)(local_38 + 0xc) == *(int *)(local_38 + 8)) {
      uVar2 = 0;
    }
    else {
      local_30 = *(undefined8 *)(local_38 + (long)*(int *)(local_38 + 8) * 8 + 0x10);
      FUN_001945ac();
                    /* try { // try from 0029f7f4 to 0029f873 has its CatchHandler @ 0029f928 */
      cVar1 = (**(code **)(*(long *)param_1 + 0x60))(param_1,&local_30);
      uVar2 = 0;
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*(long *)this + 0x78))(this,param_6);
        if (iVar3 < param_4) {
          param_4 = (**(code **)(*(long *)this + 0x78))(this,param_6);
        }
        if (param_4 == -1) {
          param_4 = (**(code **)(*(long *)this + 0x78))(this,param_6);
        }
        if (param_5 == -1) {
          param_5 = 0;
        }
        QMimeData::data(param_1);
                    /* try { // try from 0029f884 to 0029f887 has its CatchHandler @ 0029f920 */
        QDataStream::QDataStream(aQStack_20,auStack_28,1);
                    /* try { // try from 0029f89c to 0029f89f has its CatchHandler @ 0029f8f4 */
        uVar2 = decodeData(this,param_4,param_5,param_6,aQStack_20);
        QDataStream::~QDataStream(aQStack_20);
        FUN_00198484(auStack_28);
      }
      FUN_00198570(&local_30);
    }
    FUN_0019e79c(&local_38);
  }
  return uVar2;
}

