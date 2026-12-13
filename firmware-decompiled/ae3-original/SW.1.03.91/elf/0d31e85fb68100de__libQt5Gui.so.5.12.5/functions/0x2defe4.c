// 功能：功能未能确认；可见对 QBrush::QBrush、QVariant::type 的调用。
// rea decompile_all
// name: QCss::Declaration::brushValue
// address: 0x2defe4
// body: available
// range: 0x2defe4-0x2df173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Declaration::brushValue(QPalette const&) const */

void QCss::Declaration::brushValue(QPalette *param_1)

{
  int iVar1;
  QBrush *in_x8;
  long lVar2;
  QBrush aQStack_20 [12];
  int local_14;
  Private aPStack_10 [16];
  
  if (*(int *)(*(long *)(*(long *)param_1 + 0x18) + 4) != 1) {
    QBrush::QBrush(in_x8);
    return;
  }
  if ((*(uint *)(*(long *)param_1 + 0x28) & 0x3fffffff) != 0) {
    iVar1 = ::QVariant::type();
    if (iVar1 == 0x42) {
      FUN_0029d868(*(long *)param_1 + 0x20);
      return;
    }
    iVar1 = ::QVariant::type();
    if (iVar1 == 2) {
      ::QVariant::toInt((bool *)(*(long *)param_1 + 0x20));
      FUN_002e019c();
      QBrush::QBrush();
      return;
    }
  }
  FUN_002de180(aQStack_20,
               *(long *)(*(long *)param_1 + 0x18) +
               *(long *)(*(long *)(*(long *)param_1 + 0x18) + 0x10));
  if (local_14 == 2) {
    lVar2 = *(long *)param_1;
    FUN_002e1260(aPStack_10);
    std::swap<QVariant::Private>((Private *)(lVar2 + 0x20),aPStack_10);
    ::QVariant::~QVariant((QVariant *)aPStack_10);
    FUN_002e019c();
    QBrush::QBrush();
  }
  else {
    if (local_14 != 3) {
      lVar2 = *(long *)param_1;
      ::QVariant::QVariant((QVariant *)aPStack_10,0x42,aQStack_20,0);
      std::swap<QVariant::Private>((Private *)(lVar2 + 0x20),aPStack_10);
      ::QVariant::~QVariant((QVariant *)aPStack_10);
    }
    QBrush::QBrush(in_x8,aQStack_20);
  }
  QBrush::~QBrush(aQStack_20);
  return;
}

