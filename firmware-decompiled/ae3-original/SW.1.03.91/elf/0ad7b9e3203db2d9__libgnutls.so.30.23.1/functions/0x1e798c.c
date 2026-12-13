// 功能：功能未能确认；根据 param_3 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_001e798c
// address: 0x1e798c
// body: available
// range: 0x1e798c-0x1e7b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e7b38 to 0x1e78e8 FUN_001e78e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e798c(undefined8 *param_1,undefined8 *param_2,ulong param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (3 < param_3) {
switchD_001e79b0_default:
    uVar6 = param_3 >> 1;
    uVar5 = param_3 + 1 >> 1;
    FUN_001e798c(param_1 + uVar6,param_2 + uVar6,uVar5);
    FUN_001e798c(param_1,param_4,uVar6,param_2);
    FUN_001e78e8(param_4,uVar6,param_2 + uVar6,uVar5,param_2);
    return;
  }
  switch(param_3 & 0xffffffff) {
  case 0:
    return;
  case 1:
    *param_2 = *param_1;
    return;
  case 2:
    if (*(int *)((long)param_1 + 4) - *(int *)((long)param_1 + 0xc) < 1) {
      *param_2 = *param_1;
      uVar4 = param_1[1];
    }
    else {
      *param_2 = param_1[1];
      uVar4 = *param_1;
    }
    param_2[1] = uVar4;
    return;
  case 3:
    break;
  default:
    goto switchD_001e79b0_default;
  }
  iVar1 = *(int *)((long)param_1 + 4);
  iVar2 = *(int *)((long)param_1 + 0xc);
  iVar3 = *(int *)((long)param_1 + 0x14);
  if (iVar1 - iVar2 < 1) {
    if (0 < iVar2 - iVar3) {
      if (iVar1 - iVar3 < 1) {
        *param_2 = *param_1;
        uVar4 = param_1[2];
      }
      else {
        *param_2 = param_1[2];
        uVar4 = *param_1;
      }
      param_2[1] = uVar4;
      uVar4 = param_1[1];
      goto LAB_001e7a54;
    }
    *param_2 = *param_1;
    uVar4 = param_1[1];
  }
  else {
    if (0 < iVar1 - iVar3) {
      if (iVar2 - iVar3 < 1) {
        *param_2 = param_1[1];
        uVar4 = param_1[2];
      }
      else {
        *param_2 = param_1[2];
        uVar4 = param_1[1];
      }
      param_2[1] = uVar4;
      uVar4 = *param_1;
      goto LAB_001e7a54;
    }
    *param_2 = param_1[1];
    uVar4 = *param_1;
  }
  param_2[1] = uVar4;
  uVar4 = param_1[2];
LAB_001e7a54:
  param_2[2] = uVar4;
  return;
}

