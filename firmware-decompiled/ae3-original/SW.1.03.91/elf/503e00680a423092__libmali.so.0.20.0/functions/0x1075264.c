// 功能：功能未能确认；可见对 __throw_bad_cast、wstreambuf::xsputn 的调用。
// rea decompile_all
// name: std::wfilebuf::xsputn
// address: 0x1075264
// body: available
// range: 0x1075264-0x10753cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1075358 to 0x10313f4 std::wstreambuf::xsputn (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10753c8 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::xsputn(wchar_t const*, long) */

long __thiscall std::wfilebuf::xsputn(wfilebuf *this,wchar_t *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  uVar1 = *(uint *)(this + 0x80);
  if (*(long **)(this + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  cVar2 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
  if (((cVar2 == '\0') || ((uVar1 & 0x11) == 0)) || (this[0xb1] != (wfilebuf)0x0)) {
LAB_01075344:
    lVar4 = wstreambuf::xsputn((wstreambuf *)this,param_1,param_2);
    return lVar4;
  }
  lVar3 = *(long *)(this + 0x30) - *(long *)(this + 0x28) >> 2;
  lVar4 = lVar3;
  if ((this[0xb2] == (wfilebuf)0x0) &&
     (lVar4 = *(ulong *)(this + 0xa8) - 1, *(ulong *)(this + 0xa8) < 2)) {
    lVar4 = lVar3;
  }
  if (0x3ff < lVar4) {
    lVar4 = 0x400;
  }
  if (param_2 < lVar4) goto LAB_01075344;
  lVar3 = *(long *)(this + 0x28) - (long)*(char **)(this + 0x20) >> 2;
  lVar4 = __basic_file<char>::xsputn_2
                    ((__basic_file<char> *)(this + 0x70),*(char **)(this + 0x20),lVar3,
                     (char *)param_1,param_2);
  if (lVar4 != lVar3 + param_2) goto LAB_01075328;
  if ((*(uint *)(this + 0x80) & 0x11) == 0) {
    uVar6 = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(this + 8) = uVar6;
    *(undefined8 *)(this + 0x10) = uVar6;
    *(undefined8 *)(this + 0x18) = uVar6;
LAB_0107537c:
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x30) = 0;
  }
  else {
    lVar5 = *(long *)(this + 0xa0);
    *(long *)(this + 8) = lVar5;
    *(long *)(this + 0x10) = lVar5;
    *(long *)(this + 0x18) = lVar5;
    if (*(ulong *)(this + 0xa8) < 2) goto LAB_0107537c;
    *(long *)(this + 0x28) = lVar5;
    *(long *)(this + 0x20) = lVar5;
    *(ulong *)(this + 0x30) = lVar5 + *(ulong *)(this + 0xa8) * 4 + -4;
  }
  this[0xb2] = (wfilebuf)0x1;
LAB_01075328:
  lVar5 = lVar4 - lVar3;
  if (lVar4 <= lVar3) {
    lVar5 = 0;
  }
  return lVar5;
}

