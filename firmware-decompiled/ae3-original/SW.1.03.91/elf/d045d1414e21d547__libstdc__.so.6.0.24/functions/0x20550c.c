// 功能：功能未能确认；函数体调用了 FUN_001f87c0、FUN_0020802c。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_wday_or_month
// address: 0x20550c
// body: available
// range: 0x20550c-0x205933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   long, std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_wday_or_month
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,int *param_6,long param_7,ulong param_8,undefined8 param_9,
          undefined8 param_10)

{
  ulong *puVar1;
  long lVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  char cVar5;
  int iVar6;
  ulong uVar7;
  ulong auStack_4c0 [128];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_60;
  int local_58;
  int local_54;
  int *local_50;
  ctype *local_48;
  locale *local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong *local_10;
  ulong local_8;
  
  local_88 = param_4;
  uStack_80 = param_5;
  local_78 = param_2;
  uStack_70 = param_3;
  local_68 = param_1;
  local_40 = (locale *)FUN_001f87c0(param_9);
  local_48 = use_facet<std::ctype<wchar_t>>(local_40);
  lVar2 = -(param_8 * 8 + 0x1e & 0xfffffffffffffff0);
  local_50 = (int *)((long)auStack_4c0 + lVar2 + 0x400);
  local_8 = 0;
  local_10 = (ulong *)0x0;
  local_18 = 0;
  cVar5 = FUN_0020802c(&local_78,&local_88);
  if (cVar5 != '\0') {
    local_54 = FUN_0020805c(&local_78);
    for (local_20 = 0; local_20 < param_8 << 1; local_20 = local_20 + 1) {
      if ((local_54 == **(int **)(param_7 + local_20 * 8)) ||
         (iVar6 = FUN_00208450(local_48,**(undefined4 **)(param_7 + local_20 * 8)),
         local_54 == iVar6)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        local_50[local_8] = (int)local_20;
        local_8 = local_8 + 1;
      }
    }
  }
  if (local_8 != 0) {
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_78);
    local_18 = local_18 + 1;
    local_10 = (ulong *)((long)auStack_4c0 +
                        (lVar2 - (local_8 * 8 + 0x1e & 0xfffffffffffffff0)) + 0x400);
    for (local_28 = 0; local_28 < local_8; local_28 = local_28 + 1) {
      puVar1 = local_10 + local_28;
      uVar7 = FUN_001cda00(*(undefined8 *)(param_7 + (long)local_50[local_28] * 8));
      *puVar1 = uVar7;
    }
  }
  while (cVar5 = FUN_0020802c(&local_78,&local_88), cVar5 != '\0') {
    local_30 = 0;
    local_58 = FUN_0020805c(&local_78);
    local_38 = 0;
    while (local_38 < local_8) {
      local_60 = *(long *)(param_7 + (long)local_50[local_38] * 8);
      if (local_18 < local_10[local_38]) {
        if (local_58 == *(int *)(local_60 + local_18 * 4)) {
          local_38 = local_38 + 1;
        }
        else {
          local_8 = local_8 - 1;
          local_50[local_38] = local_50[local_8];
          local_10[local_38] = local_10[local_8];
        }
      }
      else {
        local_30 = local_30 + 1;
        local_38 = local_38 + 1;
      }
    }
    if (local_30 == local_8) break;
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_78);
    local_18 = local_18 + 1;
  }
  if (((local_8 == 1) && (local_18 == *local_10)) ||
     ((local_8 == 2 && ((local_18 == *local_10 || (local_18 == local_10[1])))))) {
    if ((ulong)(long)*local_50 < param_8) {
      iVar6 = *local_50;
    }
    else {
      iVar6 = *local_50 - (int)param_8;
    }
    *param_6 = iVar6;
  }
  else {
    FUN_0019c280(param_10,4);
  }
  auVar4._8_8_ = uStack_70;
  auVar4._0_8_ = local_78;
  return auVar4;
}

