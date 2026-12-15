// 功能：功能未能确认；可见对 __throw_bad_cast、xsputn 的调用。
// rea decompile_all
// name: std::wfilebuf::_M_terminate_output
// address: 0x1077454
// body: available
// range: 0x1077454-0x10775bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10775bc to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::_M_terminate_output() */

bool __thiscall std::wfilebuf::_M_terminate_output(wfilebuf *this)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined1 uStack0000000000000000;
  long local_88;
  char acStack_80 [128];
  
  bVar1 = true;
  if (*(ulong *)(this + 0x20) < *(ulong *)(this + 0x28)) {
    iVar4 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
    bVar1 = iVar4 != -1;
  }
  if (this[0xb2] != (wfilebuf)0x0) {
    if (*(long **)(this + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    bVar2 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
    if (bVar2 < bVar1) {
      lVar6 = 0;
      while( true ) {
        uVar3 = (**(code **)(**(long **)(this + 0xd0) + 0x18))
                          (*(long **)(this + 0xd0),this + 0x8c,acStack_80,&uStack0000000000000000,
                           &local_88);
        if (uVar3 == 2) {
          return false;
        }
        if (uVar3 < 2) {
          lVar5 = local_88 - (long)acStack_80;
          if (lVar5 < 1) break;
          lVar6 = __basic_file<char>::xsputn((__basic_file<char> *)(this + 0x70),acStack_80,lVar5);
          if (lVar5 != lVar6) {
            return false;
          }
        }
        if ((lVar6 < 1) || (uVar3 != 1)) break;
        if (bVar1 == false) {
          return false;
        }
      }
      if (bVar1 == false) {
        return false;
      }
      iVar4 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
      return iVar4 != -1;
    }
  }
  return bVar1;
}

