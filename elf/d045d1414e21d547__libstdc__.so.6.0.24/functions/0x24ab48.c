// 功能：功能未能确认；可见对 std::string::string、std::string::reserve 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<long_long>
// address: 0x24ab48
// body: available
// range: 0x24ab48-0x24b2f3 inclusive
// range: 0x24b308-0x24b313 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long long&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<long_long>
          (num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_1,
          undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined4 *param_7,ulong *param_8)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_88;
  string asStack_80 [12];
  wchar_t local_74;
  undefined1 auStack_70 [8];
  long local_68;
  wchar_t *local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  undefined1 local_3d;
  int local_3c;
  wchar_t *local_38;
  long local_30;
  undefined8 local_28;
  int local_1c;
  ulong local_18;
  bool local_e;
  char local_d;
  int local_c;
  char local_7;
  char local_6;
  char local_5;
  int local_4;
  
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_98 = param_2;
  uStack_90 = param_3;
  local_88 = param_1;
  local_28 = FUN_001f87c0(param_6);
  local_30 = FUN_00208214(auStack_70,local_28);
  local_38 = (wchar_t *)(local_30 + 0xe0);
  local_74 = L'\0';
  uVar4 = FUN_001b19bc(param_6);
  local_3c = FUN_001b8cac(uVar4,0x4a);
  local_3d = local_3c == 0x40;
  if ((bool)local_3d) {
    local_4 = 8;
  }
  else if (local_3c == 8) {
    local_4 = 0x10;
  }
  else {
    local_4 = 10;
  }
  local_5 = FUN_00208084(&local_98,&local_a8);
  local_6 = '\0';
  if (local_5 != '\x01') {
    local_74 = FUN_0020805c(&local_98);
    local_6 = *local_38 == local_74;
    if (((((bool)local_6) || (local_38[1] == local_74)) &&
        ((*(char *)(local_30 + 0x20) != '\x01' || (*(wchar_t *)(local_30 + 0x4c) != local_74)))) &&
       (*(wchar_t *)(local_30 + 0x48) != local_74)) {
      uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_98);
      cVar3 = FUN_0020802c(uVar4,&local_a8);
      if (cVar3 == '\0') {
        local_5 = '\x01';
      }
      else {
        local_74 = FUN_0020805c(&local_98);
      }
    }
  }
  local_7 = '\0';
  local_c = 0;
  do {
    while( true ) {
      if ((local_5 != '\0') ||
         (((*(char *)(local_30 + 0x20) != '\0' && (*(wchar_t *)(local_30 + 0x4c) == local_74)) ||
          (*(wchar_t *)(local_30 + 0x48) == local_74)))) goto LAB_0024ae60;
      if ((local_38[4] == local_74) && ((local_7 != '\x01' || (local_4 == 10)))) {
        local_7 = '\x01';
        local_c = local_c + 1;
        if (local_3c == 0) {
          local_4 = 8;
        }
        if (local_4 == 8) {
          local_c = 0;
        }
      }
      else {
        if ((local_7 == '\0') || ((local_38[2] != local_74 && (local_38[3] != local_74))))
        goto LAB_0024ae60;
        if (local_3c == 0) {
          local_4 = 0x10;
        }
        if (local_4 != 0x10) goto LAB_0024ae60;
        local_7 = '\0';
        local_c = 0;
      }
      uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_98);
      cVar3 = FUN_0020802c(uVar4,&local_a8);
      if (cVar3 != '\0') break;
      local_5 = '\x01';
    }
    local_74 = FUN_0020805c(&local_98);
  } while (local_7 == '\x01');
LAB_0024ae60:
  if (local_4 == 0x10) {
    local_48 = 0x16;
  }
  else {
    local_48 = (ulong)local_4;
  }
  std::string::string(asStack_80);
  if (*(char *)(local_30 + 0x20) != '\0') {
                    /* try { // try from 0024ae9c to 0024b1af has its CatchHandler @ 0024b2f4 */
    std::string::reserve(asStack_80,0x20);
  }
  local_d = '\0';
  local_e = false;
  if (local_6 == '\0') {
    local_50 = 0x7fffffffffffffff;
  }
  else {
    local_50 = 0x8000000000000000;
  }
  local_58 = 0;
  if ((long)local_4 != 0) {
    local_58 = local_50 / (ulong)(long)local_4;
  }
  local_18 = 0;
  local_1c = 0;
  local_60 = local_38 + 4;
  if (*(char *)(local_30 + 0x148) == '\x01') {
    while (local_5 == '\0') {
      if ((*(char *)(local_30 + 0x20) == '\0') || (*(wchar_t *)(local_30 + 0x4c) != local_74)) {
        if ((*(wchar_t *)(local_30 + 0x48) == local_74) ||
           (local_68 = FUN_001be84c(local_60,local_48,&local_74), local_68 == 0)) break;
        local_1c = (int)(local_68 - (long)local_60 >> 2);
        if (0xf < local_1c) {
          local_1c = local_1c + -6;
        }
        if (local_58 < local_18) {
          local_e = true;
        }
        else {
          local_e = local_e != false || local_50 - (long)local_1c < local_18 * (long)local_4;
          local_18 = local_18 * (long)local_4 + (long)local_1c;
          local_c = local_c + 1;
        }
      }
      else {
        if (local_c == 0) {
          local_d = '\x01';
          break;
        }
        std::string::operator+=(asStack_80,(char)local_c);
        local_c = 0;
      }
      uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_98);
      cVar3 = FUN_0020802c(uVar4,&local_a8);
      if (cVar3 == '\0') {
        local_5 = '\x01';
      }
      else {
        local_74 = FUN_0020805c(&local_98);
      }
    }
  }
  else {
    while ((local_5 == '\0' &&
           (local_1c = _M_find<wchar_t>(local_88,local_60,local_48,local_74), local_1c != -1))) {
      if (local_58 < local_18) {
        local_e = true;
      }
      else {
        local_e = local_e != false || local_50 - (long)local_1c < local_18 * (long)local_4;
        local_18 = local_18 * (long)local_4 + (long)local_1c;
        local_c = local_c + 1;
      }
      uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_98);
      cVar3 = FUN_0020802c(uVar4,&local_a8);
      if (cVar3 == '\0') {
        local_5 = '\x01';
      }
      else {
        local_74 = FUN_0020805c(&local_98);
      }
    }
  }
  lVar5 = std::string::size(asStack_80);
  if (lVar5 != 0) {
    std::string::operator+=(asStack_80,(char)local_c);
    cVar3 = __verify_grouping(*(char **)(local_30 + 0x10),*(ulong *)(local_30 + 0x18),asStack_80);
    if (cVar3 != '\x01') {
      *param_7 = 4;
    }
  }
  if ((((local_c == 0) && (local_7 != '\x01')) &&
      (lVar5 = std::string::size(asStack_80), lVar5 == 0)) || (local_d != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *param_8 = 0;
    *param_7 = 4;
  }
  else if (local_e == false) {
    if (local_6 == '\0') {
      uVar6 = local_18;
    }
    else {
      uVar6 = -local_18;
    }
    *param_8 = uVar6;
  }
  else {
    if (local_6 == '\0') {
      *param_8 = 0x7fffffffffffffff;
    }
    else {
      *param_8 = 0x8000000000000000;
    }
    *param_7 = 4;
  }
  if (local_5 != '\0') {
    FUN_0019c280(param_7,2);
  }
  auVar2._8_8_ = uStack_90;
  auVar2._0_8_ = local_98;
  std::string::~string(asStack_80);
  return auVar2;
}

