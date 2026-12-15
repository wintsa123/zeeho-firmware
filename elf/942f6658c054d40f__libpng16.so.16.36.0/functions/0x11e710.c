// 功能：功能未能确认；可见对 png_write_chunk_data、png_write_chunk_end 的调用。
// rea decompile_all
// name: FUN_0011e710
// address: 0x11e710
// body: available
// range: 0x11e710-0x11e847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11e734 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e710(long param_1,undefined8 param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_470 [88];
  byte *local_418;
  ulong uStack_410;
  int local_408;
  
  if (param_3 == (byte *)0x0) {
    pcVar4 = "No profile for iCCP chunk";
  }
  else {
    uVar2 = (uint)param_3[1] * 0x10000 + (uint)*param_3 * 0x1000000 +
            (uint)CONCAT11(param_3[2],param_3[3]);
    if (uVar2 < 0x84) {
      pcVar4 = "ICC profile too short";
    }
    else if ((param_3[8] < 4) || ((uVar2 & 3) == 0)) {
      iVar3 = FUN_0011a6a4(param_1,param_2,auStack_470);
      if (iVar3 == 0) {
        pcVar4 = "iCCP: invalid keyword";
      }
      else {
        iVar1 = iVar3 + 2;
        local_418 = param_3;
        uStack_410 = (ulong)uVar2;
        auStack_470[iVar3 + 1] = 0;
        local_408 = 0;
        iVar3 = FUN_0011dbec(param_1,0x69434350,&local_418,iVar1);
        if (iVar3 == 0) {
          FUN_0011dd94(param_1,0x69434350,iVar1 + local_408);
          png_write_chunk_data(param_1,auStack_470,iVar1);
          FUN_0011df08(param_1,&local_418);
          png_write_chunk_end(param_1);
          return;
        }
        pcVar4 = *(char **)(param_1 + 0x1e0);
      }
    }
    else {
      pcVar4 = "ICC profile length invalid (not a multiple of 4)";
    }
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar4);
}

