// 功能：功能未能确认；函数体调用了 FUN_0013b928。
// rea decompile_all
// name: FUN_0013b9c0
// address: 0x13b9c0
// body: available
// range: 0x13b9c0-0x13bbd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013b9c0(undefined8 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  piVar7 = param_3;
  do {
    iVar1 = *param_2;
    iVar4 = (*piVar7 >> (0x20U - iVar1 & 0x1f)) - param_2[8];
    iVar9 = param_2[2];
    iVar5 = iVar9 + -1;
    if (iVar4 < -iVar9) {
      iVar2 = 0;
      if (iVar9 != 0) {
        iVar2 = iVar4 / iVar9;
      }
      iVar4 = iVar9 + (iVar4 - iVar2 * iVar9);
LAB_0013ba38:
      uVar6 = 0;
LAB_0013ba5c:
      iVar9 = -(uint)(iVar5 != iVar4);
      iVar5 = iVar4;
    }
    else {
      if (-iVar9 != iVar4) {
        if (iVar9 < iVar4) {
          iVar9 = param_2[3] - iVar4;
          iVar4 = -iVar9;
          if (-1 < iVar9) {
            iVar4 = iVar9;
          }
        }
        else {
          if (iVar9 == iVar4) {
            uVar6 = 0;
            goto LAB_0013ba98;
          }
          if (-1 < iVar4) goto LAB_0013ba38;
          iVar4 = -iVar4;
        }
        uVar6 = 1;
        goto LAB_0013ba5c;
      }
      uVar6 = 1;
LAB_0013ba98:
      iVar9 = 1;
    }
    iVar4 = 0;
    for (iVar2 = iVar5; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar4 = iVar4 + 1;
    }
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = (iVar4 - param_2[7]) / iVar1;
    }
    iVar2 = (iVar4 - param_2[7]) - iVar2 * iVar1;
    if (param_2[1] < iVar2) {
      iVar2 = iVar2 - iVar1;
    }
    if (iVar2 < -param_2[1]) {
      iVar2 = iVar2 + iVar1;
    }
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    FUN_0013b928(param_1,param_2,0,iVar1);
    if (iVar1 != param_2[1]) {
      FUN_0013b928(param_1,param_2,1);
    }
    if (iVar2 < 0) {
      uVar3 = 1;
LAB_0013bb30:
      FUN_0013b928(param_1,param_2,uVar3,1);
    }
    else if (iVar2 != 0) {
      uVar3 = 0;
      goto LAB_0013bb30;
    }
    if (iVar4 != 0) {
      FUN_0013b928(param_1,param_2,iVar5,iVar4 + -1);
      FUN_0013b928(param_1,param_2,uVar6,1);
    }
    if (iVar9 != -1) {
      FUN_0013b928(param_1,param_2,iVar9,1);
    }
    piVar8 = piVar7 + 1;
    iVar1 = *piVar7;
    param_2[7] = iVar4;
    param_2[8] = iVar1 >> (0x20U - *param_2 & 0x1f);
    piVar7 = piVar8;
    if (param_3 + (ulong)(param_4 - 1) + 1 == piVar8) {
      param_2[4] = param_2[4] + param_4;
      return param_4;
    }
  } while( true );
}

