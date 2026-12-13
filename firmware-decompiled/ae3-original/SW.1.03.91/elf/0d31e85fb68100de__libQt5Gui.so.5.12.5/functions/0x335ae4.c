// 功能：QPainter：设置 Brush。
// rea decompile_all
// name: QPainter::setBrush
// address: 0x335ae4
// body: available
// range: 0x335ae4-0x335be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::setBrush(Qt::BrushStyle) */

void __thiscall QPainter::setBrush(QPainter *this,int param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar3 = *(long *)this;
  if (*(long *)(lVar3 + 0xa8) == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QPainter::setBrush: Painter not active");
  }
  else {
    lVar4 = *(long *)(*(long *)(lVar3 + 0x10) + 0x48);
    if (*(int *)(lVar4 + 4) == param_2) {
      if (param_2 == 0) {
        return;
      }
      if (param_2 == 1) {
        QColor::setRgb((QColor *)&local_20,0,0,0,0xff);
        cVar1 = QColor::operator==((QColor *)(lVar4 + 8),(QColor *)&local_20);
        if (cVar1 != '\0') {
          return;
        }
      }
    }
    lVar4 = *(long *)(lVar3 + 0x10);
    QBrush::QBrush((QBrush *)&local_20,2,param_2);
    uVar2 = *(undefined8 *)(lVar4 + 0x48);
    *(undefined8 *)(lVar4 + 0x48) = local_20;
    local_20 = uVar2;
    QBrush::~QBrush((QBrush *)&local_20);
    if (*(long **)(lVar3 + 0xb8) == (long *)0x0) {
      *(uint *)(*(long *)(lVar3 + 0x10) + 8) = *(uint *)(*(long *)(lVar3 + 0x10) + 8) | 2;
    }
    else {
      (**(code **)(**(long **)(lVar3 + 0xb8) + 0x100))();
    }
  }
  return;
}

