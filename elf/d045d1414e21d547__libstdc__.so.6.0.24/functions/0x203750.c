// 功能：功能未能确认；可见对 __cxx11::wstring::data、__cxx11::wstring::size 的调用。
// rea decompile_all
// name: std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert<false>
// address: 0x203750
// body: available
// range: 0x203750-0x203d0f inclusive
// range: 0x203d34-0x203d3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__cxx11::money_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_insert<false>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, wchar_t, std::__cxx11::wstring const&) const */

undefined1  [16]
std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert<false>(undefined8 param_1,undefined8 param_2,undefined8 param_3,ios_base *param_4,
                wchar_t param_5,wstring *param_6)

{
  undefined1 auVar1 [16];
  ctype *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined7 uStack_df;
  wstring awStack_d0 [32];
  wstring awStack_b0 [32];
  undefined4 local_90 [2];
  undefined1 auStack_88 [8];
  undefined1 local_80 [16];
  uint local_70;
  char local_69;
  ulong local_68;
  int local_5c;
  long local_58;
  wchar_t *local_50;
  long local_48;
  ctype *local_40;
  locale *local_38;
  int local_2c;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  wchar_t *local_10;
  wchar_t *local_8;
  
  local_e0 = (undefined1)param_3;
  uStack_df = (undefined7)((ulong)param_3 >> 8);
  local_38 = (locale *)FUN_001f87c0(param_4);
  local_40 = use_facet<std::ctype<wchar_t>>(local_38);
  local_48 = FUN_002080ac(auStack_88,local_38);
  local_50 = (wchar_t *)(local_48 + 0x6c);
  local_8 = (wchar_t *)__cxx11::wstring::data(param_6);
  if (*local_8 == *local_50) {
    local_90[0] = *(undefined4 *)(local_48 + 0x68);
    local_10 = *(wchar_t **)(local_48 + 0x50);
    local_18 = *(ulong *)(local_48 + 0x58);
    lVar4 = __cxx11::wstring::size(param_6);
    if (lVar4 != 0) {
      local_8 = local_8 + 1;
    }
  }
  else {
    local_90[0] = *(undefined4 *)(local_48 + 100);
    local_10 = *(wchar_t **)(local_48 + 0x40);
    local_18 = *(ulong *)(local_48 + 0x48);
  }
  pcVar2 = local_40;
  lVar4 = __cxx11::wstring::size(param_6);
  lVar4 = FUN_0020819c(pcVar2,0x800,local_8,local_8 + lVar4);
  local_20 = lVar4 - (long)local_8 >> 2;
  local_e8 = param_2;
  if (local_20 != 0) {
    __cxx11::wstring::wstring(awStack_d0);
                    /* try { // try from 0020389c to 00203a1f has its CatchHandler @ 00203d20 */
    __cxx11::wstring::reserve(awStack_d0,local_20 << 1);
    local_28 = local_20 - (long)*(int *)(local_48 + 0x60);
    if (0 < (long)local_28) {
      if (*(int *)(local_48 + 0x60) < 0) {
        local_28 = local_20;
      }
      if (*(long *)(local_48 + 0x18) == 0) {
        __cxx11::wstring::assign(awStack_d0,local_8,local_28);
      }
      else {
        __cxx11::wstring::assign(awStack_d0,local_28 << 1,L'\0');
        uVar5 = __cxx11::wstring::operator[](awStack_d0,0);
        lVar4 = FUN_00252de0(uVar5,*(undefined4 *)(local_48 + 0x28),*(undefined8 *)(local_48 + 0x10)
                             ,*(undefined8 *)(local_48 + 0x18),local_8,local_8 + local_28);
        local_58 = lVar4;
        lVar6 = __cxx11::wstring::operator[](awStack_d0,0);
        __cxx11::wstring::erase(awStack_d0,lVar4 - lVar6 >> 2,0xffffffffffffffff);
      }
    }
    if (0 < *(int *)(local_48 + 0x60)) {
      __cxx11::wstring::operator+=(awStack_d0,*(wchar_t *)(local_48 + 0x24));
      if ((long)local_28 < 0) {
        __cxx11::wstring::append(awStack_d0,-local_28,local_50[1]);
        __cxx11::wstring::append(awStack_d0,local_8,local_20);
      }
      else {
        __cxx11::wstring::append(awStack_d0,local_8 + local_28,(long)*(int *)(local_48 + 0x60));
      }
    }
    uVar5 = FUN_001b19bc(param_4);
    local_5c = FUN_001b8cac(uVar5,0xb0);
    lVar4 = __cxx11::wstring::size(awStack_d0);
    local_20 = local_18 + lVar4;
    uVar5 = FUN_001b19bc(param_4);
    iVar3 = FUN_001b8cac(uVar5,0x200);
    if (iVar3 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(long *)(local_48 + 0x38);
    }
    local_20 = local_20 + lVar4;
    __cxx11::wstring::wstring(awStack_b0);
                    /* try { // try from 00203a94 to 00203ccf has its CatchHandler @ 00203d10 */
    __cxx11::wstring::reserve(awStack_b0,local_20 << 1);
    local_68 = ios_base::width(param_4);
    if ((local_5c == 0x10) && (local_20 < local_68)) {
      local_69 = '\x01';
    }
    else {
      local_69 = '\0';
    }
    for (local_2c = 0; local_2c < 4; local_2c = local_2c + 1) {
      local_70 = (uint)*(byte *)((long)local_90 + (long)local_2c);
      if (local_70 == 2) {
        uVar5 = FUN_001b19bc(param_4);
        iVar3 = FUN_001b8cac(uVar5,0x200);
        if (iVar3 != 0) {
          __cxx11::wstring::append
                    (awStack_b0,*(wchar_t **)(local_48 + 0x30),*(ulong *)(local_48 + 0x38));
        }
      }
      else if (local_70 < 3) {
        if (local_70 == 0) {
          if (local_69 != '\0') {
            __cxx11::wstring::append(awStack_b0,local_68 - local_20,param_5);
          }
        }
        else if (local_70 == 1) {
          if (local_69 == '\0') {
            __cxx11::wstring::operator+=(awStack_b0,param_5);
          }
          else {
            __cxx11::wstring::append(awStack_b0,local_68 - local_20,param_5);
          }
        }
      }
      else if (local_70 == 3) {
        if (local_18 != 0) {
          __cxx11::wstring::operator+=(awStack_b0,*local_10);
        }
      }
      else if (local_70 == 4) {
        __cxx11::wstring::operator+=(awStack_b0,awStack_d0);
      }
    }
    if (1 < local_18) {
      __cxx11::wstring::append(awStack_b0,local_10 + 1,local_18 - 1);
    }
    local_20 = __cxx11::wstring::size(awStack_b0);
    if (local_20 < local_68) {
      if (local_5c == 0x20) {
        __cxx11::wstring::append(awStack_b0,local_68 - local_20,param_5);
      }
      else {
        __cxx11::wstring::insert(awStack_b0,0,local_68 - local_20,param_5);
      }
      local_20 = local_68;
    }
    uVar5 = __cxx11::wstring::data(awStack_b0);
    local_80 = FUN_002081e0(param_2,param_3,uVar5,local_20 & 0xffffffff);
    local_e8 = local_80._0_8_;
    local_e0 = local_80[8];
    __cxx11::wstring::~wstring(awStack_b0);
    __cxx11::wstring::~wstring(awStack_d0);
  }
  ios_base::width(param_4,0);
  auVar1[8] = local_e0;
  auVar1._0_8_ = local_e8;
  auVar1._9_7_ = uStack_df;
  return auVar1;
}

