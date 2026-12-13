// 功能：功能未能确认；检查 param_3 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00162a60
// address: 0x162a60
// body: available
// range: 0x162a60-0x162c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x162a68 to 0x167f3c FUN_00167f3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00162a60(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (((uint)param_1[3] >> 4 & 1) != 0) {
    FUN_00167f3c();
    return;
  }
  uVar1 = param_2[1];
  uVar3 = param_3 >> 6;
  if (param_1 == param_2) {
    if (uVar1 <= uVar3) {
LAB_00162aa4:
      param_1[1] = 0;
      return;
    }
    if (uVar3 != 0) {
      lVar6 = *(long *)(param_1 + 4);
      lVar5 = 0;
      while( true ) {
        lVar7 = lVar5 * 8;
        uVar4 = (uint)lVar5;
        if (uVar1 - uVar3 <= uVar4) break;
        lVar5 = lVar5 + 1;
        *(undefined8 *)(lVar6 + lVar7) = *(undefined8 *)(lVar6 + (ulong)(uVar3 + uVar4) * 8);
      }
      *(undefined8 *)(lVar6 + lVar7) = 0;
      param_1[1] = uVar1 - uVar3;
    }
    uVar1 = param_1[1];
    if (uVar1 == 0) {
      return;
    }
    if ((param_3 & 0x3f) == 0) goto LAB_00162b04;
    lVar6 = *(long *)(param_1 + 4);
LAB_00162af8:
    lVar5 = lVar6;
  }
  else {
    param_1[2] = param_2[2];
    if (uVar3 != 0) {
      if (*param_1 < (int)uVar1) {
        FUN_00167e24(param_1,uVar1);
      }
      param_1[1] = uVar1;
      uVar1 = param_2[1];
      for (lVar5 = 0; lVar5 != (ulong)uVar1 * 8; lVar5 = lVar5 + 8) {
        *(undefined8 *)(*(long *)(param_1 + 4) + lVar5) =
             *(undefined8 *)(*(long *)(param_2 + 4) + lVar5);
      }
      if (uVar1 <= uVar3) goto LAB_00162aa4;
      param_1[1] = uVar1;
      uVar1 = uVar1 - uVar3;
      lVar5 = 0;
      while( true ) {
        lVar7 = lVar5 * 8;
        uVar4 = (uint)lVar5;
        lVar6 = *(long *)(param_1 + 4);
        if (uVar1 <= uVar4) break;
        lVar5 = lVar5 + 1;
        *(undefined8 *)(lVar6 + lVar7) = *(undefined8 *)(lVar6 + (ulong)(uVar3 + uVar4) * 8);
      }
      *(undefined8 *)(lVar6 + (ulong)uVar1 * 8) = 0;
      param_1[1] = uVar1;
      if (uVar1 == 0) {
        return;
      }
      if ((param_3 & 0x3f) == 0) goto LAB_00162b04;
      goto LAB_00162af8;
    }
    if (*param_1 < (int)uVar1) {
      FUN_00167e24(param_1,uVar1);
    }
    param_1[1] = uVar1;
    if (uVar1 == 0) {
      return;
    }
    if ((param_3 & 0x3f) == 0) {
      for (lVar5 = 0; (uint)lVar5 < uVar1; lVar5 = lVar5 + 1) {
        *(undefined8 *)(*(long *)(param_1 + 4) + lVar5 * 8) =
             *(undefined8 *)(*(long *)(param_2 + 4) + lVar5 * 8);
      }
      goto LAB_00162b04;
    }
    lVar6 = *(long *)(param_1 + 4);
    lVar5 = *(long *)(param_2 + 4);
  }
  FUN_0016b0ec(lVar6,lVar5,uVar1,param_3 & 0x3f);
LAB_00162b04:
  while ((iVar2 = param_1[1], 0 < iVar2 &&
         (*(long *)(*(long *)(param_1 + 4) + (long)iVar2 * 8 + -8) == 0))) {
    param_1[1] = iVar2 + -1;
  }
  return;
}

