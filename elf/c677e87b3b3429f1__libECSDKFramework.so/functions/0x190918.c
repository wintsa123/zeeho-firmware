// 功能：功能未能确认；可见对 std::__throw_logic_error、strlen 的调用。
// rea decompile_all
// name: Json::valueToString[abi:cxx11]
// address: 0x190918
// body: available
// range: 0x190918-0x190af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x190ae8 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::valueToString[abi:cxx11](long) */

void __thiscall Json::valueToString_abi_cxx11_(Json *this,long param_1)

{
  ulong uVar1;
  Json *pJVar2;
  ulong uVar3;
  ulong *in_x8;
  char cVar4;
  char *pcVar5;
  size_t __n;
  ulong *__dest;
  size_t local_28;
  char acStack_1b [27];
  
  if (this == (Json *)0x8000000000000000) {
    acStack_1b[0x13] = 0;
    uVar1 = 0x8000000000000000;
    pcVar5 = acStack_1b + 0x13;
    while( true ) {
      pcVar5[-1] = (char)uVar1 + (char)(uVar1 / 10) * -10 + '0';
      if (pcVar5 + -1 == acStack_1b) break;
      uVar1 = uVar1 / 10;
      pcVar5 = pcVar5 + -1;
    }
    pcVar5[-2] = '-';
    *in_x8 = (ulong)(in_x8 + 2);
joined_r0x00190adc:
    pcVar5 = pcVar5 + -2;
    if (pcVar5 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_28 = strlen(pcVar5);
    cVar4 = '-';
    if (local_28 < 0x10) goto LAB_0019099c;
LAB_00190a44:
    __n = local_28;
    __dest = (ulong *)std::__cxx11::string::_M_create(in_x8,(ulong)&local_28);
    *in_x8 = (ulong)__dest;
    in_x8[2] = local_28;
  }
  else {
    if ((long)this < 0) {
      acStack_1b[0x13] = 0;
      uVar1 = -(long)this;
      pcVar5 = acStack_1b + 0x13;
      while( true ) {
        uVar3 = uVar1 / 10;
        pcVar5[-1] = (char)uVar1 + (char)uVar3 * -10 + '0';
        if (uVar3 == 0) break;
        uVar1 = uVar3;
        pcVar5 = pcVar5 + -1;
      }
      pcVar5[-2] = '-';
      *in_x8 = (ulong)(in_x8 + 2);
      goto joined_r0x00190adc;
    }
    pcVar5 = acStack_1b + 0x13;
    acStack_1b[0x13] = 0;
    do {
      pJVar2 = (Json *)((ulong)this / 10);
      cVar4 = (char)this + (char)pJVar2 * -10 + '0';
      pcVar5 = pcVar5 + -1;
      *pcVar5 = cVar4;
      this = pJVar2;
    } while (pJVar2 != (Json *)0x0);
    *in_x8 = (ulong)(in_x8 + 2);
    local_28 = strlen(pcVar5);
    if (0xf < local_28) goto LAB_00190a44;
LAB_0019099c:
    __dest = in_x8 + 2;
    if (local_28 == 1) {
      *(char *)__dest = cVar4;
      goto LAB_001909a8;
    }
    __n = local_28;
    if (local_28 == 0) goto LAB_001909a8;
  }
  memcpy(__dest,pcVar5,__n);
  __dest = (ulong *)*in_x8;
LAB_001909a8:
  in_x8[1] = local_28;
  *(char *)((long)__dest + local_28) = '\0';
  return;
}

