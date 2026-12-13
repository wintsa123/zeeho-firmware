// 功能：功能未能确认；可见对 locale::locale、locale 的调用。
// rea decompile_all
// name: std::ws<wchar_t,std::char_traits<wchar_t>>
// address: 0x105b6e8
// body: available
// range: 0x105b6e8-0x105b817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::ws<wchar_t, std::char_traits<wchar_t> >(std::wistream&) */

wistream * std::ws<wchar_t,std::char_traits<wchar_t>>(wistream *param_1)

{
  char cVar1;
  int iVar2;
  ctype *pcVar3;
  int *piVar4;
  long *plVar5;
  locale alStack_8 [8];
  
  locale::locale(alStack_8,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 0105b71c to 0105b71f has its CatchHandler @ 0105b818 */
  pcVar3 = use_facet<std::ctype<wchar_t>>(alStack_8);
  locale::~locale(alStack_8);
  plVar5 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
  piVar4 = (int *)plVar5[2];
  if ((int *)plVar5[3] <= piVar4) goto LAB_0105b7b8;
  while (*piVar4 != -1) {
    while( true ) {
      cVar1 = (**(code **)(*(long *)pcVar3 + 0x10))(pcVar3,0x2000);
      if (cVar1 == '\0') {
        return param_1;
      }
      piVar4 = (int *)plVar5[2];
      if (piVar4 < (int *)plVar5[3]) {
        iVar2 = *piVar4;
        plVar5[2] = (long)(piVar4 + 1);
      }
      else {
        iVar2 = (**(code **)(*plVar5 + 0x50))(plVar5);
      }
      if (iVar2 == -1) goto LAB_0105b7d4;
      piVar4 = (int *)plVar5[2];
      if (piVar4 < (int *)plVar5[3]) break;
LAB_0105b7b8:
      iVar2 = (**(code **)(*plVar5 + 0x48))(plVar5);
      if (iVar2 == -1) goto LAB_0105b7d4;
    }
  }
LAB_0105b7d4:
  wios::clear((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
              *(uint *)((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | 2);
  return param_1;
}

