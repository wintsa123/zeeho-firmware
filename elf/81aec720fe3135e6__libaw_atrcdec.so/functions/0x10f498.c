// 功能：功能未能确认；可见对 AudioATRCbswap_32 的调用。
// rea decompile_all
// name: FUN_0010f498
// address: 0x10f498
// body: available
// range: 0x10f498-0x10f5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f498(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  
  if (param_3 < 8) {
    uVar5 = 0;
  }
  else {
    uVar2 = param_3 - 8U >> 3;
    puVar6 = param_2;
    puVar8 = param_1;
    do {
      puVar1 = puVar6 + 8;
      uVar3 = AudioATRCbswap_32(*puVar6);
      *puVar8 = uVar3;
      uVar3 = AudioATRCbswap_32(puVar6[1]);
      puVar8[1] = uVar3;
      uVar3 = AudioATRCbswap_32(puVar6[2]);
      puVar8[2] = uVar3;
      uVar3 = AudioATRCbswap_32(puVar6[3]);
      puVar8[3] = uVar3;
      uVar3 = AudioATRCbswap_32(puVar6[4]);
      puVar8[4] = uVar3;
      uVar3 = AudioATRCbswap_32(puVar6[5]);
      puVar8[5] = uVar3;
      uVar3 = AudioATRCbswap_32(puVar6[6]);
      puVar8[6] = uVar3;
      uVar3 = AudioATRCbswap_32(puVar6[7]);
      puVar8[7] = uVar3;
      puVar6 = puVar1;
      puVar8 = puVar8 + 8;
    } while (puVar1 != param_2 + (ulong)uVar2 * 8 + 8);
    uVar5 = (ulong)((uVar2 + 1) * 8);
  }
  if ((int)uVar5 < param_3) {
    uVar4 = -(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2;
    lVar7 = 0;
    do {
      uVar3 = AudioATRCbswap_32(*(undefined4 *)((long)param_2 + lVar7 + uVar4));
      *(undefined4 *)((long)param_1 + lVar7 + uVar4) = uVar3;
      lVar7 = lVar7 + 4;
    } while (((ulong)(uint)((param_3 + -1) - (int)uVar5) + 1) * 4 != lVar7);
  }
  return;
}

