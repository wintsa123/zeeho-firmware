// 功能：功能未能确认；可见对 QPainterPath::isEmpty、QTransform::QTransform 的调用。
// rea decompile_all
// name: QPdfEngine::setupGraphicsState
// address: 0x355e78
// body: available
// range: 0x355e78-0x35602b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::setupGraphicsState(QFlags<QPaintEngine::DirtyFlag>) */

void __thiscall QPdfEngine::setupGraphicsState(QPdfEngine *this,uint param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auStack_60 [8];
  QTransform aQStack_58 [88];
  
  lVar3 = *(long *)(this + 0x18);
  if ((param_2 >> 8 & 1) != 0) {
    param_2 = param_2 | 0x43;
  }
  if ((param_2 >> 6 & 1) != 0) {
    param_2 = param_2 | 3;
    FUN_0035145c(*(undefined8 *)(lVar3 + 0xa8),&DAT_00439584);
  }
  if ((param_2 >> 8 & 1) != 0) {
    FUN_0035145c(*(undefined8 *)(lVar3 + 0xa8),&DAT_00439ebd);
    *(undefined1 *)(lVar3 + 0x281) = 0;
    if ((*(char *)(lVar3 + 0x280) != '\0') && (*(int *)(*(long *)(lVar3 + 0x278) + 4) != 0)) {
      lVar4 = 0;
      do {
        lVar2 = *(long *)(lVar3 + 0x278);
        if (*(int *)(lVar2 + 4) <= (int)lVar4) goto LAB_00355f2c;
        lVar5 = lVar4 * 8;
        lVar4 = lVar4 + 1;
        cVar1 = QPainterPath::isEmpty((QPainterPath *)(lVar2 + *(long *)(lVar2 + 0x10) + lVar5));
      } while (cVar1 == '\0');
      *(undefined1 *)(lVar3 + 0x281) = 1;
LAB_00355f2c:
      if (*(char *)(lVar3 + 0x281) == '\0') {
        for (lVar4 = 0; lVar2 = *(long *)(lVar3 + 0x278), (int)lVar4 < *(int *)(lVar2 + 4);
            lVar4 = lVar4 + 1) {
          lVar5 = *(long *)(lVar2 + 0x10);
          uVar6 = *(undefined8 *)(lVar3 + 0xa8);
          QTransform::QTransform(aQStack_58);
          FUN_003526bc(auStack_60,lVar2 + lVar5 + lVar4 * 8,aQStack_58,0);
          FUN_003524f8(uVar6,auStack_60);
          FUN_002016dc(auStack_60);
        }
      }
    }
  }
  if (((param_2 >> 6 & 1) != 0) &&
     (FUN_0035145c(*(undefined8 *)(lVar3 + 0xa8),&DAT_00439ebf), *(char *)(lVar3 + 0x284) != '\0'))
  {
    cVar1 = QTransform::isIdentity((QTransform *)(lVar3 + 0xc0));
    if (cVar1 == '\0') {
      uVar6 = *(undefined8 *)(lVar3 + 0xa8);
      FUN_00352a94(aQStack_58,(QTransform *)(lVar3 + 0xc0));
      FUN_003524f8(uVar6,aQStack_58);
      FUN_002016dc(aQStack_58);
    }
  }
  if ((param_2 >> 1 & 1) != 0) {
    setBrush(this);
  }
  if ((*(char *)(lVar3 + 0x284) != '\0') && ((param_2 & 1) != 0)) {
    setPen(this);
  }
  return;
}

