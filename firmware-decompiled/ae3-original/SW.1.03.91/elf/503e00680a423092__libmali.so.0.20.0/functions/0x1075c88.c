// 功能：功能未能确认；可见对 wstreambuf::xsgetn、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::wfilebuf::xsgetn
// address: 0x1075c88
// body: available
// range: 0x1075c88-0x1075eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1075ef8 to 0x107cda0 std::__throw_ios_failure (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1075efc to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::xsgetn(wchar_t*, long) */

long __thiscall std::wfilebuf::xsgetn(wfilebuf *this,wchar_t *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  long lVar6;
  undefined8 uVar7;
  wchar_t *pwVar8;
  size_t __n;
  wchar_t *pwVar9;
  long lVar10;
  
  if (this[200] == (wfilebuf)0x0) {
    lVar10 = 0;
    if (this[0xb2] != (wfilebuf)0x0) {
      iVar3 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
      if (iVar3 == -1) {
        return 0;
      }
      uVar7 = *(undefined8 *)(this + 0xa0);
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 8) = uVar7;
      *(undefined8 *)(this + 0x10) = uVar7;
      *(undefined8 *)(this + 0x18) = uVar7;
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      this[0xb2] = (wfilebuf)0x0;
    }
  }
  else {
    pwVar4 = *(wchar_t **)(this + 0x10);
    pwVar8 = *(wchar_t **)(this + 8);
    if ((param_2 < 1) || (pwVar4 != pwVar8)) {
      lVar10 = 0;
      pwVar5 = pwVar4;
      pwVar9 = param_1;
    }
    else {
      pwVar9 = param_1 + 1;
      param_2 = param_2 + -1;
      pwVar5 = pwVar4 + 1;
      lVar10 = 1;
      *param_1 = *pwVar4;
    }
    lVar6 = *(long *)(this + 0xb8) + (ulong)(pwVar8 != pwVar5) * 4;
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0xc0);
    *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
    *(long *)(this + 0xb8) = lVar6;
    *(long *)(this + 0x10) = lVar6;
    this[200] = (wfilebuf)0x0;
    param_1 = pwVar9;
  }
  uVar1 = *(uint *)(this + 0x80);
  if (*(ulong *)(this + 0xa8) < 2) {
    lVar6 = 1;
  }
  else {
    lVar6 = *(ulong *)(this + 0xa8) - 1;
  }
  if (param_2 <= lVar6) {
LAB_01075e00:
    lVar6 = wstreambuf::xsgetn((wstreambuf *)this,param_1,param_2);
    return lVar10 + lVar6;
  }
  if (*(long **)(this + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  cVar2 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
  if ((cVar2 == '\0') || ((uVar1 >> 3 & 1) == 0)) goto LAB_01075e00;
  lVar6 = *(long *)(this + 0x18) - (long)*(wchar_t **)(this + 0x10);
  __n = lVar6 >> 2;
  pwVar4 = param_1;
  if (__n != 0) {
    lVar10 = lVar10 + __n;
    param_2 = param_2 - __n;
    pwVar4 = (wchar_t *)((long)param_1 + lVar6);
    wmemcpy(param_1,*(wchar_t **)(this + 0x10),__n);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + lVar6;
  }
  while( true ) {
    lVar6 = __basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x70),(char *)pwVar4,param_2);
    if (lVar6 == -1) {
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::xsgetn error reading the file");
    }
    if (lVar6 == 0) break;
    param_2 = param_2 - lVar6;
    lVar10 = lVar10 + lVar6;
    if (param_2 == 0) goto LAB_01075e70;
    pwVar4 = pwVar4 + lVar6;
  }
  if (param_2 != 0) {
    uVar7 = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(this + 8) = uVar7;
    *(undefined8 *)(this + 0x10) = uVar7;
    *(undefined8 *)(this + 0x18) = uVar7;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    this[0xb1] = (wfilebuf)0x0;
    return lVar10;
  }
LAB_01075e70:
  if ((*(uint *)(this + 0x80) & 0x11) == 0) {
    uVar7 = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(this + 8) = uVar7;
    *(undefined8 *)(this + 0x10) = uVar7;
    *(undefined8 *)(this + 0x18) = uVar7;
  }
  else {
    lVar6 = *(long *)(this + 0xa0);
    *(long *)(this + 8) = lVar6;
    *(long *)(this + 0x10) = lVar6;
    *(long *)(this + 0x18) = lVar6;
    if (1 < *(ulong *)(this + 0xa8)) {
      *(long *)(this + 0x28) = lVar6;
      *(long *)(this + 0x20) = lVar6;
      *(ulong *)(this + 0x30) = lVar6 + *(ulong *)(this + 0xa8) * 4 + -4;
      goto LAB_01075e9c;
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x30) = 0;
LAB_01075e9c:
  this[0xb1] = (wfilebuf)0x1;
  return lVar10;
}

