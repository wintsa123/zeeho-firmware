// 功能：功能未能确认；可见对 __timepunct_cache、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::__timepunct<char>::_M_initialize_timepunct
// address: 0x1c9654
// body: available
// range: 0x1c9654-0x1c9f97 inclusive
// range: 0x1c9fac-0x1c9fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__timepunct<char>::_M_initialize_timepunct(__locale_struct*) */

void __thiscall
std::__timepunct<char>::_M_initialize_timepunct(__timepunct<char> *this,__locale_struct *param_1)

{
  __timepunct_cache<char> *this_00;
  undefined8 uVar1;
  long lVar2;
  __locale_struct *local_10;
  __timepunct<char> *local_8;
  
  local_10 = param_1;
  local_8 = this;
  if (*(long *)(this + 0x10) == 0) {
    this_00 = operator_new(400);
                    /* try { // try from 001c968c to 001c968f has its CatchHandler @ 001c9f98 */
    __timepunct_cache<char>::__timepunct_cache(this_00,0);
    *(__timepunct_cache<char> **)(local_8 + 0x10) = this_00;
  }
  if (local_10 == (__locale_struct *)0x0) {
    uVar1 = locale::facet::_S_get_c_locale();
    *(undefined8 *)(local_8 + 0x18) = uVar1;
    *(char **)(*(long *)(local_8 + 0x10) + 0x10) = "%m/%d/%y";
    *(char **)(*(long *)(local_8 + 0x10) + 0x18) = "%m/%d/%y";
    *(char **)(*(long *)(local_8 + 0x10) + 0x20) = "%H:%M:%S";
    *(char **)(*(long *)(local_8 + 0x10) + 0x28) = "%H:%M:%S";
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x30) = &DAT_0025b8a8;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x38) = &DAT_0025b8a8;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x40) = &DAT_0025b8b0;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x48) = &DAT_0025b8b8;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x50) = &DAT_0025b8a8;
    *(char **)(*(long *)(local_8 + 0x10) + 0x58) = "Sunday";
    *(char **)(*(long *)(local_8 + 0x10) + 0x60) = "Monday";
    *(char **)(*(long *)(local_8 + 0x10) + 0x68) = "Tuesday";
    *(char **)(*(long *)(local_8 + 0x10) + 0x70) = "Wednesday";
    *(char **)(*(long *)(local_8 + 0x10) + 0x78) = "Thursday";
    *(char **)(*(long *)(local_8 + 0x10) + 0x80) = "Friday";
    *(char **)(*(long *)(local_8 + 0x10) + 0x88) = "Saturday";
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x90) = &DAT_0025b910;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x98) = &DAT_0025b918;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0xa0) = &DAT_0025b920;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0xa8) = &DAT_0025b928;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0xb0) = &DAT_0025b930;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0xb8) = &DAT_0025b938;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0xc0) = &DAT_0025b940;
    *(char **)(*(long *)(local_8 + 0x10) + 200) = "January";
    *(char **)(*(long *)(local_8 + 0x10) + 0xd0) = "February";
    *(char **)(*(long *)(local_8 + 0x10) + 0xd8) = "March";
    *(char **)(*(long *)(local_8 + 0x10) + 0xe0) = "April";
    *(undefined **)(*(long *)(local_8 + 0x10) + 0xe8) = &DAT_0025b970;
    *(undefined1 **)(*(long *)(local_8 + 0x10) + 0xf0) = &LAB_0025b978;
    *(undefined1 **)(*(long *)(local_8 + 0x10) + 0xf8) = &LAB_0025b980;
    *(char **)(*(long *)(local_8 + 0x10) + 0x100) = "August";
    *(char **)(*(long *)(local_8 + 0x10) + 0x108) = "September";
    *(char **)(*(long *)(local_8 + 0x10) + 0x110) = "October";
    *(char **)(*(long *)(local_8 + 0x10) + 0x118) = "November";
    *(char **)(*(long *)(local_8 + 0x10) + 0x120) = "December";
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x128) = &DAT_0025b9c8;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x130) = &DAT_0025b9d0;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x138) = &DAT_0025b9d8;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x140) = &DAT_0025b9e0;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x148) = &DAT_0025b970;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x150) = &DAT_0025b9e8;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x158) = &DAT_0025b9f0;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x160) = &DAT_0025b9f8;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x168) = &DAT_0025ba00;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x170) = &DAT_0025ba08;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x178) = &DAT_0025ba10;
    *(undefined **)(*(long *)(local_8 + 0x10) + 0x180) = &DAT_0025ba18;
  }
  else {
    uVar1 = locale::facet::_S_clone_c_locale(&local_10);
    *(undefined8 *)(local_8 + 0x18) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20029,local_10);
    *(undefined8 *)(lVar2 + 0x10) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2002e,local_10);
    *(undefined8 *)(lVar2 + 0x18) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2002a,local_10);
    *(undefined8 *)(lVar2 + 0x20) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20031,local_10);
    *(undefined8 *)(lVar2 + 0x28) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20028,local_10);
    *(undefined8 *)(lVar2 + 0x30) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20030,local_10);
    *(undefined8 *)(lVar2 + 0x38) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20026,local_10);
    *(undefined8 *)(lVar2 + 0x40) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20027,local_10);
    *(undefined8 *)(lVar2 + 0x48) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2002b,local_10);
    *(undefined8 *)(lVar2 + 0x50) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20007,local_10);
    *(undefined8 *)(lVar2 + 0x58) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20008,local_10);
    *(undefined8 *)(lVar2 + 0x60) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20009,local_10);
    *(undefined8 *)(lVar2 + 0x68) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2000a,local_10);
    *(undefined8 *)(lVar2 + 0x70) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2000b,local_10);
    *(undefined8 *)(lVar2 + 0x78) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2000c,local_10);
    *(undefined8 *)(lVar2 + 0x80) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2000d,local_10);
    *(undefined8 *)(lVar2 + 0x88) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20000,local_10);
    *(undefined8 *)(lVar2 + 0x90) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20001,local_10);
    *(undefined8 *)(lVar2 + 0x98) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20002,local_10);
    *(undefined8 *)(lVar2 + 0xa0) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20003,local_10);
    *(undefined8 *)(lVar2 + 0xa8) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20004,local_10);
    *(undefined8 *)(lVar2 + 0xb0) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20005,local_10);
    *(undefined8 *)(lVar2 + 0xb8) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20006,local_10);
    *(undefined8 *)(lVar2 + 0xc0) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2001a,local_10);
    *(undefined8 *)(lVar2 + 200) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2001b,local_10);
    *(undefined8 *)(lVar2 + 0xd0) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2001c,local_10);
    *(undefined8 *)(lVar2 + 0xd8) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2001d,local_10);
    *(undefined8 *)(lVar2 + 0xe0) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2001e,local_10);
    *(undefined8 *)(lVar2 + 0xe8) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2001f,local_10);
    *(undefined8 *)(lVar2 + 0xf0) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20020,local_10);
    *(undefined8 *)(lVar2 + 0xf8) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20021,local_10);
    *(undefined8 *)(lVar2 + 0x100) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20022,local_10);
    *(undefined8 *)(lVar2 + 0x108) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20023,local_10);
    *(undefined8 *)(lVar2 + 0x110) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20024,local_10);
    *(undefined8 *)(lVar2 + 0x118) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20025,local_10);
    *(undefined8 *)(lVar2 + 0x120) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2000e,local_10);
    *(undefined8 *)(lVar2 + 0x128) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x2000f,local_10);
    *(undefined8 *)(lVar2 + 0x130) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20010,local_10);
    *(undefined8 *)(lVar2 + 0x138) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20011,local_10);
    *(undefined8 *)(lVar2 + 0x140) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20012,local_10);
    *(undefined8 *)(lVar2 + 0x148) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20013,local_10);
    *(undefined8 *)(lVar2 + 0x150) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20014,local_10);
    *(undefined8 *)(lVar2 + 0x158) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20015,local_10);
    *(undefined8 *)(lVar2 + 0x160) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20016,local_10);
    *(undefined8 *)(lVar2 + 0x168) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20017,local_10);
    *(undefined8 *)(lVar2 + 0x170) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20018,local_10);
    *(undefined8 *)(lVar2 + 0x178) = uVar1;
    lVar2 = *(long *)(local_8 + 0x10);
    uVar1 = __nl_langinfo_l(0x20019,local_10);
    *(undefined8 *)(lVar2 + 0x180) = uVar1;
  }
  return;
}

