// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0042bd2c
// address: 0x42bd2c
// body: available
// range: 0x42bd2c-0x42bda7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042bd2c(long param_1,undefined8 *param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong *puVar8;
  
  puVar8 = (ulong *)param_2[1];
  lVar7 = *(long *)(*(long *)(param_1 + 0x50) + param_3 * 8);
  for (puVar2 = (ulong *)*param_2; puVar8 != puVar2; puVar2 = puVar2 + 2) {
    uVar3 = *puVar2;
    uVar1 = puVar2[1];
    lVar6 = lVar7 + uVar3 * param_4 * 4;
    lVar5 = uVar3 * 0x18;
    for (; uVar3 <= uVar1; uVar3 = uVar3 + 1) {
      for (lVar4 = 0; lVar4 != param_4; lVar4 = lVar4 + 1) {
        *(undefined4 *)(lVar6 + lVar4 * 4) =
             *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x38) + lVar5) + (lVar4 + param_5) * 4);
      }
      lVar6 = lVar6 + param_4 * 4;
      lVar5 = lVar5 + 0x18;
    }
  }
  return;
}

