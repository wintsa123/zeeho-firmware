// 功能：QPainter：绘制 Rects。
// rea decompile_all
// name: QPainter::drawRects
// address: 0x33bb58
// body: available
// range: 0x33bb58-0x33bd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawRects(QRectF const*, int) */

void __thiscall QPainter::drawRects(QPainter *this,QRectF *param_1,int param_2)

{
  QRectF *pQVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  QRectF *pQVar8;
  double local_20;
  double dStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar7 = *(long *)this;
  if (*(long *)(lVar7 + 0xa8) == 0) {
    local_20 = 9.88131291682493e-324;
    dStack_18 = 0.0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QPainter::drawRects: Painter not active");
  }
  else if (0 < param_2) {
    plVar5 = *(long **)(lVar7 + 0xb8);
    if (plVar5 == (long *)0x0) {
      FUN_00338290(lVar7,*(undefined8 *)(lVar7 + 0x10));
      iVar4 = *(int *)(*(long *)(lVar7 + 0x10) + 0x1c0);
      if (iVar4 != 0) {
        uVar2 = param_2 - 1;
        if ((iVar4 == 1) &&
           (iVar4 = QTransform::type((QTransform *)(*(long *)(lVar7 + 0x10) + 0xd0)), iVar4 == 1)) {
          pQVar8 = param_1;
          do {
            pQVar1 = pQVar8 + 0x20;
            local_10 = *(undefined8 *)(pQVar8 + 0x10);
            local_20 = *(double *)pQVar8 + *(double *)(*(long *)(lVar7 + 0x10) + 0xf0);
            dStack_18 = *(double *)(pQVar8 + 8) + *(double *)(*(long *)(lVar7 + 0x10) + 0xf8);
            local_8 = *(char **)(pQVar8 + 0x18);
            (**(code **)(**(long **)(lVar7 + 0xa8) + 0x30))
                      (*(long **)(lVar7 + 0xa8),(QPainterPath *)&local_20,1);
            pQVar8 = pQVar1;
          } while (param_1 + (ulong)uVar2 * 0x20 + 0x20 != pQVar1);
          return;
        }
        cVar3 = QPaintEngineState::brushNeedsResolving
                          ((QPaintEngineState *)(*(long *)(lVar7 + 0x10) + 8));
        if ((cVar3 == '\0') && (cVar3 = QPaintEngineState::penNeedsResolving(), cVar3 == '\0')) {
          QPainterPath::QPainterPath((QPainterPath *)&local_20);
          pQVar8 = param_1;
          do {
            pQVar1 = pQVar8 + 0x20;
            QPainterPath::addRect((QPainterPath *)&local_20,pQVar8);
            pQVar8 = pQVar1;
          } while (pQVar1 != param_1 + (ulong)uVar2 * 0x20 + 0x20);
          FUN_0033adcc(lVar7,(QPainterPath *)&local_20,3);
          QPainterPath::~QPainterPath((QPainterPath *)&local_20);
          return;
        }
        pQVar8 = param_1 + (ulong)uVar2 * 0x20 + 0x20;
        do {
          QPainterPath::QPainterPath((QPainterPath *)&local_20);
          QPainterPath::addRect((QPainterPath *)&local_20,param_1);
          param_1 = param_1 + 0x20;
          FUN_0033adcc(lVar7,(QPainterPath *)&local_20,3);
          QPainterPath::~QPainterPath((QPainterPath *)&local_20);
        } while (param_1 != pQVar8);
        return;
      }
      plVar5 = *(long **)(lVar7 + 0xa8);
      pcVar6 = *(code **)(*plVar5 + 0x30);
    }
    else {
      pcVar6 = *(code **)(*plVar5 + 0x30);
    }
    (*pcVar6)(plVar5,param_1,param_2);
  }
  return;
}

