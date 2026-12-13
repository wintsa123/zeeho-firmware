// 功能：功能未能确认；可见对 QQuickPath::attributes、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0036b0bc
// address: 0x36b0bc
// body: available
// range: 0x36b0bc-0x36b26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036b0bc(double param_1,double param_2,long param_3,QQuickItem *param_4)

{
  long lVar1;
  QString *pQVar2;
  QString *pQVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  QVariant aQStack_10 [16];
  
  if (*(long *)(param_3 + 0x148) == 0) {
    return;
  }
  lVar1 = FUN_003706d8(param_4,0);
  if (lVar1 != 0) {
    dVar5 = *(double *)(lVar1 + 0x10);
    param_2 = dVar5 - param_1;
    if (param_2 < 0.0) {
      param_2 = -param_2;
    }
    param_2 = param_2 * 1000000000000.0;
    if (dVar5 < 0.0) {
      dVar5 = -dVar5;
    }
    dVar4 = -param_1;
    if (0.0 <= param_1) {
      dVar4 = param_1;
    }
    if (dVar5 < dVar4) {
      dVar4 = dVar5;
    }
    if (param_2 <= dVar4) {
      return;
    }
    *(double *)(lVar1 + 0x10) = param_1;
    QQuickPath::attributes();
    pQVar2 = (QString *)FUN_00229d14(auStack_20);
    pQVar3 = (QString *)FUN_00229d28(auStack_20);
    for (; pQVar2 != pQVar3; pQVar2 = pQVar2 + 8) {
      QString::toUtf8_helper(pQVar2);
      dVar5 = (double)QQuickPath::attributeAt(*(QQuickPath **)(param_3 + 0x148),pQVar2,param_1);
      QVariant::QVariant(aQStack_10,dVar5);
      FUN_0036a524(lVar1,auStack_18,aQStack_10);
      QVariant::~QVariant(aQStack_10);
      FUN_0021778c(auStack_18);
    }
    FUN_00370668(lVar1,param_1 < 1.0);
    FUN_0022a0e4(auStack_20);
  }
  QQuickItemPrivate::setCulled(*(QQuickItemPrivate **)(param_4 + 8),1.0 <= param_1);
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  dVar5 = (double)QQuickPath::pointAt(*(QQuickPath **)(param_3 + 0x148),param_1);
  dVar4 = (double)QQuickItem::width(param_4);
  QQuickItem::setX(param_4,dVar5 - dVar4 * 0.5);
  dVar5 = (double)QQuickItem::height(param_4);
  QQuickItem::setY(param_4,param_2 - dVar5 * 0.5);
  return;
}

