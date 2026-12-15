// 功能：功能未能确认；可见对 QQmlProperty::QQmlProperty、QQmlProperty 的调用。
// rea decompile_all
// name: FUN_00332ba4
// address: 0x332ba4
// body: available
// range: 0x332ba4-0x332c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00332ba4(long param_1,QString *param_2)

{
  QObject *pQVar1;
  long lVar2;
  QQmlProperty aQStack_8 [8];
  
  lVar2 = *(long *)(param_1 + 8);
  if (((*(int *)(*(long *)(lVar2 + 0x88) + 4) != 0) && (*(char *)(lVar2 + 0x70) == '\0')) &&
     (*(char *)(lVar2 + 0x71) != '\0')) {
    *(undefined1 *)(lVar2 + 0x70) = 0;
    *(undefined1 *)(lVar2 + 0x71) = 0;
    FUN_00332834();
    *(undefined1 *)(lVar2 + 0x70) = 0;
    *(undefined1 *)(lVar2 + 0x71) = 1;
  }
  QString::operator=((QString *)(lVar2 + 0x88),param_2);
  if ((*(byte *)(lVar2 + 0xb8) & 1) != 0) {
    pQVar1 = (QObject *)FUN_001c2f98(lVar2 + 0x78);
    QQmlProperty::QQmlProperty(aQStack_8,pQVar1,(QString *)(lVar2 + 0x88));
    QQmlProperty::operator=((QQmlProperty *)(lVar2 + 0xa8),aQStack_8);
    QQmlProperty::~QQmlProperty(aQStack_8);
    FUN_003329ec(lVar2,param_1);
  }
  FUN_00332834(param_1);
  return;
}

