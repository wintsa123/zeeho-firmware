// 功能：string：在末尾追加内容。
// rea decompile_all
// name: std::string::append
// address: 0x36a618
// body: available
// range: 0x36a618-0x36a73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x36a73c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string::append(char const*, unsigned long) */

string * __thiscall std::string::append(string *this,char *param_1,ulong param_2)

{
  ulong uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  long lVar4;
  
  if (param_2 != 0) {
    pcVar2 = *(char **)this;
    if (0x3ffffffffffffff9U - *(long *)(pcVar2 + -0x18) < param_2) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
    uVar1 = param_2 + *(long *)(pcVar2 + -0x18);
    if ((*(ulong *)(pcVar2 + -0x10) < uVar1) || (0 < *(int *)(pcVar2 + -8))) {
      if ((param_1 < pcVar2) || (pcVar2 + *(long *)(pcVar2 + -0x18) < param_1)) {
        reserve(this,uVar1);
        pcVar2 = *(char **)this;
      }
      else {
        lVar4 = (long)param_1 - (long)pcVar2;
        reserve(this,uVar1);
        pcVar2 = *(char **)this;
        param_1 = pcVar2 + lVar4;
      }
    }
    if (param_2 == 1) {
      pcVar2[*(long *)(pcVar2 + -0x18)] = *param_1;
    }
    else {
      memcpy(pcVar2 + *(long *)(pcVar2 + -0x18),param_1,param_2);
    }
    puVar3 = *(undefined1 **)this;
    if (puVar3 != &DAT_00555b90) {
      *(ulong *)(puVar3 + -0x18) = uVar1;
      *(undefined4 *)(puVar3 + -8) = 0;
      puVar3[uVar1] = 0;
    }
  }
  return this;
}

