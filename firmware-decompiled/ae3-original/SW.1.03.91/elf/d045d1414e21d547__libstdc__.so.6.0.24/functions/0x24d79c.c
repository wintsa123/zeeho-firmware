// 功能：功能未能确认；可见对 ios_base::precision、__num_base::_S_format_float 的调用。
// rea decompile_all
// name: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert_float<long_double>
// address: 0x24d79c
// body: available
// range: 0x24d79c-0x24dc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_float<long
   double>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   char, long double) const */

void std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
     _M_insert_float<long_double>
               (undefined8 param_1,
               num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_2
               ,undefined8 param_3,undefined8 param_4,ios_base *param_5,wchar_t param_6,char param_7
               )

{
  long lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  char acStack_190 [128];
  char acStack_b8 [20];
  int local_a4;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 local_71;
  wchar_t *local_70;
  long local_68;
  wchar_t *local_60;
  long local_58;
  ctype *local_50;
  int local_44;
  char local_3d;
  undefined4 local_3c;
  undefined8 local_38;
  long local_30;
  locale *local_28;
  long local_20;
  wchar_t *local_18;
  wchar_t *local_10;
  char *local_8;
  
  local_28 = (locale *)FUN_001f87c0(param_5);
  local_30 = FUN_00208214(auStack_a0,local_28);
  lVar5 = ios_base::precision(param_5);
  if (lVar5 < 0) {
    local_38 = 6;
  }
  else {
    local_38 = ios_base::precision(param_5);
  }
  local_3c = 0x21;
  __num_base::_S_format_float(param_5,acStack_b8,param_7);
  uVar6 = FUN_001b19bc(param_5);
  iVar4 = FUN_001b8cac(uVar6,0x104);
  local_3d = iVar4 != 0x104;
  local_44 = 99;
  local_8 = acStack_190;
  if ((bool)local_3d) {
    local_98 = locale::facet::_S_get_c_locale();
    local_a4 = FUN_001f86f4(param_1,&local_98,local_8,local_44,acStack_b8,local_38);
  }
  else {
    local_90 = locale::facet::_S_get_c_locale();
    local_a4 = FUN_001f86f4(param_1,&local_90,local_8,local_44,acStack_b8);
  }
  pcVar2 = acStack_190;
  if (local_44 <= local_a4) {
    local_44 = local_a4 + 1;
    lVar5 = -((long)local_44 + 0x1eU & 0xfffffffffffffff0);
    pcVar2 = acStack_190 + lVar5;
    local_8 = acStack_190 + lVar5;
    if (local_3d == '\0') {
      local_80 = locale::facet::_S_get_c_locale();
      local_a4 = FUN_001f86f4(param_1,&local_80,local_8,local_44,acStack_b8);
    }
    else {
      local_88 = locale::facet::_S_get_c_locale();
      local_a4 = FUN_001f86f4(param_1,&local_88,local_8,local_44,acStack_b8,local_38);
      pcVar2 = acStack_190 + lVar5;
    }
  }
  local_50 = use_facet<std::ctype<wchar_t>>(local_28);
  lVar5 = -((long)local_a4 * 4 + 0x1eU & 0xfffffffffffffff0);
  local_10 = (wchar_t *)(pcVar2 + lVar5);
  FUN_00207ef8(local_50,local_8,local_8 + local_a4,(long)pcVar2 + lVar5);
  local_18 = (wchar_t *)0x0;
  local_71 = 0x2e;
  local_58 = FUN_001be7e8(local_8,(long)local_a4,&local_71);
  if (local_58 != 0) {
    local_18 = local_10 + (local_58 - (long)local_8);
    *local_18 = *(wchar_t *)(local_30 + 0x48);
  }
  puVar3 = pcVar2 + lVar5;
  if ((*(char *)(local_30 + 0x20) != '\0') &&
     (((local_18 != (wchar_t *)0x0 || (local_a4 < 3)) ||
      ((puVar3 = pcVar2 + lVar5, (byte)local_8[1] < 0x3a &&
       (((puVar3 = pcVar2 + lVar5, (byte)local_8[2] < 0x3a &&
         (puVar3 = pcVar2 + lVar5, 0x2f < (byte)local_8[1])) &&
        (puVar3 = pcVar2 + lVar5, 0x2f < (byte)local_8[2])))))))) {
    lVar1 = -((long)local_a4 * 8 + 0x1eU & 0xfffffffffffffff0);
    puVar3 = pcVar2 + lVar1 + lVar5;
    local_60 = (wchar_t *)(pcVar2 + lVar1 + lVar5);
    local_20 = 0;
    if ((*local_8 == '-') || (*local_8 == '+')) {
      local_20 = 1;
      *(wchar_t *)(pcVar2 + lVar1 + lVar5) = *local_10;
      local_a4 = local_a4 + -1;
    }
    _M_group_float(param_2,*(char **)(local_30 + 0x10),*(ulong *)(local_30 + 0x18),
                   *(wchar_t *)(local_30 + 0x4c),local_18,
                   (wchar_t *)(pcVar2 + local_20 * 4 + lVar1 + lVar5),local_10 + local_20,&local_a4)
    ;
    local_a4 = (int)local_20 + local_a4;
    local_10 = local_60;
  }
  local_68 = ios_base::width(param_5);
  if (local_a4 < local_68) {
    lVar5 = -(local_68 * 4 + 0x1eU & 0xfffffffffffffff0);
    local_70 = (wchar_t *)(puVar3 + lVar5);
    _M_pad(param_2,param_6,local_68,param_5,(wchar_t *)(puVar3 + lVar5),local_10,&local_a4);
    local_10 = local_70;
  }
  ios_base::width(param_5,0);
  FUN_002081e0(param_3,param_4,local_10,local_a4);
  return;
}

