// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// rea decompile_all
// name: std::wistream::getline
// address: 0x1080a30
// body: available
// range: 0x1080a30-0x1080b9b inclusive
// range: 0x1080bc4-0x1080ce3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::getline(wchar_t*, long, wchar_t) */

wistream * __thiscall
std::wistream::getline(wistream *this,wchar_t *param_1,long param_2,wchar_t param_3)

{
  wchar_t wVar1;
  ulong uVar2;
  uint uVar3;
  wchar_t *pwVar4;
  long lVar5;
  size_t __n;
  long lVar6;
  ulong uVar7;
  size_t sVar8;
  long *plVar9;
  wchar_t *__s;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
LAB_01080bc4:
    lVar5 = *(long *)(this + 8);
    uVar3 = 0;
LAB_01080bcc:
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
  plVar9 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((wchar_t *)plVar9[2] < (wchar_t *)plVar9[3]) {
    wVar1 = *(wchar_t *)plVar9[2];
  }
  else {
                    /* try { // try from 01080cb4 to 01080cb7 has its CatchHandler @ 01080ce4 */
    wVar1 = (**(code **)(*plVar9 + 0x48))(plVar9);
  }
switchD_01067504_caseD_c6:
  lVar5 = *(long *)(this + 8);
  do {
    lVar6 = lVar5 + 1;
    if (param_3 == wVar1 || wVar1 == L'\xffffffff') {
switchD_010681d8_caseD_22:
      if (wVar1 == L'\xffffffff') {
        uVar3 = 2;
        goto LAB_01080bcc;
      }
      uVar3 = 4;
      if (param_3 != wVar1) goto LAB_01080bcc;
      uVar2 = plVar9[2];
      uVar7 = plVar9[3];
      *(long *)(this + 8) = lVar6;
      if (uVar2 < uVar7) {
        plVar9[2] = uVar2 + 4;
        uVar3 = 0;
        lVar5 = lVar6;
        goto LAB_01080bcc;
      }
                    /* try { // try from 01080cdc to 01080cdf has its CatchHandler @ 01080d14 */
      (**(code **)(*plVar9 + 0x50))(plVar9);
      goto LAB_01080bc4;
    }
    while( true ) {
      if (param_2 <= lVar6) goto switchD_010681d8_caseD_22;
      pwVar4 = (wchar_t *)plVar9[3];
      __s = (wchar_t *)plVar9[2];
      __n = (param_2 - lVar5) - 1;
      sVar8 = (long)pwVar4 - (long)__s >> 2;
      if ((long)sVar8 < (long)__n) {
        __n = sVar8;
      }
      if ((long)__n < 2) break;
      pwVar4 = wmemchr(__s,param_3,__n);
      if (pwVar4 != (wchar_t *)0x0) {
        __n = (long)pwVar4 - (long)__s >> 2;
      }
      wmemcpy(param_1,__s,__n);
      lVar6 = plVar9[2];
      lVar5 = *(long *)(this + 8);
      param_1 = param_1 + __n;
      uVar7 = plVar9[3];
      uVar2 = lVar6 + __n * 4;
      plVar9[2] = uVar2;
      lVar5 = __n + lVar5;
      *(long *)(this + 8) = lVar5;
      if (uVar7 <= uVar2) {
                    /* try { // try from 01080c8c to 01080c8f has its CatchHandler @ 01080d2c */
        wVar1 = (**(code **)(*plVar9 + 0x48))(plVar9);
        goto switchD_01067504_caseD_c6;
      }
      wVar1 = *(wchar_t *)(lVar6 + __n * 4);
      lVar6 = lVar5 + 1;
      if (param_3 == wVar1 || wVar1 == L'\xffffffff') goto switchD_010681d8_caseD_22;
    }
    *param_1 = wVar1;
    *(long *)(this + 8) = lVar6;
    param_1 = param_1 + 1;
    if (__s < pwVar4) {
      wVar1 = *__s;
      plVar9[2] = (long)(__s + 1);
    }
    else {
                    /* try { // try from 01080ca0 to 01080ca3 has its CatchHandler @ 01080d30 */
      wVar1 = (**(code **)(*plVar9 + 0x50))(plVar9);
    }
    if (wVar1 == L'\xffffffff') goto switchD_01067504_caseD_c6;
    if ((wchar_t *)plVar9[3] <= (wchar_t *)plVar9[2]) break;
    wVar1 = *(wchar_t *)plVar9[2];
    lVar5 = *(long *)(this + 8);
  } while( true );
                    /* try { // try from 01080cc8 to 01080ccb has its CatchHandler @ 01080d30 */
  wVar1 = (**(code **)(*plVar9 + 0x48))(plVar9);
  goto switchD_01067504_caseD_c6;
}

