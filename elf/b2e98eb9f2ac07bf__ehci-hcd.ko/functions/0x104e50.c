// 功能：功能未能确认；可见对 _mcount、dma_pool_free 的调用。
// rea decompile_all
// name: FUN_00104e50
// address: 0x104e50
// body: available
// range: 0x104e50-0x104eab inclusive
// range: 0x104eb0-0x104fa3 inclusive
// range: 0x104fa8-0x104fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104e50(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  _mcount();
  if (*(uint *)(param_1 + 0xd8) < 2) {
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    *(undefined8 *)(param_1 + 0x1c8) = 0;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x1a0);
  puVar2 = (undefined8 *)**(undefined8 **)(param_1 + 0x1a0);
  while ((undefined8 *)(param_1 + 0x1a0) != puVar1) {
    puVar3 = (undefined8 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0xdead000000000100;
    puVar1[1] = &DAT_dead000000000200;
    dma_pool_free(*(undefined8 *)(param_1 + 0x288),puVar1 + -0x10,puVar1[-4]);
    if (*(undefined8 **)(param_1 + 0x1b0) == puVar1 + -0x10) break;
    puVar1 = puVar2;
    puVar2 = (undefined8 *)*puVar2;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x1b8);
  puVar2 = (undefined8 *)**(undefined8 **)(param_1 + 0x1b8);
  while ((undefined8 *)(param_1 + 0x1b8) != puVar1) {
    puVar3 = (undefined8 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0xdead000000000100;
    puVar1[1] = &DAT_dead000000000200;
    dma_pool_free(*(undefined8 *)(param_1 + 0x290),puVar1 + -9,puVar1[-4]);
    if (*(undefined8 **)(param_1 + 0x1c8) == puVar1 + -9) break;
    puVar1 = puVar2;
    puVar2 = (undefined8 *)*puVar2;
  }
  if ((((undefined8 *)(param_1 + 0x1a0) != *(undefined8 **)(param_1 + 0x1a0)) ||
      ((undefined8 *)(param_1 + 0x1b8) != *(undefined8 **)(param_1 + 0x1b8))) &&
     ((*(uint *)(param_1 + 4) >> 4 & 1) == 0)) {
    FUN_00104e00(param_1);
  }
  return;
}

