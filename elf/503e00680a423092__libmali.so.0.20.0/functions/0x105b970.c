// 功能：功能未能确认；可见对 wistream::sentry::sentry、locale::locale 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x105b970
// body: available
// range: 0x105b970-0x105baaf inclusive
// range: 0x105badc-0x105bb83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, wchar_t*) */

wistream * std::operator>>(wistream *param_1,wchar_t *param_2)

{
  char cVar1;
  wchar_t wVar2;
  uint uVar3;
  ctype *pcVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  wchar_t *pwVar10;
  sentry local_10 [8];
  locale alStack_8 [8];
  
  wistream::sentry::sentry(local_10,param_1,false);
  if (local_10[0] == (sentry)0x0) {
    lVar9 = *(long *)param_1;
    uVar3 = 4;
  }
  else {
    lVar9 = *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
    if (lVar9 < 1) {
      lVar9 = 0x7fffffffffffffff;
    }
    locale::locale(alStack_8,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 0105b9d8 to 0105b9db has its CatchHandler @ 0105bbd0 */
    pcVar4 = use_facet<std::ctype<wchar_t>>(alStack_8);
    locale::~locale(alStack_8);
    plVar7 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((wchar_t *)plVar7[2] < (wchar_t *)plVar7[3]) {
      wVar2 = *(wchar_t *)plVar7[2];
    }
    else {
                    /* try { // try from 0105bb50 to 0105bb53 has its CatchHandler @ 0105bb84 */
      wVar2 = (**(code **)(*plVar7 + 0x48))(plVar7);
    }
    lVar8 = 0;
LAB_0105ba14:
    pwVar10 = param_2;
    if (lVar8 < lVar9 + -1) {
      while( true ) {
        param_2 = pwVar10;
        if (wVar2 == L'\xffffffff') goto LAB_0105ba88;
                    /* try { // try from 0105ba38 to 0105ba3b has its CatchHandler @ 0105bbb8 */
        cVar1 = (**(code **)(*(long *)pcVar4 + 0x10))(pcVar4,0x2000,wVar2);
        if (cVar1 != '\0') goto LAB_0105ba90;
        pwVar6 = (wchar_t *)plVar7[2];
        lVar8 = lVar8 + 1;
        pwVar5 = (wchar_t *)plVar7[3];
        param_2 = pwVar10 + 1;
        *pwVar10 = wVar2;
        if (pwVar6 < pwVar5) {
          wVar2 = *pwVar6;
          plVar7[2] = (long)(pwVar6 + 1);
        }
        else {
          wVar2 = (**(code **)(*plVar7 + 0x50))(plVar7);
        }
        if (wVar2 == L'\xffffffff') goto LAB_0105ba14;
        if ((wchar_t *)plVar7[3] <= (wchar_t *)plVar7[2]) break;
        wVar2 = *(wchar_t *)plVar7[2];
        pwVar10 = param_2;
        if (lVar9 + -1 <= lVar8) goto LAB_0105ba88;
      }
                    /* try { // try from 0105bb24 to 0105bb3f has its CatchHandler @ 0105bbb8 */
      wVar2 = (**(code **)(*plVar7 + 0x48))(plVar7);
      goto LAB_0105ba14;
    }
LAB_0105ba88:
    if (wVar2 == L'\xffffffff') {
      lVar9 = *(long *)param_1;
      *param_2 = L'\0';
      uVar3 = 6;
      if (lVar8 != 0) {
        uVar3 = 2;
      }
      *(undefined8 *)(param_1 + *(long *)(lVar9 + -0x18) + 0x10) = 0;
    }
    else {
LAB_0105ba90:
      lVar9 = *(long *)param_1;
      *param_2 = L'\0';
      *(undefined8 *)(param_1 + *(long *)(lVar9 + -0x18) + 0x10) = 0;
      if (lVar8 != 0) {
        return param_1;
      }
      uVar3 = 4;
    }
  }
  wios::clear((wios *)(param_1 + *(long *)(lVar9 + -0x18)),
              uVar3 | *(uint *)((wios *)(param_1 + *(long *)(lVar9 + -0x18)) + 0x20));
  return param_1;
}

