// 功能：功能未能确认；可见对 __cxx11::string::data、__cxx11::string::size 的调用。
// rea decompile_all
// name: std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<true>
// address: 0x1fb2b8
// body: available
// range: 0x1fb2b8-0x1fb863 inclusive
// range: 0x1fb888-0x1fb893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__cxx11::money_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert<true>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char,
   std::__cxx11::string const&) const */

undefined1  [16]
std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<true>
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,ios_base *param_4,char param_5,
          string *param_6)

{
  undefined1 auVar1 [16];
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined7 uStack_df;
  string asStack_d0 [32];
  string asStack_b0 [32];
  undefined4 local_90 [2];
  undefined1 auStack_88 [8];
  undefined1 local_80 [16];
  uint local_70;
  char local_69;
  ulong local_68;
  int local_5c;
  long local_58;
  char *local_50;
  long local_48;
  ctype *local_40;
  locale *local_38;
  int local_2c;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  char *local_10;
  char *local_8;
  
  local_e0 = (undefined1)param_3;
  uStack_df = (undefined7)((ulong)param_3 >> 8);
  local_38 = (locale *)FUN_001f87c0(param_4);
  local_40 = use_facet<std::ctype<char>>(local_38);
  local_48 = FUN_00200014(auStack_88,local_38);
  local_50 = (char *)(local_48 + 100);
  local_8 = (char *)__cxx11::string::data(param_6);
  if (*local_8 == *local_50) {
    local_90[0] = *(undefined4 *)(local_48 + 0x60);
    local_10 = *(char **)(local_48 + 0x48);
    local_18 = *(ulong *)(local_48 + 0x50);
    lVar3 = __cxx11::string::size(param_6);
    if (lVar3 != 0) {
      local_8 = local_8 + 1;
    }
  }
  else {
    local_90[0] = *(undefined4 *)(local_48 + 0x5c);
    local_10 = *(char **)(local_48 + 0x38);
    local_18 = *(ulong *)(local_48 + 0x40);
  }
  lVar3 = __cxx11::string::size(param_6);
  lVar3 = ctype<char>::scan_not((ctype<char> *)local_40,0x800,local_8,local_8 + lVar3);
  local_20 = lVar3 - (long)local_8;
  local_e8 = param_2;
  if (local_20 != 0) {
    __cxx11::string::string(asStack_d0);
                    /* try { // try from 001fb3fc to 001fb573 has its CatchHandler @ 001fb874 */
    __cxx11::string::reserve(asStack_d0,local_20 << 1);
    local_28 = local_20 - (long)*(int *)(local_48 + 0x58);
    if (0 < (long)local_28) {
      if (*(int *)(local_48 + 0x58) < 0) {
        local_28 = local_20;
      }
      if (*(long *)(local_48 + 0x18) == 0) {
        __cxx11::string::assign(asStack_d0,local_8,local_28);
      }
      else {
        __cxx11::string::assign(asStack_d0,local_28 << 1,'\0');
        uVar4 = __cxx11::string::operator[](asStack_d0,0);
        lVar3 = FUN_0022f168(uVar4,*(undefined1 *)(local_48 + 0x22),*(undefined8 *)(local_48 + 0x10)
                             ,*(undefined8 *)(local_48 + 0x18),local_8,local_8 + local_28);
        local_58 = lVar3;
        lVar5 = __cxx11::string::operator[](asStack_d0,0);
        __cxx11::string::erase(asStack_d0,lVar3 - lVar5,0xffffffffffffffff);
      }
    }
    if (0 < *(int *)(local_48 + 0x58)) {
      __cxx11::string::operator+=(asStack_d0,*(char *)(local_48 + 0x21));
      if ((long)local_28 < 0) {
        __cxx11::string::append(asStack_d0,-local_28,local_50[1]);
        __cxx11::string::append(asStack_d0,local_8,local_20);
      }
      else {
        __cxx11::string::append(asStack_d0,local_8 + local_28,(long)*(int *)(local_48 + 0x58));
      }
    }
    uVar4 = FUN_001b19bc(param_4);
    local_5c = FUN_001b8cac(uVar4,0xb0);
    lVar3 = __cxx11::string::size(asStack_d0);
    local_20 = local_18 + lVar3;
    uVar4 = FUN_001b19bc(param_4);
    iVar2 = FUN_001b8cac(uVar4,0x200);
    if (iVar2 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(long *)(local_48 + 0x30);
    }
    local_20 = local_20 + lVar3;
    __cxx11::string::string(asStack_b0);
                    /* try { // try from 001fb5e8 to 001fb823 has its CatchHandler @ 001fb864 */
    __cxx11::string::reserve(asStack_b0,local_20 << 1);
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
        uVar4 = FUN_001b19bc(param_4);
        iVar2 = FUN_001b8cac(uVar4,0x200);
        if (iVar2 != 0) {
          __cxx11::string::append
                    (asStack_b0,*(char **)(local_48 + 0x28),*(ulong *)(local_48 + 0x30));
        }
      }
      else if (local_70 < 3) {
        if (local_70 == 0) {
          if (local_69 != '\0') {
            __cxx11::string::append(asStack_b0,local_68 - local_20,param_5);
          }
        }
        else if (local_70 == 1) {
          if (local_69 == '\0') {
            __cxx11::string::operator+=(asStack_b0,param_5);
          }
          else {
            __cxx11::string::append(asStack_b0,local_68 - local_20,param_5);
          }
        }
      }
      else if (local_70 == 3) {
        if (local_18 != 0) {
          __cxx11::string::operator+=(asStack_b0,*local_10);
        }
      }
      else if (local_70 == 4) {
        __cxx11::string::operator+=(asStack_b0,asStack_d0);
      }
    }
    if (1 < local_18) {
      __cxx11::string::append(asStack_b0,local_10 + 1,local_18 - 1);
    }
    local_20 = __cxx11::string::size(asStack_b0);
    if (local_20 < local_68) {
      if (local_5c == 0x20) {
        __cxx11::string::append(asStack_b0,local_68 - local_20,param_5);
      }
      else {
        __cxx11::string::insert(asStack_b0,0,local_68 - local_20,param_5);
      }
      local_20 = local_68;
    }
    uVar4 = __cxx11::string::data(asStack_b0);
    local_80 = FUN_00200278(param_2,param_3,uVar4,local_20 & 0xffffffff);
    local_e8 = local_80._0_8_;
    local_e0 = local_80[8];
    __cxx11::string::~string(asStack_b0);
    __cxx11::string::~string(asStack_d0);
  }
  ios_base::width(param_4,0);
  auVar1[8] = local_e0;
  auVar1._0_8_ = local_e8;
  auVar1._9_7_ = uStack_df;
  return auVar1;
}

