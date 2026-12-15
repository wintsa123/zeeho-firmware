// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// rea decompile_all
// name: std::wistream::get
// address: 0x105a7c4
// body: available
// range: 0x105a7c4-0x105a92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::get(std::wstreambuf&, wchar_t) */

wistream * __thiscall std::wistream::get(wistream *this,wstreambuf *param_1,wchar_t param_2)

{
  wchar_t wVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  long *plVar6;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] != (sentry)0x0) {
    plVar6 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
    pwVar4 = (wchar_t *)plVar6[2];
    if ((wchar_t *)plVar6[3] <= pwVar4) goto LAB_0105a884;
LAB_0105a81c:
    wVar1 = *pwVar4;
    while (wVar1 != L'\xffffffff') {
      while( true ) {
        if (wVar1 == param_2) goto LAB_0105a89c;
        pwVar4 = *(wchar_t **)(param_1 + 0x28);
        if (pwVar4 < *(wchar_t **)(param_1 + 0x30)) {
          *pwVar4 = wVar1;
          *(wchar_t **)(param_1 + 0x28) = pwVar4 + 1;
        }
        else {
          iVar2 = (**(code **)(*(long *)param_1 + 0x68))(param_1,wVar1);
          if (iVar2 == -1) goto LAB_0105a8a4;
        }
        pwVar5 = (wchar_t *)plVar6[2];
        pwVar4 = (wchar_t *)plVar6[3];
        *(long *)(this + 8) = *(long *)(this + 8) + 1;
        if (pwVar5 < pwVar4) {
          wVar1 = *pwVar5;
          plVar6[2] = (long)(pwVar5 + 1);
        }
        else {
                    /* try { // try from 0105a8ec to 0105a907 has its CatchHandler @ 0105a92c */
          wVar1 = (**(code **)(*plVar6 + 0x50))(plVar6);
        }
        if (wVar1 == L'\xffffffff') break;
        pwVar4 = (wchar_t *)plVar6[2];
        if (pwVar4 < (wchar_t *)plVar6[3]) goto LAB_0105a81c;
LAB_0105a884:
                    /* try { // try from 0105a890 to 0105a893 has its CatchHandler @ 0105a92c */
        wVar1 = (**(code **)(*plVar6 + 0x48))(plVar6);
        if (wVar1 == L'\xffffffff') goto LAB_0105a89c;
      }
    }
LAB_0105a89c:
    if (wVar1 == L'\xffffffff') {
      uVar3 = 6;
      if (*(long *)(this + 8) != 0) {
        uVar3 = 2;
      }
      goto LAB_0105a8b0;
    }
  }
LAB_0105a8a4:
  if (*(long *)(this + 8) != 0) {
    return this;
  }
  uVar3 = 4;
LAB_0105a8b0:
  wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
              uVar3 | *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
  return this;
}

