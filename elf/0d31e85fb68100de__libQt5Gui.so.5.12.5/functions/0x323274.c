// 功能：构造 QPaintEngine 对象。
// rea decompile_all
// name: QPaintEngine::QPaintEngine
// address: 0x323274
// body: available
// range: 0x323274-0x32330f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngine::QPaintEngine(QFlags<QPaintEngine::PaintEngineFeature>) */

void __thiscall QPaintEngine::QPaintEngine(QPaintEngine *this,undefined4 param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  
  *(undefined4 *)(this + 0x10) = param_2;
  *(undefined **)this = &DAT_00489e58;
  *(undefined8 *)(this + 8) = 0;
  this[0x14] = (QPaintEngine)((byte)this[0x14] & 0xf8);
  puVar2 = operator_new(0xa8);
  puVar2[2] = 0;
  *puVar2 = &PTR__QPaintEnginePrivate_00489f18;
  puVar2[1] = 0;
  QRegion::QRegion((QRegion *)(puVar2 + 3));
  QRegion::QRegion((QRegion *)(puVar2 + 4));
  puVar2[5] = 0;
  puVar2[6] = 0xffffffffffffffff;
  QRegion::QRegion((QRegion *)(puVar2 + 7));
  QTransform::QTransform((QTransform *)(puVar2 + 8));
  bVar1 = *(byte *)(puVar2 + 0x14);
  *(undefined8 **)(this + 0x18) = puVar2;
  puVar2[2] = this;
  puVar2[0x13] = 0;
  *(byte *)(puVar2 + 0x14) = bVar1 & 0xfc;
  return;
}

