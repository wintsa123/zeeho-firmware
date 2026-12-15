// 功能：功能未能确认；可见对 __ctype_toupper_loc 的调用。
// rea decompile_all
// name: Str_sub
// address: 0x445fb0
// body: available
// range: 0x445fb0-0x44604b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * Str_sub(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  __int32_t **pp_Var5;
  __int32_t *p_Var6;
  long lVar7;
  
  if ((param_1 != (byte *)0x0 && param_2 != (byte *)0x0) && (bVar3 = *param_2, bVar3 != 0)) {
    for (; bVar4 = *param_1, bVar4 != 0; param_1 = param_1 + 1) {
      pp_Var5 = __ctype_toupper_loc();
      p_Var6 = *pp_Var5;
      if (p_Var6[bVar4] == p_Var6[bVar3]) {
        lVar7 = 0;
        do {
          pbVar1 = param_2 + lVar7;
          if (*pbVar1 == 0) {
            return param_1;
          }
          pbVar2 = param_1 + lVar7;
          lVar7 = lVar7 + 1;
        } while (p_Var6[*pbVar1] == p_Var6[*pbVar2]);
      }
    }
  }
  return (byte *)0x0;
}

