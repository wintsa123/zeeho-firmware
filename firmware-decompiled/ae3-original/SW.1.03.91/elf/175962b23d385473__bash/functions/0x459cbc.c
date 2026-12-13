// 功能：功能未能确认；可见对 builtin_error 的调用。
// rea decompile_all
// name: FUN_00459cbc
// address: 0x459cbc
// body: available
// range: 0x459cbc-0x459d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00459cbc(long param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  long lVar6;
  
  lVar6 = (long)param_2;
  do {
    cVar2 = *(char *)(param_1 + lVar6);
    iVar3 = (int)lVar6;
    if (cVar2 == '\0') {
      if (param_3 == 0) goto LAB_00459d40;
      goto LAB_00459cf0;
    }
    lVar6 = lVar6 + 1;
  } while (cVar2 == ' ' || cVar2 == '\t');
  if ((param_3 == 0) || (cVar2 == '\"')) {
LAB_00459d40:
    if (cVar2 == '\"' || cVar2 == '\'') {
      if (cVar2 != '\0') {
        iVar3 = iVar3 + 1;
      }
    }
    else {
      cVar2 = '\0';
    }
    *param_4 = iVar3;
    uVar4 = (ulong)iVar3;
    bVar5 = false;
    while( true ) {
      cVar1 = *(char *)(param_1 + uVar4);
      if (cVar1 == '\0') break;
      if (bVar5) {
        bVar5 = false;
      }
      else if (cVar1 == '\\') {
        bVar5 = true;
      }
      else if (cVar1 == cVar2) {
        return uVar4 & 0xffffffff;
      }
      uVar4 = uVar4 + 1;
    }
    if (cVar2 == '\0') {
      return uVar4 & 0xffffffff;
    }
    builtin_error("no closing `%c\' in %s",cVar2,param_1);
  }
  else {
LAB_00459cf0:
    builtin_error("%s: first non-whitespace character is not `\"\'",param_1);
  }
  return 0xffffffff;
}

