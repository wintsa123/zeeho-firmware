// 功能：功能未能确认；可见对 QCborStreamReader::isLengthKnown、QCborStreamReader::length 的调用。
// rea decompile_all
// name: FUN_0030b470
// address: 0x30b470
// body: available
// range: 0x30b470-0x30b537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30b524 to 0x185bd0 QCborStreamReader::leaveContainer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030b470(long param_1,QCborStreamReader *param_2)

{
  QCborStreamReader QVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  
  cVar2 = QCborStreamReader::isLengthKnown(param_2);
  if (cVar2 != '\0') {
    QVar1 = param_2[0x10];
    uVar4 = QCborStreamReader::length(param_2);
    if (0xffffe < uVar4) {
      uVar4 = 0xfffff;
    }
    FUN_0030d2ec(param_1 + 0x10,(int)uVar4 << (QVar1 == (QCborStreamReader)0xa0));
  }
  QCborStreamReader::_enterContainer_helper(param_2);
  iVar3 = QCborStreamReader::lastError(param_2);
  if (iVar3 == 0) {
    while ((cVar2 = QCborStreamReader::hasNext(param_2), cVar2 != '\0' &&
           (iVar3 = QCborStreamReader::lastError(param_2), iVar3 == 0))) {
      FUN_0030b394(param_1,param_2);
    }
    iVar3 = QCborStreamReader::lastError(param_2);
    if (iVar3 == 0) {
      QCborStreamReader::leaveContainer(param_2);
      return;
    }
  }
  return;
}

