// 功能：功能未能确认；函数体调用了 FUN_001f87c0、FUN_0020802c。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_name
// address: 0x2050e8
// body: available
// range: 0x2050e8-0x20550b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_name(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   long, std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_name(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,int *param_6,long param_7,ulong param_8,undefined8 param_9,
               undefined8 param_10)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  int iVar5;
  ulong *puVar6;
  int aiStack_2d0 [128];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  ulong local_60;
  long local_58;
  int local_4c;
  int *local_48;
  ctype *local_40;
  locale *local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  char local_11;
  ulong local_10;
  ulong local_8;
  
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_2;
  uStack_80 = param_3;
  local_78 = param_1;
  local_38 = (locale *)FUN_001f87c0(param_9);
  local_40 = use_facet<std::ctype<wchar_t>>(local_38);
  local_48 = (int *)((long)aiStack_2d0 + (0x200 - (param_8 * 4 + 0x1e & 0xfffffffffffffff0)));
  local_8 = 0;
  local_10 = 0;
  local_11 = '\x01';
  cVar3 = FUN_0020802c(&local_88,&local_98);
  if (cVar3 != '\0') {
    local_4c = FUN_0020805c(&local_88);
    for (local_20 = 0; local_20 < param_8; local_20 = local_20 + 1) {
      if ((local_4c == **(int **)(param_7 + local_20 * 8)) ||
         (iVar4 = FUN_00208450(local_40,**(undefined4 **)(param_7 + local_20 * 8)),
         local_4c == iVar4)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        local_48[local_8] = (int)local_20;
        local_8 = local_8 + 1;
      }
    }
  }
  while (1 < local_8) {
    local_70 = FUN_001cda00(*(undefined8 *)(param_7 + (long)*local_48 * 8));
    for (local_28 = 1; local_28 < local_8; local_28 = local_28 + 1) {
      local_68 = FUN_001cda00(*(undefined8 *)(param_7 + (long)local_48[local_28] * 8));
      puVar6 = (ulong *)FUN_001b1864(&local_70,&local_68);
      local_70 = *puVar6;
    }
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_88);
    local_10 = local_10 + 1;
    if ((local_10 < local_70) && (cVar3 = FUN_0020802c(&local_88,&local_98), cVar3 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    local_30 = 0;
    while (local_30 < local_8) {
      local_58 = *(long *)(param_7 + (long)local_48[local_30] * 8);
      iVar4 = *(int *)(local_58 + local_10 * 4);
      iVar5 = FUN_0020805c(&local_88);
      if (iVar4 == iVar5) {
        local_30 = local_30 + 1;
      }
      else {
        local_8 = local_8 - 1;
        local_48[local_30] = local_48[local_8];
      }
    }
  }
  if (local_8 == 1) {
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_88);
    local_10 = local_10 + 1;
    local_58 = *(long *)(param_7 + (long)*local_48 * 8);
    local_60 = FUN_001cda00(local_58);
    while( true ) {
      if (((local_10 < local_60) && (cVar3 = FUN_0020802c(&local_88,&local_98), cVar3 != '\0')) &&
         (iVar4 = *(int *)(local_58 + local_10 * 4), iVar5 = FUN_0020805c(&local_88), iVar4 == iVar5
         )) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) break;
      istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_88);
      local_10 = local_10 + 1;
    }
    if (local_60 == local_10) {
      *param_6 = *local_48;
    }
    else {
      local_11 = '\0';
    }
  }
  else {
    local_11 = '\0';
  }
  if (local_11 != '\x01') {
    FUN_0019c280(param_10,4);
  }
  auVar2._8_8_ = uStack_80;
  auVar2._0_8_ = local_88;
  return auVar2;
}

