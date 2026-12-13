// 功能：功能未能确认；可见对 QMessageLogger::warning、QPainterPath::isEmpty 的调用。
// rea decompile_all
// name: QPainter::strokePath
// address: 0x33b51c
// body: available
// range: 0x33b51c-0x33b66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::strokePath(QPainterPath const&, QPen const&) */

void __thiscall QPainter::strokePath(QPainter *this,QPainterPath *param_1,QPen *param_2)

{
  char cVar1;
  int iVar2;
  QGradient *this_00;
  undefined8 uVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  QBrush aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar6 = *(long *)this;
  if (*(long *)(lVar6 + 0xa8) == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QPainter::strokePath: Painter not active");
  }
  else {
    cVar1 = QPainterPath::isEmpty(param_1);
    if (cVar1 == '\0') {
      if (*(long *)(lVar6 + 0xb8) != 0) {
        QBrush::QBrush((QBrush *)&local_20,(QBrush *)(*(long *)param_2 + 0x10));
        this_00 = (QGradient *)QBrush::gradient((QBrush *)&local_20);
        QBrush::~QBrush((QBrush *)&local_20);
        if ((this_00 == (QGradient *)0x0) ||
           (iVar2 = QGradient::coordinateMode(this_00), iVar2 == 0)) {
          plVar4 = *(long **)(lVar6 + 0xb8);
          pcVar5 = *(code **)(*plVar4 + 200);
          uVar3 = qtVectorPathForPath(param_1);
          (*pcVar5)(plVar4,uVar3,param_2);
          return;
        }
      }
      QBrush::QBrush(aQStack_28,(QBrush *)(*(long *)(lVar6 + 0x10) + 0x48));
      QPen::QPen((QPen *)&local_20,(QPen *)(*(long *)(lVar6 + 0x10) + 0x40));
      setPen(this,param_2);
      setBrush(this,0);
      drawPath(this,param_1);
      setPen(this,(QPen *)&local_20);
      setBrush(this,aQStack_28);
      QPen::~QPen((QPen *)&local_20);
      QBrush::~QBrush(aQStack_28);
    }
  }
  return;
}

