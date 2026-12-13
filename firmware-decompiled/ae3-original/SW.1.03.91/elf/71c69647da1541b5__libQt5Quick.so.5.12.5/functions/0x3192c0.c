// 功能：功能未能确认；函数体调用了 FUN_00312294、FUN_003122e8。
// rea decompile_all
// name: FUN_003192c0
// address: 0x3192c0
// body: available
// range: 0x3192c0-0x31939b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003192c0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *extraout_x8;
  undefined8 *extraout_x8_00;
  undefined8 **ppuVar7;
  undefined8 **extraout_x9;
  undefined8 **extraout_x9_00;
  undefined8 *extraout_x10;
  undefined8 *extraout_x10_00;
  undefined8 *extraout_x11;
  undefined8 *extraout_x11_00;
  undefined8 **ppuVar8;
  undefined8 **extraout_x12;
  undefined8 **extraout_x12_00;
  long extraout_x13;
  undefined8 *local_20;
  undefined8 *local_18 [3];
  
  local_20 = (undefined8 *)*param_1;
  if (local_20 == (undefined8 *)*param_2) {
    return;
  }
  ppuVar7 = local_18;
  ppuVar8 = &local_20;
  while (local_20 = local_20 + 1, (undefined8 *)*param_2 != local_20) {
    param_1 = (undefined8 *)*param_1;
    local_18[0] = param_1;
    cVar3 = FUN_00312294(ppuVar8,ppuVar7);
    if (cVar3 == '\0') {
      FUN_003122e8(extraout_x9);
      local_20 = extraout_x8_00;
      ppuVar7 = extraout_x9_00;
      param_1 = extraout_x10_00;
      param_2 = extraout_x11_00;
      ppuVar8 = extraout_x12_00;
    }
    else {
      puVar4 = (undefined8 *)*extraout_x8;
      puVar6 = (undefined8 *)puVar4[1];
      *extraout_x9 = (undefined8 *)*puVar4;
      extraout_x9[1] = puVar6;
      extraout_x9[2] = (undefined8 *)puVar4[2];
      lVar5 = ((long)extraout_x8 - (long)param_1) * 0x20000000 >> 0x20;
      lVar2 = lVar5 * extraout_x13;
      for (; 0 < lVar5; lVar5 = lVar5 + -1) {
        puVar6 = *(undefined8 **)((long)extraout_x8 + lVar5 * 8 + lVar2);
        puVar4 = *(undefined8 **)((long)extraout_x8 + lVar5 * 8 + lVar2 + -8);
        uVar1 = puVar4[1];
        *puVar6 = *puVar4;
        puVar6[1] = uVar1;
        *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar4 + 2);
      }
      param_1 = (undefined8 *)*param_1;
      puVar6 = extraout_x9[1];
      *param_1 = *extraout_x9;
      param_1[1] = puVar6;
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)(extraout_x9 + 2);
      local_20 = extraout_x8;
      ppuVar7 = extraout_x9;
      param_1 = extraout_x10;
      param_2 = extraout_x11;
      ppuVar8 = extraout_x12;
    }
  }
  return;
}

