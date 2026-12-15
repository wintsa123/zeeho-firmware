// 功能：功能未能确认；函数体调用了 FUN_0010e718。
// rea decompile_all
// name: FUN_00117d28
// address: 0x117d28
// body: available
// range: 0x117d28-0x117e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117d28(long param_1,byte *param_2,ulong param_3,byte *param_4,ulong param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  undefined1 *puVar7;
  uint uVar8;
  code *pcVar9;
  
  if (param_3 < param_5) {
    return 200;
  }
  puVar1 = (undefined1 *)(param_1 + 0x80);
  pcVar9 = *(code **)(*(long *)(param_1 + 0x18) + 0x40);
  pbVar3 = param_4 + param_5;
  lVar6 = *(long *)(*(long *)(param_1 + 0x18) + 0x20);
  uVar8 = 0;
  for (; param_4 != pbVar3; param_4 = param_4 + 1) {
    uVar5 = (*pcVar9)(param_1 + 0x240,param_1 + 0xa0,puVar1);
    bVar4 = *param_4;
    if (uVar8 < uVar5) {
      uVar8 = uVar5;
    }
    *param_2 = bVar4 ^ *(byte *)(param_1 + 0xa0);
    puVar7 = puVar1;
    while (puVar2 = puVar7 + 1, puVar2 != puVar1 + lVar6) {
      *puVar7 = *puVar2;
      puVar7 = puVar2;
    }
    *(byte *)(param_1 + lVar6 + 0x7f) = bVar4;
    param_2 = param_2 + 1;
  }
  if (uVar8 != 0) {
    FUN_0010e718(uVar8 + 0x20);
  }
  return 0;
}

