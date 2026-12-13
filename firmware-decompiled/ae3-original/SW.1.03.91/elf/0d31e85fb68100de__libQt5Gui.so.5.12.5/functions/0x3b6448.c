// 功能：功能未能确认；可见对 QOpenGLShaderProgram::setUniformValue、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: FUN_003b6448
// address: 0x3b6448
// body: available
// range: 0x3b6448-0x3b6563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b6448(long param_1,undefined4 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QOpenGLContext *this;
  long *plVar4;
  long lVar5;
  QOpenGLShaderProgram *this_00;
  undefined1 auStack_30 [8];
  QGenericMatrix aQStack_28 [16];
  undefined4 local_18;
  undefined4 local_c;
  
  FUN_003b65f8(auStack_30,*(undefined4 *)(param_1 + 0x80),param_2);
  FUN_003b5ac8(param_1,param_3);
  iVar2 = FUN_003b5a64(*(undefined4 *)(param_1 + 0x80));
  lVar5 = param_1 + (long)iVar2 * 0x30;
  iVar1 = *(int *)(lVar5 + 0x38);
  if (param_4 == 1) {
    if (iVar1 == 2) goto LAB_003b64ec;
    FUN_003b6690(aQStack_28);
    param_1 = param_1 + (long)iVar2 * 0x30;
    local_18 = 0xbf800000;
    local_c = 0x3f800000;
    QOpenGLShaderProgram::setUniformValue
              (*(QOpenGLShaderProgram **)(param_1 + 0x10),*(int *)(param_1 + 0x24),aQStack_28);
    uVar3 = 2;
  }
  else {
    if (iVar1 == 1) goto LAB_003b64ec;
    param_1 = param_1 + (long)iVar2 * 0x30;
    iVar1 = *(int *)(param_1 + 0x24);
    this_00 = *(QOpenGLShaderProgram **)(param_1 + 0x10);
    FUN_003b6690(aQStack_28);
    QOpenGLShaderProgram::setUniformValue(this_00,iVar1,aQStack_28);
    uVar3 = 1;
  }
  *(undefined4 *)(lVar5 + 0x38) = uVar3;
LAB_003b64ec:
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  plVar4 = (long *)QOpenGLContext::functions(this);
  (**(code **)(*plVar4 + 0x78))(4,0,6);
  FUN_003b6634(auStack_30);
  return;
}

