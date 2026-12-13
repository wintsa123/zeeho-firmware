// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextLine::textLength 的调用。
// rea decompile_all
// name: FUN_0030efcc
// address: 0x30efcc
// body: available
// range: 0x30efcc-0x30f0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030efcc(long param_1,long param_2,undefined8 *param_3)

{
  QTextCursor *pQVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  QTextCursor aQStack_18 [8];
  undefined1 local_10 [16];
  
  if ((*(int *)(param_2 + 0x50) == 1) && ((*(uint *)(param_1 + 0xe0) & 1) != 0)) {
    pQVar1 = (QTextCursor *)(param_1 + 0xa8);
    uVar6 = *(undefined8 *)(param_1 + 8);
    QTextCursor::QTextCursor(aQStack_18,pQVar1);
    FUN_0030cad4(param_1,param_3);
    local_10 = FUN_0030c440(pQVar1);
    if ((local_10._8_8_ == 0) || (iVar4 = QTextLine::textLength(), iVar4 == 0)) {
      bVar3 = false;
    }
    else {
      QTextCursor::select(pQVar1,0);
      bVar3 = true;
    }
    FUN_0030cc48(param_1,aQStack_18);
    *(byte *)(param_1 + 0xe4) = *(byte *)(param_1 + 0xe4) & 0xfd;
    QTextCursor::operator=((QTextCursor *)(param_1 + 0xb0),pQVar1);
    uVar2 = param_3[1];
    *(undefined8 *)(param_1 + 0x70) = *param_3;
    *(undefined8 *)(param_1 + 0x78) = uVar2;
    QGuiApplication::styleHints();
    uVar5 = QStyleHints::mouseDoubleClickInterval();
    QBasicTimer::start((int)param_1 + 0xdc,(QObject *)(uVar5 & 0xffffffff));
    if (bVar3) {
      FUN_0030d334(param_1,0);
      FUN_0030cdb0(param_1);
      FUN_0030c740(uVar6);
      FUN_0030d310(uVar6,1);
    }
    QTextCursor::~QTextCursor(aQStack_18);
  }
  else {
    *(byte *)(param_2 + 0x12) = *(byte *)(param_2 + 0x12) & 0xfb;
  }
  return;
}

