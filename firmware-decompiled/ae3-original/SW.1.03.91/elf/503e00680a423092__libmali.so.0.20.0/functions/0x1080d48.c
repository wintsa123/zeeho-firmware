// 功能：功能未能确认；可见对 ignore、sentry::sentry 的调用。
// rea decompile_all
// name: std::wistream::ignore
// address: 0x1080d48
// body: available
// range: 0x1080d48-0x1080fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::ignore(long, unsigned int) */

wistream * __thiscall std::wistream::ignore(wistream *this,long param_1,uint param_2)

{
  bool bVar1;
  wchar_t wVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  wistream *pwVar5;
  size_t __n;
  long lVar6;
  wchar_t *__s;
  long *plVar7;
  wchar_t *pwVar8;
  sentry local_8 [8];
  
  if (param_2 == 0xffffffff) {
    pwVar5 = (wistream *)ignore(this,param_1);
    return pwVar5;
  }
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if ((param_1 < 1) || (local_8[0] == (sentry)0x0)) {
    return this;
  }
  plVar7 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((wchar_t *)plVar7[2] < (wchar_t *)plVar7[3]) {
    wVar2 = *(wchar_t *)plVar7[2];
  }
  else {
                    /* try { // try from 01080fb0 to 01080fc7 has its CatchHandler @ 01080fcc */
    wVar2 = (**(code **)(*plVar7 + 0x48))(plVar7);
  }
  lVar6 = *(long *)(this + 8);
  bVar1 = false;
LAB_01080dd8:
  do {
    if (param_2 == wVar2 || wVar2 == L'\xffffffff') {
LAB_01080e6c:
      if (bVar1) {
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
      }
      if (wVar2 == L'\xffffffff') {
        wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                    *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 2);
        return this;
      }
      if (param_2 != wVar2) {
        return this;
      }
      if (*(long *)(this + 8) != 0x7fffffffffffffff) {
        *(long *)(this + 8) = *(long *)(this + 8) + 1;
      }
      if ((ulong)plVar7[2] < (ulong)plVar7[3]) {
        plVar7[2] = plVar7[2] + 4;
        return this;
      }
      (**(code **)(*plVar7 + 0x50))(plVar7);
      return this;
    }
    while (lVar6 < param_1) {
      pwVar8 = (wchar_t *)plVar7[3];
      __s = (wchar_t *)plVar7[2];
      sVar3 = (long)pwVar8 - (long)__s >> 2;
      __n = param_1 - lVar6;
      if ((long)sVar3 < param_1 - lVar6) {
        __n = sVar3;
      }
      if ((long)__n < 2) {
        *(long *)(this + 8) = lVar6 + 1;
        if (__s < pwVar8) {
          wVar2 = *__s;
          plVar7[2] = (long)(__s + 1);
        }
        else {
                    /* try { // try from 01080f7c to 01080f7f has its CatchHandler @ 01080fcc */
          wVar2 = (**(code **)(*plVar7 + 0x50))(plVar7);
        }
        if (wVar2 == L'\xffffffff') {
LAB_01080f10:
          lVar6 = *(long *)(this + 8);
        }
        else {
          if ((wchar_t *)plVar7[3] <= (wchar_t *)plVar7[2]) goto LAB_01080f00;
          wVar2 = *(wchar_t *)plVar7[2];
          lVar6 = *(long *)(this + 8);
        }
        goto LAB_01080dd8;
      }
      pwVar4 = wmemchr(__s,param_2,__n);
      if (pwVar4 != (wchar_t *)0x0) {
        __n = (long)pwVar4 - (long)__s >> 2;
      }
      plVar7[2] = (long)(__s + __n);
      lVar6 = lVar6 + __n;
      *(long *)(this + 8) = lVar6;
      if (pwVar8 <= __s + __n) {
LAB_01080f00:
                    /* try { // try from 01080f0c to 01080f0f has its CatchHandler @ 01080fcc */
        wVar2 = (**(code **)(*plVar7 + 0x48))(plVar7);
        goto LAB_01080f10;
      }
      wVar2 = __s[__n];
      if (param_2 == wVar2 || wVar2 == L'\xffffffff') goto LAB_01080e6c;
    }
    if (param_1 != 0x7fffffffffffffff) goto LAB_01080e6c;
    *(undefined8 *)(this + 8) = 0x8000000000000000;
    lVar6 = -0x8000000000000000;
    bVar1 = true;
  } while( true );
}

