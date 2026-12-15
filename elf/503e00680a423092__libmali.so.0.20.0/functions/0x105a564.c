// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// rea decompile_all
// name: std::wistream::get
// address: 0x105a564
// body: available
// range: 0x105a564-0x105a6bf inclusive
// range: 0x105a6e8-0x105a70f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::get(wchar_t*, long, wchar_t) */

wistream * __thiscall
std::wistream::get(wistream *this,wchar_t *param_1,long param_2,wchar_t param_3)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  uint uVar3;
  wchar_t *pwVar4;
  long lVar5;
  wchar_t *pwVar6;
  long *plVar7;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
    lVar5 = *(long *)(this + 8);
    uVar3 = 0;
  }
  else {
    plVar7 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
    pwVar2 = (wchar_t *)plVar7[2];
    if ((wchar_t *)plVar7[3] <= pwVar2) goto LAB_0105a628;
LAB_0105a5c4:
    wVar1 = *pwVar2;
    while( true ) {
      lVar5 = *(long *)(this + 8);
      pwVar2 = param_1;
      if (wVar1 == L'\xffffffff' || param_3 == wVar1) break;
      while( true ) {
        param_1 = pwVar2;
        if (param_2 <= lVar5 + 1) goto LAB_0105a658;
        pwVar4 = (wchar_t *)plVar7[2];
        pwVar6 = (wchar_t *)plVar7[3];
        param_1 = pwVar2 + 1;
        *pwVar2 = wVar1;
        *(long *)(this + 8) = lVar5 + 1;
        if (pwVar4 < pwVar6) {
          wVar1 = *pwVar4;
          plVar7[2] = (long)(pwVar4 + 1);
        }
        else {
                    /* try { // try from 0105a6b8 to 0105a6bb has its CatchHandler @ 0105a710 */
          wVar1 = (**(code **)(*plVar7 + 0x50))(plVar7);
        }
        if (wVar1 == L'\xffffffff') break;
        pwVar2 = (wchar_t *)plVar7[2];
        if (pwVar2 < (wchar_t *)plVar7[3]) goto LAB_0105a5c4;
LAB_0105a628:
                    /* try { // try from 0105a634 to 0105a637 has its CatchHandler @ 0105a710 */
        wVar1 = (**(code **)(*plVar7 + 0x48))(plVar7);
        lVar5 = *(long *)(this + 8);
        pwVar2 = param_1;
        if (wVar1 == L'\xffffffff' || param_3 == wVar1) goto LAB_0105a658;
      }
    }
LAB_0105a658:
    uVar3 = 2;
    if (wVar1 != L'\xffffffff') {
      uVar3 = 0;
    }
  }
  if (0 < param_2) {
    *param_1 = L'\0';
  }
  if (lVar5 == 0) {
    uVar3 = uVar3 | 4;
  }
  else if (uVar3 == 0) {
    return this;
  }
  wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
              uVar3 | *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
  return this;
}

