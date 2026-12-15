// 功能：构造 QBlitterPaintEngine 对象。
// rea decompile_all
// name: QBlitterPaintEngine::QBlitterPaintEngine
// address: 0x3277f0
// body: available
// range: 0x3277f0-0x327883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBlitterPaintEngine::QBlitterPaintEngine(QBlittablePlatformPixmap*) */

void __thiscall
QBlitterPaintEngine::QBlitterPaintEngine
          (QBlitterPaintEngine *this,QBlittablePlatformPixmap *param_1)

{
  undefined4 uVar1;
  QRasterPaintEnginePrivate *pQVar2;
  QBlittable *this_00;
  QPaintDevice *pQVar3;
  code *pcVar4;
  
  pQVar2 = operator_new(0x628);
  FUN_00329bac();
  *(undefined ***)pQVar2 = &PTR_FUN_0048a198;
  *(QBlittablePlatformPixmap **)(pQVar2 + 0x600) = param_1;
  this_00 = (QBlittable *)QBlittablePlatformPixmap::blittable(param_1);
  uVar1 = QBlittable::capabilities(this_00);
  FUN_00328b70(pQVar2 + 0x608,uVar1);
  pcVar4 = *(code **)(*(long *)param_1 + 0xb0);
  *(undefined4 *)(pQVar2 + 0x624) = 0;
  pQVar3 = (QPaintDevice *)(*pcVar4)(param_1);
  QRasterPaintEngine::QRasterPaintEngine((QRasterPaintEngine *)this,pQVar2,pQVar3);
  *(undefined ***)this = &PTR_FUN_0048a1d0;
  return;
}

