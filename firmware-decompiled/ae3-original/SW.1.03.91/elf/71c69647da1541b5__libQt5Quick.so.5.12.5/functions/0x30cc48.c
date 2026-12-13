// 功能：功能未能确认；可见对 QTextCursor::hasSelection、QTextCursor::currentFrame 的调用。
// rea decompile_all
// name: FUN_0030cc48
// address: 0x30cc48
// body: available
// range: 0x30cc48-0x30cdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030cc48(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  QTextCursor aQStack_8 [8];
  
  uVar7 = *(undefined8 *)(param_1 + 8);
  cVar1 = QTextCursor::hasSelection();
  if ((cVar1 != '\0') && (cVar1 = QTextCursor::hasSelection(), cVar1 != '\0')) {
    lVar5 = QTextCursor::currentFrame();
    lVar6 = QTextCursor::currentFrame();
    if ((lVar5 == lVar6) &&
       ((cVar1 = QTextCursor::hasComplexSelection(), cVar1 == '\0' &&
        (cVar1 = QTextCursor::hasComplexSelection(), cVar1 == '\0')))) {
      iVar2 = QTextCursor::anchor();
      iVar3 = QTextCursor::anchor();
      if (iVar2 == iVar3) {
        QTextCursor::QTextCursor(aQStack_8,*(QTextDocument **)(param_1 + 0xa0));
        uVar4 = QTextCursor::position();
        QTextCursor::setPosition(aQStack_8,uVar4,0);
        uVar4 = QTextCursor::position();
        QTextCursor::setPosition(aQStack_8,uVar4,1);
        FUN_0030c798(uVar7);
        QTextCursor::~QTextCursor(aQStack_8);
        return;
      }
    }
  }
  cVar1 = QTextCursor::hasSelection();
  if ((cVar1 == '\0') && (cVar1 = QTextCursor::hasSelection(), cVar1 == '\0')) {
    cVar1 = QTextCursor::isNull();
    if (cVar1 == '\0') {
      FUN_0030c784(uVar7);
    }
    FUN_0030c784(uVar7);
  }
  else {
    cVar1 = QTextCursor::isNull();
    if (cVar1 == '\0') {
      FUN_0030c798(uVar7);
    }
    FUN_0030c798(uVar7);
  }
  return;
}

