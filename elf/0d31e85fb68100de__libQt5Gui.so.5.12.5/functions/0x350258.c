// 功能：功能未能确认；可见对 QColor::alpha、QColor::setAlpha 的调用。
// rea decompile_all
// name: FUN_00350258
// address: 0x350258
// body: available
// range: 0x350258-0x3503c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350258(QBrush *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  QGradient *this;
  long lVar4;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  lVar4 = *(long *)param_1;
  if (*(int *)(lVar4 + 4) == 1) {
    local_10 = *(undefined4 *)(lVar4 + 8);
    uStack_c = (undefined4)*(undefined8 *)(lVar4 + 0xc);
    uStack_8 = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0xc) >> 0x20);
    local_4 = *(undefined2 *)(lVar4 + 0x14);
    iVar2 = QColor::alpha((QColor *)&local_10);
    if (iVar2 != 0xff) {
      QColor::setAlpha((QColor *)&local_10,0xff);
      QBrush::setColor(param_1,(QColor *)&local_10);
    }
  }
  else {
    cVar1 = qt_isExtendedRadialGradient(param_1);
    if (cVar1 == '\0') {
      if (*(int *)(*(long *)param_1 + 4) - 0xfU < 3) {
        QBrush::gradient(param_1);
        QGradient::stops();
        for (lVar4 = 0; (int)lVar4 < *(int *)(CONCAT44(uStack_c,local_10) + 4); lVar4 = lVar4 + 1) {
          FUN_002f30ec((QVector *)&local_10);
          iVar2 = QColor::alpha((QColor *)
                                (CONCAT44(uStack_c,local_10) +
                                 lVar4 * 0x18 + *(long *)(CONCAT44(uStack_c,local_10) + 0x10) + 8));
          if (iVar2 != 0xff) {
            FUN_002f30ec((QVector *)&local_10);
            QColor::setAlpha((QColor *)
                             (CONCAT44(uStack_c,local_10) +
                              lVar4 * 0x18 + *(long *)(CONCAT44(uStack_c,local_10) + 0x10) + 8),0xff
                            );
          }
        }
        this = (QGradient *)QBrush::gradient(param_1);
        QGradient::setStops(this,(QVector *)&local_10);
        FUN_002e0664((QVector *)&local_10);
      }
    }
    else {
      QBrush::QBrush((QBrush *)&local_10,2,1);
      uVar3 = *(undefined8 *)param_1;
      *(ulong *)param_1 = CONCAT44(uStack_c,local_10);
      local_10 = (undefined4)uVar3;
      uStack_c = (undefined4)((ulong)uVar3 >> 0x20);
      QBrush::~QBrush((QBrush *)&local_10);
    }
  }
  return;
}

