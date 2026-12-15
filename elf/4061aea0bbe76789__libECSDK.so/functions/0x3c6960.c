// 功能：功能未能确认；可见对 __num_base::_S_format_float、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert_float<long_double>
// address: 0x3c6960
// body: available
// range: 0x3c6960-0x3c6ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_float<long
   double>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   char, long double) const */

undefined1  [16]
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_float<long_double>
          (undefined8 param_1,
          num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_2,
          long *param_3,char param_4,ios_base *param_5,wchar_t param_6,char param_7)

{
  int iVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  ctype *pcVar6;
  size_t sVar7;
  void *pvVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  long lVar11;
  size_t __n;
  char *__s;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  undefined1 auVar14 [16];
  char local_120 [128];
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_20 [4];
  int local_1c;
  __locale_struct *local_18;
  char acStack_10 [16];
  
  lVar5 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_20,(locale *)(param_5 + 0xd0));
  lVar11 = *(long *)(param_5 + 8);
  if (lVar11 < 0) {
    lVar11 = 6;
  }
  __num_base::_S_format_float(param_5,acStack_10,param_7);
  __s = local_120;
  if ((*(uint *)(param_5 + 0x18) & 0x104) == 0x104) {
    local_18 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_1c = __convert_from_v(&local_18,local_120,99,acStack_10,param_1);
    if (0x62 < local_1c) {
      iVar1 = local_1c + 1;
      lVar11 = -((long)iVar1 + 0x1eU & 0xfffffffffffffff0);
      __s = local_120 + lVar11;
      local_18 = (__locale_struct *)locale::facet::_S_get_c_locale();
      local_1c = __convert_from_v(&local_18,local_120 + lVar11,iVar1,acStack_10,param_1);
    }
  }
  else {
    local_18 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_1c = __convert_from_v(&local_18,local_120,99,acStack_10,param_1,lVar11);
    __s = local_120;
    if (0x62 < local_1c) {
      iVar1 = local_1c + 1;
      lVar3 = -((long)iVar1 + 0x1eU & 0xfffffffffffffff0);
      __s = local_120 + lVar3;
      local_18 = (__locale_struct *)locale::facet::_S_get_c_locale();
      local_1c = __convert_from_v(&local_18,local_120 + lVar3,iVar1,acStack_10,param_1,lVar11);
    }
  }
  pcVar6 = use_facet<std::ctype<wchar_t>>((locale *)(param_5 + 0xd0));
  lVar11 = -((long)local_1c * 4 + 0x1eU & 0xfffffffffffffff0);
  pwVar10 = (wchar_t *)(__s + lVar11);
  pwVar13 = (wchar_t *)(__s + lVar11);
  pwVar12 = (wchar_t *)(__s + lVar11);
  (**(code **)(*(long *)pcVar6 + 0x58))(pcVar6,__s,__s + local_1c,(long)__s + lVar11);
  iVar1 = local_1c;
  __n = (size_t)local_1c;
  if (__n == 0) {
    pwVar10 = (wchar_t *)(__s + lVar11);
    if (*(char *)(lVar5 + 0x20) != '\0') {
LAB_003c6a6c:
      pwVar9 = (wchar_t *)0x0;
LAB_003c6a70:
      lVar3 = -(__n * 8 + 0x1e & 0xfffffffffffffff0);
      pwVar10 = (wchar_t *)(__s + lVar3 + lVar11);
      bVar4 = (*__s - 0x2bU & 0xfd) == 0;
      if (bVar4) {
        pwVar12 = (wchar_t *)(__s + lVar11 + 4);
        pwVar10 = (wchar_t *)(__s + lVar3 + lVar11 + 4);
        *(undefined4 *)(__s + lVar3 + lVar11) = *(undefined4 *)(__s + lVar11);
        local_1c = iVar1 + -1;
      }
      _M_group_float(param_2,*(char **)(lVar5 + 0x10),*(ulong *)(lVar5 + 0x18),
                     *(wchar_t *)(lVar5 + 0x4c),pwVar9,pwVar10,pwVar12,&local_1c);
      local_1c = (uint)bVar4 + local_1c;
      __n = (size_t)local_1c;
      pwVar10 = (wchar_t *)(__s + lVar3 + lVar11);
    }
LAB_003c6ae0:
    lVar11 = *(long *)(param_5 + 0x10);
    pwVar13 = pwVar10;
    if (lVar11 <= (long)__n) goto LAB_003c6aec;
  }
  else {
    pvVar8 = memchr(__s,0x2e,__n);
    cVar2 = *(char *)(lVar5 + 0x20);
    if (pvVar8 == (void *)0x0) {
      pwVar10 = (wchar_t *)(__s + lVar11);
      if ((cVar2 != '\0') &&
         ((iVar1 < 3 ||
          ((pwVar10 = (wchar_t *)(__s + lVar11), (byte)__s[1] < 0x3a &&
           (pwVar10 = (wchar_t *)(__s + lVar11), 0x2f < (byte)__s[1] && (byte)(__s[2] - 0x30U) < 10)
           ))))) goto LAB_003c6a6c;
      goto LAB_003c6ae0;
    }
    pwVar9 = (wchar_t *)(__s + ((long)pvVar8 - (long)__s) * 4 + lVar11);
    *(undefined4 *)(__s + ((long)pvVar8 - (long)__s) * 4 + lVar11) = *(undefined4 *)(lVar5 + 0x48);
    if (cVar2 != '\0') goto LAB_003c6a70;
    lVar11 = *(long *)(param_5 + 0x10);
    if (lVar11 <= (long)__n) goto LAB_003c6aec;
  }
  lVar5 = -(lVar11 * 4 + 0x1eU & 0xfffffffffffffff0);
  pwVar13 = (wchar_t *)((long)pwVar10 + lVar5);
  _M_pad(param_2,param_6,lVar11,param_5,(wchar_t *)((long)pwVar10 + lVar5),pwVar10,&local_1c);
  __n = (size_t)local_1c;
LAB_003c6aec:
  *(undefined8 *)(param_5 + 0x10) = 0;
  if (param_4 == '\0') {
    sVar7 = (**(code **)(*param_3 + 0x60))(param_3,pwVar13,__n);
    param_4 = __n != sVar7;
  }
  auVar14[8] = param_4;
  auVar14._0_8_ = param_3;
  auVar14._9_7_ = 0;
  return auVar14;
}

