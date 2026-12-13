// 功能：功能未能确认。
// rea decompile_all
// name: dsd_over_pcm
// address: 0x1046a8
// body: available
// range: 0x1046a8-0x104733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dsd_over_pcm(byte *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  undefined1 *puVar8;
  
  uVar3 = *(uint *)(param_1 + 4);
  puVar8 = *(undefined1 **)(param_1 + 0x18);
  if (uVar3 == 0) {
    return;
  }
  uVar5 = (uint)*param_1;
  uVar6 = (ulong)*(uint *)(param_1 + 0x10);
  uVar7 = 0;
  do {
    if (uVar5 != 0) {
      uVar3 = 0;
      puVar2 = param_2;
      puVar4 = puVar8;
      do {
        param_2 = puVar2 + 3;
        uVar3 = uVar3 + 1;
        *puVar2 = puVar4[uVar6];
        uVar1 = *puVar4;
        puVar2[2] = DAT_001164f0;
        puVar2[1] = uVar1;
        uVar5 = (uint)*param_1;
        puVar4 = puVar4 + *(uint *)(param_1 + 0x14);
        uVar6 = (ulong)*(uint *)(param_1 + 0x10);
        puVar2 = param_2;
      } while (uVar3 < uVar5);
      uVar3 = *(uint *)(param_1 + 4);
    }
    uVar7 = uVar7 + 2;
    DAT_001164f0 = ~DAT_001164f0;
    puVar8 = puVar8 + (uVar6 & 0x7fffffff) * 2;
  } while (uVar7 < uVar3);
  return;
}

