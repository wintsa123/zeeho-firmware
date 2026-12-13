// 功能：功能未能确认；可见对 QOpenGLFunctions::glDisable、QOpenGLFunctions::glStencilMask 的调用。
// rea decompile_all
// name: FUN_003aca30
// address: 0x3aca30
// body: available
// range: 0x3aca30-0x3acb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003aca30(long param_1)

{
  QOpenGLFunctions *this;
  char cVar1;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this = (QOpenGLFunctions *)(param_1 + 0x200);
  FUN_003ab20c(param_1,0);
  QOpenGLFunctions::glDisable(this,0xbe2);
  QOpenGLFunctions::glDisable(this,0xb90);
  QOpenGLFunctions::glDisable(this,0xb71);
  QOpenGLFunctions::glDisable(this,0xc11);
  (**(code **)(*(long *)(param_1 + 0x200) + 0x60))(1);
  (**(code **)(*(long *)(param_1 + 0x200) + 0x58))(0x201);
  (**(code **)(*(long *)(param_1 + 0x200) + 0x20))(0x3f800000);
  QOpenGLFunctions::glStencilMask(this,0xff);
  QOpenGLFunctions::glStencilOp(this,0x1e00,0x1e00,0x1e00);
  QOpenGLFunctions::glStencilFunc(this,0x207,0,0xff);
  FUN_003ac9c0(param_1,1,0);
  FUN_003ac9c0(param_1,0,0);
  FUN_003ac9c0(param_1,2,0);
  QOpenGLContext::currentContext();
  cVar1 = QOpenGLContext::isOpenGLES();
  if (cVar1 == '\0') {
    local_10 = 0x3f8000003f800000;
    uStack_8 = 0x3f8000003f800000;
    (**(code **)(*(long *)(param_1 + 0x200) + 0x460))(3,&local_10);
  }
  cVar1 = QOpenGLVertexArrayObject::isCreated((QOpenGLVertexArrayObject *)(param_1 + 0x3a0));
  if (cVar1 != '\0') {
    QOpenGLVertexArrayObject::release((QOpenGLVertexArrayObject *)(param_1 + 0x3a0));
    (**(code **)(*(long *)(param_1 + 0x200) + 400))(0x8892,0);
    (**(code **)(*(long *)(param_1 + 0x200) + 400))(0x8893,0);
  }
  return;
}

