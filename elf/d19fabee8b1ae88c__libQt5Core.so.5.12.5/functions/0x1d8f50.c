// 功能：功能未能确认；可见对 QDateTime::timeSpec、QDateTime::offsetFromUtc 的调用。
// rea decompile_all
// name: operator<<
// address: 0x1d8f50
// body: available
// range: 0x1d8f50-0x1d914f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QDateTime const&) */

QDataStream * operator<<(QDataStream *param_1,QDateTime *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  QDataStream *pQVar4;
  QTimeZone aQStack_18 [8];
  undefined1 local_10 [12];
  
  local_10._0_8_ = 0x8000000000000000;
  local_10._8_4_ = 0xffffffff;
  iVar3 = *(int *)(param_1 + 0x18);
  if (0xe < iVar3) {
    local_10 = FUN_001d4fb8(param_2);
    pQVar4 = (QDataStream *)FUN_001d9c3c(param_1,local_10);
    uVar2 = QDateTime::timeSpec();
    QDataStream::operator<<(pQVar4,uVar2);
    iVar3 = QDateTime::timeSpec();
    if (iVar3 == 2) {
      iVar3 = QDateTime::offsetFromUtc(param_2);
      QDataStream::operator<<(param_1,iVar3);
      return param_1;
    }
    iVar3 = QDateTime::timeSpec();
    if (iVar3 == 3) {
      QDateTime::timeZone();
                    /* try { // try from 001d9020 to 001d9023 has its CatchHandler @ 001d9150 */
      operator<<(param_1,aQStack_18);
      QTimeZone::~QTimeZone(aQStack_18);
      return param_1;
    }
    return param_1;
  }
  if (iVar3 == 0xd) {
    cVar1 = QDateTime::isValid();
    if (cVar1 == '\0') {
      QDateTime::QDateTime((QDateTime *)aQStack_18,param_2);
    }
    else {
      QDateTime::toTimeSpec((QDateTime *)aQStack_18,param_2,1);
    }
    local_10 = FUN_001d4fb8((QDateTime *)aQStack_18);
    QDateTime::~QDateTime((QDateTime *)aQStack_18);
    pQVar4 = (QDataStream *)FUN_001d9c3c(param_1,local_10);
    uVar2 = QDateTime::timeSpec();
  }
  else {
    if (iVar3 < 7) {
      local_10 = FUN_001d4fb8(param_2);
      FUN_001d9c3c(param_1,local_10);
      return param_1;
    }
    local_10 = FUN_001d4fb8(param_2);
    FUN_001d9c3c(param_1,local_10);
    uVar2 = QDateTime::timeSpec();
    switch(uVar2) {
    case 0:
      uVar2 = 0xffffffff;
      break;
    case 1:
      uVar2 = 2;
      break;
    case 2:
      uVar2 = 3;
      break;
    case 3:
      uVar2 = 4;
      break;
    default:
      goto switchD_001d9104_default;
    }
    pQVar4 = param_1;
  }
  QDataStream::operator<<(pQVar4,uVar2);
switchD_001d9104_default:
  return param_1;
}

