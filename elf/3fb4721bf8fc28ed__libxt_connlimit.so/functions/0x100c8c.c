// 功能：功能未能确认；可见返回表达式 0x80 - iVar3。
// rea decompile_all
// name: FUN_00100c8c
// address: 0x100c8c
// body: available
// range: 0x100c8c-0x100cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b49d3335d4cffb849ecf642ae04ff94abfc219662253e46759b84195300f638a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100c8c(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint local_10 [4];
  
  lVar1 = 0;
  iVar3 = 0;
  do {
    uVar2 = (*(uint *)(param_1 + lVar1) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + lVar1) & 0xff00ff) << 8;
    uVar2 = ~(uVar2 >> 0x10 | uVar2 << 0x10);
    while( true ) {
      *(uint *)((long)local_10 + lVar1) = uVar2;
      if (*(uint *)((long)local_10 + lVar1) == 0) break;
      iVar3 = iVar3 + 1;
      uVar2 = *(uint *)((long)local_10 + lVar1) >> 1;
    }
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0x10);
  return 0x80 - iVar3;
}

