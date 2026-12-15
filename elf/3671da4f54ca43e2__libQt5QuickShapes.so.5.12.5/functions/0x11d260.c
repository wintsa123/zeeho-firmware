// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::extraFunctions 的调用。
// rea decompile_all
// name: FUN_0011d260
// address: 0x11d260
// body: available
// range: 0x11d260-0x11d44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d260(float param_1,undefined8 *param_2,undefined4 param_3,int *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long *plVar1;
  undefined1 auStack_a8 [72];
  float local_60;
  float local_5c;
  undefined4 uStack_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_44;
  ulong local_3c;
  long local_34;
  float local_2c;
  undefined4 uStack_28;
  long local_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 local_4;
  
  QOpenGLContext::currentContext();
  plVar1 = (long *)QOpenGLContext::extraFunctions();
  QOpenGLShaderProgram::bind();
  FUN_0011f3fc(auStack_a8,param_5,param_6);
  QOpenGLShaderProgram::setUniformValue((int)*param_2,(QMatrix4x4 *)(ulong)*(uint *)(param_2 + 2));
  QOpenGLShaderProgram::setUniformValue((int)*param_2,param_1);
  QOpenGLBuffer::bind();
  if ((*param_4 != *(int *)(param_2 + 3)) || (param_4[1] != *(int *)((long)param_2 + 0x1c))) {
    param_2[3] = *(undefined8 *)param_4;
    local_54 = 0;
    uStack_4c = 0;
    local_5c = (float)(param_4[1] + -1);
    uStack_1c = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_18 = 0x3f800000;
    local_14 = 0x3f800000;
    uStack_58 = 0x3f800000;
    local_44 = 0x3f800000;
    _local_2c = CONCAT44(0x3f800000,local_5c);
    local_4 = 0x3f800000;
    local_60 = (float)(*param_4 + -1);
    local_3c = (ulong)(uint)local_5c;
    local_34 = (ulong)(uint)local_60 << 0x20;
    local_24 = (ulong)(uint)local_60 << 0x20;
    QOpenGLBuffer::write((int)param_2[1],(void *)0x0,(int)&local_60);
  }
  QOpenGLShaderProgram::enableAttributeArray((int)*param_2);
  QOpenGLShaderProgram::enableAttributeArray((int)*param_2);
  (**(code **)(*plVar1 + 0x468))(0,2,0x1406,0,0x10,0);
  (**(code **)(*plVar1 + 0x468))(1,2,0x1406,0,0x10,8);
  (**(code **)*plVar1)(0xde1,param_3);
  (**(code **)(*plVar1 + 0x78))(4,0,6);
  (**(code **)*plVar1)(0xde1,0);
  QOpenGLBuffer::release();
  QOpenGLShaderProgram::release();
  return;
}

