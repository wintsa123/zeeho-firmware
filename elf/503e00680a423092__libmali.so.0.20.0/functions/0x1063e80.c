// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
// address: 0x1063e80
// body: available
// range: 0x1063e80-0x10640a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   bool) const */

undefined1  [16]
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,long *param_2,ulong param_3,long param_4,wchar_t param_5,char param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  __numpunct_cache<wchar_t> *this;
  byte extraout_w1;
  ulong uVar5;
  int iVar6;
  size_t __n;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  wchar_t awStack_280 [128];
  
  uVar1 = *(uint *)(param_4 + 0x18);
  uVar5 = param_3 & 0xff;
  if ((uVar1 & 1) == 0) {
    param_2 = (long *)_M_insert_int<long>();
    uVar5 = (ulong)extraout_w1;
    goto LAB_01063ed4;
  }
  uVar2 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  lVar7 = *(long *)(*(long *)(param_4 + 0xd0) + 0x18);
  lVar3 = *(long *)(lVar7 + uVar2 * 8);
  if (lVar3 == 0) {
                    /* try { // try from 01064040 to 01064043 has its CatchHandler @ 010640c0 */
    this = operator_new(0x150);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__numpunct_cache<wchar_t>)0x0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_013b33d0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined4 *)(this + 0x48) = 0;
    *(undefined4 *)(this + 0x4c) = 0;
    this[0x148] = (__numpunct_cache<wchar_t>)0x0;
                    /* try { // try from 01064088 to 0106408b has its CatchHandler @ 010640a8 */
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_4 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_4 + 0xd0),(facet *)this,uVar2);
    lVar3 = *(long *)(lVar7 + uVar2 * 8);
    if (param_6 == '\0') goto LAB_01063f28;
LAB_01063fac:
    lVar7 = *(long *)(param_4 + 0x10);
    uVar8 = *(undefined8 *)(lVar3 + 0x28);
    lVar3 = (long)*(int *)(lVar3 + 0x30);
    if (lVar3 < lVar7) goto LAB_01063f40;
LAB_01063fc4:
    *(undefined8 *)(param_4 + 0x10) = 0;
    if ((int)uVar5 != 0) goto LAB_01063ed4;
LAB_01063fcc:
    lVar7 = (**(code **)(*param_2 + 0x60))(param_2,uVar8,lVar3);
    uVar5 = (ulong)(lVar3 != lVar7);
  }
  else {
    if (param_6 != '\0') goto LAB_01063fac;
LAB_01063f28:
    lVar7 = *(long *)(param_4 + 0x10);
    uVar8 = *(undefined8 *)(lVar3 + 0x38);
    lVar3 = (long)*(int *)(lVar3 + 0x40);
    if (lVar7 <= lVar3) goto LAB_01063fc4;
LAB_01063f40:
    __n = lVar7 - lVar3;
    lVar7 = -(__n * 4 + 0x1e & 0xfffffffffffffff0);
    wmemset((wchar_t *)((long)awStack_280 + lVar7 + 0x200),param_5,__n);
    *(undefined8 *)(param_4 + 0x10) = 0;
    iVar6 = (int)__n;
    if ((uVar1 & 0xb0) == 0x20) {
      if ((int)uVar5 != 0) goto LAB_01063ed4;
      lVar4 = (**(code **)(*param_2 + 0x60))(param_2,uVar8,lVar3);
      if (lVar3 == lVar4) {
        lVar3 = (**(code **)(*param_2 + 0x60))
                          (param_2,(long)awStack_280 + lVar7 + 0x200,(long)iVar6);
        uVar5 = (ulong)(iVar6 != lVar3);
        goto LAB_01063ed4;
      }
    }
    else {
      if ((char)param_3 != '\0') goto LAB_01063ed4;
      lVar7 = (**(code **)(*param_2 + 0x60))(param_2,(long)awStack_280 + lVar7 + 0x200,(long)iVar6);
      if (iVar6 == lVar7) goto LAB_01063fcc;
    }
    uVar5 = 1;
  }
LAB_01063ed4:
  auVar9._8_8_ = param_3 & 0xffffffffffffff00 | uVar5;
  auVar9._0_8_ = param_2;
  return auVar9;
}

