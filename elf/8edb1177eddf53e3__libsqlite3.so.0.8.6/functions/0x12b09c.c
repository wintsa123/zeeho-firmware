// 功能：功能未能确认；检查条件 param_2[8] != 0。
// rea decompile_all
// name: FUN_0012b09c
// address: 0x12b09c
// body: available
// range: 0x12b09c-0x12b1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12b188 to 0x112b10 FUN_00112b10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012b09c(long param_1,long *param_2,long *param_3,long param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  
  iVar2 = FUN_00112f2c(0xc9);
  if (iVar2 == 0) {
    uVar5 = 0;
    if (param_2[8] != 0) {
      FUN_00112b9c(param_2[3],0);
      param_2[8] = 0;
    }
    puVar1 = (undefined8 *)*param_3;
    lVar4 = param_3[1];
    iVar2 = *(int *)(*(long *)(*(long *)(param_1 + 0x10) + 0x20) + 0xac);
    *param_2 = param_4;
    param_2[1] = lVar4;
    param_2[3] = (long)puVar1;
    if (((iVar2 < lVar4) || (*(int *)*puVar1 < 3)) ||
       (uVar3 = (**(code **)((int *)*puVar1 + 0x22))(puVar1,0,lVar4,param_2 + 8), uVar3 == 0)) {
      if (param_2[8] == 0) {
        iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0xc);
        iVar6 = 0;
        if ((long)iVar2 != 0) {
          iVar6 = (int)(*param_2 / (long)iVar2);
        }
        iVar6 = (int)*param_2 - iVar6 * iVar2;
        if (param_2[6] == 0) {
          lVar4 = FUN_00124b0c();
          uVar3 = 0;
          if (lVar4 == 0) {
            uVar3 = 7;
          }
          uVar5 = (ulong)uVar3;
          param_2[6] = lVar4;
          *(int *)(param_2 + 7) = iVar2;
        }
        if ((int)uVar5 == 0 && iVar6 != 0) {
          iVar2 = iVar2 - iVar6;
          if (param_2[1] < *param_2 + (long)iVar2) {
            iVar2 = (int)param_2[1] - (int)*param_2;
          }
          uVar5 = FUN_00112b10(param_2[3],param_2[6] + (long)iVar6,iVar2);
          return uVar5;
        }
      }
    }
    else {
      uVar5 = (ulong)uVar3;
    }
  }
  else {
    uVar5 = 0x10a;
  }
  return uVar5;
}

