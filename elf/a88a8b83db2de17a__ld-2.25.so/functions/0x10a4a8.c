// 功能：功能未能确认；可见对 stpcpy、_dl_signal_error 的调用。
// rea decompile_all
// name: _dl_reloc_bad_type
// address: 0x10a4a8
// body: available
// range: 0x10a4a8-0x10a56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10a518 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_reloc_bad_type(long param_1,uint param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  char acStack_28 [40];
  
  pcVar6 = stpcpy(acStack_28,"unexpected reloc type 0x" + (long)param_3 * 0x26);
  pcVar7 = pcVar6;
  if (0xff < param_2) {
    cVar1 = "0123456789abcdef<program name unknown>"[(ulong)(param_2 >> 0x18) & 0xf];
    pcVar7 = pcVar6 + 6;
    cVar2 = "0123456789abcdef<program name unknown>"[(ulong)(param_2 >> 0x14) & 0xf];
    cVar3 = "0123456789abcdef<program name unknown>"[(ulong)(param_2 >> 0x10) & 0xf];
    cVar4 = "0123456789abcdef<program name unknown>"[(ulong)(param_2 >> 0xc) & 0xf];
    cVar5 = "0123456789abcdef<program name unknown>"[(ulong)(param_2 >> 8) & 0xf];
    *pcVar6 = "0123456789abcdef<program name unknown>"[param_2 >> 0x1c];
    pcVar6[1] = cVar1;
    pcVar6[2] = cVar2;
    pcVar6[3] = cVar3;
    pcVar6[4] = cVar4;
    pcVar6[5] = cVar5;
  }
  uVar8 = *(undefined8 *)(param_1 + 8);
  pcVar7[2] = '\0';
  cVar1 = "0123456789abcdef<program name unknown>"[param_2 & 0xf];
  *pcVar7 = "0123456789abcdef<program name unknown>"[(ulong)(param_2 >> 4) & 0xf];
  pcVar7[1] = cVar1;
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(0,uVar8,0,acStack_28);
}

