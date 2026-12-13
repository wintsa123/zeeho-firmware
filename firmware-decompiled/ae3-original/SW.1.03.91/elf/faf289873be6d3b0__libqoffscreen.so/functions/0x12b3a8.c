// 功能：功能未能确认；检查条件 param_1[0x1d] != 0。
// rea decompile_all
// name: FUN_0012b3a8
// address: 0x12b3a8
// body: available
// range: 0x12b3a8-0x12b5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b3a8(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  uVar3 = param_1[0x1101f];
  FUN_0012660c(uVar3,*param_1);
  *param_1 = 0;
  if (param_1[0x1d] != 0) {
    FUN_001266d0(param_1[0x1d],uVar3);
    FUN_0012660c(uVar3,param_1[0x1d]);
    param_1[0x1d] = 0;
  }
  FUN_0012660c(uVar3,param_1[0x13]);
  param_1[0x13] = 0;
  for (uVar4 = 0; uVar4 < (ulong)param_1[0x10]; uVar4 = uVar4 + 1) {
    lVar1 = param_1[0x12] + uVar4 * 0x18;
    if (*(int *)(lVar1 + 8) == 1) {
      FUN_0012660c(uVar3,*(undefined8 *)(lVar1 + 0x10));
      *(undefined8 *)(param_1[0x12] + uVar4 * 0x18 + 0x10) = 0;
    }
  }
  FUN_0012660c(uVar3);
  param_1[0x12] = 0;
  puVar2 = (undefined8 *)param_1[0xc];
  for (uVar4 = 0; uVar4 < (ulong)param_1[0xb]; uVar4 = uVar4 + 1) {
    FUN_0012660c(uVar3,*puVar2);
    *puVar2 = 0;
    FUN_0012660c(uVar3,puVar2[4]);
    puVar2[4] = 0;
    puVar2 = puVar2 + 7;
  }
  puVar2 = (undefined8 *)param_1[0xf];
  for (uVar4 = 0; uVar4 < (ulong)param_1[0xe]; uVar4 = uVar4 + 1) {
    FUN_0012660c(uVar3,*puVar2);
    *puVar2 = 0;
    FUN_0012660c(uVar3,puVar2[4]);
    puVar2[4] = 0;
    puVar2 = puVar2 + 7;
  }
  FUN_0012660c(uVar3,param_1[0xc]);
  param_1[0xc] = 0;
  FUN_0012660c(uVar3,param_1[0xf]);
  param_1[0xf] = 0;
  puVar2 = (undefined8 *)param_1[0x18];
  for (uVar4 = 0; uVar4 < (ulong)param_1[0x1a]; uVar4 = uVar4 + 1) {
    FUN_0012660c(uVar3,*puVar2);
    *puVar2 = 0;
    FUN_0012660c(uVar3,puVar2[4]);
    puVar2[4] = 0;
    puVar2 = puVar2 + 7;
  }
  FUN_0012660c(uVar3,param_1[0x18]);
  param_1[0x18] = 0;
  FUN_001266d0(param_1 + 0x11022,uVar3);
  puVar2 = (undefined8 *)param_1[0x11020];
  for (uVar4 = 0; uVar4 < (ulong)param_1[0x11021]; uVar4 = uVar4 + 1) {
    FUN_0012660c(uVar3,*puVar2);
    *puVar2 = 0;
    if (*(int *)(puVar2 + 1) == 1) {
      FUN_0012660c(uVar3,puVar2[2]);
      puVar2[2] = 0;
    }
    puVar2 = puVar2 + 3;
  }
  FUN_0012660c(uVar3,param_1[0x11020]);
  param_1[0x11020] = 0;
  return;
}

