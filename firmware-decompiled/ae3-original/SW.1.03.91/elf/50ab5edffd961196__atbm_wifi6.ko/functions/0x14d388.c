// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: atbm_rate_mask_to_wsm
// address: 0x14d388
// body: available
// range: 0x14d388-0x14d403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint atbm_rate_mask_to_wsm(long param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ushort *puVar5;
  
  _mcount();
  uVar4 = 0;
  uVar3 = 0;
  puVar5 = (ushort *)
           (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x518) + 0x20) +
                                (ulong)**(uint **)(param_1 + 0x608) * 8 + 0xf8) + 8) + 6);
  do {
    uVar2 = uVar4 & 0x3f;
    uVar1 = (int)uVar4 + 1;
    uVar4 = (ulong)uVar1;
    if (((param_2 & 0xffffffff) >> uVar2 & 1) != 0) {
      uVar3 = uVar3 | (uint)(1L << ((ulong)*puVar5 & 0x3f));
    }
    puVar5 = puVar5 + 6;
  } while (uVar1 != 0x20);
  return uVar3;
}

