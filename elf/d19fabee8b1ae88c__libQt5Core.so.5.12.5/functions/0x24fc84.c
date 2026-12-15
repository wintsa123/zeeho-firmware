// 功能：功能未能确认；可见对 hex、QTextStream::setFieldWidth 的调用。
// rea decompile_all
// name: QDebug::putUcs4
// address: 0x24fc84
// body: available
// range: 0x24fc84-0x24fd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24fcf8 to 0x2507dc FUN_002507dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDebug::putUcs4(unsigned int) */

void __thiscall QDebug::putUcs4(QDebug *this,uint param_1)

{
  QTextStream *pQVar1;
  int iVar2;
  
  FUN_002507dc(this,0x27);
  if (param_1 < 0x20) {
    pQVar1 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)this,"\\x");
    pQVar1 = (QTextStream *)hex(pQVar1);
  }
  else {
    pQVar1 = *(QTextStream **)this;
    if (param_1 < 0x80) {
      QTextStream::operator<<(pQVar1,(char)param_1);
      goto LAB_0024fce4;
    }
    if (param_1 < 0x10000) {
      pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,"\\u");
      iVar2 = 4;
    }
    else {
      pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,"\\U");
      iVar2 = 8;
    }
    QTextStream::setFieldWidth(pQVar1,iVar2);
    pQVar1 = (QTextStream *)hex(*(QTextStream **)this);
    QTextStream::setPadChar(pQVar1,0x30);
  }
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,param_1);
  reset(pQVar1);
LAB_0024fce4:
  FUN_002507dc(this,0x27);
  return;
}

