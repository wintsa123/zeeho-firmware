// 功能：功能未能确认；函数体调用了 FUN_00413200、FUN_00401980。
// rea decompile_all
// name: FUN_0040c708
// address: 0x40c708
// body: available
// range: 0x40c708-0x40ca37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c708(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  double dVar4;
  int local_a40 [82];
  undefined1 auStack_8f8 [328];
  undefined1 auStack_7b0 [328];
  undefined1 auStack_668 [328];
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  undefined1 auStack_290 [328];
  long local_148 [41];
  
  FUN_00413200(param_1,local_a40,param_4);
  local_a40[0] = local_a40[0] + -1;
  FUN_00401980(local_148,0,0x148);
  local_148[0]._0_4_ = 1;
  local_148[1] = 1;
  if (0 < param_4) {
    plVar2 = local_148 + 2;
    do {
      plVar1 = plVar2 + 1;
      *plVar2 = 0;
      plVar2 = plVar1;
    } while (plVar1 != local_148 + (ulong)(param_4 - 1) + 3);
  }
  dVar4 = 26.0;
  iVar3 = 0xc;
  FUN_004139b0(local_a40,auStack_520,param_4);
  local_148[2] = 0x1b;
  FUN_00413618(&DAT_004cea28,local_148,auStack_3d8,param_4);
  FUN_00413200(auStack_3d8,auStack_290,param_4);
  do {
    local_148[2] = (long)((dVar4 - 1.0) * dVar4);
    FUN_00413618(auStack_3d8,local_148,auStack_668,param_4);
    FUN_00413200(auStack_668,auStack_3d8,param_4);
    FUN_00413618(auStack_520,auStack_290,auStack_668,param_4);
    FUN_004134b0(auStack_3d8,auStack_668,auStack_290,param_4);
    dVar4 = dVar4 - 2.0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00413618(auStack_520,auStack_290,auStack_8f8,param_4);
  FUN_00401980(local_148,0,0x148);
  local_148[0]._0_4_ = 1;
  local_148[1] = 1;
  if (0 < param_4) {
    plVar2 = local_148 + 2;
    do {
      plVar1 = plVar2 + 1;
      *plVar2 = 0;
      plVar2 = plVar1;
    } while (plVar1 != local_148 + (ulong)(param_4 - 1) + 3);
  }
  dVar4 = 27.0;
  iVar3 = 0xd;
  FUN_004139b0(local_a40,auStack_520,param_4);
  FUN_00413200(&DAT_004cea28,auStack_3d8,param_4);
  FUN_00413200(auStack_3d8,auStack_290,param_4);
  do {
    local_148[2] = (long)((dVar4 - 1.0) * dVar4);
    FUN_00413618(auStack_3d8,local_148,auStack_668,param_4);
    FUN_00413200(auStack_668,auStack_3d8,param_4);
    FUN_00413618(auStack_520,auStack_290,auStack_668,param_4);
    FUN_004134b0(auStack_3d8,auStack_668,auStack_290,param_4);
    dVar4 = dVar4 - 2.0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 0x18;
  FUN_00413618(local_a40,auStack_290,auStack_7b0,param_4);
  do {
    FUN_00413618(auStack_8f8,auStack_7b0,auStack_3d8,param_4);
    FUN_004134b0(auStack_7b0,auStack_3d8,auStack_290,param_4);
    FUN_00413358(auStack_290,auStack_290,auStack_7b0,param_4);
    FUN_004134b0(&DAT_004ebb38,auStack_8f8,auStack_290,param_4);
    FUN_00413618(auStack_290,auStack_8f8,local_148,param_4);
    FUN_00413358(local_148,local_148,auStack_8f8,param_4);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_004134b0(&DAT_004ebc80,auStack_8f8,param_2,param_4);
  FUN_00413200(auStack_7b0,param_3,param_4);
  return;
}

