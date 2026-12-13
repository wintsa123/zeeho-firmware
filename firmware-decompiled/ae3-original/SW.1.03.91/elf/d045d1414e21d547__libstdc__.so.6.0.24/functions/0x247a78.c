// 功能：功能未能确认；可见对 std::string::string、std::string::reserve 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_float
// address: 0x247a78
// body: available
// range: 0x247a78-0x248307 inclusive
// range: 0x24831c-0x248327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_float(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::string&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_float
          (num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_1,
          undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined4 *param_7,string *param_8)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_68;
  string asStack_60 [12];
  wchar_t local_54;
  undefined1 auStack_50 [7];
  undefined1 local_49;
  int local_48;
  undefined1 local_41;
  long local_40;
  wchar_t *local_38;
  undefined1 local_29;
  wchar_t *local_28;
  long local_20;
  undefined8 local_18;
  char local_a;
  char local_9;
  int local_8;
  char local_2;
  char local_1;
  
  local_88 = param_4;
  uStack_80 = param_5;
  local_78 = param_2;
  uStack_70 = param_3;
  local_68 = param_1;
  local_18 = FUN_001f87c0(param_6);
  local_20 = FUN_00208214(auStack_50,local_18);
  local_28 = (wchar_t *)(local_20 + 0xe0);
  local_54 = L'\0';
  local_1 = FUN_00208084(&local_78,&local_88);
  if (local_1 != '\x01') {
    local_54 = FUN_0020805c(&local_78);
    local_29 = local_28[1] == local_54;
    if (((((bool)local_29) || (*local_28 == local_54)) &&
        ((*(char *)(local_20 + 0x20) != '\x01' || (*(wchar_t *)(local_20 + 0x4c) != local_54)))) &&
       (*(wchar_t *)(local_20 + 0x48) != local_54)) {
      if ((bool)local_29) {
        cVar3 = '+';
      }
      else {
        cVar3 = '-';
      }
      std::string::operator+=(param_8,cVar3);
      uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_78);
      cVar3 = FUN_0020802c(uVar4,&local_88);
      if (cVar3 == '\0') {
        local_1 = '\x01';
      }
      else {
        local_54 = FUN_0020805c(&local_78);
      }
    }
  }
  local_2 = '\0';
  local_8 = 0;
  while ((local_1 == '\0' &&
         ((((*(char *)(local_20 + 0x20) == '\0' || (*(wchar_t *)(local_20 + 0x4c) != local_54)) &&
           (*(wchar_t *)(local_20 + 0x48) != local_54)) && (local_28[4] == local_54))))) {
    if (local_2 != '\x01') {
      std::string::operator+=(param_8,'0');
      local_2 = '\x01';
    }
    local_8 = local_8 + 1;
    uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_78);
    cVar3 = FUN_0020802c(uVar4,&local_88);
    if (cVar3 == '\0') {
      local_1 = '\x01';
    }
    else {
      local_54 = FUN_0020805c(&local_78);
    }
  }
  local_9 = '\0';
  local_a = '\0';
  std::string::string(asStack_60);
  if (*(char *)(local_20 + 0x20) != '\0') {
                    /* try { // try from 00247ce4 to 002482ab has its CatchHandler @ 00248308 */
    std::string::reserve(asStack_60,0x20);
  }
  local_38 = local_28 + 4;
  if (*(char *)(local_20 + 0x148) == '\x01') {
LAB_00247f10:
    if (local_1 == '\0') {
      if ((*(char *)(local_20 + 0x20) == '\0') || (*(wchar_t *)(local_20 + 0x4c) != local_54)) {
        if (*(wchar_t *)(local_20 + 0x48) == local_54) {
          if ((local_9 != '\x01') && (local_a != '\x01')) {
            lVar5 = std::string::size(asStack_60);
            if (lVar5 != 0) {
              std::string::operator+=(asStack_60,(char)local_8);
            }
            std::string::operator+=(param_8,'.');
            local_9 = '\x01';
            goto LAB_0024820c;
          }
        }
        else {
          local_40 = FUN_001be84c(local_38,10,&local_54);
          if (local_40 != 0) {
            std::string::operator+=(param_8,(char)(local_40 - (long)local_38 >> 2) + '0');
            local_2 = '\x01';
            local_8 = local_8 + 1;
            goto LAB_0024820c;
          }
          if ((((local_28[0x12] == local_54) || (local_28[0x18] == local_54)) && (local_a != '\x01')
              ) && (local_2 != '\0')) {
            lVar5 = std::string::size(asStack_60);
            if ((lVar5 == 0) || (local_9 == '\x01')) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::string::operator+=(asStack_60,(char)local_8);
            }
            std::string::operator+=(param_8,'e');
            local_a = '\x01';
            uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_78);
            cVar3 = FUN_0020802c(uVar4,&local_88);
            if (cVar3 != '\0') goto code_r0x00248150;
            local_1 = '\x01';
          }
        }
      }
      else if ((local_9 != '\x01') && (local_a != '\x01')) {
        if (local_8 != 0) {
          std::string::operator+=(asStack_60,(char)local_8);
          local_8 = 0;
          goto LAB_0024820c;
        }
        std::string::clear(param_8);
      }
    }
    goto LAB_00248258;
  }
LAB_00247d0c:
  if (local_1 == '\0') {
    local_48 = _M_find<wchar_t>(local_68,local_38,10,local_54);
    if (local_48 != -1) {
      std::string::operator+=(param_8,(char)local_48 + '0');
      local_2 = '\x01';
      goto LAB_00247ec4;
    }
    if (((*(wchar_t *)(local_20 + 0x48) == local_54) && (local_9 != '\x01')) && (local_a != '\x01'))
    {
      std::string::operator+=(param_8,'.');
      local_9 = '\x01';
      goto LAB_00247ec4;
    }
    if (((local_28[0x12] == local_54) || (local_28[0x18] == local_54)) &&
       ((local_a != '\x01' && (local_2 != '\0')))) {
      std::string::operator+=(param_8,'e');
      local_a = '\x01';
      uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_78);
      cVar3 = FUN_0020802c(uVar4,&local_88);
      if (cVar3 != '\0') goto code_r0x00247e48;
      local_1 = '\x01';
    }
  }
LAB_00248258:
  lVar5 = std::string::size(asStack_60);
  if (lVar5 != 0) {
    if ((local_9 != '\x01') && (local_a != '\x01')) {
      std::string::operator+=(asStack_60,(char)local_8);
    }
    cVar3 = __verify_grouping(*(char **)(local_20 + 0x10),*(ulong *)(local_20 + 0x18),asStack_60);
    if (cVar3 != '\x01') {
      *param_7 = 4;
    }
  }
  auVar2._8_8_ = uStack_70;
  auVar2._0_8_ = local_78;
  std::string::~string(asStack_60);
  return auVar2;
code_r0x00248150:
  local_54 = FUN_0020805c(&local_78);
  local_41 = local_28[1] == local_54;
  if (((((bool)local_41) || (*local_28 == local_54)) &&
      ((*(char *)(local_20 + 0x20) != '\x01' || (*(wchar_t *)(local_20 + 0x4c) != local_54)))) &&
     (*(wchar_t *)(local_20 + 0x48) != local_54)) {
    if ((bool)local_41) {
      cVar3 = '+';
    }
    else {
      cVar3 = '-';
    }
    std::string::operator+=(param_8,cVar3);
LAB_0024820c:
    uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_78);
    cVar3 = FUN_0020802c(uVar4,&local_88);
    if (cVar3 == '\0') {
      local_1 = '\x01';
    }
    else {
      local_54 = FUN_0020805c(&local_78);
    }
  }
  goto LAB_00247f10;
code_r0x00247e48:
  local_54 = FUN_0020805c(&local_78);
  local_49 = local_28[1] == local_54;
  if (((bool)local_49) || (*local_28 == local_54)) {
    if ((bool)local_49) {
      cVar3 = '+';
    }
    else {
      cVar3 = '-';
    }
    std::string::operator+=(param_8,cVar3);
LAB_00247ec4:
    uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_78);
    cVar3 = FUN_0020802c(uVar4,&local_88);
    if (cVar3 == '\0') {
      local_1 = '\x01';
    }
    else {
      local_54 = FUN_0020805c(&local_78);
    }
  }
  goto LAB_00247d0c;
}

