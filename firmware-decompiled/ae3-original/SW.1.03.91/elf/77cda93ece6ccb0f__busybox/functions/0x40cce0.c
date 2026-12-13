// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0040cce0
// address: 0x40cce0
// body: available
// range: 0x40cce0-0x40ce7b inclusive
// range: 0x40ce80-0x40cf7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040cce0(double param_1,long param_2,int param_3)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  double dVar7;
  int local_3d8 [2];
  undefined8 local_3d0;
  long local_290 [41];
  long local_148 [41];
  
  if (param_1 < 0.0) {
    bVar2 = -280000000000000.0 < param_1;
  }
  else {
    bVar2 = param_1 < 280000000000000.0;
  }
  if (bVar2) {
    dVar7 = param_1 * 0.6366197723675814 + 6755399441055744.0;
    FUN_00413248(dVar7 - 6755399441055744.0,local_3d8,param_3);
    FUN_00413618(local_3d8,&DAT_004ceb70,local_290,param_3);
    FUN_00413248(param_1,local_148,param_3);
    FUN_004134b0(local_148,local_290,param_2,param_3);
    return SUB84(dVar7,0) & 3;
  }
  FUN_00413248(param_1,local_3d8,param_3);
  local_3d8[0] = local_3d8[0] + -5;
  local_3d0 = 1;
  if (local_3d8[0] < 0) {
    local_3d8[0] = 0;
  }
  local_290[0]._0_4_ = -local_3d8[0];
  local_290[1] = 1;
  if (0 < param_3) {
    plVar5 = local_290 + 2;
    do {
      lVar1 = (long)local_3d8[0];
      local_3d8[0] = local_3d8[0] + 1;
      plVar4 = plVar5 + 1;
      *plVar5 = (long)(double)(&DAT_004cee00)[lVar1];
      plVar5 = plVar4;
    } while (plVar4 != local_290 + (ulong)(param_3 - 1) + 3);
  }
  FUN_00413618(local_3d8,local_290,local_148,param_3);
  dVar7 = (double)local_148[(long)(int)local_148[0] + 1];
  if (0 < param_3 - (int)local_148[0]) {
    plVar5 = local_148 + 2;
    iVar6 = (int)local_148[0];
    do {
      iVar6 = iVar6 + 1;
      plVar4 = plVar5 + 1;
      *plVar5 = local_148[(long)iVar6 + 1];
      plVar5 = plVar4;
    } while (plVar4 != local_148 + (ulong)((param_3 - (int)local_148[0]) - 1) + 3);
  }
  local_148[0]._0_4_ = (param_3 + 1) - (int)local_148[0];
  if ((int)local_148[0] <= param_3) {
    do {
      lVar1 = (long)(int)local_148[0];
      local_148[0]._0_4_ = (int)local_148[0] + 1;
      local_148[lVar1 + 1] = 0;
    } while (param_3 + 1 != (int)local_148[0]);
  }
  local_148[0]._0_4_ = 0;
  if (local_148[2] < 0x800000) {
    FUN_00413618(local_148,&DAT_004ceb70,param_2,param_3);
  }
  else {
    dVar7 = dVar7 + 1.0;
    FUN_004134b0(local_148,&DAT_004ebc80,local_290,param_3);
    FUN_00413618(local_290,&DAT_004ceb70,param_2,param_3);
  }
  uVar3 = (uint)dVar7;
  if (param_1 < 0.0) {
    uVar3 = -uVar3;
    *(long *)(param_2 + 8) = -*(long *)(param_2 + 8);
  }
  return uVar3 & 3;
}

