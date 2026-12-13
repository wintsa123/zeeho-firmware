// 功能：功能未能确认；可见对 internal_warning 的调用。
// rea decompile_all
// name: FUN_00438bbc
// address: 0x438bbc
// body: available
// range: 0x438bbc-0x438c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00438bbc(ulong param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined *puVar4;
  
  if ((((bgpids == 0) || (puVar4 = &DAT_004b0000, DAT_004b0fc8._4_4_ == 0)) || (DAT_004b0fd0 == 0))
     || (uVar1 = (&pidstat_table)[param_1 & 0xfff], uVar2 = uVar1, uVar1 == 0xffffffff)) {
    return 0;
  }
  while( true ) {
    uVar3 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
    if (*(int *)(bgpids + uVar3 + 8) == (int)param_1) {
      FUN_004386d4((ulong)uVar2);
      *(int *)(puVar4 + 0xfd0) = *(int *)(puVar4 + 0xfd0) + -1;
      return 1;
    }
    uVar2 = *(uint *)(bgpids + uVar3);
    if (uVar2 == uVar1) break;
    if (uVar2 == 0xffffffff) {
      return 0;
    }
  }
  internal_warning("bgp_delete: LOOP: psi (%d) == storage[psi].bucket_next");
  return 0;
}

