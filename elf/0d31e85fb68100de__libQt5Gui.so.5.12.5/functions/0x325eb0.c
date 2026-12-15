// 功能：QPaintEngineEx：绘制 StaticTextItem。
// rea decompile_all
// name: QPaintEngineEx::drawStaticTextItem
// address: 0x325eb0
// body: available
// range: 0x325eb0-0x325fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngineEx::drawStaticTextItem(QStaticTextItem*) */

void __thiscall QPaintEngineEx::drawStaticTextItem(QPaintEngineEx *this,QStaticTextItem *param_1)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  QPainterPath aQStack_10 [8];
  QBrush aQStack_8 [8];
  
  QPainterPath::QPainterPath(aQStack_10);
  QPainterPath::setFillRule(aQStack_10,1);
  if (*(int *)(param_1 + 0x10) != 0) {
    plVar7 = *(long **)(param_1 + 0x40);
    (**(code **)(*plVar7 + 0x70))
              (plVar7,*(undefined8 *)(param_1 + 8),*(undefined8 *)param_1,*(int *)(param_1 + 0x10),
               aQStack_10,0);
    cVar3 = QPainterPath::isEmpty(aQStack_10);
    if (cVar3 == '\0') {
      lVar6 = *(long *)(this + 8);
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x325fd4);
        (*pcVar8)();
      }
      uVar1 = *(uint *)(lVar6 + 100);
      bVar2 = false;
      if ((((uVar1 >> 1 & 1) != 0) && ((*(ushort *)(plVar7 + 7) >> 8 & 1) == 0)) &&
         ((uVar1 & 1) == 0)) {
        lVar4 = *(long *)this;
        *(uint *)(lVar6 + 100) = uVar1 | 1;
        bVar2 = true;
        (**(code **)(lVar4 + 0x120))(this);
      }
      pcVar8 = *(code **)(*(long *)this + 0xc0);
      uVar5 = qtVectorPathForPath(aQStack_10);
      QPen::brush();
      (*pcVar8)(this,uVar5,aQStack_8);
      QBrush::~QBrush(aQStack_8);
      if (bVar2) {
        pcVar8 = *(code **)(*(long *)this + 0x120);
        *(uint *)(lVar6 + 100) = uVar1;
        (*pcVar8)(this);
      }
    }
  }
  QPainterPath::~QPainterPath(aQStack_10);
  return;
}

