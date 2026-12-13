// 功能：功能未能确认；可见对 std::wstring::data、std::wstring::size 的调用。
// rea decompile_all
// name: std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert<true>
// address: 0x246210
// body: available
// range: 0x246210-0x2467cf inclusive
// range: 0x2467f4-0x2467ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::money_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_insert<true>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   wchar_t, std::wstring const&) const */

undefined1  [16]
std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert<true>
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,ios_base *param_4,
          wchar_t param_5,wstring *param_6)

{
  undefined1 auVar1 [16];
  ctype *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined7 uStack_af;
  wstring awStack_a0 [8];
  wstring awStack_98 [8];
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
  
  local_b0 = (undefined1)param_3;
  uStack_af = (undefined7)((ulong)param_3 >> 8);
  local_38 = (locale *)FUN_001f87c0(param_4);
  local_40 = use_facet<std::ctype<wchar_t>>(local_38);
  local_48 = FUN_00207f3c(auStack_88,local_38);
  local_50 = (wchar_t *)(local_48 + 0x6c);
  local_8 = (wchar_t *)std::wstring::data(param_6);
  if (*local_8 == *local_50) {
    local_90[0] = *(undefined4 *)(local_48 + 0x68);
    local_10 = *(wchar_t **)(local_48 + 0x50);
    local_18 = *(ulong *)(local_48 + 0x58);
    lVar4 = std::wstring::size(param_6);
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
  lVar4 = std::wstring::size(param_6);
  lVar4 = FUN_0020819c(pcVar2,0x800,local_8,local_8 + lVar4);
  local_20 = lVar4 - (long)local_8 >> 2;
  local_b8 = param_2;
  if (local_20 != 0) {
    std::wstring::wstring(awStack_98);
                    /* try { // try from 0024635c to 00246547 has its CatchHandler @ 002467e0 */
    std::wstring::reserve(awStack_98,local_20 << 1);
    local_28 = local_20 - (long)*(int *)(local_48 + 0x60);
    if (0 < (long)local_28) {
      if (*(int *)(local_48 + 0x60) < 0) {
        local_28 = local_20;
      }
      if (*(long *)(local_48 + 0x18) == 0) {
        std::wstring::assign(awStack_98,local_8,local_28);
      }
      else {
        std::wstring::assign(awStack_98,local_28 << 1,L'\0');
        uVar5 = std::wstring::operator[](awStack_98,0);
        lVar4 = FUN_00252de0(uVar5,*(undefined4 *)(local_48 + 0x28),*(undefined8 *)(local_48 + 0x10)
                             ,*(undefined8 *)(local_48 + 0x18),local_8,local_8 + local_28);
        local_58 = lVar4;
        lVar6 = std::wstring::operator[](awStack_98,0);
        std::wstring::erase(awStack_98,lVar4 - lVar6 >> 2,0xffffffffffffffff);
      }
    }
    if (0 < *(int *)(local_48 + 0x60)) {
      std::wstring::operator+=(awStack_98,*(wchar_t *)(local_48 + 0x24));
      if ((long)local_28 < 0) {
        std::wstring::append(awStack_98,-local_28,local_50[1]);
        std::wstring::append(awStack_98,local_8,local_20);
      }
      else {
        std::wstring::append(awStack_98,local_8 + local_28,(long)*(int *)(local_48 + 0x60));
      }
    }
    uVar5 = FUN_001b19bc(param_4);
    local_5c = FUN_001b8cac(uVar5,0xb0);
    lVar4 = std::wstring::size(awStack_98);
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
    std::wstring::wstring(awStack_a0);
                    /* try { // try from 00246554 to 0024678f has its CatchHandler @ 002467d0 */
    std::wstring::reserve(awStack_a0,local_20 << 1);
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
          std::wstring::append
                    (awStack_a0,*(wchar_t **)(local_48 + 0x30),*(ulong *)(local_48 + 0x38));
        }
      }
      else if (local_70 < 3) {
        if (local_70 == 0) {
          if (local_69 != '\0') {
            std::wstring::append(awStack_a0,local_68 - local_20,param_5);
          }
        }
        else if (local_70 == 1) {
          if (local_69 == '\0') {
            std::wstring::operator+=(awStack_a0,param_5);
          }
          else {
            std::wstring::append(awStack_a0,local_68 - local_20,param_5);
          }
        }
      }
      else if (local_70 == 3) {
        if (local_18 != 0) {
          std::wstring::operator+=(awStack_a0,*local_10);
        }
      }
      else if (local_70 == 4) {
        std::wstring::operator+=(awStack_a0,awStack_98);
      }
    }
    if (1 < local_18) {
      std::wstring::append(awStack_a0,local_10 + 1,local_18 - 1);
    }
    local_20 = std::wstring::size(awStack_a0);
    if (local_20 < local_68) {
      if (local_5c == 0x20) {
        std::wstring::append(awStack_a0,local_68 - local_20,param_5);
      }
      else {
        std::wstring::insert(awStack_a0,0,local_68 - local_20,param_5);
      }
      local_20 = local_68;
    }
    uVar5 = std::wstring::data(awStack_a0);
    local_80 = FUN_002081e0(param_2,param_3,uVar5,local_20 & 0xffffffff);
    local_b8 = local_80._0_8_;
    local_b0 = local_80[8];
    std::wstring::~wstring(awStack_a0);
    std::wstring::~wstring(awStack_98);
  }
  ios_base::width(param_4,0);
  auVar1[8] = local_b0;
  auVar1._0_8_ = local_b8;
  auVar1._9_7_ = uStack_af;
  return auVar1;
}

