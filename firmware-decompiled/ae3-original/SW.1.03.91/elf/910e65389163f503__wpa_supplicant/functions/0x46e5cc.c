// 功能：功能未能确认；函数体调用了 FUN_0047c8dc、FUN_004161dc。
// rea decompile_all
// name: FUN_0046e5cc
// address: 0x46e5cc
// body: available
// range: 0x46e5cc-0x46e693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * FUN_0046e5cc(long *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  char cVar3;
  int *piVar4;
  
  piVar4 = *(int **)(*param_1 + 0x890);
  if ((((piVar4 == (int *)0x0) || (*piVar4 != 2)) ||
      (((uint)*(undefined8 *)(*param_1 + 0x858) >> 2 & 1) != 0)) ||
     (*(long *)(param_1[1] + 0x88) == -0x100000000)) {
LAB_0046e5ec:
    puVar2 = param_2;
  }
  else {
    iVar1 = FUN_0047c8dc();
    if (iVar1 < 0) {
      FUN_004161dc(4,"Failed to check if DFS is required; ret=%d",iVar1);
LAB_0046e644:
      if (*(int *)(param_1[1] + 0x8c) == -1) goto LAB_0046e5ec;
    }
    else if (iVar1 == 0) goto LAB_0046e644;
    cVar3 = '\x03';
    if (*(int *)(param_1[1] + 0x8c) != -1) {
      cVar3 = '\0';
    }
    puVar2 = (undefined2 *)((long)param_2 + 3);
    *param_2 = 0x120;
    if (cVar3 == '\0') {
      cVar3 = (char)*(undefined4 *)(param_1[1] + 0x8c);
    }
    *(char *)(param_2 + 1) = cVar3;
  }
  return puVar2;
}

