// 功能：功能未能确认；检查条件 *param_1 < 1。
// rea decompile_all
// name: FUN_00413e88
// address: 0x413e88
// body: available
// range: 0x413e88-0x4140c3 inclusive
// range: 0x4140c8-0x414173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413e88(int *param_1,undefined8 param_2,int param_3)

{
  double *pdVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  long local_908;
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
  
  FUN_00401980(local_8f8,0,0x148);
  if (*param_1 < 1) {
    if (*param_1 == 0) {
      FUN_00413230(param_1,&local_900,param_3);
      if (local_900 < 0.0) {
        local_900 = -local_900;
      }
      uVar3 = 6;
      puVar2 = &UNK_004ebdc8;
      do {
        pdVar1 = (double *)(puVar2 + 0x30);
        puVar2 = puVar2 + -8;
        if (*pdVar1 < local_900) {
          local_908 = (long)(1 << (ulong)(uVar3 & 0x1f));
          goto LAB_00413ee0;
        }
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    local_8f8[0] = 1;
    local_8f0 = 1;
    FUN_004139b0(param_1,auStack_668,param_3);
    local_908 = 1;
    FUN_00413200(param_1,auStack_7b0,param_3);
  }
  else {
    uVar3 = 7;
    local_908 = 0x80;
LAB_00413ee0:
    local_8f8[0] = 1;
    iVar4 = 0;
    local_8f0 = 1;
    FUN_004139b0(param_1,auStack_668,param_3);
    do {
      iVar4 = iVar4 + 1;
      FUN_00413358(&DAT_004ebc80,auStack_668,auStack_3d8,param_3);
      FUN_00414258(auStack_3d8,auStack_290,param_3);
      FUN_00413358(auStack_290,auStack_290,auStack_3d8,param_3);
      FUN_00413358(&DAT_004ebb38,auStack_668,auStack_290,param_3);
      FUN_00413358(auStack_3d8,auStack_290,auStack_148,param_3);
      FUN_00413bf0(auStack_668,auStack_148,auStack_3d8,param_3);
      FUN_00413200(auStack_3d8,auStack_668,param_3);
    } while (iVar4 < (int)uVar3);
    FUN_00414258(auStack_668,auStack_7b0,param_3);
    local_7a8 = *(undefined8 *)(param_1 + 2);
  }
  iVar4 = *(int *)(&DAT_004ebe08 + (long)param_3 * 4) + -1;
  local_8e8 = (long)*(double *)(&DAT_004ebe90 + (long)param_3 * 8);
  FUN_00413bf0(auStack_668,local_8f8,auStack_520,param_3);
  if (1 < iVar4) {
    do {
      local_8e8 = local_8e8 + -2;
      iVar4 = iVar4 + -1;
      FUN_00413bf0(auStack_668,local_8f8,auStack_3d8,param_3);
      FUN_00413618(auStack_668,auStack_520,auStack_290,param_3);
      FUN_004134b0(auStack_3d8,auStack_290,auStack_520,param_3);
    } while (iVar4 != 1);
  }
  FUN_00413618(auStack_7b0,auStack_520,auStack_3d8,param_3);
  FUN_004134b0(auStack_7b0,auStack_3d8,auStack_520,param_3);
  local_8e8 = local_908;
  FUN_00413618(local_8f8,auStack_520,param_2,param_3);
  return;
}

