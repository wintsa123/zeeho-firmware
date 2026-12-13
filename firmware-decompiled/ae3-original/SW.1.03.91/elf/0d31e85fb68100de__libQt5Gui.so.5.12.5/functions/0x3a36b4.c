// 功能：QOpenGLShaderProgram：设置 UniformValueArray。
// rea decompile_all
// name: QOpenGLShaderProgram::setUniformValueArray
// address: 0x3a36b4
// body: available
// range: 0x3a36b4-0x3a37a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLShaderProgram::setUniformValueArray(int, QMatrix4x4 const*, int) */

void __thiscall
QOpenGLShaderProgram::setUniformValueArray
          (QOpenGLShaderProgram *this,int param_1,QMatrix4x4 *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *local_408;
  undefined1 local_400 [1024];
  
  if (param_3 < 1 || param_1 == -1) {
    return;
  }
  lVar4 = *(long *)(this + 8);
  if (param_3 * 0x10 < 0x101) {
    local_408 = local_400;
  }
  else {
    local_408 = malloc(-(ulong)((param_3 & 0xfffffffU) >> 0x1b) & 0xfffffffc00000000 |
                       (ulong)(uint)(param_3 * 0x10) << 2);
  }
  lVar3 = 0;
  do {
    lVar2 = lVar3 * 0x40;
    lVar3 = lVar3 + 1;
    lVar1 = lVar2 + 0x40;
    do {
      *(undefined4 *)(local_408 + lVar2) = *(undefined4 *)(param_2 + lVar2);
      lVar2 = lVar2 + 4;
    } while (lVar2 != lVar1);
    param_2 = param_2 + 4;
  } while ((int)lVar3 < param_3);
  (**(code **)(**(long **)(lVar4 + 0x98) + 0x410))(param_1,param_3,0,local_408);
  if (local_408 != local_400) {
    free(local_408);
  }
  return;
}

