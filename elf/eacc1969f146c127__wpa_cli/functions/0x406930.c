// 功能：功能未能确认；可见对 memcpy、strdup 的调用。
// rea decompile_all
// name: FUN_00406930
// address: 0x406930
// body: available
// range: 0x406930-0x4069f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4069f4 to 0x409f24 FUN_00409f24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00406930(char *param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  undefined8 local_90 [18];
  
  iVar1 = FUN_00409fa4();
  memcpy(local_90,&PTR_s_discoverability_0040c660,0x90);
  if (iVar1 == 1) {
    lVar4 = 0;
    lVar2 = FUN_0040a700(0x98);
    if (lVar2 != 0) {
      do {
        pcVar3 = strdup(*(char **)((long)local_90 + lVar4));
        *(char **)(lVar2 + lVar4) = pcVar3;
        if (pcVar3 == (char *)0x0) {
          return lVar2;
        }
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0x90);
      return lVar2;
    }
  }
  else if ((iVar1 == 2) && (iVar1 = strncasecmp(param_1,"p2p_set peer_filter ",0x14), iVar1 == 0)) {
    lVar4 = FUN_00409f24(&PTR_LOOP_00425368);
    return lVar4;
  }
  return 0;
}

