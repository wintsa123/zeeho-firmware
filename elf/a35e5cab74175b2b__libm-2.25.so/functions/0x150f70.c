// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00150f70
// address: 0x150f70
// body: available
// range: 0x150f70-0x151327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150f70(int *param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  long local_910;
  uint local_904;
  double local_900;
  undefined4 local_8f8 [2];
  undefined8 local_8f0;
  long local_8e8;
  undefined1 auStack_7b0 [8];
  undefined8 local_7a8;
  undefined1 auStack_668 [328];
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  undefined1 auStack_290 [328];
  undefined1 auStack_148 [328];
  
  memset(local_8f8,0,0x148);
  if (*param_1 < 1) {
    if (*param_1 != 0) {
LAB_001511e0:
      local_8f8[0] = 1;
      local_8f0 = 1;
      FUN_00150ad0(param_1,auStack_668,param_3);
      local_910 = 1;
      FUN_0014fba0(param_1,auStack_7b0,param_3);
      goto LAB_001510d4;
    }
    FUN_0014fef0(param_1,&local_900,param_3);
    local_900 = ABS(local_900);
    if (0.4139997959136963 < local_900) {
      local_904 = 6;
    }
    else if (0.1979999542236328 < local_900) {
      local_904 = 5;
    }
    else if (0.09839999675750732 < local_900) {
      local_904 = 4;
    }
    else if (0.04909998178482056 < local_900) {
      local_904 = 3;
    }
    else if (0.02449999749660492 < local_900) {
      local_904 = 2;
    }
    else {
      if (local_900 <= 0.012299999594688416) goto LAB_001511e0;
      local_904 = 1;
    }
    local_8f0 = 1;
    local_8f8[0] = 1;
    FUN_00150ad0(param_1,auStack_668,param_3);
    local_910 = (long)(1 << (ulong)local_904);
  }
  else {
    local_910 = 0x80;
    local_904 = 7;
    local_8f8[0] = 1;
    local_8f0 = 1;
    FUN_00150ad0(param_1,auStack_668,param_3);
  }
  uVar1 = 0;
  do {
    FUN_00150490(&DAT_0019b428,auStack_668,auStack_3d8,param_3);
    uVar1 = uVar1 + 1;
    FUN_001517a8(auStack_3d8,auStack_290,param_3);
    FUN_00150490(auStack_290,auStack_290,auStack_3d8,param_3);
    FUN_00150490(&DAT_0019b2e0,auStack_668,auStack_290,param_3);
    FUN_00150490(auStack_3d8,auStack_290,auStack_148,param_3);
    FUN_00150ce8(auStack_668,auStack_148,auStack_3d8,param_3);
    FUN_0014fba0(auStack_3d8,auStack_668,param_3);
  } while (uVar1 != local_904);
  FUN_001517a8(auStack_668,auStack_7b0,param_3);
  local_7a8 = *(undefined8 *)(param_1 + 2);
LAB_001510d4:
  local_8e8 = (long)*(double *)(&DAT_0019b638 + (long)param_3 * 8);
  iVar2 = *(int *)(&DAT_0019b5b0 + (long)param_3 * 4) + -1;
  FUN_00150ce8(auStack_668,local_8f8,auStack_520,param_3);
  if (1 < iVar2) {
    do {
      local_8e8 = local_8e8 + -2;
      iVar2 = iVar2 + -1;
      FUN_00150ce8(auStack_668,local_8f8,auStack_3d8,param_3);
      FUN_00150738(auStack_668,auStack_520,auStack_290,param_3);
      FUN_001505d0(auStack_3d8,auStack_290,auStack_520,param_3);
    } while (iVar2 != 1);
  }
  FUN_00150738(auStack_7b0,auStack_520,auStack_3d8,param_3);
  FUN_001505d0(auStack_7b0,auStack_3d8,auStack_520,param_3);
  local_8e8 = local_910;
  FUN_00150738(local_8f8,auStack_520,param_2,param_3);
  return;
}

