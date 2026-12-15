// 功能：功能未能确认；可见对 ensureActive、QOpenGLFunctions::glDisableVertexAttribArray 的调用。
// rea decompile_all
// name: QOpenGL2PaintEngineEx::beginNativePainting
// address: 0x3acd88
// body: available
// range: 0x3acd88-0x3ace5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGL2PaintEngineEx::beginNativePainting() */

void __thiscall QOpenGL2PaintEngineEx::beginNativePainting(QOpenGL2PaintEngineEx *this)

{
  QOpenGLFunctions *this_00;
  undefined8 uVar1;
  long lVar2;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  int iStack_4;
  
  lVar2 = *(long *)(this + 0x18);
  ensureActive(this);
  FUN_003ab784(lVar2,2);
  this_00 = (QOpenGLFunctions *)(lVar2 + 0x200);
  *(undefined1 *)(lVar2 + 0x369) = 1;
  (**(code **)(*(long *)(lVar2 + 0x200) + 0x418))(0);
  QOpenGLFunctions::glDisableVertexAttribArray(this_00,0);
  QOpenGLFunctions::glDisableVertexAttribArray(this_00,1);
  QOpenGLFunctions::glDisableVertexAttribArray(this_00,2);
  FUN_003aca30(lVar2);
  *(undefined8 *)(lVar2 + 0x394) = 0xffffffffffffffff;
  local_10 = 0;
  local_8 = *(int *)(lVar2 + 0x220) + -1;
  iStack_4 = *(int *)(lVar2 + 0x224) + -1;
  QRegion::QRegion((QRegion *)&local_18,&local_10,0);
  uVar1 = *(undefined8 *)(lVar2 + 0x248);
  *(undefined8 *)(lVar2 + 0x248) = local_18;
  local_18 = uVar1;
  QRegion::~QRegion((QRegion *)&local_18);
  QOpenGLEngineShaderManager::setDirty(*(QOpenGLEngineShaderManager **)(lVar2 + 0x210));
  *(undefined1 *)(lVar2 + 0x3d0) = 1;
  return;
}

