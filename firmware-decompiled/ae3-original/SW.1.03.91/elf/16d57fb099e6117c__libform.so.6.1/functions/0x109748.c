// 功能：功能未能确认；可见对 __ctype_toupper_loc 的调用。
// rea decompile_all
// name: FUN_00109748
// address: 0x109748
// body: available
// range: 0x109748-0x109827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00109748(byte *param_1,byte *param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  __int32_t **pp_Var3;
  byte *pbVar4;
  
  for (; *param_2 == 0x20; param_2 = param_2 + 1) {
  }
  for (; *param_1 == 0x20; param_1 = param_1 + 1) {
  }
  if (*param_2 == 0) {
    cVar2 = (*param_1 == 0) << 1;
  }
  else {
    if (param_3 == '\0') {
      pp_Var3 = __ctype_toupper_loc();
      do {
        bVar1 = *param_2;
        pbVar4 = param_1 + 1;
        if ((*pp_Var3)[*param_1] != (*pp_Var3)[bVar1]) {
LAB_001097f4:
          for (; *param_2 == 0x20; param_2 = param_2 + 1) {
          }
          if (*param_2 == 0) {
            return (pbVar4[-1] == 0) + '\x01';
          }
          return '\0';
        }
        param_2 = param_2 + 1;
        param_1 = pbVar4;
      } while (bVar1 != 0);
    }
    else {
      do {
        pbVar4 = param_1 + 1;
        bVar1 = *param_2;
        if (bVar1 != *param_1) goto LAB_001097f4;
        param_2 = param_2 + 1;
        param_1 = pbVar4;
      } while (bVar1 != 0);
    }
    cVar2 = '\x02';
  }
  return cVar2;
}

