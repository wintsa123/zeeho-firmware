// 功能：功能未能确认；可见对 QTextLayout::text、QTextLine::textStart 的调用。
// rea decompile_all
// name: QQuickTextPrivate::elidedText
// address: 0x2f55cc
// body: available
// range: 0x2f55cc-0x2f57bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::elidedText(double, QTextLine const&, QTextLine*) const */

void QQuickTextPrivate::elidedText(double param_1,QTextLine *param_2,QTextLine *param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long in_x2;
  long *in_x8;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  undefined8 *local_20;
  QFontMetricsF aQStack_18 [8];
  undefined8 *local_10 [2];
  
  if (in_x2 == 0) {
    QTextLayout::text();
    iVar5 = QTextLine::textStart();
    QTextLine::textLength();
    QString::mid((int)(QFont *)local_10,iVar5);
    FUN_0021a56c((QFont *)local_10);
    if (((byte)param_2[0x208] >> 3 & 1) == 0) {
      iVar5 = *(int *)((long)local_20 + 4);
      cVar3 = FUN_00229bf8();
      if ((cVar3 != '\0') || (local_20[2] != 0x18)) {
        QString::reallocData
                  ((uint)&local_20,(bool)((char)*(undefined4 *)((long)local_20 + 4) + '\x01'));
      }
      *(undefined2 *)((long)local_20 + local_20[2] + (long)(iVar5 + -1) * 2) = 0x2026;
      QTextLayout::font();
      QFontMetricsF::QFontMetricsF(aQStack_18,(QFont *)local_10);
      QFont::~QFont((QFont *)local_10);
      dVar8 = (double)QFontMetricsF::width(aQStack_18,0x2026);
      dVar9 = (double)QTextLine::naturalTextWidth();
      if (param_1 <= dVar8 + dVar9) {
        QFontMetricsF::elidedText
                  ((QFont *)local_10,param_1,aQStack_18,&local_20,*(undefined4 *)(param_2 + 0x1dc),0
                  );
        puVar2 = local_20;
        local_20 = local_10[0];
        local_10[0] = puVar2;
        FUN_0021a56c((QFont *)local_10);
      }
      QFontMetricsF::~QFontMetricsF(aQStack_18);
    }
    *in_x8 = (long)local_20;
    local_20 = &QArrayData::shared_null;
    FUN_0021a56c(&local_20);
  }
  else {
    uVar7 = *(undefined8 *)(param_2 + 0x1a8);
    uVar1 = *(undefined4 *)(param_2 + 0x1dc);
    local_10[0] = (undefined8 *)CONCAT44(local_10[0]._4_4_,(int)(param_1 * 64.0));
    uVar4 = QTextLine::textStart();
    iVar5 = QTextLine::textLength();
    iVar6 = QTextLine::textLength();
    QTextEngine::elidedText(uVar7,uVar1,(QFont *)local_10,0,uVar4,iVar5 + iVar6);
  }
  return;
}

