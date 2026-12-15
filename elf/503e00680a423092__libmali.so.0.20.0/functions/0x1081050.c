// 功能：功能未能确认；可见对 wistream::sentry::sentry、wstring::_M_mutate 的调用。
// rea decompile_all
// name: std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
// address: 0x1081050
// body: available
// range: 0x1081050-0x1081323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::getline<wchar_t, std::char_traits<wchar_t>, std::allocator<wchar_t>
   >(std::wistream&, std::wstring&, wchar_t) */

wistream *
std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
          (wistream *param_1,wstring *param_2,wchar_t param_3)

{
  ulong uVar1;
  wchar_t wVar2;
  size_t sVar3;
  uint uVar4;
  wchar_t *pwVar5;
  long lVar6;
  long lVar7;
  size_t __n;
  long *plVar8;
  wchar_t *__s;
  ulong uVar9;
  sentry local_8 [8];
  
  wistream::sentry::sentry(local_8,param_1,true);
  if (local_8[0] != (sentry)0x0) {
                    /* try { // try from 010810ec to 010810ef has its CatchHandler @ 01081354 */
    wstring::_M_mutate(param_2,0,*(ulong *)(*(long *)param_2 + -0x18),0);
    plVar8 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((wchar_t *)plVar8[2] < (wchar_t *)plVar8[3]) {
      wVar2 = *(wchar_t *)plVar8[2];
    }
    else {
                    /* try { // try from 01081300 to 01081303 has its CatchHandler @ 0108135c */
      wVar2 = (**(code **)(*plVar8 + 0x48))(plVar8);
    }
    uVar9 = 0;
    do {
      while( true ) {
        if ((wVar2 == L'\xffffffff') || (param_3 == wVar2)) {
          if (wVar2 != L'\xffffffff') goto LAB_010811c0;
          uVar4 = 6;
          if (uVar9 != 0) {
            uVar4 = 2;
          }
          goto LAB_01081098;
        }
        pwVar5 = (wchar_t *)plVar8[3];
        __s = (wchar_t *)plVar8[2];
        sVar3 = (long)pwVar5 - (long)__s >> 2;
        __n = 0xffffffffffffffe - uVar9;
        if ((long)sVar3 < (long)(0xffffffffffffffe - uVar9)) {
          __n = sVar3;
        }
        if ((long)__n < 2) break;
        pwVar5 = wmemchr(__s,param_3,__n);
        if (pwVar5 != (wchar_t *)0x0) {
          __n = (long)pwVar5 - (long)__s >> 2;
        }
                    /* try { // try from 01081184 to 010812bb has its CatchHandler @ 01081324 */
        wstring::append(param_2,__s,__n);
        lVar6 = plVar8[2];
        uVar9 = uVar9 + __n;
        uVar1 = lVar6 + __n * 4;
        plVar8[2] = uVar1;
        if (uVar1 < (ulong)plVar8[3]) {
          wVar2 = *(wchar_t *)(lVar6 + __n * 4);
        }
        else {
LAB_01081294:
          wVar2 = (**(code **)(*plVar8 + 0x48))(plVar8);
        }
LAB_010811a8:
        if (0xffffffffffffffd < uVar9) goto switchD_01067504_caseD_49;
      }
      lVar6 = *(long *)param_2;
      lVar7 = *(long *)(lVar6 + -0x18);
      uVar1 = lVar7 + 1;
      if ((*(ulong *)(lVar6 + -0x10) < uVar1) || (0 < *(int *)(lVar6 + -8))) {
        wstring::reserve(param_2,uVar1);
        lVar6 = *(long *)param_2;
        __s = (wchar_t *)plVar8[2];
        pwVar5 = (wchar_t *)plVar8[3];
        lVar7 = *(long *)(lVar6 + -0x18);
      }
      *(wchar_t *)(lVar6 + lVar7 * 4) = wVar2;
      if ((ulong *)(lVar6 + -0x18) != &wstring::_Rep::_S_empty_rep_storage) {
        *(undefined4 *)(lVar6 + -8) = 0;
        *(ulong *)(lVar6 + -0x18) = uVar1;
        *(undefined4 *)(lVar6 + uVar1 * 4) = 0;
      }
      uVar9 = uVar9 + 1;
      if (__s < pwVar5) {
        wVar2 = *__s;
        plVar8[2] = (long)(__s + 1);
      }
      else {
        wVar2 = (**(code **)(*plVar8 + 0x50))(plVar8);
      }
      if (wVar2 == L'\xffffffff') goto LAB_010811a8;
      if ((wchar_t *)plVar8[3] <= (wchar_t *)plVar8[2]) goto LAB_01081294;
      wVar2 = *(wchar_t *)plVar8[2];
    } while (uVar9 < 0xffffffffffffffe);
switchD_01067504_caseD_49:
    if (wVar2 == L'\xffffffff') {
      uVar4 = 2;
      goto LAB_01081098;
    }
LAB_010811c0:
    if (param_3 != wVar2) {
      uVar4 = 4;
      goto LAB_01081098;
    }
    if ((ulong)plVar8[2] < (ulong)plVar8[3]) {
      plVar8[2] = plVar8[2] + 4;
    }
    else {
                    /* try { // try from 01081318 to 0108131b has its CatchHandler @ 01081324 */
      (**(code **)(*plVar8 + 0x50))(plVar8);
    }
    if (uVar9 != 0xffffffffffffffff) {
      return param_1;
    }
  }
  uVar4 = 4;
LAB_01081098:
  wios::clear((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
              uVar4 | *(uint *)((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20));
  return param_1;
}

