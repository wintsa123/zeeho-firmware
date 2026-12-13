// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00495ec0
// address: 0x495ec0
// body: available
// range: 0x495ec0-0x495f23 inclusive
// range: 0x495f28-0x495f47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00495ec0(ulong param_1)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar3 = "\a";
  pcVar5 = "dl-misc.c";
  do {
    pcVar2 = pcVar3;
    lVar1 = ((long)pcVar5 - (long)pcVar2 >> 2) - ((long)pcVar5 - (long)pcVar2 >> 0x3f) >> 1;
    pcVar4 = pcVar2 + lVar1 * 4;
    pcVar3 = pcVar4;
    if (*(uint *)(pcVar2 + lVar1 * 4) < param_1) {
      pcVar2 = pcVar5;
    }
    else {
      while( true ) {
        if (pcVar3 == pcVar2) goto LAB_00495f1c;
        lVar1 = ((long)pcVar3 - (long)pcVar2 >> 2) - ((long)pcVar3 - (long)pcVar2 >> 0x3f) >> 1;
        pcVar4 = pcVar2 + lVar1 * 4;
        if (*(uint *)(pcVar2 + lVar1 * 4) < param_1) break;
        pcVar3 = pcVar4;
      }
      pcVar2 = pcVar3;
    }
    pcVar3 = pcVar4 + 4;
    pcVar5 = pcVar2;
  } while (pcVar4 + 4 != pcVar2);
LAB_00495f1c:
  return *(undefined4 *)pcVar2;
}

