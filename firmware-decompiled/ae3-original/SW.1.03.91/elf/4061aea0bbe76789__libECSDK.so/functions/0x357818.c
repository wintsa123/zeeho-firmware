// 功能：功能未能确认；函数体调用了 FUN_00356060。
// rea decompile_all
// name: std::codecvt<char32_t,char,__mbstate_t>::do_out
// address: 0x357818
// body: available
// range: 0x357818-0x3578cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::codecvt<char32_t, char, __mbstate_t>::do_out(__mbstate_t&, char32_t const*, char32_t const*,
   char32_t const*&, char*, char*, char*&) const */

undefined8 __thiscall
std::codecvt<char32_t,char,__mbstate_t>::do_out
          (codecvt<char32_t,char,__mbstate_t> *this,__mbstate_t *param_1,wchar32 *param_2,
          wchar32 *param_3,wchar32 **param_4,char *param_5,char *param_6,char **param_7)

{
  wchar32 *pwVar1;
  char cVar2;
  undefined8 uVar3;
  wchar32 *extraout_x8;
  wchar32 extraout_w9;
  wchar32 *extraout_x10;
  char **ppcVar4;
  char **extraout_x11;
  wchar32 **extraout_x12;
  char *local_10;
  char *pcStack_8;
  
  local_10 = param_5;
  if (param_2 == param_3) {
    uVar3 = 0;
  }
  else if ((uint)*param_2 < 0x110000) {
    ppcVar4 = &local_10;
    pcStack_8 = param_6;
    while (cVar2 = FUN_00356060(ppcVar4), cVar2 != '\0') {
      pwVar1 = extraout_x8 + 1;
      if (pwVar1 == extraout_x10) {
        *extraout_x12 = pwVar1;
        *param_7 = local_10;
        return 0;
      }
      ppcVar4 = extraout_x11;
      if ((uint)extraout_w9 < (uint)*pwVar1) {
        *extraout_x12 = pwVar1;
        *param_7 = local_10;
        return 2;
      }
    }
    uVar3 = 1;
    param_2 = extraout_x8;
    param_4 = extraout_x12;
  }
  else {
    uVar3 = 2;
  }
  *param_4 = param_2;
  *param_7 = local_10;
  return uVar3;
}

