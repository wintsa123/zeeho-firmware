// 功能：功能未能确认；函数体调用了 FUN_001b4df0。
// rea decompile_all
// name: std::__codecvt_utf8_base<char16_t>::do_in
// address: 0x1b4fd8
// body: available
// range: 0x1b4fd8-0x1b5043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__codecvt_utf8_base<char16_t>::do_in(__mbstate_t&, char const*, char const*, char const*&,
   char16_t*, char16_t*, char16_t*&) const */

void __thiscall
std::__codecvt_utf8_base<char16_t>::do_in
          (__codecvt_utf8_base<char16_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar16 *param_5,wchar16 *param_6,wchar16 **param_7)

{
  ulong uVar1;
  char *local_20;
  char *pcStack_18;
  wchar16 *local_10;
  wchar16 *pwStack_8;
  
  uVar1 = *(ulong *)(this + 0x10) & 0xffffffff;
  if (0xfffe < (uint)*(ulong *)(this + 0x10)) {
    uVar1 = 0xffff;
  }
  local_20 = param_2;
  pcStack_18 = param_3;
  local_10 = param_5;
  pwStack_8 = param_6;
  FUN_001b4df0(&local_20,&local_10,uVar1,*(uint *)(this + 0x18) & 6 | 1);
  *param_4 = local_20;
  *param_7 = local_10;
  return;
}

