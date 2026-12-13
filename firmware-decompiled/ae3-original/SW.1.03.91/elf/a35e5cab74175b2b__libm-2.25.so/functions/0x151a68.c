// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00151a68
// address: 0x151a68
// body: available
// range: 0x151a68-0x151dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00151a68(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  int iVar2;
  double dVar3;
  int local_a40 [82];
  undefined1 auStack_8f8 [328];
  undefined1 auStack_7b0 [328];
  undefined1 auStack_668 [328];
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  undefined1 auStack_290 [328];
  long local_148 [41];
  
  FUN_0014fba0(param_1,local_a40,param_4);
  local_a40[0] = local_a40[0] + -1;
  memset(local_148,0,0x148);
  local_148[0]._0_4_ = 1;
  local_148[1] = 1;
  if (0 < param_4) {
    lVar1 = 2;
    do {
      *(undefined8 *)((long)local_148 + lVar1 * 2 * 4) = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != (ulong)(param_4 - 1) + 3);
  }
  FUN_00150ad0(local_a40,auStack_520,param_4);
  dVar3 = 26.0;
  local_148[2] = 0x1b;
  FUN_00150738(&DAT_0019be50,local_148,auStack_3d8,param_4);
  iVar2 = 0xc;
  FUN_0014fba0(auStack_3d8,auStack_290,param_4);
  do {
    local_148[2] = (long)((dVar3 - 1.0) * dVar3);
    FUN_00150738(auStack_3d8,local_148,auStack_668,param_4);
    FUN_0014fba0(auStack_668,auStack_3d8,param_4);
    FUN_00150738(auStack_520,auStack_290,auStack_668,param_4);
    FUN_001505d0(auStack_3d8,auStack_668,auStack_290,param_4);
    dVar3 = dVar3 - 2.0;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00150738(auStack_520,auStack_290,auStack_8f8,param_4);
  memset(local_148,0,0x148);
  local_148[0]._0_4_ = 1;
  local_148[1] = 1;
  if (0 < param_4) {
    lVar1 = 2;
    do {
      *(undefined8 *)((long)local_148 + lVar1 * 2 * 4) = 0;
      lVar1 = lVar1 + 1;
    } while ((ulong)(param_4 - 1) + 3 != lVar1);
  }
  dVar3 = 27.0;
  FUN_00150ad0(local_a40,auStack_520,param_4);
  iVar2 = 0xd;
  FUN_0014fba0(&DAT_0019be50,auStack_3d8,param_4);
  FUN_0014fba0(auStack_3d8,auStack_290,param_4);
  do {
    local_148[2] = (long)((dVar3 - 1.0) * dVar3);
    FUN_00150738(auStack_3d8,local_148,auStack_668,param_4);
    FUN_0014fba0(auStack_668,auStack_3d8,param_4);
    FUN_00150738(auStack_520,auStack_290,auStack_668,param_4);
    FUN_001505d0(auStack_3d8,auStack_668,auStack_290,param_4);
    dVar3 = dVar3 - 2.0;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00150738(local_a40,auStack_290,auStack_7b0,param_4);
  iVar2 = 0x18;
  do {
    FUN_00150738(auStack_8f8,auStack_7b0,auStack_3d8,param_4);
    FUN_001505d0(auStack_7b0,auStack_3d8,auStack_290,param_4);
    FUN_00150490(auStack_290,auStack_290,auStack_7b0,param_4);
    FUN_001505d0(&DAT_0019b2e0,auStack_8f8,auStack_290,param_4);
    FUN_00150738(auStack_290,auStack_8f8,local_148,param_4);
    FUN_00150490(local_148,local_148,auStack_8f8,param_4);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_001505d0(&DAT_0019b428,auStack_8f8,param_2,param_4);
  FUN_0014fba0(auStack_7b0,param_3,param_4);
  return;
}

