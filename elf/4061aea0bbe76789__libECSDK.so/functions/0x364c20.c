// 功能：功能未能确认；可见对 operator_new__、std::string::copy 的调用。
// rea decompile_all
// name: std::__facet_shims::__moneypunct_fill_cache<wchar_t,false>
// address: 0x364c20
// body: available
// range: 0x364c20-0x364f9b inclusive
// range: 0x364fbc-0x364fbf inclusive
// range: 0x364fe8-0x364feb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x364f98 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x364fbc to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x364fe8 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00364f68) */
/* WARNING: Removing unreachable block (ram,0x00364f88) */
/* WARNING: Removing unreachable block (ram,0x00364f58) */
/* WARNING: Removing unreachable block (ram,0x00364f78) */
/* void std::__facet_shims::__moneypunct_fill_cache<wchar_t, false>(std::integral_constant<bool,
   false>, std::locale::facet const*, std::__moneypunct_cache<wchar_t, false>*) */

void std::__facet_shims::__moneypunct_fill_cache<wchar_t,false>
               (undefined8 param_1,long *param_2,long param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  char *pcVar5;
  wchar_t *pwVar6;
  int *piVar7;
  ulong uVar8;
  long local_8;
  
  uVar4 = (**(code **)(*param_2 + 0x10))(param_2);
  *(undefined4 *)(param_3 + 0x24) = uVar4;
  uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
  *(undefined4 *)(param_3 + 0x28) = uVar4;
  uVar4 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x30) = 0;
  *(undefined8 *)(param_3 + 0x40) = 0;
  *(undefined8 *)(param_3 + 0x50) = 0;
  *(undefined4 *)(param_3 + 0x60) = uVar4;
  *(undefined1 *)(param_3 + 0x98) = 1;
  (**(code **)(*param_2 + 0x20))((string *)&local_8,param_2);
  uVar8 = *(ulong *)(local_8 + -0x18);
                    /* try { // try from 00364cb8 to 00364cd3 has its CatchHandler @ 00364ff0 */
  pcVar5 = operator_new__(uVar8 + 1);
  std::string::copy((string *)&local_8,pcVar5,uVar8,0);
  pcVar5[uVar8] = '\0';
  *(char **)(param_3 + 0x10) = pcVar5;
  *(ulong *)(param_3 + 0x18) = uVar8;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  (**(code **)(*param_2 + 0x28))((string *)&local_8,param_2);
  uVar8 = *(ulong *)(local_8 + -0x18);
  if (0x1ffffffffffffffe < uVar8 + 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00364fbc to 00364fbf has its CatchHandler @ 00364fc0 */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 00364d28 to 00364d43 has its CatchHandler @ 00364fc0 */
  pwVar6 = operator_new__((uVar8 + 1) * 4);
  std::wstring::copy((wstring *)&local_8,pwVar6,uVar8,0);
  pwVar6[uVar8] = L'\0';
  *(wchar_t **)(param_3 + 0x30) = pwVar6;
  *(ulong *)(param_3 + 0x38) = uVar8;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  (**(code **)(*param_2 + 0x30))((string *)&local_8,param_2);
  uVar8 = *(ulong *)(local_8 + -0x18);
  if (0x1ffffffffffffffe < uVar8 + 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00364f98 to 00364f9b has its CatchHandler @ 00364f9c */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 00364d9c to 00364db7 has its CatchHandler @ 00364f9c */
  pwVar6 = operator_new__((uVar8 + 1) * 4);
  std::wstring::copy((wstring *)&local_8,pwVar6,uVar8,0);
  *(wchar_t **)(param_3 + 0x40) = pwVar6;
  *(ulong *)(param_3 + 0x48) = uVar8;
  pwVar6[uVar8] = L'\0';
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  (**(code **)(*param_2 + 0x38))((string *)&local_8,param_2);
  uVar8 = *(ulong *)(local_8 + -0x18);
  if (0x1ffffffffffffffe < uVar8 + 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00364fe8 to 00364feb has its CatchHandler @ 00364fec */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 00364e0c to 00364e27 has its CatchHandler @ 00364fec */
  pwVar6 = operator_new__((uVar8 + 1) * 4);
  std::wstring::copy((wstring *)&local_8,pwVar6,uVar8,0);
  *(wchar_t **)(param_3 + 0x50) = pwVar6;
  *(ulong *)(param_3 + 0x58) = uVar8;
  pwVar6[uVar8] = L'\0';
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  uVar4 = (**(code **)(*param_2 + 0x48))(param_2);
  *(undefined4 *)(param_3 + 100) = uVar4;
  uVar4 = (**(code **)(*param_2 + 0x50))(param_2);
  *(undefined4 *)(param_3 + 0x68) = uVar4;
  return;
}

