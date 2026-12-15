// 功能：功能未能确认；可见对 __num_base::_S_format_float、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_float<long_double>
// address: 0x205c10
// body: available
// range: 0x205c10-0x205f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_float<long
   double>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, char, long
   double) const */

undefined1  [16]
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert_float<long_double>
          (undefined8 param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,long *param_3
          ,char param_4,ios_base *param_5,char param_6,char param_7)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  ctype *pcVar5;
  size_t sVar6;
  void *pvVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  size_t __n;
  char *pcVar11;
  char *pcVar12;
  char *__s;
  undefined1 auVar13 [16];
  char local_120 [128];
  undefined1 auStack_20 [4];
  int local_1c;
  undefined8 local_18;
  char acStack_10 [16];
  
  lVar4 = FUN_00204cf0(auStack_20,(locale *)(param_5 + 0xd0));
  lVar10 = *(long *)(param_5 + 8);
  if (lVar10 < 0) {
    lVar10 = 6;
  }
  __num_base::_S_format_float(param_5,acStack_10,param_7);
  __s = local_120;
  if ((*(uint *)(param_5 + 0x18) & 0x104) == 0x104) {
    local_18 = locale::facet::_S_get_c_locale();
    local_1c = FUN_001da6b0(param_1,&local_18,local_120,99,acStack_10);
    if (0x62 < local_1c) {
      iVar1 = local_1c + 1;
      lVar10 = -((long)iVar1 + 0x1eU & 0xfffffffffffffff0);
      __s = local_120 + lVar10;
      local_18 = locale::facet::_S_get_c_locale();
      local_1c = FUN_001da6b0(param_1,&local_18,local_120 + lVar10,iVar1,acStack_10);
    }
  }
  else {
    local_18 = locale::facet::_S_get_c_locale();
    local_1c = FUN_001da6b0(param_1,&local_18,local_120,99,acStack_10,lVar10);
    __s = local_120;
    if (0x62 < local_1c) {
      iVar1 = local_1c + 1;
      lVar2 = -((long)iVar1 + 0x1eU & 0xfffffffffffffff0);
      __s = local_120 + lVar2;
      local_18 = locale::facet::_S_get_c_locale();
      local_1c = FUN_001da6b0(param_1,&local_18,local_120 + lVar2,iVar1,acStack_10,lVar10);
    }
  }
  pcVar5 = use_facet<std::ctype<char>>((locale *)(param_5 + 0xd0));
  lVar10 = -((long)local_1c + 0x1eU & 0xfffffffffffffff0);
  pcVar9 = __s + lVar10;
  pcVar12 = __s + lVar10;
  pcVar11 = __s + lVar10;
  FUN_001da768(pcVar5,__s,__s + local_1c,(long)__s + lVar10);
  iVar1 = local_1c;
  __n = (size_t)local_1c;
  if (__n == 0) {
    pcVar9 = __s + lVar10;
    if (*(char *)(lVar4 + 0x20) != '\0') {
LAB_00205d14:
      pcVar8 = (char *)0x0;
LAB_00205d18:
      lVar2 = -(__n * 2 + 0x1e & 0xfffffffffffffff0);
      pcVar9 = __s + lVar2 + lVar10;
      bVar3 = (*__s - 0x2bU & 0xfd) == 0;
      if (bVar3) {
        pcVar11 = __s + lVar10 + 1;
        pcVar9 = __s + lVar2 + lVar10 + 1;
        __s[lVar2 + lVar10] = __s[lVar10];
        local_1c = iVar1 + -1;
      }
      _M_group_float(param_2,*(char **)(lVar4 + 0x10),*(ulong *)(lVar4 + 0x18),
                     *(char *)(lVar4 + 0x49),pcVar8,pcVar9,pcVar11,&local_1c);
      local_1c = (uint)bVar3 + local_1c;
      __n = (size_t)local_1c;
      pcVar9 = __s + lVar2 + lVar10;
    }
LAB_00205d88:
    lVar10 = *(long *)(param_5 + 0x10);
    pcVar12 = pcVar9;
    if (lVar10 <= (long)__n) goto LAB_00205d94;
  }
  else {
    pvVar7 = memchr(__s,0x2e,__n);
    if (pvVar7 == (void *)0x0) {
      pcVar9 = __s + lVar10;
      if ((*(char *)(lVar4 + 0x20) != '\0') &&
         ((iVar1 < 3 ||
          ((pcVar9 = __s + lVar10, (byte)__s[1] < 0x3a &&
           (pcVar9 = __s + lVar10, 0x2f < (byte)__s[1] && (byte)(__s[2] - 0x30U) < 10))))))
      goto LAB_00205d14;
      goto LAB_00205d88;
    }
    pcVar8 = __s + (long)pvVar7 + (lVar10 - (long)__s);
    __s[(long)pvVar7 + (lVar10 - (long)__s)] = *(char *)(lVar4 + 0x48);
    if (*(char *)(lVar4 + 0x20) != '\0') goto LAB_00205d18;
    lVar10 = *(long *)(param_5 + 0x10);
    if (lVar10 <= (long)__n) goto LAB_00205d94;
  }
  lVar4 = -(lVar10 + 0x1eU & 0xfffffffffffffff0);
  pcVar12 = pcVar9 + lVar4;
  _M_pad(param_2,param_6,lVar10,param_5,pcVar9 + lVar4,pcVar9,&local_1c);
  __n = (size_t)local_1c;
LAB_00205d94:
  *(undefined8 *)(param_5 + 0x10) = 0;
  if (param_4 == '\0') {
    sVar6 = (**(code **)(*param_3 + 0x60))(param_3,pcVar12,__n);
    param_4 = __n != sVar6;
  }
  auVar13[8] = param_4;
  auVar13._0_8_ = param_3;
  auVar13._9_7_ = 0;
  return auVar13;
}

