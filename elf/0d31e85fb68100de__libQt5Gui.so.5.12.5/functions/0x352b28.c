// 功能：QPdfEngine：绘制 Rects。
// rea decompile_all
// name: QPdfEngine::drawRects
// address: 0x352b28
// body: available
// range: 0x352b28-0x352d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::drawRects(QRectF const*, int) */

void __thiscall QPdfEngine::drawRects(QPdfEngine *this,QRectF *param_1,int param_2)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  QRectF *pQVar4;
  int iVar5;
  long lVar6;
  QBrush aQStack_10 [8];
  QPainterPath aQStack_8 [8];
  
  if (param_1 == (QRectF *)0x0) {
    return;
  }
  lVar6 = *(long *)(this + 0x18);
  if ((*(char *)(lVar6 + 0x280) != '\0') && (*(char *)(lVar6 + 0x281) != '\0')) {
    return;
  }
  if ((*(char *)(lVar6 + 0x282) == '\0') && (*(char *)(lVar6 + 0x283) == '\0')) {
    return;
  }
  QPen::brush();
  if (*(char *)(lVar6 + 0x284) == '\0') {
    if (*(char *)(lVar6 + 0x282) != '\0') {
      QPainterPath::QPainterPath(aQStack_8);
      for (pQVar4 = param_1; pQVar4 + 0x20 != param_1 + (ulong)(uint)param_2 * 0x20 + 0x20;
          pQVar4 = pQVar4 + 0x20) {
        QPainterPath::addRect(aQStack_8,pQVar4);
      }
      (**(code **)(*(long *)this + 0x58))(this,aQStack_8);
      QPainterPath::~QPainterPath(aQStack_8);
      goto LAB_00352c7c;
    }
    cVar1 = QTransform::isIdentity((QTransform *)(lVar6 + 0xc0));
    if (cVar1 == '\0') {
      uVar2 = FUN_0035145c(*(undefined8 *)(lVar6 + 0xa8),&DAT_00439ebf);
      FUN_00352a94(aQStack_8,(QTransform *)(lVar6 + 0xc0));
      FUN_003524f8(uVar2,aQStack_8);
      FUN_002016dc(aQStack_8);
    }
  }
  for (iVar5 = 0; iVar5 < param_2; iVar5 = iVar5 + 1) {
    FUN_003514a4(*(undefined8 *)param_1);
    FUN_003514a4(*(undefined8 *)(param_1 + 8));
    FUN_003514a4(*(undefined8 *)(param_1 + 0x10));
    uVar2 = FUN_003514a4(*(undefined8 *)(param_1 + 0x18));
    FUN_0035145c(uVar2,&DAT_00439799);
    param_1 = param_1 + 0x20;
  }
  if (*(char *)(lVar6 + 0x282) == '\0') {
    pcVar3 = "f\n";
  }
  else {
    pcVar3 = "S\n";
    if (*(char *)(lVar6 + 0x283) != '\0') {
      pcVar3 = "B\n";
    }
  }
  FUN_0035145c(*(undefined8 *)(lVar6 + 0xa8),pcVar3);
  if ((*(char *)(lVar6 + 0x284) == '\0') &&
     (cVar1 = QTransform::isIdentity((QTransform *)(lVar6 + 0xc0)), cVar1 == '\0')) {
    FUN_0035145c(*(undefined8 *)(lVar6 + 0xa8),&DAT_00439584);
  }
LAB_00352c7c:
  QBrush::~QBrush(aQStack_10);
  return;
}

