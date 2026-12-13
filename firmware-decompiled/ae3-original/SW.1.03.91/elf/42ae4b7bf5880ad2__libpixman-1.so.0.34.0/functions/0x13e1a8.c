// 功能：功能未能确认；可见对 pixman_region_copy 的调用。
// rea decompile_all
// name: pixman_region_intersect
// address: 0x13e1a8
// body: available
// range: 0x13e1a8-0x13e3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13e3a4 to 0x108230 pixman_region_copy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pixman_region_intersect(short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  
  lVar12 = *(long *)(param_2 + 4);
  if (((lVar12 != 0) && (*(long *)(lVar12 + 8) == 0)) ||
     ((lVar11 = *(long *)(param_3 + 4), lVar11 != 0 && (*(long *)(lVar11 + 8) == 0)))) {
LAB_0013e224:
    plVar9 = *(long **)(param_1 + 4);
    if ((plVar9 != (long *)0x0) && (*plVar9 != 0)) {
      free(plVar9);
    }
    param_1[2] = *param_1;
    param_1[3] = param_1[1];
    if ((*(undefined **)(param_2 + 4) == PTR_DAT_001592c8) ||
       (PTR_DAT_001592c8 == *(undefined **)(param_3 + 4))) {
      *(undefined **)(param_1 + 4) = PTR_DAT_001592c8;
      return 0;
    }
    *(undefined **)(param_1 + 4) = PTR_DAT_001592d0;
    return 1;
  }
  sVar1 = param_2[2];
  sVar2 = *param_3;
  if (sVar1 <= sVar2) goto LAB_0013e224;
  sVar3 = *param_2;
  sVar4 = param_3[2];
  if (sVar4 <= sVar3) goto LAB_0013e224;
  sVar5 = param_2[3];
  sVar6 = param_3[1];
  if (sVar5 <= sVar6) goto LAB_0013e224;
  sVar7 = param_2[1];
  sVar8 = param_3[3];
  if (sVar8 <= sVar7) goto LAB_0013e224;
  if (lVar12 == 0) {
    if (lVar11 == 0) {
      if (sVar3 <= sVar2) {
        sVar3 = sVar2;
      }
      *param_1 = sVar3;
      sVar1 = param_3[1];
      if (param_3[1] < param_2[1]) {
        sVar1 = param_2[1];
      }
      param_1[1] = sVar1;
      sVar1 = param_3[2];
      if (param_2[2] < param_3[2]) {
        sVar1 = param_2[2];
      }
      param_1[2] = sVar1;
      sVar1 = param_3[3];
      if (param_2[3] < param_3[3]) {
        sVar1 = param_2[3];
      }
      param_1[3] = sVar1;
      plVar9 = *(long **)(param_1 + 4);
      if ((plVar9 != (long *)0x0) && (*plVar9 != 0)) {
        free(plVar9);
      }
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      return 1;
    }
    if ((((sVar2 < sVar3) || (sVar1 < sVar4)) || (sVar6 < sVar7)) || (sVar5 < sVar8))
    goto LAB_0013e334;
  }
  else {
    if (((lVar11 == 0) && (sVar2 <= sVar3)) &&
       ((sVar1 <= sVar4 && ((sVar6 <= sVar7 && (sVar5 <= sVar8)))))) goto LAB_0013e394;
LAB_0013e334:
    if (param_2 != param_3) {
      uVar10 = FUN_0013d0c8(param_1,param_2,param_3,FUN_0013c514,0,0);
      if ((int)uVar10 == 0) {
        return uVar10;
      }
      FUN_0013c350(param_1);
      return 1;
    }
  }
  param_2 = param_3;
LAB_0013e394:
  uVar10 = pixman_region_copy(param_1,param_2);
  return uVar10;
}

