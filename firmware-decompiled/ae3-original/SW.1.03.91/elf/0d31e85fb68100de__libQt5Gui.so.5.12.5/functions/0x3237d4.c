// 功能：QPaintEngine：绘制 Ellipse。
// rea decompile_all
// name: QPaintEngine::drawEllipse
// address: 0x3237d4
// body: available
// range: 0x3237d4-0x3238eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngine::drawEllipse(QRectF const&) */

void __thiscall QPaintEngine::drawEllipse(QPaintEngine *this,QRectF *param_1)

{
  char cVar1;
  code *pcVar2;
  QPainterPath aQStack_40 [8];
  QArrayData *local_38;
  QMatrix aQStack_30 [48];
  
  QPainterPath::QPainterPath(aQStack_40);
  QPainterPath::addEllipse(aQStack_40,param_1);
  if ((*(uint *)(this + 0x10) >> 9 & 1) == 0) {
    QMatrix::QMatrix(aQStack_30);
    QPainterPath::toFillPolygon((QMatrix *)aQStack_40);
    pcVar2 = *(code **)(*(long *)this + 0x70);
    if (1 < *(uint *)local_38) {
      if ((*(uint *)(local_38 + 8) & 0x7fffffff) == 0) {
        local_38 = (QArrayData *)QArrayData::allocate(0x10,8,0,2);
      }
      else {
        FUN_001fcfb8(&local_38,*(uint *)(local_38 + 4),*(uint *)(local_38 + 8) & 0x7fffffff,0);
      }
    }
    (*pcVar2)(this,local_38 + *(long *)(local_38 + 0x10),*(uint *)(local_38 + 4),2);
    cVar1 = FUN_001f3758(local_38);
    if (cVar1 == '\0') {
      QArrayData::deallocate(local_38,0x10,8);
    }
  }
  else {
    (**(code **)(*(long *)this + 0x58))(this,aQStack_40);
  }
  QPainterPath::~QPainterPath(aQStack_40);
  return;
}

