// 功能：功能未能确认；可见对 QGradient::QGradient、setColor 的调用。
// rea decompile_all
// name: QBrush::init
// address: 0x2f1300
// body: available
// range: 0x2f1300-0x2f1417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f13a0 to 0x1df190 QColor::operator= (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f13e8 to 0x1e61d0 QBrush::setColor (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBrush::init(QColor const&, Qt::BrushStyle) */

void __thiscall QBrush::init(QBrush *this,QColor *param_1,uint param_3)

{
  char cVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  
  if (param_3 < 0x12) {
    if (0xe < param_3) {
      pvVar2 = operator_new(0xb0);
      FUN_002f278c();
      QGradient::QGradient((QGradient *)((long)pvVar2 + 0x70));
      goto LAB_002f136c;
    }
    if (param_3 == 0) {
      puVar4 = (undefined8 *)FUN_002f07ec();
      FUN_002f3338(this,*puVar4);
      FUN_00205278(*(undefined8 *)this);
      cVar1 = QColor::operator!=((QColor *)(*(long *)this + 8),param_1);
      if (cVar1 == '\0') {
        return;
      }
      setColor(this,param_1);
      return;
    }
  }
  else if (param_3 == 0x18) {
    pvVar2 = operator_new(0xa0);
    FUN_002f278c();
    QImage::QImage((QImage *)((long)pvVar2 + 0x78));
    *(undefined8 *)((long)pvVar2 + 0x70) = 0;
    *(undefined1 *)((long)pvVar2 + 0x98) = 0;
    goto LAB_002f136c;
  }
  pvVar2 = operator_new(0x70);
  FUN_002f278c();
LAB_002f136c:
  FUN_002f3338(this,pvVar2);
  FUN_001f38e0(*(undefined8 *)this,1);
  lVar3 = *(long *)this;
  *(uint *)(lVar3 + 4) = param_3;
  QColor::operator=((QColor *)(lVar3 + 8),param_1);
  return;
}

