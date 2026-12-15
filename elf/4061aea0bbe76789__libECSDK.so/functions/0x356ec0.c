// 功能：功能未能确认；函数体调用了 FUN_00356e68、FUN_00355a18。
// rea decompile_all
// name: std::__codecvt_utf8_utf16_base<char32_t>::do_in
// address: 0x356ec0
// body: available
// range: 0x356ec0-0x356fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__codecvt_utf8_utf16_base<char32_t>::do_in(__mbstate_t&, char const*, char const*, char
   const*&, char32_t*, char32_t*, char32_t*&) const */

undefined8 __thiscall
std::__codecvt_utf8_utf16_base<char32_t>::do_in
          (__codecvt_utf8_utf16_base<char32_t> *this,__mbstate_t *param_1,char *param_2,
          char *param_3,char **param_4,wchar32 *param_5,wchar32 *param_6,wchar32 **param_7)

{
  wchar32 wVar1;
  char **ppcVar2;
  wchar32 *extraout_x9;
  wchar32 *extraout_x9_00;
  char *extraout_x10;
  ulong uVar3;
  ulong extraout_x11;
  ulong extraout_x11_00;
  wchar32 *extraout_x12;
  wchar32 *extraout_x12_00;
  char **extraout_x13;
  wchar32 extraout_w14;
  int extraout_w15;
  int extraout_w18;
  char *local_10;
  char *pcStack_8;
  
  uVar3 = *(ulong *)(this + 0x10);
  local_10 = param_2;
  pcStack_8 = param_3;
  if ((*(uint *)(this + 0x18) >> 2 & 1) != 0) {
    FUN_00356e68(&local_10);
    param_5 = extraout_x9_00;
    uVar3 = extraout_x11_00;
    param_6 = extraout_x12_00;
  }
  ppcVar2 = &local_10;
  if (pcStack_8 != local_10) {
    do {
      if (param_6 == param_5) break;
      wVar1 = FUN_00355a18(ppcVar2,uVar3);
      if (wVar1 == L'\xfffffffe') {
        *param_4 = local_10;
        *param_7 = extraout_x9;
        return 1;
      }
      if (extraout_x11 < (uint)wVar1) {
        *param_4 = local_10;
        *param_7 = extraout_x9;
        return 2;
      }
      if ((uint)extraout_w14 < (uint)wVar1) {
        if ((long)extraout_x12 - (long)extraout_x9 == 4) {
          *param_4 = extraout_x10;
          *param_7 = extraout_x9;
          return 1;
        }
        param_5 = extraout_x9 + 2;
        *extraout_x9 = extraout_w18 + ((uint)wVar1 >> 10) & 0xffff;
        extraout_x9[1] = (wVar1 & 0x3ffU) + extraout_w15 & 0xffff;
      }
      else {
        *extraout_x9 = wVar1;
        param_5 = extraout_x9 + 1;
      }
      ppcVar2 = extraout_x13;
      uVar3 = extraout_x11;
      param_6 = extraout_x12;
    } while (pcStack_8 != local_10);
  }
  *param_4 = local_10;
  *param_7 = param_5;
  return 0;
}

