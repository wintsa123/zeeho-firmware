// 功能：功能未能确认；可见对 __cxx11::string::_M_replace_aux、strcmp 的调用。
// rea decompile_all
// name: std::locale::name[abi:cxx11]
// address: 0x1a1ec8
// body: available
// range: 0x1a1ec8-0x1a21bb inclusive
// range: 0x1a21dc-0x1a21ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a21b8 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a21e4 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a21f0 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a21fc to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other dec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* std::locale::name[abi:cxx11]() const */

void std::locale::name_abi_cxx11_(void)

{
  string *psVar1;
  ulong uVar2;
  int iVar3;
  long *in_x0;
  size_t sVar4;
  string *psVar5;
  ulong uVar6;
  string *in_x8;
  char *__s1;
  char *__s2;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  undefined8 *puVar10;
  
  psVar1 = in_x8 + 0x10;
  in_x8[0x10] = (string)0x0;
  puVar10 = *(undefined8 **)(*in_x0 + 0x20);
  *(string **)in_x8 = psVar1;
  *(undefined8 *)(in_x8 + 8) = 0;
  pcVar9 = (char *)*puVar10;
  if (pcVar9 == (char *)0x0) {
    __cxx11::string::_M_replace_aux(in_x8,0,0,1,'*');
    return;
  }
  if (puVar10[1] != 0) {
    uVar8 = 0;
    __s1 = pcVar9;
    do {
      uVar8 = uVar8 + 1;
      __s2 = (char *)puVar10[uVar8];
      iVar3 = strcmp(__s1,__s2);
      __s1 = __s2;
    } while (iVar3 == 0 && uVar8 < 0xb);
    if (iVar3 != 0) {
                    /* try { // try from 001a1f4c to 001a21bb has its CatchHandler @ 001a21bc */
      __cxx11::string::reserve(in_x8,0x80);
      sVar4 = strlen("LC_CTYPE");
      if (0x7fffffffffffffffU - *(long *)(in_x8 + 8) < sVar4) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append(in_x8,"LC_CTYPE",sVar4);
      psVar5 = *(string **)in_x8;
      uVar2 = *(ulong *)(in_x8 + 8);
      uVar6 = 0xf;
      uVar8 = uVar2 + 1;
      if (psVar1 != psVar5) {
        uVar6 = *(ulong *)(in_x8 + 0x10);
      }
      if (uVar6 < uVar8) {
        __cxx11::string::_M_mutate(in_x8,uVar2,0,(char *)0x0,1);
        psVar5 = *(string **)in_x8;
      }
      psVar5[uVar2] = (string)0x3d;
      *(ulong *)(in_x8 + 8) = uVar8;
      *(undefined1 *)(*(long *)in_x8 + uVar8) = 0;
      pcVar9 = (char *)**(undefined8 **)(*in_x0 + 0x20);
      sVar4 = strlen(pcVar9);
      if (0x7fffffffffffffffU - *(long *)(in_x8 + 8) < sVar4) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append(in_x8,pcVar9,sVar4);
      lVar7 = 8;
      while( true ) {
        psVar5 = *(string **)in_x8;
        uVar2 = *(ulong *)(in_x8 + 8);
        uVar6 = 0xf;
        uVar8 = uVar2 + 1;
        if (psVar1 != psVar5) {
          uVar6 = *(ulong *)(in_x8 + 0x10);
        }
        if (uVar6 < uVar8) {
          __cxx11::string::_M_mutate(in_x8,uVar2,0,(char *)0x0,1);
          psVar5 = *(string **)in_x8;
        }
        psVar5[uVar2] = (string)0x3b;
        *(ulong *)(in_x8 + 8) = uVar8;
        *(undefined1 *)(*(long *)in_x8 + uVar8) = 0;
        pcVar9 = *(char **)((long)&PTR_s_LC_CTYPE_00285db0 + lVar7);
        sVar4 = strlen(pcVar9);
        if (0x7fffffffffffffffU - *(long *)(in_x8 + 8) < sVar4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a21e4 to 001a21ff has its CatchHandler @ 001a21bc */
          __throw_length_error("basic_string::append");
        }
        __cxx11::string::_M_append(in_x8,pcVar9,sVar4);
        psVar5 = *(string **)in_x8;
        uVar2 = *(ulong *)(in_x8 + 8);
        uVar6 = 0xf;
        uVar8 = uVar2 + 1;
        if (psVar1 != psVar5) {
          uVar6 = *(ulong *)(in_x8 + 0x10);
        }
        if (uVar6 < uVar8) {
          __cxx11::string::_M_mutate(in_x8,uVar2,0,(char *)0x0,1);
          psVar5 = *(string **)in_x8;
        }
        psVar5[uVar2] = (string)0x3d;
        *(ulong *)(in_x8 + 8) = uVar8;
        *(undefined1 *)(*(long *)in_x8 + uVar8) = 0;
        pcVar9 = *(char **)(*(long *)(*in_x0 + 0x20) + lVar7);
        sVar4 = strlen(pcVar9);
        if (0x7fffffffffffffffU - *(long *)(in_x8 + 8) < sVar4) break;
        __cxx11::string::_M_append(in_x8,pcVar9,sVar4);
        lVar7 = lVar7 + 8;
        if (lVar7 == 0x60) {
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
  }
  sVar4 = strlen(pcVar9);
  __cxx11::string::_M_replace(in_x8,0,0,pcVar9,sVar4);
  return;
}

