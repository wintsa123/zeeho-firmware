// 功能：功能未能确认；可见对 QMapNodeBase::previousNode 的调用。
// rea decompile_all
// name: QAbstractItemModel::encodeData
// address: 0x29b9d0
// body: available
// range: 0x29b9d0-0x29baab inclusive
// range: 0x29bac0-0x29bad7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModel::encodeData(QList<QModelIndex> const&, QDataStream&) const */

void __thiscall
QAbstractItemModel::encodeData(QAbstractItemModel *this,QList *param_1,QDataStream *param_2)

{
  long *plVar1;
  long *plVar2;
  QDataStream *pQVar3;
  QMapNodeBase *this_00;
  QDataStream *pQVar4;
  QMapNodeBase *pQVar5;
  long local_8;
  
  for (plVar1 = (long *)FUN_00194410(param_1); plVar2 = (long *)FUN_00194424(param_1),
      plVar2 != plVar1; plVar1 = plVar1 + 1) {
    pQVar3 = (QDataStream *)QDataStream::operator<<(param_2,*(int *)*plVar1);
    pQVar3 = (QDataStream *)QDataStream::operator<<(pQVar3,*(int *)(*plVar1 + 4));
    (**(code **)(*(long *)this + 0xb0))(&local_8,this,*plVar1);
                    /* try { // try from 0029ba58 to 0029ba97 has its CatchHandler @ 0029baac */
    QDataStream::operator<<(pQVar3,*(int *)(local_8 + 4));
    if (*(long *)(local_8 + 0x10) != 0) {
      pQVar5 = *(QMapNodeBase **)(local_8 + 0x20);
      this_00 = (QMapNodeBase *)(local_8 + 8);
      while (this_00 != pQVar5) {
        this_00 = (QMapNodeBase *)QMapNodeBase::previousNode(this_00);
        pQVar4 = (QDataStream *)QDataStream::operator<<(pQVar3,*(int *)(this_00 + 0x18));
        ::operator<<(pQVar4,(QVariant *)(this_00 + 0x20));
      }
    }
    FUN_002a0b14(&local_8);
  }
  return;
}

