// 功能：功能未能确认；可见对 pow、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: FUN_002817d0
// address: 0x2817d0
// body: available
// range: 0x2817d0-0x281977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002817d0(long param_1,RenderState *param_2,long param_3,long param_4)

{
  char cVar1;
  long *plVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_002815d4();
  if (((param_4 == 0) || (cVar1 = FUN_0028299c(param_3 + 0x30,param_4 + 0x30), cVar1 != '\0')) ||
     ((*(uint *)param_2 >> 1 & 1) != 0)) {
    local_10 = *(ulong *)(param_3 + 0x30);
    local_8 = *(undefined8 *)(param_3 + 0x38);
    if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
      dVar4 = (double)(float)local_10;
      if (dVar4 <= 0.04045) {
        dVar4 = dVar4 / 12.92;
      }
      else {
        dVar4 = pow((dVar4 + 0.055) / 1.055,2.4);
      }
      dVar5 = (double)local_10._4_4_;
      if (dVar5 <= 0.04045) {
        dVar5 = dVar5 / 12.92;
      }
      else {
        dVar5 = pow((dVar5 + 0.055) / 1.055,2.4);
      }
      dVar6 = (double)(float)local_8;
      if (dVar6 <= 0.04045) {
        dVar6 = dVar6 / 12.92;
      }
      else {
        dVar6 = pow((dVar6 + 0.055) / 1.055,2.4);
      }
      local_10 = CONCAT44((float)dVar5,(float)dVar4);
      local_8 = CONCAT44(local_8._4_4_,(float)dVar6);
    }
    QOpenGLContext::currentContext();
    plVar2 = (long *)QOpenGLContext::functions();
    uVar7 = (undefined4)(local_10 >> 0x20);
    uVar8 = (undefined4)local_8;
    fVar9 = local_8._4_4_;
    (**(code **)(*plVar2 + 0x1a8))(local_10 & 0xffffffff);
    QSGMaterialShader::RenderState::opacity(param_2);
    uVar3 = FUN_002810f8(&local_10);
    local_10 = CONCAT44(uVar7,uVar3);
    local_8 = CONCAT44(fVar9,uVar8);
    QOpenGLShaderProgram::setUniformValue((int)param_1 + 8,fVar9);
  }
  return;
}

