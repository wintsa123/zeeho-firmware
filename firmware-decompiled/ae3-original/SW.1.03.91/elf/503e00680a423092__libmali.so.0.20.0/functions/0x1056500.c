// 功能：功能未能确认；可见对 wistream::sentry::sentry、wstring::_M_mutate 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x1056500
// body: available
// range: 0x1056500-0x10567f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, std::wstring&) */

wistream * std::operator>>(wistream *param_1,wstring *param_2)

{
  char cVar1;
  wint_t wVar2;
  long lVar3;
  ctype *pcVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  wint_t *pwVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  sentry local_208 [8];
  locale local_200 [512];
  
  wistream::sentry::sentry(local_208,param_1,false);
  if (local_208[0] == (sentry)0x0) {
    lVar3 = *(long *)param_1;
    uVar6 = 4;
  }
  else {
                    /* try { // try from 01056598 to 0105659b has its CatchHandler @ 01056894 */
    wstring::_M_mutate(param_2,0,*(ulong *)(*(long *)param_2 + -0x18),0);
    lVar3 = *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
    if (lVar3 < 1) {
      lVar3 = 0xffffffffffffffe;
    }
    locale::locale(local_200,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 010565cc to 010565cf has its CatchHandler @ 01056874 */
    pcVar4 = use_facet<std::ctype<wchar_t>>(local_200);
    locale::~locale(local_200);
    plVar9 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((wint_t *)plVar9[2] < (wint_t *)plVar9[3]) {
      wVar2 = *(wint_t *)plVar9[2];
    }
    else if (*(code **)(*plVar9 + 0x48) ==
             __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::underflow) {
                    /* try { // try from 010567d0 to 010567d3 has its CatchHandler @ 01056828 */
      wVar2 = getwc((__FILE *)plVar9[8]);
                    /* try { // try from 010567d8 to 010567db has its CatchHandler @ 010567f4 */
      wVar2 = ungetwc(wVar2,(__FILE *)plVar9[8]);
    }
    else {
                    /* try { // try from 010567e8 to 010567eb has its CatchHandler @ 0105682c */
      wVar2 = (**(code **)(*plVar9 + 0x48))(plVar9);
    }
    if (wVar2 == 0xffffffff) {
      uVar11 = 0;
      lVar10 = 0;
    }
    else {
      lVar10 = 0;
      uVar5 = 0;
      do {
                    /* try { // try from 0105662c to 01056787 has its CatchHandler @ 01056898 */
        cVar1 = (**(code **)(*(long *)pcVar4 + 0x10))(pcVar4,0x2000,wVar2);
        uVar11 = uVar5;
        if (cVar1 != '\0') goto LAB_010566b4;
        if (uVar5 == 0x80) {
          wstring::append(param_2,(wchar_t *)local_200,0x80);
          uVar11 = 1;
          uVar5 = 0;
        }
        else {
          uVar11 = uVar5 + 1;
        }
        lVar10 = lVar10 + 1;
        lVar7 = *(long *)(*(long *)param_1 + -0x18);
        *(wint_t *)(local_200 + uVar5 * 4) = wVar2;
        plVar9 = *(long **)(param_1 + lVar7 + 0xe8);
        pwVar8 = (wint_t *)plVar9[2];
        if (pwVar8 < (wint_t *)plVar9[3]) {
          wVar2 = *pwVar8;
          plVar9[2] = (long)(pwVar8 + 1);
        }
        else if (*(code **)(*plVar9 + 0x50) ==
                 __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::uflow) {
          wVar2 = getwc((__FILE *)plVar9[8]);
          *(wint_t *)(plVar9 + 9) = wVar2;
        }
        else {
          wVar2 = (**(code **)(*plVar9 + 0x50))(plVar9);
        }
        if (wVar2 == 0xffffffff) {
          wVar2 = 0xffffffff;
          if (lVar10 == lVar3) {
LAB_0105671c:
            lVar10 = lVar3;
            goto LAB_010566b4;
          }
          break;
        }
        if ((wint_t *)plVar9[2] < (wint_t *)plVar9[3]) {
          wVar2 = *(wint_t *)plVar9[2];
        }
        else if (*(code **)(*plVar9 + 0x48) ==
                 __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::underflow) {
          wVar2 = getwc((__FILE *)plVar9[8]);
          wVar2 = ungetwc(wVar2,(__FILE *)plVar9[8]);
        }
        else {
          wVar2 = (**(code **)(*plVar9 + 0x48))(plVar9);
        }
        if (lVar10 == lVar3) goto LAB_0105671c;
        uVar5 = uVar11;
      } while (wVar2 != 0xffffffff);
      wVar2 = 0xffffffff;
    }
LAB_010566b4:
    wstring::append(param_2,(wchar_t *)local_200,uVar11);
    if (wVar2 == 0xffffffff) {
      lVar3 = *(long *)param_1;
      uVar6 = 6;
      if (lVar10 != 0) {
        uVar6 = 2;
      }
      *(undefined8 *)(param_1 + *(long *)(lVar3 + -0x18) + 0x10) = 0;
    }
    else {
      lVar3 = *(long *)param_1;
      *(undefined8 *)(param_1 + *(long *)(lVar3 + -0x18) + 0x10) = 0;
      if (lVar10 != 0) {
        return param_1;
      }
      uVar6 = 4;
    }
  }
  wios::clear((wios *)(param_1 + *(long *)(lVar3 + -0x18)),
              uVar6 | *(uint *)((wios *)(param_1 + *(long *)(lVar3 + -0x18)) + 0x20));
  return param_1;
}

