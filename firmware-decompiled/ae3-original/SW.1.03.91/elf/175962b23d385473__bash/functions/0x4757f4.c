// 功能：功能未能确认；可见对 extglob_pattern_p、strlen 的调用。
// rea decompile_all
// name: FUN_004757f4
// address: 0x4757f4
// body: available
// range: 0x4757f4-0x47597f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004757f4(char *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  int unaff_w20;
  
  iVar3 = extglob_pattern_p();
  if (iVar3 == 0) {
    if (noglob_dot_filenames == 0) {
      if (((*param_1 != '.') && (((*param_1 != '\\' || (param_1[1] != '.')) && (*param_2 == '.'))))
         && ((param_2[1] == '\0' || ((param_2[1] == '.' && (param_2[2] == '\0')))))) {
        return 1;
      }
    }
    else if ((*param_2 == '.') && (*param_1 != '.')) {
      if (*param_1 != '\\') {
        return 1;
      }
      if (param_1[1] != '.') {
        return 1;
      }
    }
  }
  else {
    param_1 = param_1 + 2;
    sVar4 = strlen(param_1);
    pcVar1 = param_1 + (sVar4 - 1);
    pcVar5 = (char *)glob_patscan(param_1,pcVar1,0);
    if (pcVar5 != (char *)0x0) {
      if (((pcVar1 == pcVar5) && (*pcVar1 == ')')) &&
         (pcVar6 = strchr(param_1,0x7c), pcVar6 == (char *)0x0)) {
        *pcVar1 = '\0';
        iVar3 = FUN_00475638(param_1,param_2,param_3);
        *pcVar1 = ')';
        return iVar3;
      }
      do {
        pcVar6 = (char *)glob_patscan(param_1,pcVar5,0x7c);
        if (pcVar6 == (char *)0x0) {
          if (pcVar1 == param_1) {
            return unaff_w20;
          }
          return 0;
        }
        cVar2 = pcVar6[-1];
        pcVar6[-1] = '\0';
        unaff_w20 = FUN_00475638(param_1,param_2,param_3);
        pcVar6[-1] = cVar2;
        param_1 = pcVar6;
      } while (unaff_w20 != 0);
    }
  }
  return 0;
}

