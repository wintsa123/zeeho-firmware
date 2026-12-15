// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0042db20
// address: 0x42db20
// body: available
// range: 0x42db20-0x42de03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042db20(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  float fVar6;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined8 local_50;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(param_1 + 1) != '\0') {
    return;
  }
  local_50 = 0;
  lVar4 = *(long *)(param_1 + 0x20);
  local_48 = 0.0;
  for (; lVar4 != *(long *)(param_1 + 0x28); lVar4 = lVar4 + 0x50) {
    for (puVar5 = *(uint **)(lVar4 + 0x38); lVar1 = *(long *)(lVar4 + 0x20),
        puVar5 != *(uint **)(lVar4 + 0x40); puVar5 = puVar5 + 10) {
      lVar2 = lVar1 + (ulong)*puVar5 * 0x38;
      lVar3 = lVar1 + (ulong)puVar5[1] * 0x38;
      lVar1 = lVar1 + (ulong)puVar5[2] * 0x38;
      FUN_0042f49c(&local_20,lVar3,lVar2);
      FUN_0042f49c(&local_10,lVar1,lVar2);
      local_48 = local_c * local_20 - local_1c * local_10;
      local_50 = CONCAT44(local_18 * local_10 - local_8 * local_20,
                          local_1c * local_8 - local_18 * local_c);
      FUN_00413f60(&local_50);
      FUN_0042f4cc(lVar2 + 0xc,&local_50);
      FUN_0042f4cc(lVar3 + 0xc,&local_50);
      FUN_0042f4cc(lVar1 + 0xc,&local_50);
      FUN_0042f49c(&local_40,lVar3,lVar2);
      FUN_0042f49c(&local_30,lVar1,lVar2);
      FUN_00417690(&local_60,lVar3 + 0x18,lVar2 + 0x18);
      FUN_00417690(&local_58,lVar1 + 0x18,lVar2 + 0x18);
      fVar6 = local_60 * local_54 - local_5c * local_58;
      local_20 = (local_40 * local_54 - local_5c * local_30) * fVar6;
      local_1c = (local_3c * local_54 - local_5c * local_2c) * fVar6;
      local_18 = (local_38 * local_54 - local_5c * local_28) * fVar6;
      FUN_00413f60(&local_20);
      FUN_0042f4cc(lVar2 + 0x20,&local_20);
      FUN_0042f4cc(lVar3 + 0x20,&local_20);
      FUN_0042f4cc(lVar1 + 0x20,&local_20);
      local_10 = (local_30 * local_60 - local_58 * local_40) * fVar6;
      local_c = (local_2c * local_60 - local_58 * local_3c) * fVar6;
      local_8 = (local_28 * local_60 - local_58 * local_38) * fVar6;
      FUN_00413f60(&local_10);
      FUN_0042f4cc(lVar2 + 0x2c,&local_10);
      FUN_0042f4cc(lVar3 + 0x2c,&local_10);
      FUN_0042f4cc(lVar1 + 0x2c,&local_10);
    }
    while (*(long *)(lVar4 + 0x28) != lVar1) {
      lVar2 = lVar1 + 0x20;
      local_18 = *(float *)(lVar1 + 0x10) * *(float *)(lVar1 + 0x24) +
                 *(float *)(lVar1 + 0xc) * *(float *)(lVar1 + 0x20) +
                 *(float *)(lVar1 + 0x14) * *(float *)(lVar1 + 0x28);
      local_20 = *(float *)(lVar1 + 0xc) * local_18;
      local_1c = *(float *)(lVar1 + 0x10) * local_18;
      local_18 = *(float *)(lVar1 + 0x14) * local_18;
      FUN_0042f49c(&local_10,lVar2,&local_20);
      FUN_0042f478(lVar2,&local_10);
      FUN_00413f60(lVar1 + 0xc);
      FUN_00413f60(lVar2);
      FUN_00413f60(lVar1 + 0x2c);
      lVar1 = lVar1 + 0x38;
    }
  }
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

