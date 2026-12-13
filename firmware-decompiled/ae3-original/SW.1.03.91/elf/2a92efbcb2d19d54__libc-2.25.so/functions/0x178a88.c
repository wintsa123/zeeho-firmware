// 功能：功能未能确认；可见对 __libc_current_sigrtmin、__libc_current_sigrtmax_private 的调用。
// rea decompile_all
// name: strsignal
// address: 0x178a88
// body: available
// range: 0x178a88-0x178c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x178b80 to 0x12b2c0 dcgettext (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * strsignal(int __sig)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (DAT_0024c038 == 0) {
    if (DAT_00249660 == 0) {
      DAT_002495f0 = &DAT_002495f8;
      DAT_00249660 = 2;
    }
  }
  else {
    (*(code *)(DAT_0024bfc0 ^ ___pointer_chk_guard))(&DAT_00249660,FUN_001789c8);
  }
  iVar1 = __libc_current_sigrtmin();
  if ((((__sig < iVar1) ||
       (iVar1 = __libc_current_sigrtmax_private(), pcVar3 = DAT_002495f0, iVar1 < __sig)) &&
      (pcVar3 = DAT_002495f0, (uint)__sig < 0x41)) &&
     (*(long *)(sys_siglist + (long)__sig * 8) != 0)) {
    pcVar3 = (char *)dcgettext(&_libc_intl_domainname,*(long *)(sys_siglist + (long)__sig * 8),5);
    return pcVar3;
  }
  DAT_002495f0 = pcVar3;
  if ((pcVar3 == (char *)0x0) &&
     ((DAT_0024c038 == 0 ||
      (pcVar3 = (char *)(*(code *)(DAT_0024bfe8 ^ ___pointer_chk_guard))(DAT_0024965c),
      pcVar3 == (char *)0x0)))) {
    pcVar3 = malloc(100);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_002495f8;
    }
    else if (DAT_0024c038 != 0) {
      (*(code *)(DAT_0024bff0 ^ ___pointer_chk_guard))(DAT_0024965c,pcVar3);
    }
  }
  iVar1 = __libc_current_sigrtmin();
  if ((__sig < iVar1) || (iVar1 = __libc_current_sigrtmax_private(), iVar1 < __sig)) {
    pcVar2 = (char *)dcgettext(&_libc_intl_domainname,"Unknown signal %d",5);
    iVar1 = snprintf(pcVar3,99,pcVar2,(ulong)(uint)__sig);
  }
  else {
    pcVar2 = (char *)dcgettext(&_libc_intl_domainname,"Real-time signal %d",5);
    iVar1 = __libc_current_sigrtmin();
    iVar1 = snprintf(pcVar3,99,pcVar2,(ulong)(uint)(__sig - iVar1));
  }
  if (iVar1 < 100) {
    pcVar3[iVar1] = '\0';
  }
  else {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}

