// 功能：QPainter：设置 Pen。
// rea decompile_all
// name: QPainter::setPen
// address: 0x3358dc
// body: available
// range: 0x3358dc-0x3359cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::setPen(QColor const&) */

void __thiscall QPainter::setPen(QPainter *this,QColor *param_1)

{
  char cVar1;
  long lVar2;
  QPen aQStack_28 [8];
  int local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined8 local_10;
  char *local_8;
  
  lVar2 = *(long *)this;
  if (*(long *)(lVar2 + 0xa8) == 0) {
    local_20 = 2;
    uStack_1c = 0;
    uStack_18 = 0;
    local_14 = 0;
    uStack_12 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QPainter::setPen: Painter not active");
  }
  else {
    if (*(int *)param_1 == 0) {
      QColor::QColor((QColor *)&local_20,2);
    }
    else {
      uStack_1c = (undefined4)*(undefined8 *)(param_1 + 4);
      uStack_18 = (undefined4)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
      local_14 = *(undefined2 *)(param_1 + 0xc);
      local_20 = *(int *)param_1;
    }
    QPen::QPen(aQStack_28,(QColor *)&local_20);
    cVar1 = QPen::operator==((QPen *)(*(long *)(lVar2 + 0x10) + 0x40),aQStack_28);
    if (cVar1 == '\0') {
      QPen::operator=((QPen *)(*(long *)(lVar2 + 0x10) + 0x40),aQStack_28);
      if (*(long **)(lVar2 + 0xb8) == (long *)0x0) {
        *(uint *)(*(long *)(lVar2 + 0x10) + 8) = *(uint *)(*(long *)(lVar2 + 0x10) + 8) | 1;
      }
      else {
        (**(code **)(**(long **)(lVar2 + 0xb8) + 0xf8))();
      }
    }
    QPen::~QPen(aQStack_28);
  }
  return;
}

