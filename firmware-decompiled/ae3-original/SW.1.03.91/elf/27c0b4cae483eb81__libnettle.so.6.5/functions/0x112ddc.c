// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00112ddc
// address: 0x112ddc
// body: available
// range: 0x112ddc-0x112e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112ddc(ulong *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar6;
  ulong *puVar5;
  
  lVar2 = (ulong)*(byte *)((long)param_1 + 0xf) * 0x10;
  uVar4 = *(ulong *)(param_2 + lVar2);
  uVar3 = *(ulong *)(param_2 + lVar2 + 8);
  puVar6 = (ulong *)((long)param_1 + 0xe);
  do {
    puVar5 = (ulong *)((long)puVar6 + -1);
    uVar1 = uVar4 >> 0x38;
    lVar2 = (ulong)(byte)*puVar6 * 0x10;
    uVar4 = (ulong)*(ushort *)(&DAT_0012a9d8 + (uVar3 >> 0x38) * 2) ^ uVar4 << 8 ^
            *(ulong *)(param_2 + lVar2);
    uVar3 = (uVar1 | uVar3 << 8) ^ *(ulong *)(param_2 + lVar2 + 8);
    puVar6 = puVar5;
  } while (param_1 != puVar5);
  lVar2 = (ulong)(byte)*param_1 * 0x10;
  *param_1 = *(ulong *)(param_2 + lVar2) ^ uVar4 << 8 ^
             (ulong)*(ushort *)(&DAT_0012a9d8 + (uVar3 >> 0x38) * 2);
  param_1[1] = (uVar4 >> 0x38 | uVar3 << 8) ^ *(ulong *)(param_2 + lVar2 + 8);
  return;
}

