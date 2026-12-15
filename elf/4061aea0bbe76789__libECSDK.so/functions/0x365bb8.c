// 功能：功能未能确认；可见对 __throw_logic_error、std::wstring::wstring 的调用。
// rea decompile_all
// name: std::__facet_shims::__money_put<wchar_t>
// address: 0x365bb8
// body: available
// range: 0x365bb8-0x365d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x365d18 to 0x1ec7d0 std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00365d00) */
/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   std::__facet_shims::__money_put<wchar_t>(std::integral_constant<bool, false>, std::locale::facet
   const*, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   wchar_t, long double, std::__facet_shims::__any_string const*) */

undefined1  [16]
std::__facet_shims::__money_put<wchar_t>
          (undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,undefined1 param_5
          ,undefined8 param_6,undefined4 param_7,undefined8 *param_8)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined1 auVar5 [16];
  allocator aaStack_10 [8];
  long local_8;
  
  if (param_8 == (undefined8 *)0x0) {
    auVar5 = (**(code **)(*param_2 + 0x10))(param_2,param_3,param_4,param_5,param_6,param_7);
    return auVar5;
  }
  if (param_8[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("uninitialized __any_string");
  }
  std::wstring::wstring((wstring *)&local_8,(wchar_t *)*param_8,param_8[1],aaStack_10);
                    /* try { // try from 00365c34 to 00365c37 has its CatchHandler @ 00365d1c */
  auVar5 = (**(code **)(*param_2 + 0x18))
                     (param_2,param_3,param_4,param_5,param_6,param_7,(wstring *)&local_8);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  return auVar5;
}

