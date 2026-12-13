// 功能：功能未能确认；可见对 node_path、__isoc99_fscanf 的调用。
// rea decompile_all
// name: mtop_read
// address: 0x402140
// body: available
// range: 0x402140-0x402377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c43fa13e2a24646c523a745612f4de56d3fb20c56fc386ad4ca77da0207b7683
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mtop_read(void)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param3;
  char *param2;
  int local_4;
  
  local_4 = 1;
  while( true ) {
    if (nodeCnt <= local_4) {
      return 0;
    }
    iVar1 = node_path(local_4);
    param0 = stderr;
    if (iVar1 != 0) break;
    __isoc99_fscanf(*(undefined8 *)(nodeInfo + (long)local_4 * 0x28 + 0x10),&DAT_00403490,
                    nodeInfo + (long)local_4 * 0x28 + 0x18);
    fclose(*(FILE **)(nodeInfo + (long)local_4 * 0x28 + 0x10));
    *(undefined8 *)(nodeInfo + (long)local_4 * 0x28 + 0x10) = 0;
    local_4 = local_4 + 1;
  }
  param2 = *(char **)(nodeInfo + (long)local_4 * 0x28 + 8);
  piVar2 = __errno_location();
  param3 = strerror(*piVar2);
  fprintf(param0,"Could not open file %s: %s\n",param2,param3);
  for (local_4 = 1; local_4 < nodeCnt; local_4 = local_4 + 1) {
    if (*(long *)(nodeInfo + (long)local_4 * 0x28 + 0x10) != 0) {
      fclose(*(FILE **)(nodeInfo + (long)local_4 * 0x28 + 0x10));
      *(undefined8 *)(nodeInfo + (long)local_4 * 0x28 + 0x10) = 0;
    }
  }
  return 0xffffffff;
}

