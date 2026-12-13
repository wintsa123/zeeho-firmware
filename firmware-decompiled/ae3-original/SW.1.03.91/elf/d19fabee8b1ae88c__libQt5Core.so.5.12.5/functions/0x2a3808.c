// 功能：QItemSelectionRange：比较两个值的先后次序。
// rea decompile_all
// name: QItemSelectionRange::operator<
// address: 0x2a3808
// body: available
// range: 0x2a3808-0x2a394b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelectionRange::TEMPNAMEPLACEHOLDERVALUE(QItemSelectionRange const&) const */

bool __thiscall
QItemSelectionRange::operator<(QItemSelectionRange *this,QItemSelectionRange *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  lVar5 = QPersistentModelIndex::model((QPersistentModelIndex *)param_1);
  lVar6 = QPersistentModelIndex::model((QPersistentModelIndex *)this);
  if (lVar5 != lVar6) {
    uVar7 = QPersistentModelIndex::model((QPersistentModelIndex *)this);
    uVar8 = QPersistentModelIndex::model((QPersistentModelIndex *)param_1);
    return uVar7 < uVar8;
  }
  QPersistentModelIndex::parent();
  QPersistentModelIndex::parent();
  cVar1 = FUN_002a03e8(auStack_30,auStack_18);
  if (cVar1 == '\0') {
    uVar2 = FUN_002a9610(auStack_30,auStack_18);
    return (bool)uVar2;
  }
  iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)param_1);
  iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)this);
  if (iVar3 == iVar4) {
    iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)param_1);
    iVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)this);
    if (iVar3 == iVar4) {
      param_1 = param_1 + 8;
      this = this + 8;
      iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)param_1);
      iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)this);
      if (iVar3 != iVar4) goto LAB_002a3904;
    }
    iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)this);
    iVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)param_1);
  }
  else {
LAB_002a3904:
    iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)this);
    iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)param_1);
  }
  return iVar3 < iVar4;
}

