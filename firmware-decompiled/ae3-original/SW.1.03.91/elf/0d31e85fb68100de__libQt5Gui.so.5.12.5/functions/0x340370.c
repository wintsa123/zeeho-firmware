// 功能：QPainter：绘制 Polygon。
// rea decompile_all
// name: QPainter::drawPolygon
// address: 0x340370
// body: available
// range: 0x340370-0x34048b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawPolygon(QPoint const*, int, Qt::FillRule) */

void __thiscall QPainter::drawPolygon(QPainter *this,long param_1,ulong param_3,ulong param_4)

{
  long *plVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  QPainterPath aQStack_18 [8];
  QPointF aQStack_10 [16];
  
  lVar4 = *(long *)this;
  if (*(long *)(lVar4 + 0xa8) != 0) {
    uVar3 = param_3 & 0xffffffff;
    if (1 < (int)param_3) {
      plVar1 = *(long **)(lVar4 + 0xb8);
      if (plVar1 == (long *)0x0) {
        param_4 = param_4 & 0xffffffff;
        FUN_00338290(lVar4,*(undefined8 *)(lVar4 + 0x10));
        if (*(int *)(*(long *)(lVar4 + 0x10) + 0x1c0) != 0) {
          lVar5 = param_1 + 8;
          FUN_0020da68(aQStack_10,param_1);
          QPainterPath::QPainterPath(aQStack_18,aQStack_10);
          do {
            FUN_0020da68(aQStack_10,lVar5);
            lVar5 = lVar5 + 8;
            QPainterPath::lineTo(aQStack_18,aQStack_10);
          } while (lVar5 != param_1 + 0x10 + (ulong)((int)param_3 - 2) * 8);
          QPainterPath::closeSubpath(aQStack_18);
          QPainterPath::setFillRule(aQStack_18,param_4);
          FUN_0033adcc(lVar4,aQStack_18,3);
          QPainterPath::~QPainterPath(aQStack_18);
          return;
        }
        plVar1 = *(long **)(lVar4 + 0xa8);
        pcVar2 = *(code **)(*plVar1 + 0x78);
      }
      else {
        pcVar2 = *(code **)(*plVar1 + 0x78);
        uVar3 = param_3;
      }
      (*pcVar2)(plVar1,param_1,uVar3,param_4);
    }
  }
  return;
}

