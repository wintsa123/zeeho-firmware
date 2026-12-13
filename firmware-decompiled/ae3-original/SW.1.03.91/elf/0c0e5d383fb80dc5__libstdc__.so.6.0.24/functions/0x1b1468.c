// 功能：功能未能确认；可见对 locale::facet::_S_get_c_locale、locale::facet::_S_clone_c_locale 的调用。
// rea decompile_all
// name: std::__timepunct<wchar_t>::_M_initialize_timepunct
// address: 0x1b1468
// body: available
// range: 0x1b1468-0x1b1b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__timepunct<wchar_t>::_M_initialize_timepunct(__locale_struct*) */

void __thiscall
std::__timepunct<wchar_t>::_M_initialize_timepunct
          (__timepunct<wchar_t> *this,__locale_struct *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  __locale_struct *local_8;
  
  local_8 = param_1;
  if (*(long *)(this + 0x10) == 0) {
    puVar2 = operator_new(400);
    *(undefined4 *)(puVar2 + 1) = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    *puVar2 = &PTR____timepunct_cache_0028d6d8;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0;
    puVar2[0x18] = 0;
    puVar2[0x19] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x1d] = 0;
    puVar2[0x1e] = 0;
    puVar2[0x1f] = 0;
    puVar2[0x20] = 0;
    puVar2[0x21] = 0;
    puVar2[0x22] = 0;
    puVar2[0x23] = 0;
    puVar2[0x24] = 0;
    puVar2[0x25] = 0;
    puVar2[0x26] = 0;
    puVar2[0x27] = 0;
    puVar2[0x28] = 0;
    puVar2[0x29] = 0;
    puVar2[0x2a] = 0;
    puVar2[0x2b] = 0;
    puVar2[0x2c] = 0;
    puVar2[0x2d] = 0;
    puVar2[0x2e] = 0;
    puVar2[0x2f] = 0;
    puVar2[0x30] = 0;
    *(undefined1 *)(puVar2 + 0x31) = 0;
    *(undefined8 **)(this + 0x10) = puVar2;
  }
  if (local_8 == (__locale_struct *)0x0) {
    uVar1 = locale::facet::_S_get_c_locale();
    *(undefined8 *)(this + 0x18) = uVar1;
    lVar3 = *(long *)(this + 0x10);
    *(undefined **)(lVar3 + 0x10) = &DAT_00237118;
    *(undefined **)(lVar3 + 0x18) = &DAT_00237118;
    *(undefined **)(lVar3 + 0x20) = &DAT_00237140;
    *(undefined **)(lVar3 + 0x28) = &DAT_00237140;
    *(undefined **)(lVar3 + 0x40) = &DAT_00237168;
    *(undefined **)(lVar3 + 0x30) = &DAT_00236f20;
    *(undefined **)(lVar3 + 0x38) = &DAT_00236f20;
    *(undefined **)(lVar3 + 0x48) = &DAT_00237178;
    *(undefined **)(lVar3 + 0x50) = &DAT_00236f20;
    *(wchar_t **)(lVar3 + 0x58) = L"Sunday";
    *(wchar_t **)(lVar3 + 0x60) = L"Monday";
    *(wchar_t **)(lVar3 + 0x68) = L"Tuesday";
    *(wchar_t **)(lVar3 + 0x70) = L"Wednesday";
    *(wchar_t **)(lVar3 + 0x78) = L"Thursday";
    *(wchar_t **)(lVar3 + 0x80) = L"Friday";
    *(wchar_t **)(lVar3 + 0x88) = L"Saturday";
    *(undefined **)(lVar3 + 0x90) = &DAT_00237280;
    *(undefined **)(lVar3 + 0x98) = &DAT_00237290;
    *(undefined **)(lVar3 + 0xa0) = &DAT_002372a0;
    *(undefined **)(lVar3 + 0xa8) = &DAT_002372b0;
    *(undefined **)(lVar3 + 0xb0) = &DAT_002372c0;
    *(undefined **)(lVar3 + 0xb8) = &DAT_002372d0;
    *(undefined **)(lVar3 + 0xc0) = &DAT_002372e0;
    *(wchar_t **)(lVar3 + 200) = L"January";
    *(wchar_t **)(lVar3 + 0xd0) = L"February";
    *(wchar_t **)(lVar3 + 0xd8) = L"March";
    *(wchar_t **)(lVar3 + 0xe0) = L"April";
    *(undefined **)(lVar3 + 0xe8) = &DAT_00237368;
    *(undefined **)(lVar3 + 0xf0) = &DAT_00237378;
    *(undefined **)(lVar3 + 0xf8) = &DAT_00237390;
    *(wchar_t **)(lVar3 + 0x100) = L"August";
    *(wchar_t **)(lVar3 + 0x108) = L"September";
    *(wchar_t **)(lVar3 + 0x110) = L"October";
    *(wchar_t **)(lVar3 + 0x118) = L"November";
    *(wchar_t **)(lVar3 + 0x120) = L"December";
    *(undefined **)(lVar3 + 0x128) = &DAT_00237460;
    *(undefined **)(lVar3 + 0x130) = &DAT_00237470;
    *(undefined **)(lVar3 + 0x138) = &DAT_00237480;
    *(undefined **)(lVar3 + 0x140) = &DAT_00237490;
    *(undefined **)(lVar3 + 0x148) = &DAT_00237368;
    *(undefined **)(lVar3 + 0x150) = &DAT_002374a0;
    *(undefined **)(lVar3 + 0x158) = &DAT_002374b0;
    *(undefined **)(lVar3 + 0x160) = &DAT_002374c0;
    *(undefined **)(lVar3 + 0x168) = &DAT_002374d0;
    *(undefined **)(lVar3 + 0x170) = &DAT_002374e0;
    *(undefined **)(lVar3 + 0x178) = &DAT_002374f0;
    *(undefined **)(lVar3 + 0x180) = &DAT_00237500;
    return;
  }
  uVar1 = locale::facet::_S_clone_c_locale(&local_8);
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = __nl_langinfo_l(0x2005d,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x10) = uVar1;
  uVar1 = __nl_langinfo_l(0x20061,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x18) = uVar1;
  uVar1 = __nl_langinfo_l(0x2005e,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x20) = uVar1;
  uVar1 = __nl_langinfo_l(0x20064,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x28) = uVar1;
  uVar1 = __nl_langinfo_l(0x2005c,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x30) = uVar1;
  uVar1 = __nl_langinfo_l(0x20063,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x38) = uVar1;
  uVar1 = __nl_langinfo_l(0x2005a,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x40) = uVar1;
  uVar1 = __nl_langinfo_l(0x2005b,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x48) = uVar1;
  uVar1 = __nl_langinfo_l(0x2005f,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x50) = uVar1;
  uVar1 = __nl_langinfo_l(0x2003b,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x58) = uVar1;
  uVar1 = __nl_langinfo_l(0x2003c,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x60) = uVar1;
  uVar1 = __nl_langinfo_l(0x2003d,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x68) = uVar1;
  uVar1 = __nl_langinfo_l(0x2003e,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x70) = uVar1;
  uVar1 = __nl_langinfo_l(0x2003f,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x78) = uVar1;
  uVar1 = __nl_langinfo_l(0x20040,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x80) = uVar1;
  uVar1 = __nl_langinfo_l(0x20041,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x88) = uVar1;
  uVar1 = __nl_langinfo_l(0x20034,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x90) = uVar1;
  uVar1 = __nl_langinfo_l(0x20035,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x98) = uVar1;
  uVar1 = __nl_langinfo_l(0x20036,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xa0) = uVar1;
  uVar1 = __nl_langinfo_l(0x20037,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xa8) = uVar1;
  uVar1 = __nl_langinfo_l(0x20038,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xb0) = uVar1;
  uVar1 = __nl_langinfo_l(0x20039,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xb8) = uVar1;
  uVar1 = __nl_langinfo_l(0x2003a,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xc0) = uVar1;
  uVar1 = __nl_langinfo_l(0x2004e,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 200) = uVar1;
  uVar1 = __nl_langinfo_l(0x2004f,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xd0) = uVar1;
  uVar1 = __nl_langinfo_l(0x20050,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xd8) = uVar1;
  uVar1 = __nl_langinfo_l(0x20051,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xe0) = uVar1;
  uVar1 = __nl_langinfo_l(0x20052,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xe8) = uVar1;
  uVar1 = __nl_langinfo_l(0x20053,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xf0) = uVar1;
  uVar1 = __nl_langinfo_l(0x20054,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0xf8) = uVar1;
  uVar1 = __nl_langinfo_l(0x20055,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x100) = uVar1;
  uVar1 = __nl_langinfo_l(0x20056,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x108) = uVar1;
  uVar1 = __nl_langinfo_l(0x20057,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x110) = uVar1;
  uVar1 = __nl_langinfo_l(0x20058,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x118) = uVar1;
  uVar1 = __nl_langinfo_l(0x20059,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x120) = uVar1;
  uVar1 = __nl_langinfo_l(0x20042,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x128) = uVar1;
  uVar1 = __nl_langinfo_l(0x20043,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x130) = uVar1;
  uVar1 = __nl_langinfo_l(0x20044,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x138) = uVar1;
  uVar1 = __nl_langinfo_l(0x20045,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x140) = uVar1;
  uVar1 = __nl_langinfo_l(0x20046,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x148) = uVar1;
  uVar1 = __nl_langinfo_l(0x20047,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x150) = uVar1;
  uVar1 = __nl_langinfo_l(0x20048,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x158) = uVar1;
  uVar1 = __nl_langinfo_l(0x20049,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x160) = uVar1;
  uVar1 = __nl_langinfo_l(0x2004a,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x168) = uVar1;
  uVar1 = __nl_langinfo_l(0x2004b,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x170) = uVar1;
  uVar1 = __nl_langinfo_l(0x2004c,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x178) = uVar1;
  uVar1 = __nl_langinfo_l(0x2004d,local_8);
  *(undefined8 *)(*(long *)(this + 0x10) + 0x180) = uVar1;
  return;
}

