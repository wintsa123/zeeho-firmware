// 功能：构造 QAbstractFileEngineIterator 对象。
// rea decompile_all
// name: QAbstractFileEngineIterator::QAbstractFileEngineIterator
// address: 0x24e45c
// body: available
// range: 0x24e45c-0x24e4bf inclusive
// range: 0x24e4e4-0x24e53b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractFileEngineIterator::QAbstractFileEngineIterator(QFlags<QDir::Filter>, QStringList
   const&) */

void __thiscall
QAbstractFileEngineIterator::QAbstractFileEngineIterator
          (QAbstractFileEngineIterator *this,undefined4 param_2,long *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_8;
  
  *(undefined **)this = &DAT_004f8470;
  puVar1 = operator_new(0x20);
  *puVar1 = &QArrayData::shared_null;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar1[2] = &QListData::shared_null;
                    /* try { // try from 0024e4b8 to 0024e4bb has its CatchHandler @ 0024e4c0 */
  QFileInfo::QFileInfo((QFileInfo *)(puVar1 + 3));
  lVar2 = *param_3;
  lVar3 = puVar1[2];
  *(undefined8 **)(this + 8) = puVar1;
  if (lVar3 != lVar2) {
                    /* try { // try from 0024e504 to 0024e507 has its CatchHandler @ 0024e53c */
    FUN_001f31ac(&local_8,param_3);
    uVar4 = puVar1[2];
    puVar1[2] = local_8;
    local_8 = uVar4;
    FUN_0019e79c(&local_8);
  }
  *(undefined4 *)(*(long *)(this + 8) + 8) = param_2;
  return;
}

