// 功能：功能未能确认；可见对 locale::locale、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
// address: 0x103fd08
// body: available
// range: 0x103fd08-0x103ff4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::money_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, bool, std::ios_base&, char,
   long double) const */

undefined1  [16]
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,char param_5,
          long param_6,undefined1 param_7)

{
  long lVar1;
  void *__dest;
  int iVar2;
  ctype *this;
  code *pcVar3;
  ulong __n;
  char *__src;
  undefined1 auVar4 [16];
  char acStack_f0 [80];
  allocator aaStack_18 [8];
  locale alStack_10 [8];
  void *local_8;
  
  locale::locale(alStack_10,(locale *)(param_6 + 0xd0));
                    /* try { // try from 0103fd68 to 0103fe13 has its CatchHandler @ 0103ff4c */
  this = use_facet<std::ctype<char>>(alStack_10);
  __src = acStack_f0;
  local_8 = (void *)locale::facet::_S_get_c_locale();
  iVar2 = __convert_from_v((__locale_struct **)&local_8,acStack_f0,0x40,"%.*Lf",param_1,0);
  if (0x3f < iVar2) {
    lVar1 = -((long)(iVar2 + 1) + 0x1eU & 0xfffffffffffffff0);
    __src = acStack_f0 + lVar1;
    local_8 = (void *)locale::facet::_S_get_c_locale();
    iVar2 = __convert_from_v((__locale_struct **)&local_8,acStack_f0 + lVar1,iVar2 + 1,"%.*Lf",
                             param_1,0);
  }
  __n = (ulong)iVar2;
  string::string((string *)&local_8,__n,'\0',aaStack_18);
  if (-1 < *(int *)((long)local_8 + -8)) {
                    /* try { // try from 0103fe24 to 0103ff47 has its CatchHandler @ 0103ff60 */
    string::_M_leak_hard((string *)&local_8);
  }
  __dest = local_8;
  if (this[0x38] != (ctype)0x1) {
    if (this[0x38] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this);
      pcVar3 = *(code **)(*(long *)this + 0x38);
    }
    else {
      pcVar3 = *(code **)(*(long *)this + 0x38);
    }
    if (pcVar3 != ctype<char>::do_widen) {
      (*pcVar3)(this,__src,__src + __n,__dest);
      goto LAB_0103fe64;
    }
  }
  memcpy(__dest,__src,__n);
LAB_0103fe64:
  if (param_5 == '\0') {
    auVar4 = _M_insert<false>(param_2,param_3,param_4,param_6,param_7,(string *)&local_8);
  }
  else {
    auVar4 = _M_insert<true>(param_2);
  }
  if ((undefined8 *)((long)local_8 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c((undefined8 *)((long)local_8 + -0x18),aaStack_18);
  }
  locale::~locale(alStack_10);
  return auVar4;
}

