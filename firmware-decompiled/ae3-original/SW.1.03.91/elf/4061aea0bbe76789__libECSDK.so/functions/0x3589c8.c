// 功能：功能未能确认；可见对 __throw_bad_cast、wstreambuf::xsputn 的调用。
// rea decompile_all
// name: std::wfilebuf::xsputn
// address: 0x3589c8
// body: available
// range: 0x3589c8-0x358b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x358a2c to 0x1e7860 std::wstreambuf::xsputn (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x358b00 to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::xsputn(wchar_t const*, long) */

long __thiscall std::wfilebuf::xsputn(wfilebuf *this,wchar_t *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  uVar1 = *(uint *)(this + 0x80);
  if (*(long **)(this + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  cVar2 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
  if ((cVar2 != '\0' && (uVar1 & 0x11) != 0) && (this[0xb1] == (wfilebuf)0x0)) {
    lVar4 = *(long *)(this + 0x30) - *(long *)(this + 0x28) >> 2;
    lVar3 = lVar4;
    if ((this[0xb2] == (wfilebuf)0x0) &&
       (lVar3 = *(long *)(this + 0xa8) + -1, *(long *)(this + 0xa8) == 0 || lVar3 == 0)) {
      lVar3 = lVar4;
    }
    if (0x3ff < lVar3) {
      lVar3 = 0x400;
    }
    if (lVar3 <= param_2) {
      lVar4 = *(long *)(this + 0x28) - (long)*(char **)(this + 0x20) >> 2;
      lVar3 = __basic_file<char>::xsputn_2
                        ((__basic_file<char> *)(this + 0x70),*(char **)(this + 0x20),lVar4,
                         (char *)param_1,param_2);
      if (param_2 + lVar4 == lVar3) {
        lVar5 = *(long *)(this + 0xa0);
        *(long *)(this + 8) = lVar5;
        *(long *)(this + 0x10) = lVar5;
        *(long *)(this + 0x18) = lVar5;
        if ((((*(uint *)(this + 0x80) >> 4 & 1) == 0) && ((*(uint *)(this + 0x80) & 1) == 0)) ||
           (*(ulong *)(this + 0xa8) < 2)) {
          *(undefined8 *)(this + 0x20) = 0;
          *(undefined8 *)(this + 0x28) = 0;
          *(undefined8 *)(this + 0x30) = 0;
        }
        else {
          *(long *)(this + 0x20) = lVar5;
          *(long *)(this + 0x28) = lVar5;
          *(ulong *)(this + 0x30) = lVar5 + *(ulong *)(this + 0xa8) * 4 + -4;
        }
        this[0xb2] = (wfilebuf)0x1;
      }
      lVar5 = lVar3 - lVar4;
      if (lVar3 <= lVar4) {
        lVar5 = 0;
      }
      return lVar5;
    }
  }
  lVar3 = wstreambuf::xsputn((wstreambuf *)this,param_1,param_2);
  return lVar3;
}

