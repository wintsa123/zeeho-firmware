// 功能：功能未能确认；可见将 0 写入 param_3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00413bf0
// address: 0x413bf0
// body: available
// range: 0x413bf0-0x413d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413bf0(long param_1,int *param_2,long param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  double local_3e0;
  int local_3d8 [2];
  undefined8 auStack_3d0 [40];
  long local_290 [41];
  int local_148 [2];
  undefined8 auStack_140 [40];
  
  if (*(long *)(param_1 + 8) == 0) {
    *(undefined8 *)(param_3 + 8) = 0;
    return;
  }
  lVar4 = (long)param_4;
  if (-1 < lVar4) {
    lVar3 = 1;
    do {
      local_290[lVar3] = *(long *)(param_2 + lVar3 * 2);
      lVar3 = lVar3 + 1;
    } while (lVar4 + 2 != lVar3);
  }
  local_290[0]._0_4_ = 0;
  dVar5 = 0.0;
  if (local_290[1] != 0) {
    FUN_00412d28(local_290,&local_3e0,param_4);
    dVar5 = local_3e0;
  }
  local_3e0 = 1.0 / dVar5;
  FUN_00413248(local_3e0,local_3d8,param_4);
  iVar1 = *(int *)(&DAT_004ebab0 + lVar4 * 4);
  local_3d8[0] = local_3d8[0] - *param_2;
  if (0 < (long)iVar1) {
    lVar3 = 0;
    do {
      local_148[0] = local_3d8[0];
      lVar2 = 1;
      if (-1 < lVar4) {
        do {
          *(undefined8 *)(local_148 + lVar2 * 2) = *(undefined8 *)(local_3d8 + lVar2 * 2);
          lVar2 = lVar2 + 1;
        } while (lVar4 + 2 != lVar2);
      }
      lVar3 = lVar3 + 1;
      FUN_00413618(param_2,local_148,local_3d8,param_4);
      FUN_004134b0(&DAT_004ebb38,local_3d8,local_290,param_4);
      FUN_00413618(local_148,local_290,local_3d8,param_4);
    } while (lVar3 != iVar1);
  }
  FUN_00413618(param_1,local_3d8,param_3,param_4);
  return;
}

