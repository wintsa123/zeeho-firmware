// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00433f48
// address: 0x433f48
// body: available
// range: 0x433f48-0x43401f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43401c to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433f48(uint param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined1 auStack_18 [16];
  undefined1 local_8 [8];
  
  if ((param_1 & 5) == 5) {
    FUN_0042eb10(param_1 & 2,"%s\n",param_2);
  }
  else {
    if ((param_1 & 1) != 0) {
      local_8[0] = 0;
      puVar1 = (undefined1 *)FUN_0047b208(param_3,local_8,0x10,0);
      if (auStack_18 < puVar1) {
        do {
          puVar1 = puVar1 + -1;
          *puVar1 = 0x30;
        } while (puVar1 != auStack_18);
        puVar1 = auStack_18;
      }
      pcVar2 = (char *)*DAT_00529e58;
      if (pcVar2 == (char *)0x0) {
        pcVar2 = "<unknown>";
      }
      FUN_0042eb10(param_1 & 2,"*** Error in `%s\': %s: 0x%s ***\n",pcVar2,param_2,puVar1);
      return;
    }
    if ((param_1 >> 1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00419e68();
    }
  }
  return;
}

