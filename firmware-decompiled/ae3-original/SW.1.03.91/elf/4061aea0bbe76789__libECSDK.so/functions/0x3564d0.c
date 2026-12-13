// 功能：功能未能确认；函数体调用了 FUN_00356340、FUN_00356388。
// rea decompile_all
// name: std::__codecvt_utf8_base<char16_t>::do_out
// address: 0x3564d0
// body: available
// range: 0x3564d0-0x356563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__codecvt_utf8_base<char16_t>::do_out(__mbstate_t&, char16_t const*, char16_t const*,
   char16_t const*&, char*, char*, char*&) const */

undefined8
std::__codecvt_utf8_base<char16_t>::do_out
          (__mbstate_t *param_1,wchar16 *param_2,wchar16 *param_3,wchar16 **param_4,char *param_5,
          char *param_6,char **param_7)

{
  char cVar1;
  undefined8 uVar2;
  ulong uVar3;
  char **ppcVar4;
  char **extraout_x8;
  undefined8 *extraout_x15;
  undefined8 *extraout_x15_00;
  undefined8 *extraout_x18;
  undefined8 *extraout_x18_00;
  wchar16 *local_20;
  wchar16 **ppwStack_18;
  char *local_10;
  char **ppcStack_8;
  
  uVar3 = (ulong)(uint)param_1[2].__count;
  ppcVar4 = &local_10;
  if (0xfffe < (uint)param_1[2].__count) {
    uVar3 = 0xffff;
  }
  local_20 = param_3;
  ppwStack_18 = param_4;
  local_10 = param_6;
  ppcStack_8 = param_7;
  if ((((uint)param_1[3].__count >> 1 & 1) == 0) ||
     (cVar1 = FUN_00356340(ppcVar4), ppcVar4 = extraout_x8, cVar1 != '\0')) {
    uVar2 = FUN_00356388(&local_20,ppcVar4,uVar3,1);
    *extraout_x18 = local_20;
    *extraout_x15 = local_10;
    return uVar2;
  }
  *extraout_x18_00 = local_20;
  *extraout_x15_00 = local_10;
  return 1;
}

