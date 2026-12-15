// 功能：功能未能确认；可见对 FT_RoundFix 的调用。
// rea decompile_all
// name: FUN_00150310
// address: 0x150310
// body: available
// range: 0x150310-0x1504e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150310(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  uint *local_18;
  uint local_10 [4];
  
  if (*(int *)(param_1 + 1) == 0) {
    if (*(int *)(param_1 + 2) == 1) {
      uVar6 = *param_1;
      uVar5 = (ulong)(param_2 != 0);
      lVar7 = 0;
      do {
        uVar3 = FT_RoundFix(*param_3);
        uVar4 = FT_RoundFix(param_3[1]);
        iVar2 = FUN_0014e198(param_1 + uVar5 * 6 + 3,uVar3 >> 0x10 & 0xffffffff,
                             uVar4 >> 0x10 & 0xffffffff,uVar6,local_10 + lVar7);
        if (iVar2 != 0) goto LAB_001504bc;
        lVar7 = lVar7 + 1;
        param_3 = param_3 + 2;
      } while (lVar7 != 3);
      local_18 = (uint *)param_1[uVar5 * 6 + 8];
      for (iVar2 = *(int *)(param_1 + uVar5 * 6 + 7); iVar2 != 0; iVar2 = iVar2 + -1) {
        uVar1 = *local_18;
        if ((((local_10[0] < uVar1) &&
             (((uint)*(byte *)(*(long *)(local_18 + 2) + (long)((int)local_10[0] >> 3)) &
              0x80 >> (local_10[0] & 7)) != 0)) ||
            ((local_10[1] < uVar1 &&
             (((uint)*(byte *)(*(long *)(local_18 + 2) + (long)((int)local_10[1] >> 3)) &
              0x80 >> (local_10[1] & 7)) != 0)))) ||
           ((local_10[2] < uVar1 &&
            (((uint)*(byte *)(*(long *)(local_18 + 2) + (long)((int)local_10[2] >> 3)) &
             0x80 >> (local_10[2] & 7)) != 0)))) goto LAB_00150410;
        local_18 = local_18 + 6;
      }
      iVar2 = FUN_0014e00c(param_1 + uVar5 * 6 + 7,uVar6,&local_18);
      if (iVar2 == 0) {
LAB_00150410:
        if ((((int)local_10[0] < 0) ||
            (iVar2 = FUN_0014e12c(local_18,local_10[0],uVar6), iVar2 == 0)) &&
           (((int)local_10[1] < 0 || (iVar2 = FUN_0014e12c(local_18,local_10[1],uVar6), iVar2 == 0))
           )) {
          if ((int)local_10[2] < 0) {
            return;
          }
          iVar2 = FUN_0014e12c(local_18,local_10[2],uVar6);
          if (iVar2 == 0) {
            return;
          }
        }
      }
    }
    else {
      iVar2 = 6;
    }
LAB_001504bc:
    *(int *)(param_1 + 1) = iVar2;
  }
  return;
}

