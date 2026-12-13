// 功能：功能未能确认；可见对 QResource::size、QResource::isCompressed 的调用。
// rea decompile_all
// name: FUN_00267e28
// address: 0x267e28
// body: available
// range: 0x267e28-0x267f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00267e28(long param_1,ulong param_2,ulong param_3)

{
  QResource *this;
  char cVar1;
  long lVar2;
  QAbstractFileEngine *pQVar3;
  undefined4 *local_8;
  
  this = (QResource *)(param_1 + 0x28);
  pQVar3 = *(QAbstractFileEngine **)(param_1 + 0x18);
  lVar2 = QResource::size(this);
  cVar1 = QResource::isCompressed(this);
  if (cVar1 != '\0') {
    FUN_00267c64(param_1);
    lVar2 = (long)*(int *)(*(long *)(param_1 + 0x30) + 4);
  }
  if (((((long)param_2 < 0 || (long)param_3 < 1) ||
       (cVar1 = QResource::isValid(this), cVar1 == '\0')) ||
      ((long)((param_2 + param_3 ^ param_3) & (param_2 ^ param_3 ^ 0xffffffffffffffff)) < 0)) ||
     (lVar2 < (long)(param_2 + param_3))) {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 00267ea4 to 00267ea7 has its CatchHandler @ 00267f2c */
    QAbstractFileEngine::setError(pQVar3,8,&local_8);
    FUN_00198570(&local_8);
    lVar2 = 0;
  }
  else {
    lVar2 = QResource::data(this);
    cVar1 = QResource::isCompressed(this);
    if (cVar1 != '\0') {
      lVar2 = *(long *)(param_1 + 0x30) + *(long *)(*(long *)(param_1 + 0x30) + 0x10);
    }
    lVar2 = lVar2 + param_2;
  }
  return lVar2;
}

