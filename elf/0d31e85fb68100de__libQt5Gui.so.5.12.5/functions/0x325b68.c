// 功能：QPaintEngineEx：绘制 Polygon。
// rea decompile_all
// name: QPaintEngineEx::drawPolygon
// address: 0x325b68
// body: available
// range: 0x325b68-0x325c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngineEx::drawPolygon(QPoint const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QPaintEngineEx::drawPolygon(QPaintEngineEx *this,long param_1,int param_2,uint param_4)

{
  long lVar1;
  undefined8 local_850;
  undefined1 *puStack_848;
  int local_840;
  uint uStack_83c;
  undefined1 auStack_810 [8];
  undefined1 *local_808;
  undefined1 auStack_800 [2048];
  
  FUN_00326da4(auStack_810,param_2 * 2);
  for (lVar1 = 0; (int)lVar1 < param_2 * 2; lVar1 = lVar1 + 1) {
    *(double *)(local_808 + lVar1 * 8) = (double)*(int *)(param_1 + lVar1 * 4);
  }
  if (param_4 < 4) {
    uStack_83c = (uint)*(ushort *)(&DAT_00437e4c + (ulong)param_4 * 2);
  }
  else {
    uStack_83c = 0;
  }
  local_850 = 0;
  puStack_848 = local_808;
  local_840 = param_2;
  if (param_4 == 3) {
    lVar1 = *(long *)(this + 8) + -8;
    if (*(long *)(this + 8) == 0) {
      lVar1 = 0;
    }
    (**(code **)(*(long *)this + 200))(this,(QVectorPath *)&local_850,lVar1 + 0x40);
  }
  else {
    (**(code **)(*(long *)this + 0xb8))(this,(QVectorPath *)&local_850);
  }
  QVectorPath::~QVectorPath((QVectorPath *)&local_850);
  if (local_808 != auStack_800) {
    free(local_808);
  }
  return;
}

