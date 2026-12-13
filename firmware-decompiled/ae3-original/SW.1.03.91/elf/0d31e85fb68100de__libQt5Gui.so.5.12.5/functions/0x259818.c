// 功能：功能未能确认；可见对 QPainter::drawPixmap、QPixmap 的调用。
// rea decompile_all
// name: QPixmapIconEngine::paint
// address: 0x259818
// body: available
// range: 0x259818-0x259903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmapIconEngine::paint(QPainter*, QRect const&, QIcon::Mode, QIcon::State) */

void __thiscall
QPixmapIconEngine::paint
          (QPixmapIconEngine *this,QPainter *param_1,int *param_2,undefined4 param_4,
          undefined4 param_5)

{
  undefined8 local_68;
  QPixmap aQStack_60 [32];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  local_20 = (double)FUN_001ffa24(param_2);
  FUN_00257c1c(0);
  local_68 = FUN_001fa260((QRectF *)&local_20);
  (**(code **)(*(long *)this + 0x20))(aQStack_60,this,&local_68,param_4,param_5);
  local_40 = 0;
  uStack_38 = 0;
  local_20 = (double)*param_2;
  local_30 = 0;
  uStack_28 = 0;
  local_18 = (double)param_2[1];
  local_10 = (double)((param_2[2] - *param_2) + 1);
  local_8 = (double)((param_2[3] - param_2[1]) + 1);
  QPainter::drawPixmap(param_1,(QRectF *)&local_20,aQStack_60,(QRectF *)&local_40);
  QPixmap::~QPixmap(aQStack_60);
  return;
}

