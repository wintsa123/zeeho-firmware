// 功能：QOpenGLShaderProgram：移除 Shader。
// rea decompile_all
// name: QOpenGLShaderProgram::removeShader
// address: 0x3a49fc
// body: available
// range: 0x3a49fc-0x3a4a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLShaderProgram::removeShader(QOpenGLShader*) */

void __thiscall
QOpenGLShaderProgram::removeShader(QOpenGLShaderProgram *this,QOpenGLShader *param_1)

{
  int iVar1;
  long lVar2;
  QOpenGLShader *local_8;
  
  lVar2 = *(long *)(this + 8);
  local_8 = param_1;
  if ((((*(long *)(lVar2 + 0x70) != 0) &&
       (iVar1 = *(int *)(*(long *)(lVar2 + 0x70) + 0x10), iVar1 != 0)) &&
      (param_1 != (QOpenGLShader *)0x0)) && (*(long *)(*(long *)(param_1 + 8) + 0x70) != 0)) {
    (**(code **)(**(long **)(lVar2 + 0x98) + 0x230))
              (iVar1,*(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x70) + 0x10));
  }
  *(undefined1 *)(lVar2 + 0x78) = 0;
  if (local_8 != (QOpenGLShader *)0x0) {
    FUN_003a6090(lVar2 + 0x88,&local_8);
    FUN_003a6090(lVar2 + 0x90,&local_8);
    QObject::disconnect((QObject *)local_8,"2destroyed()",(QObject *)this,"1shaderDestroyed()");
  }
  return;
}

