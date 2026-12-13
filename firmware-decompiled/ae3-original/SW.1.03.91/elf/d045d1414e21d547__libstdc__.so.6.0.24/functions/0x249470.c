// 功能：功能未能确认；可见对 std::string::string、std::string::reserve 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<unsigned_short>
// address: 0x249470
// body: available
// range: 0x249470-0x249bff inclusive
// range: 0x249c14-0x249c1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned
   short>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned short&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_short>
          (num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_1,
          undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined4 *param_7,ushort *param_8)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char cVar3;
  ushort uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_78;
  string asStack_70 [12];
  wchar_t local_64;
  undefined1 auStack_60 [8];
  long local_58;
  wchar_t *local_50;
  ushort local_44;
  undefined2 local_42;
  ulong local_40;
  undefined1 local_35;
  int local_34;
  wchar_t *local_30;
  long local_28;
  undefined8 local_20;
  int local_14;
  ushort local_10;
  bool local_e;
  char local_d;
  int local_c;
  char local_7;
  char local_6;
  char local_5;
  int local_4;
  
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_2;
  uStack_80 = param_3;
  local_78 = param_1;
  local_20 = FUN_001f87c0(param_6);
  local_28 = FUN_00208214(auStack_60,local_20);
  local_30 = (wchar_t *)(local_28 + 0xe0);
  local_64 = L'\0';
  uVar5 = FUN_001b19bc(param_6);
  local_34 = FUN_001b8cac(uVar5,0x4a);
  local_35 = local_34 == 0x40;
  if ((bool)local_35) {
    local_4 = 8;
  }
  else if (local_34 == 8) {
    local_4 = 0x10;
  }
  else {
    local_4 = 10;
  }
  local_5 = FUN_00208084(&local_88,&local_98);
  local_6 = '\0';
  if (local_5 != '\x01') {
    local_64 = FUN_0020805c(&local_88);
    local_6 = *local_30 == local_64;
    if (((((bool)local_6) || (local_30[1] == local_64)) &&
        ((*(char *)(local_28 + 0x20) != '\x01' || (*(wchar_t *)(local_28 + 0x4c) != local_64)))) &&
       (*(wchar_t *)(local_28 + 0x48) != local_64)) {
      uVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_88);
      cVar3 = FUN_0020802c(uVar5,&local_98);
      if (cVar3 == '\0') {
        local_5 = '\x01';
      }
      else {
        local_64 = FUN_0020805c(&local_88);
      }
    }
  }
  local_7 = '\0';
  local_c = 0;
  do {
    while( true ) {
      if ((local_5 != '\0') ||
         (((*(char *)(local_28 + 0x20) != '\0' && (*(wchar_t *)(local_28 + 0x4c) == local_64)) ||
          (*(wchar_t *)(local_28 + 0x48) == local_64)))) goto LAB_00249788;
      if ((local_30[4] == local_64) && ((local_7 != '\x01' || (local_4 == 10)))) {
        local_7 = '\x01';
        local_c = local_c + 1;
        if (local_34 == 0) {
          local_4 = 8;
        }
        if (local_4 == 8) {
          local_c = 0;
        }
      }
      else {
        if ((local_7 == '\0') || ((local_30[2] != local_64 && (local_30[3] != local_64))))
        goto LAB_00249788;
        if (local_34 == 0) {
          local_4 = 0x10;
        }
        if (local_4 != 0x10) goto LAB_00249788;
        local_7 = '\0';
        local_c = 0;
      }
      uVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_88);
      cVar3 = FUN_0020802c(uVar5,&local_98);
      if (cVar3 != '\0') break;
      local_5 = '\x01';
    }
    local_64 = FUN_0020805c(&local_88);
  } while (local_7 == '\x01');
LAB_00249788:
  if (local_4 == 0x10) {
    local_40 = 0x16;
  }
  else {
    local_40 = (ulong)local_4;
  }
  std::string::string(asStack_70);
  if (*(char *)(local_28 + 0x20) != '\0') {
                    /* try { // try from 002497c4 to 00249ad3 has its CatchHandler @ 00249c00 */
    std::string::reserve(asStack_70,0x20);
  }
  local_d = '\0';
  local_e = false;
  local_42 = 0xffff;
  local_44 = 0;
  if (local_4 != 0) {
    local_44 = (ushort)(0xffff / local_4);
  }
  local_10 = 0;
  local_14 = 0;
  local_50 = local_30 + 4;
  if (*(char *)(local_28 + 0x148) == '\x01') {
    while (local_5 == '\0') {
      if ((*(char *)(local_28 + 0x20) == '\0') || (*(wchar_t *)(local_28 + 0x4c) != local_64)) {
        if ((*(wchar_t *)(local_28 + 0x48) == local_64) ||
           (local_58 = FUN_001be84c(local_50,local_40,&local_64), local_58 == 0)) break;
        local_14 = (int)(local_58 - (long)local_50 >> 2);
        if (0xf < local_14) {
          local_14 = local_14 + -6;
        }
        if (local_44 < local_10) {
          local_e = true;
        }
        else {
          local_10 = (short)local_4 * local_10;
          local_e = local_e != false || 0xffff - local_14 < (int)(uint)local_10;
          local_10 = (short)local_14 + local_10;
          local_c = local_c + 1;
        }
      }
      else {
        if (local_c == 0) {
          local_d = '\x01';
          break;
        }
        std::string::operator+=(asStack_70,(char)local_c);
        local_c = 0;
      }
      uVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_88);
      cVar3 = FUN_0020802c(uVar5,&local_98);
      if (cVar3 == '\0') {
        local_5 = '\x01';
      }
      else {
        local_64 = FUN_0020805c(&local_88);
      }
    }
  }
  else {
    while ((local_5 == '\0' &&
           (local_14 = _M_find<wchar_t>(local_78,local_50,local_40,local_64), local_14 != -1))) {
      if (local_44 < local_10) {
        local_e = true;
      }
      else {
        local_10 = (short)local_4 * local_10;
        local_e = local_e != false || 0xffff - local_14 < (int)(uint)local_10;
        local_10 = (short)local_14 + local_10;
        local_c = local_c + 1;
      }
      uVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_88);
      cVar3 = FUN_0020802c(uVar5,&local_98);
      if (cVar3 == '\0') {
        local_5 = '\x01';
      }
      else {
        local_64 = FUN_0020805c(&local_88);
      }
    }
  }
  lVar6 = std::string::size(asStack_70);
  if (lVar6 != 0) {
    std::string::operator+=(asStack_70,(char)local_c);
    cVar3 = __verify_grouping(*(char **)(local_28 + 0x10),*(ulong *)(local_28 + 0x18),asStack_70);
    if (cVar3 != '\x01') {
      *param_7 = 4;
    }
  }
  if ((((local_c == 0) && (local_7 != '\x01')) &&
      (lVar6 = std::string::size(asStack_70), lVar6 == 0)) || (local_d != '\0')) {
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
      uVar4 = local_10;
    }
    else {
      uVar4 = -local_10;
    }
    *param_8 = uVar4;
  }
  else {
    *param_8 = 0xffff;
    *param_7 = 4;
  }
  if (local_5 != '\0') {
    FUN_0019c280(param_7,2);
  }
  auVar2._8_8_ = uStack_80;
  auVar2._0_8_ = local_88;
  std::string::~string(asStack_70);
  return auVar2;
}

