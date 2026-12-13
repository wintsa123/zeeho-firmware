// 功能：析构 moneypunct 对象。
// rea decompile_all
// name: std::moneypunct<wchar_t,false>::~moneypunct
// address: 0x1053c0c
// body: available
// range: 0x1053c0c-0x1053cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1053cd0 to 0x104b180 std::locale::facet::~facet (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::moneypunct<wchar_t, false>::~moneypunct() */

void __thiscall std::moneypunct<wchar_t,false>::~moneypunct(moneypunct<wchar_t,false> *this)

{
  int iVar1;
  long *plVar2;
  wchar_t *__s1;
  
  plVar2 = *(long **)(this + 0x10);
  *(undefined ***)this = &PTR__moneypunct_013b2fe8;
  if ((plVar2[3] != 0) && ((void *)plVar2[2] != (void *)0x0)) {
    operator_delete__((void *)plVar2[2]);
    plVar2 = *(long **)(this + 0x10);
  }
  if ((plVar2[9] != 0) && ((void *)plVar2[8] != (void *)0x0)) {
    operator_delete__((void *)plVar2[8]);
    plVar2 = *(long **)(this + 0x10);
  }
  if (plVar2[0xb] != 0) {
    __s1 = (wchar_t *)plVar2[10];
    iVar1 = wcscmp(__s1,L"()");
    if ((iVar1 != 0) && (__s1 != (wchar_t *)0x0)) {
      operator_delete__(__s1);
      plVar2 = *(long **)(this + 0x10);
    }
  }
  if ((plVar2[7] != 0) && ((void *)plVar2[6] != (void *)0x0)) {
    operator_delete__((void *)plVar2[6]);
    plVar2 = *(long **)(this + 0x10);
    if (plVar2 == (long *)0x0) goto LAB_01053cc0;
  }
                    /* try { // try from 01053cbc to 01053cbf has its CatchHandler @ 01053cd4 */
  (**(code **)(*plVar2 + 8))(plVar2);
LAB_01053cc0:
  locale::facet::~facet((facet *)this);
  return;
}

