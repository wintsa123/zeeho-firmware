// 功能：功能未能确认；函数体调用了 FUN_00105540。
// rea decompile_all
// name: AudioWAVpredictor_zero
// address: 0x105680
// body: available
// range: 0x105680-0x1056cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioWAVpredictor_zero(long param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short *extraout_x8;
  
  psVar3 = (short *)(param_1 + 0x16);
  iVar1 = FUN_00105540(param_1 + 0x20,(int)*(short *)(param_1 + 0x14) >> 2,
                       (long)*(short *)(param_1 + 0x24));
  do {
    psVar4 = psVar3 + 1;
    iVar2 = FUN_00105540((int)*psVar3 >> 2,(long)psVar3[8]);
    iVar1 = iVar1 + iVar2;
    psVar3 = psVar4;
  } while (extraout_x8 != psVar4);
  return iVar1;
}

