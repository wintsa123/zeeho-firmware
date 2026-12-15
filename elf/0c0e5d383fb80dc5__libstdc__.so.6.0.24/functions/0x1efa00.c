// 功能：功能未能确认；可见对 __throw_bad_cast、xsputn 的调用。
// rea decompile_all
// name: std::wfilebuf::_M_terminate_output
// address: 0x1efa00
// body: available
// range: 0x1efa00-0x1efb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1efb48 to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::_M_terminate_output() */

bool __thiscall std::wfilebuf::_M_terminate_output(wfilebuf *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined1 uStack0000000000000000;
  long local_88;
  char acStack_80 [128];
  
  bVar1 = true;
  if (*(ulong *)(this + 0x20) < *(ulong *)(this + 0x28)) {
    iVar3 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
    bVar1 = iVar3 != -1;
  }
  if (this[0xb2] != (wfilebuf)0x0) {
    if (*(long **)(this + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    cVar2 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
    if ((cVar2 != '\0') || (bVar1 == false)) {
      return bVar1;
    }
    do {
      uVar4 = (**(code **)(**(long **)(this + 0xd0) + 0x18))
                        (*(long **)(this + 0xd0),this + 0x8c,acStack_80,&uStack0000000000000000,
                         &local_88);
      if (uVar4 == 2) {
        return false;
      }
      if ((1 < uVar4) || (lVar6 = local_88 - (long)acStack_80, lVar6 < 1)) break;
      lVar5 = __basic_file<char>::xsputn((__basic_file<char> *)(this + 0x70),acStack_80,lVar6);
      if (lVar6 != lVar5) {
        return false;
      }
    } while (uVar4 == 1);
    iVar3 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
    bVar1 = iVar3 != -1;
  }
  return bVar1;
}

