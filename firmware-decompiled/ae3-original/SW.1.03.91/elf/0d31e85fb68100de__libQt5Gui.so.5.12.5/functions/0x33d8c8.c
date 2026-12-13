// 功能：QPainter：绘制 Points。
// rea decompile_all
// name: QPainter::drawPoints
// address: 0x33d8c8
// body: available
// range: 0x33d8c8-0x33dadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawPoints(QPoint const*, int) */

void __thiscall QPainter::drawPoints(QPainter *this,QPoint *param_1,int param_2)

{
  QPoint *pQVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  QPoint *pQVar5;
  long lVar6;
  QPen aQStack_30 [8];
  QPainterPath aQStack_28 [8];
  double local_20;
  double dStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar6 = *(long *)this;
  if (*(long *)(lVar6 + 0xa8) == 0) {
    local_20 = 9.88131291682493e-324;
    dStack_18 = 0.0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QPainter::drawPoints: Painter not active");
  }
  else if (0 < param_2) {
    plVar3 = *(long **)(lVar6 + 0xb8);
    if (plVar3 == (long *)0x0) {
      FUN_00338290(lVar6,*(undefined8 *)(lVar6 + 0x10));
      iVar2 = *(int *)(*(long *)(lVar6 + 0x10) + 0x1c0);
      if (iVar2 != 0) {
        if ((iVar2 == 1) &&
           (iVar2 = QTransform::type((QTransform *)(*(long *)(lVar6 + 0x10) + 0xd0)), iVar2 == 1)) {
          pQVar5 = param_1;
          do {
            pQVar1 = pQVar5 + 8;
            local_20 = (double)*(int *)pQVar5 + *(double *)(*(long *)(lVar6 + 0x10) + 0xf0);
            dStack_18 = (double)*(int *)(pQVar5 + 4) + *(double *)(*(long *)(lVar6 + 0x10) + 0xf8);
            (**(code **)(**(long **)(lVar6 + 0xa8) + 0x60))
                      (*(long **)(lVar6 + 0xa8),(QPointF *)&local_20,1);
            pQVar5 = pQVar1;
          } while (param_1 + (ulong)(param_2 - 1U) * 8 + 8 != pQVar1);
          return;
        }
        QPen::QPen(aQStack_30,(QPen *)(*(long *)(lVar6 + 0x10) + 0x40));
        iVar2 = QPen::capStyle(aQStack_30);
        if (iVar2 == 0) {
          save(this);
          QPen::setCapStyle(aQStack_30,0x10);
          setPen(this,aQStack_30);
        }
        QPainterPath::QPainterPath(aQStack_28);
        pQVar5 = param_1;
        do {
          pQVar1 = pQVar5 + 8;
          local_20 = (double)*(int *)pQVar5;
          dStack_18 = (double)*(int *)(pQVar5 + 4);
          QPainterPath::moveTo(aQStack_28,(QPointF *)&local_20);
          local_20 = (double)*(int *)pQVar5 + 0.0001;
          dStack_18 = (double)*(int *)(pQVar5 + 4);
          QPainterPath::lineTo(aQStack_28,(QPointF *)&local_20);
          pQVar5 = pQVar1;
        } while (param_1 + (ulong)(param_2 - 1U) * 8 + 8 != pQVar1);
        FUN_0033adcc(lVar6,aQStack_28,1);
        if (iVar2 == 0) {
          restore(this);
        }
        QPainterPath::~QPainterPath(aQStack_28);
        QPen::~QPen(aQStack_30);
        return;
      }
      plVar3 = *(long **)(lVar6 + 0xa8);
      pcVar4 = *(code **)(*plVar3 + 0x68);
    }
    else {
      pcVar4 = *(code **)(*plVar3 + 0x68);
    }
    (*pcVar4)(plVar3,param_1,param_2);
  }
  return;
}

