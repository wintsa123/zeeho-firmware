// 功能：功能未能确认；函数体调用了 FUN_0014fba0、FUN_0014fef0。
// rea decompile_all
// name: FUN_001517a8
// address: 0x1517a8
// body: available
// range: 0x1517a8-0x1519b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001517a8(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double local_670;
  int local_668 [82];
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  undefined1 auStack_290 [328];
  undefined1 auStack_148 [328];
  
  iVar1 = *param_1;
  FUN_0014fba0(param_1,local_668);
  local_668[0] = local_668[0] + (iVar1 / 2) * -2;
  FUN_0014fef0(local_668,&local_670,param_3);
  uVar4 = (uint)((ulong)local_670 >> 0x20);
  uVar3 = uVar4 & 0x1fffff | 0x3fe00000;
  dVar6 = (double)((ulong)local_670 & 0xffffffff | (ulong)uVar3 << 0x20);
  dVar7 = dVar6 - 1.0;
  dVar6 = dVar6 * 0.5;
  dVar7 = ((dVar7 * -0.21553 + 0.45472) * dVar7 + -0.5338) * dVar7 + 0.99674;
  dVar7 = dVar7 * (1.5 - dVar7 * dVar6 * dVar7);
  dVar7 = (1.5 - dVar6 * dVar7 * dVar7) * dVar7;
  dVar6 = (double)((ulong)dVar7 & 0xffffffff |
                  (ulong)(uint)((int)((ulong)dVar7 >> 0x20) - ((int)(uVar4 - uVar3) >> 1)) << 0x20);
  FUN_00150378((1.5 - dVar6 * 0.5 * local_670 * dVar6) * dVar6,auStack_3d8,param_3);
  FUN_00150738(local_668,&DAT_0019bb28,auStack_520,param_3);
  iVar2 = *(int *)(&DAT_0019bc70 + (long)param_3 * 4);
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      FUN_00150ad0(auStack_3d8,auStack_290,param_3);
      FUN_00150738(auStack_290,auStack_520,auStack_148,param_3);
      iVar5 = iVar5 + 1;
      FUN_001505d0(&DAT_0019bcf8,auStack_148,auStack_290,param_3);
      FUN_00150738(auStack_3d8,auStack_290,auStack_148,param_3);
      FUN_0014fba0(auStack_148,auStack_3d8,param_3);
    } while (iVar2 != iVar5);
  }
  FUN_00150738(local_668,auStack_3d8,param_2,param_3);
  *param_2 = *param_2 + iVar1 / 2;
  return;
}

