// 功能：QItemSelectionRange：判断是否为 Empty。
// rea decompile_all
// name: QItemSelectionRange::isEmpty
// address: 0x2a394c
// body: available
// range: 0x2a394c-0x2a3a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelectionRange::isEmpty() const */

undefined8 __thiscall QItemSelectionRange::isEmpty(QItemSelectionRange *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  cVar1 = FUN_002a9910();
  if ((cVar1 != '\0') &&
     (lVar6 = QPersistentModelIndex::model((QPersistentModelIndex *)this), lVar6 != 0)) {
    iVar2 = QPersistentModelIndex::column((QPersistentModelIndex *)this);
    for (; iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)(this + 8)),
        iVar2 <= iVar3; iVar2 = iVar2 + 1) {
      for (iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)this);
          iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)(this + 8)), iVar3 <= iVar4;
          iVar3 = iVar3 + 1) {
        plVar7 = (long *)QPersistentModelIndex::model((QPersistentModelIndex *)this);
        pcVar8 = *(code **)(*plVar7 + 0x60);
        QPersistentModelIndex::parent();
        (*pcVar8)(auStack_30,plVar7,iVar3,iVar2,auStack_18);
        plVar7 = (long *)QPersistentModelIndex::model((QPersistentModelIndex *)this);
        uVar5 = (**(code **)(*plVar7 + 0x130))(plVar7,auStack_30);
        if ((uVar5 & 0x21) == 0x21) {
          return 0;
        }
      }
    }
  }
  return 1;
}

