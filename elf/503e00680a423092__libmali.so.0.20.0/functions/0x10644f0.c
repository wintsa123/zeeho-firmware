// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert_int<long_long>
// address: 0x10644f0
// body: available
// range: 0x10644f0-0x1064777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_int<long
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   long long) const */

undefined1  [16]
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_int<long_long>
          (undefined8 param_1,long *param_2,char param_3,ios_base *param_4,wchar_t param_5,
          long param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  wchar_t *pwVar10;
  __numpunct_cache<wchar_t> *this;
  wchar_t *pwVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  wchar_t awStack_130 [40];
  undefined1 auStack_90 [16];
  
  uVar9 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  lVar12 = *(long *)(*(long *)(param_4 + 0xd0) + 0x18);
  lVar14 = *(long *)(lVar12 + uVar9 * 8);
  if (lVar14 == 0) {
                    /* try { // try from 01064700 to 01064703 has its CatchHandler @ 01064790 */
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
                    /* try { // try from 01064748 to 0106474b has its CatchHandler @ 01064778 */
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_4 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_4 + 0xd0),(facet *)this,uVar9);
    lVar14 = *(long *)(lVar12 + uVar9 * 8);
  }
  uVar2 = *(uint *)(param_4 + 0x18);
  pwVar4 = awStack_130;
  pwVar5 = awStack_130;
  uVar1 = uVar2 & 0x4a;
  bVar6 = uVar1 != 8;
  bVar7 = uVar1 != 0x40;
  lVar12 = -param_6;
  if ((bVar6 && bVar7) <= (0 < param_6)) {
    lVar12 = param_6;
  }
  iVar8 = __int_to_char<wchar_t,unsigned_long_long>
                    (auStack_90,lVar12,lVar14 + 0x50,uVar2,bVar6 && bVar7);
  pwVar10 = awStack_130 + (0x28 - iVar8);
  if (*(char *)(lVar14 + 0x20) == '\0') {
    pwVar11 = pwVar10;
    if (!bVar6 || !bVar7) {
LAB_010646b0:
      pwVar10 = pwVar11;
      if (((uVar2 >> 9 & 1) != 0) && (param_6 != 0)) {
        if (uVar1 == 0x40) {
          iVar8 = iVar8 + 1;
          pwVar11[-1] = *(wchar_t *)(lVar14 + 0x60);
          pwVar10 = pwVar11 + -1;
        }
        else {
          pwVar10 = pwVar11 + -2;
          iVar8 = iVar8 + 2;
          pwVar11[-1] = *(wchar_t *)(lVar14 + 0x50 + (((ulong)(uVar2 >> 0xe) & 1) + 2) * 4);
          *pwVar10 = *(wchar_t *)(lVar14 + 0x60);
        }
      }
      goto LAB_010645b8;
    }
  }
  else {
    lVar12 = -((-(ulong)(iVar8 + 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar8 + 1U) << 3) + 0x1e
              & 0xfffffffffffffff0);
    pwVar5 = (wchar_t *)((long)awStack_130 + lVar12);
    pwVar4 = (wchar_t *)((long)awStack_130 + lVar12);
    pwVar11 = (wchar_t *)((long)awStack_130 + lVar12 + 8);
    pwVar10 = __add_grouping<wchar_t>
                        (pwVar11,*(wchar_t *)(lVar14 + 0x4c),*(char **)(lVar14 + 0x10),
                         *(ulong *)(lVar14 + 0x18),pwVar10,pwVar10 + iVar8);
    iVar8 = (int)((ulong)((long)pwVar10 - (long)pwVar11) >> 2);
    if (!bVar6 || !bVar7) goto LAB_010646b0;
  }
  pwVar5 = pwVar4;
  if (param_6 < 0) {
    iVar8 = iVar8 + 1;
    pwVar11[-1] = *(wchar_t *)(lVar14 + 0x50);
    pwVar10 = pwVar11 + -1;
  }
  else {
    pwVar10 = pwVar11;
    if ((uVar2 >> 0xb & 1) != 0) {
      iVar8 = iVar8 + 1;
      pwVar11[-1] = *(wchar_t *)(lVar14 + 0x54);
      pwVar10 = pwVar11 + -1;
    }
  }
LAB_010645b8:
  lVar14 = *(long *)(param_4 + 0x10);
  lVar13 = (long)iVar8;
  pwVar11 = pwVar10;
  lVar12 = lVar13;
  if (lVar13 < lVar14) {
    lVar3 = -(lVar14 * 4 + 0x1eU & 0xfffffffffffffff0);
    pwVar11 = (wchar_t *)((long)pwVar5 + lVar3);
    lVar12 = (long)(int)lVar14;
    __pad<wchar_t,std::char_traits<wchar_t>>::_S_pad
              (param_4,param_5,(wchar_t *)((long)pwVar5 + lVar3),pwVar10,lVar14,lVar13);
  }
  *(undefined8 *)(param_4 + 0x10) = 0;
  if (param_3 == '\0') {
    lVar14 = (**(code **)(*param_2 + 0x60))(param_2,pwVar11,lVar12);
    param_3 = lVar14 != lVar12;
  }
  auVar15[8] = param_3;
  auVar15._0_8_ = param_2;
  auVar15._9_7_ = 0;
  return auVar15;
}

