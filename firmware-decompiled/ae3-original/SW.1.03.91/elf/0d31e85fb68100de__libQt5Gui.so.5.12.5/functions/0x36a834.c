// 功能：功能未能确认；可见对 QTransform::type、sqrt 的调用。
// rea decompile_all
// name: qt_scaleForTransform
// address: 0x36a834
// body: available
// range: 0x36a834-0x36a977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36a8c4 to 0x368598 FUN_00368598 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_scaleForTransform(QTransform const&, double*) */

undefined8 qt_scaleForTransform(QTransform *param_1,double *param_2)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  iVar1 = QTransform::type(param_1);
  if (iVar1 < 2) {
    if (param_2 != (double *)0x0) {
      *param_2 = 1.0;
    }
    uVar2 = 1;
  }
  else {
    dVar3 = *(double *)param_1;
    dVar4 = *(double *)(param_1 + 0x18);
    if (iVar1 == 2) {
      if (dVar3 < 0.0) {
        dVar3 = -dVar3;
      }
      if (dVar4 < 0.0) {
        dVar4 = -dVar4;
      }
      if (param_2 != (double *)0x0) {
        dVar5 = dVar4;
        if (dVar4 <= dVar3) {
          dVar5 = dVar3;
        }
        *param_2 = dVar5;
      }
LAB_0036a8b0:
      uVar2 = FUN_00368598(dVar3,dVar4);
      return uVar2;
    }
    dVar6 = *(double *)(param_1 + 0x10) * *(double *)(param_1 + 0x10);
    dVar5 = *(double *)(param_1 + 8) * *(double *)(param_1 + 8);
    dVar7 = dVar6 + dVar3 * dVar3;
    dVar8 = dVar5 + dVar4 * dVar4;
    dVar4 = dVar6 + dVar4 * dVar4;
    dVar3 = dVar5 + dVar3 * dVar3;
    dVar5 = dVar7 - dVar8;
    if (dVar5 < 0.0) {
      dVar5 = -dVar5;
    }
    dVar6 = dVar3 - dVar4;
    if (dVar6 < 0.0) {
      dVar6 = -dVar6;
    }
    if (dVar5 <= dVar6) {
      if (param_2 != (double *)0x0) {
        dVar5 = dVar4;
        if (dVar4 <= dVar3) {
          dVar5 = dVar3;
        }
        dVar5 = sqrt(dVar5);
        *param_2 = dVar5;
      }
      if (iVar1 == 4) goto LAB_0036a8b0;
    }
    else {
      if (param_2 != (double *)0x0) {
        dVar3 = dVar8;
        if (dVar8 <= dVar7) {
          dVar3 = dVar7;
        }
        dVar3 = sqrt(dVar3);
        *param_2 = dVar3;
      }
      if (iVar1 == 4) {
        dVar3 = dVar7;
        dVar4 = dVar8;
        goto LAB_0036a8b0;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

