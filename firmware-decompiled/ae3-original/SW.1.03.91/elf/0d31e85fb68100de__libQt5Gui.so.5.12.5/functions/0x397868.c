// 功能：功能未能确认；可见对 asinf、atan2f 的调用。
// rea decompile_all
// name: QQuaternion::getEulerAngles
// address: 0x397868
// body: available
// range: 0x397868-0x397a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuaternion::getEulerAngles(float*, float*, float*) const */

void __thiscall
QQuaternion::getEulerAngles(QQuaternion *this,float *param_1,float *param_2,float *param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar7 = *(float *)(this + 8);
  fVar6 = *(float *)(this + 0xc);
  fVar9 = fVar2 * fVar2;
  fVar4 = fVar2 * fVar3;
  fVar11 = fVar7 * fVar7;
  fVar10 = fVar6 * fVar6;
  fVar5 = fVar7 * fVar6;
  fVar8 = fVar2 * fVar7;
  fVar2 = fVar2 * fVar6;
  fVar7 = fVar7 * fVar3;
  fVar6 = fVar6 * fVar3;
  fVar3 = fVar9 + fVar11 + fVar10 + fVar3 * fVar3;
  cVar1 = FUN_003972d8(fVar3 - 1.0);
  if ((cVar1 == '\0') && (cVar1 = FUN_003972d8(fVar3), cVar1 == '\0')) {
    fVar9 = fVar9 / fVar3;
    fVar8 = fVar8 / fVar3;
    fVar2 = fVar2 / fVar3;
    fVar4 = fVar4 / fVar3;
    fVar11 = fVar11 / fVar3;
    fVar5 = fVar5 / fVar3;
    fVar7 = fVar7 / fVar3;
    fVar10 = fVar10 / fVar3;
    fVar6 = fVar6 / fVar3;
  }
  fVar3 = asinf((fVar5 - fVar4) * -2.0);
  *param_1 = fVar3;
  if (1.5707964 <= fVar3) {
    *param_3 = 0.0;
    fVar2 = atan2f((fVar8 - fVar6) * -2.0,1.0 - (fVar11 + fVar10) * 2.0);
  }
  else {
    if (-1.5707964 < fVar3) {
      fVar2 = atan2f(fVar2 + fVar7 + fVar2 + fVar7,1.0 - (fVar9 + fVar11) * 2.0);
      *param_2 = fVar2;
      fVar2 = atan2f(fVar8 + fVar6 + fVar8 + fVar6,1.0 - (fVar9 + fVar10) * 2.0);
      *param_3 = fVar2;
      goto LAB_00397988;
    }
    *param_3 = 0.0;
    fVar2 = atan2f((fVar8 - fVar6) * -2.0,1.0 - (fVar11 + fVar10) * 2.0);
    fVar2 = -fVar2;
  }
  *param_2 = fVar2;
LAB_00397988:
  *param_1 = *param_1 * 57.29578;
  *param_2 = *param_2 * 57.29578;
  *param_3 = *param_3 * 57.29578;
  return;
}

