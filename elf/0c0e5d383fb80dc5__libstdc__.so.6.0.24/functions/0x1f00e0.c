// 功能：功能未能确认；可见对 is_open、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::wfilebuf::imbue
// address: 0x1f00e0
// body: available
// range: 0x1f00e0-0x1f0297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1f0294 to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::imbue(std::locale const&) */

void __thiscall std::wfilebuf::imbue(wfilebuf *this,locale *param_1)

{
  void *__src;
  size_t __n;
  bool bVar1;
  char cVar2;
  int iVar3;
  codecvt *pcVar4;
  undefined8 uVar5;
  long lVar6;
  
  bVar1 = has_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_1);
  if (bVar1) {
    pcVar4 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_1);
  }
  else {
    pcVar4 = (codecvt *)0x0;
  }
  cVar2 = __basic_file<char>::is_open((__basic_file<char> *)(this + 0x70));
  if ((cVar2 == '\0') || ((this[0xb1] == (wfilebuf)0x0 && (this[0xb2] == (wfilebuf)0x0))))
  goto LAB_001f0184;
  if (*(long **)(this + 0xd0) == (long *)0x0) {
LAB_001f0290:
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar3 = (**(code **)(**(long **)(this + 0xd0) + 0x28))();
  if (iVar3 == -1) {
LAB_001f01b8:
    *(undefined8 *)(this + 0xd0) = 0;
    return;
  }
  if (this[0xb1] == (wfilebuf)0x0) {
    if (this[0xb2] != (wfilebuf)0x0) {
      cVar2 = _M_terminate_output(this);
      if (cVar2 == '\0') goto LAB_001f01b8;
      uVar5 = *(undefined8 *)(this + 0xa0);
      *(undefined8 *)(this + 8) = uVar5;
      *(undefined8 *)(this + 0x10) = uVar5;
      *(undefined8 *)(this + 0x18) = uVar5;
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
    }
  }
  else {
    if (*(long **)(this + 0xd0) == (long *)0x0) goto LAB_001f0290;
    cVar2 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
    if (cVar2 == '\0') {
      lVar6 = *(long *)(this + 0xd8);
      iVar3 = (**(code **)(**(long **)(this + 0xd0) + 0x38))
                        (*(long **)(this + 0xd0),this + 0x94,lVar6,*(undefined8 *)(this + 0xe8),
                         *(long *)(this + 0x10) - *(long *)(this + 8) >> 2);
      __src = (void *)(lVar6 + iVar3);
      *(void **)(this + 0xe8) = __src;
      __n = *(long *)(this + 0xf0) - (long)__src;
      if (__n != 0) {
        memmove(*(void **)(this + 0xd8),__src,__n);
      }
      *(undefined8 *)(this + 0x8c) = *(undefined8 *)(this + 0x84);
      *(undefined8 *)(this + 0x94) = *(undefined8 *)(this + 0x84);
      *(long *)(this + 0xe8) = *(long *)(this + 0xd8);
      *(size_t *)(this + 0xf0) = *(long *)(this + 0xd8) + __n;
      uVar5 = *(undefined8 *)(this + 0xa0);
      *(undefined8 *)(this + 8) = uVar5;
      *(undefined8 *)(this + 0x10) = uVar5;
      *(undefined8 *)(this + 0x18) = uVar5;
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
    }
    else if (((pcVar4 != (codecvt *)0x0) &&
             (cVar2 = (**(code **)(*(long *)pcVar4 + 0x30))(pcVar4), cVar2 == '\0')) &&
            (lVar6 = (**(code **)(*(long *)this + 0x20))(this,0,1,*(undefined4 *)(this + 0x80)),
            lVar6 == -1)) {
      *(undefined8 *)(this + 0xd0) = 0;
      return;
    }
  }
LAB_001f0184:
  *(codecvt **)(this + 0xd0) = pcVar4;
  return;
}

