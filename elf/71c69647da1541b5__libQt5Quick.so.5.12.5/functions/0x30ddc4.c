// 功能：功能未能确认；可见对 QTextCursor::selectionStart、QTextCursor::selectionEnd 的调用。
// rea decompile_all
// name: FUN_0030ddc4
// address: 0x30ddc4
// body: available
// range: 0x30ddc4-0x30deeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30de18 to 0x30dcec FUN_0030dcec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30de90 to 0x30d334 FUN_0030d334 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030ddc4(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = *(undefined8 *)(param_1 + 8);
  iVar2 = QTextCursor::selectionStart();
  if ((iVar2 <= param_2) && (iVar2 = QTextCursor::selectionEnd(), param_2 <= iVar2)) {
    FUN_0030dcec(uVar4,param_1 + 0xb8);
    return;
  }
  iVar2 = QTextCursor::position();
  lVar1 = param_1 + 0xa8;
  if (param_2 < iVar2) {
    uVar3 = QTextCursor::selectionEnd();
    QTextCursor::setPosition(lVar1,uVar3,0);
    QTextCursor::setPosition(lVar1,param_2,1);
    uVar4 = 4;
  }
  else {
    uVar3 = QTextCursor::selectionStart();
    QTextCursor::setPosition(lVar1,uVar3,0);
    QTextCursor::setPosition(lVar1,param_2,1);
    QTextCursor::movePosition(lVar1,0xf,1);
    uVar4 = 0x11;
  }
  QTextCursor::movePosition(lVar1,uVar4,1);
  if ((*(uint *)(param_1 + 0xe0) & 1) == 0) {
    return;
  }
  FUN_0030cdb0(param_1);
  FUN_0030d334(param_1,1);
  return;
}

