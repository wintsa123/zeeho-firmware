// 功能：功能未能确认；检查条件 param_9 == 2。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_num
// address: 0x204eec
// body: available
// range: 0x204eec-0x2050e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_num(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, int, int, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_num(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,int *param_6,int param_7,int param_8,ulong param_9,
              undefined8 param_10,undefined8 param_11)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ctype *pcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  int local_30;
  byte local_29;
  ctype *local_28;
  locale *local_20;
  int local_14;
  ulong local_10;
  int local_4;
  
  local_58 = param_4;
  uStack_50 = param_5;
  local_48 = param_2;
  uStack_40 = param_3;
  local_38 = param_1;
  local_20 = (locale *)FUN_001f87c0(param_10);
  local_28 = use_facet<std::ctype<wchar_t>>(local_20);
  if (param_9 == 2) {
    local_4 = 10;
  }
  else if (param_9 == 4) {
    local_4 = 1000;
  }
  else {
    local_4 = 1;
  }
  local_10 = 0;
  local_14 = 0;
  while( true ) {
    cVar4 = FUN_0020802c(&local_48,&local_58);
    pcVar3 = local_28;
    if ((cVar4 == '\0') || (param_9 <= local_10)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    uVar5 = FUN_0020805c(&local_48);
    local_29 = FUN_002083dc(pcVar3,uVar5,0x2a);
    if ((local_29 < 0x30) || (0x39 < local_29)) break;
    local_14 = local_14 * 10 + (local_29 - 0x30);
    local_30 = local_14 * local_4;
    if ((param_8 < local_30) || (local_30 + local_4 < param_7 + 1)) break;
    local_4 = local_4 / 10;
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
    local_10 = local_10 + 1;
  }
  if (local_10 == param_9) {
    *param_6 = local_14;
  }
  else if ((param_9 == 4) && (local_10 == 2)) {
    *param_6 = local_14 + -100;
  }
  else {
    FUN_0019c280(param_11,4);
  }
  auVar2._8_8_ = uStack_40;
  auVar2._0_8_ = local_48;
  return auVar2;
}

