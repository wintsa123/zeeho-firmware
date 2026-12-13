// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001185cc
// address: 0x1185cc
// body: available
// range: 0x1185cc-0x11867f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001185cc(long param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  
  lVar2 = param_1 + (ulong)((param_2 ^ param_4 << 8 ^ param_3 << 4) % 0xd5) * 8;
  puVar5 = *(uint **)(lVar2 + 0x50);
  puVar4 = puVar5;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      uVar1 = *(int *)(param_1 + 0x6f8) + 1;
      *(uint *)(param_1 + 0x6f8) = uVar1;
      if (((param_2 & 0xe0) == 0) && ((param_2 & 7) < 2)) {
        lVar6 = *(long *)(param_1 + 0x700);
        uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
        *(uint *)(lVar6 + uVar3 + 4) = param_3;
        *(undefined4 *)(lVar6 + uVar3) = 1;
      }
      puVar4 = *(uint **)(param_1 + 0x710);
      *(uint **)(param_1 + 0x710) = puVar4 + 6;
      *puVar4 = param_2;
      puVar4[1] = param_3;
      puVar4[2] = param_4;
      puVar4[3] = uVar1;
      *(uint **)(puVar4 + 4) = puVar5;
      *(uint **)(lVar2 + 0x50) = puVar4;
      return (ulong)uVar1;
    }
    if (((*puVar4 == param_2) && (puVar4[1] == param_3)) && (puVar4[2] == param_4)) break;
    puVar4 = *(uint **)(puVar4 + 4);
  }
  return (ulong)puVar4[3];
}

