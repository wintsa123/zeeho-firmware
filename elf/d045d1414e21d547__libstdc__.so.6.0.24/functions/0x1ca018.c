// 功能：功能未能确认；可见对 __timepunct_cache、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::__timepunct<wchar_t>::_M_initialize_timepunct
// address: 0x1ca018
// body: available
// range: 0x1ca018-0x1cab97 inclusive
// range: 0x1cabac-0x1cabb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__timepunct<wchar_t>::_M_initialize_timepunct(__locale_struct*) */

void __thiscall
std::__timepunct<wchar_t>::_M_initialize_timepunct
          (__timepunct<wchar_t> *this,__locale_struct *param_1)

{
  __timepunct_cache<wchar_t> *this_00;
  undefined8 uVar1;
  __locale_struct *local_20;
  __timepunct<wchar_t> *local_18;
  undefined8 local_8;
  
  local_20 = param_1;
  local_18 = this;
  if (*(long *)(this + 0x10) == 0) {
    this_00 = operator_new(400);
                    /* try { // try from 001ca050 to 001ca053 has its CatchHandler @ 001cab98 */
    __timepunct_cache<wchar_t>::__timepunct_cache(this_00,0);
    *(__timepunct_cache<wchar_t> **)(local_18 + 0x10) = this_00;
  }
  if (local_20 == (__locale_struct *)0x0) {
    uVar1 = locale::facet::_S_get_c_locale();
    *(undefined8 *)(local_18 + 0x18) = uVar1;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x10) = &DAT_0025ba20;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x18) = &DAT_0025ba20;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x20) = &DAT_0025ba48;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x28) = &DAT_0025ba48;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x30) = &DAT_0025ba70;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x38) = &DAT_0025ba70;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x40) = &DAT_0025ba78;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x48) = &DAT_0025ba88;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x50) = &DAT_0025ba70;
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x58) = L"Sunday";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x60) = L"Monday";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x68) = L"Tuesday";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x70) = L"Wednesday";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x78) = L"Thursday";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x80) = L"Friday";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x88) = L"Saturday";
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x90) = &DAT_0025bb90;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x98) = &DAT_0025bba0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0xa0) = &DAT_0025bbb0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0xa8) = &DAT_0025bbc0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0xb0) = &DAT_0025bbd0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0xb8) = &DAT_0025bbe0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0xc0) = &DAT_0025bbf0;
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 200) = L"January";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0xd0) = L"February";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0xd8) = L"March";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0xe0) = L"April";
    *(undefined **)(*(long *)(local_18 + 0x10) + 0xe8) = &DAT_0025bc78;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0xf0) = &DAT_0025bc88;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0xf8) = &DAT_0025bca0;
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x100) = L"August";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x108) = L"September";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x110) = L"October";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x118) = L"November";
    *(wchar_t **)(*(long *)(local_18 + 0x10) + 0x120) = L"December";
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x128) = &DAT_0025bd70;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x130) = &DAT_0025bd80;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x138) = &DAT_0025bd90;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x140) = &DAT_0025bda0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x148) = &DAT_0025bc78;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x150) = &DAT_0025bdb0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x158) = &DAT_0025bdc0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x160) = &DAT_0025bdd0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x168) = &DAT_0025bde0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x170) = &DAT_0025bdf0;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x178) = &DAT_0025be00;
    *(undefined **)(*(long *)(local_18 + 0x10) + 0x180) = &DAT_0025be10;
  }
  else {
    uVar1 = locale::facet::_S_clone_c_locale(&local_20);
    *(undefined8 *)(local_18 + 0x18) = uVar1;
    local_8 = __nl_langinfo_l(0x2005d,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x10) = local_8;
    local_8 = __nl_langinfo_l(0x20061,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x18) = local_8;
    local_8 = __nl_langinfo_l(0x2005e,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x20) = local_8;
    local_8 = __nl_langinfo_l(0x20064,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x28) = local_8;
    local_8 = __nl_langinfo_l(0x2005c,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x30) = local_8;
    local_8 = __nl_langinfo_l(0x20063,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x38) = local_8;
    local_8 = __nl_langinfo_l(0x2005a,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x40) = local_8;
    local_8 = __nl_langinfo_l(0x2005b,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x48) = local_8;
    local_8 = __nl_langinfo_l(0x2005f,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x50) = local_8;
    local_8 = __nl_langinfo_l(0x2003b,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x58) = local_8;
    local_8 = __nl_langinfo_l(0x2003c,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x60) = local_8;
    local_8 = __nl_langinfo_l(0x2003d,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x68) = local_8;
    local_8 = __nl_langinfo_l(0x2003e,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x70) = local_8;
    local_8 = __nl_langinfo_l(0x2003f,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x78) = local_8;
    local_8 = __nl_langinfo_l(0x20040,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x80) = local_8;
    local_8 = __nl_langinfo_l(0x20041,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x88) = local_8;
    local_8 = __nl_langinfo_l(0x20034,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x90) = local_8;
    local_8 = __nl_langinfo_l(0x20035,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x98) = local_8;
    local_8 = __nl_langinfo_l(0x20036,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xa0) = local_8;
    local_8 = __nl_langinfo_l(0x20037,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xa8) = local_8;
    local_8 = __nl_langinfo_l(0x20038,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xb0) = local_8;
    local_8 = __nl_langinfo_l(0x20039,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xb8) = local_8;
    local_8 = __nl_langinfo_l(0x2003a,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xc0) = local_8;
    local_8 = __nl_langinfo_l(0x2004e,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 200) = local_8;
    local_8 = __nl_langinfo_l(0x2004f,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xd0) = local_8;
    local_8 = __nl_langinfo_l(0x20050,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xd8) = local_8;
    local_8 = __nl_langinfo_l(0x20051,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xe0) = local_8;
    local_8 = __nl_langinfo_l(0x20052,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xe8) = local_8;
    local_8 = __nl_langinfo_l(0x20053,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xf0) = local_8;
    local_8 = __nl_langinfo_l(0x20054,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0xf8) = local_8;
    local_8 = __nl_langinfo_l(0x20055,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x100) = local_8;
    local_8 = __nl_langinfo_l(0x20056,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x108) = local_8;
    local_8 = __nl_langinfo_l(0x20057,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x110) = local_8;
    local_8 = __nl_langinfo_l(0x20058,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x118) = local_8;
    local_8 = __nl_langinfo_l(0x20059,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x120) = local_8;
    local_8 = __nl_langinfo_l(0x20042,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x128) = local_8;
    local_8 = __nl_langinfo_l(0x20043,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x130) = local_8;
    local_8 = __nl_langinfo_l(0x20044,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x138) = local_8;
    local_8 = __nl_langinfo_l(0x20045,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x140) = local_8;
    local_8 = __nl_langinfo_l(0x20046,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x148) = local_8;
    local_8 = __nl_langinfo_l(0x20047,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x150) = local_8;
    local_8 = __nl_langinfo_l(0x20048,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x158) = local_8;
    local_8 = __nl_langinfo_l(0x20049,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x160) = local_8;
    local_8 = __nl_langinfo_l(0x2004a,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x168) = local_8;
    local_8 = __nl_langinfo_l(0x2004b,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x170) = local_8;
    local_8 = __nl_langinfo_l(0x2004c,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x178) = local_8;
    uVar1 = __nl_langinfo_l(0x2004d,local_20);
    *(undefined8 *)(*(long *)(local_18 + 0x10) + 0x180) = uVar1;
  }
  return;
}

