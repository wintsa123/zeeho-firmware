// 功能：功能未能确认；可见对 pixman_f_transform_point 的调用。
// rea decompile_all
// name: pixman_f_transform_bounds
// address: 0x13b8ec
// body: available
// range: 0x13b8ec-0x13b9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pixman_f_transform_bounds(undefined8 param_1,short *param_2)

{
  short sVar3;
  short sVar2;
  short sVar1;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  int iVar10;
  double adStack_58 [3];
  double local_40;
  undefined8 uStack_38;
  double local_30;
  double local_28;
  undefined8 local_20;
  double dStack_18;
  double local_10;
  undefined8 local_8;
  
  pdVar9 = adStack_58;
  iVar10 = 0;
  local_8 = 0x3ff0000000000000;
  dStack_18 = (double)(int)*param_2;
  adStack_58[0] = (double)(int)param_2[1];
  local_20 = 0x3ff0000000000000;
  adStack_58[2] = (double)(int)param_2[2];
  uStack_38 = 0x3ff0000000000000;
  adStack_58[1] = 1.0;
  local_28 = (double)(int)param_2[3];
  local_40 = adStack_58[0];
  local_30 = adStack_58[2];
  local_10 = local_28;
  do {
    uVar5 = pixman_f_transform_point(param_1,pdVar9 + -1);
    if ((int)uVar5 == 0) {
      return uVar5;
    }
    iVar8 = (int)pdVar9[-1];
    iVar7 = (int)*pdVar9;
    iVar6 = (int)pdVar9[-1];
    iVar4 = (int)*pdVar9;
    sVar1 = (short)iVar8;
    sVar2 = (short)iVar7;
    sVar3 = (short)iVar6;
    if (iVar10 == 0) {
      *param_2 = sVar1;
      param_2[1] = sVar2;
      param_2[2] = sVar3;
LAB_0013b984:
      param_2[3] = (short)iVar4;
    }
    else {
      if (iVar8 < *param_2) {
        *param_2 = sVar1;
      }
      if (iVar7 < param_2[1]) {
        param_2[1] = sVar2;
      }
      if (param_2[2] < iVar6) {
        param_2[2] = sVar3;
      }
      if (param_2[3] < iVar4) goto LAB_0013b984;
    }
    iVar10 = iVar10 + 1;
    pdVar9 = pdVar9 + 3;
    if (iVar10 == 4) {
      return 1;
    }
  } while( true );
}

