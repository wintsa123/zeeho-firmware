// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00122ed0
// address: 0x122ed0
// body: available
// range: 0x122ed0-0x12300b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122f04 to 0x122c1c FUN_00122c1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x122f10 to 0x122c4c FUN_00122c4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122ed0(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  double *pdVar2;
  undefined8 uVar3;
  double dVar4;
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      if ((code *)*puVar1 == FUN_00122c1c) {
        if (puVar1[1] == 0) {
          *(undefined4 *)*param_4 = 0;
        }
      }
      else if (((code *)*puVar1 == FUN_00122c4c) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_4 = 1;
      }
    }
    else if (param_2 == 1) {
      if (param_3 == 0) {
        uVar3 = *(undefined8 *)(param_1 + 0x70);
      }
      else {
        if (param_3 != 1) {
          return;
        }
        uVar3 = *(undefined8 *)(param_1 + 0x78);
      }
      *(undefined8 *)*param_4 = uVar3;
    }
    else if (param_2 == 2) {
      if (param_3 == 0) {
        dVar4 = *(double *)*param_4;
        if (dVar4 != *(double *)(param_1 + 0x70)) {
          *(double *)(param_1 + 0x70) = dVar4;
          goto LAB_00122f04;
        }
      }
      else if ((param_3 == 1) && (dVar4 = *(double *)*param_4, dVar4 != *(double *)(param_1 + 0x78))
              ) {
        *(double *)(param_1 + 0x78) = dVar4;
        goto LAB_00122f10;
      }
    }
    return;
  }
  if (3 < param_3) {
    return;
  }
  pdVar2 = (double *)param_4[1];
  switch(param_3) {
  case 0:
    dVar4 = *pdVar2;
    break;
  case 1:
    dVar4 = *pdVar2;
    goto LAB_00122f10;
  case 2:
    dVar4 = *pdVar2;
    if (dVar4 == *(double *)(param_1 + 0x70)) {
      return;
    }
    *(double *)(param_1 + 0x70) = dVar4;
    break;
  case 3:
    dVar4 = *pdVar2;
    if (dVar4 == *(double *)(param_1 + 0x78)) {
      return;
    }
    *(double *)(param_1 + 0x78) = dVar4;
LAB_00122f10:
    FUN_00122c4c(dVar4,param_1);
    return;
  }
LAB_00122f04:
  FUN_00122c1c(dVar4,param_1);
  return;
}

