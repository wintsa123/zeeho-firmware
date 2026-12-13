// 功能：功能未能确认；可见对 getifaddrs、perror 的调用。
// rea decompile_all
// name: FUN_001eaf70
// address: 0x1eaf70
// body: available
// range: 0x1eaf70-0x1eb02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1eb02c to 0x133ae8 exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001eaf70(undefined8 *param_1)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  short *psVar5;
  long *local_8;
  
  iVar3 = getifaddrs(&local_8);
  if (iVar3 != 0) {
    perror("get_myaddress: getifaddrs");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (local_8 != (long *)0x0) {
    bVar2 = true;
    while( true ) {
      plVar4 = local_8;
      do {
        if (((((*(uint *)(plVar4 + 2) & 1) != 0) &&
             (psVar5 = (short *)plVar4[3], psVar5 != (short *)0x0)) && (*psVar5 == 2)) &&
           ((*(uint *)(plVar4 + 2) >> 3 & 1) != 0 || !bVar2)) {
          uVar1 = *(undefined8 *)(psVar5 + 4);
          *param_1 = *(undefined8 *)psVar5;
          param_1[1] = uVar1;
          *(undefined2 *)((long)param_1 + 2) = 0x6f00;
          freeifaddrs(local_8);
          return 1;
        }
        plVar4 = (long *)*plVar4;
      } while (plVar4 != (long *)0x0);
      if (!bVar2) break;
      bVar2 = false;
    }
  }
  freeifaddrs(local_8);
  return 0;
}

