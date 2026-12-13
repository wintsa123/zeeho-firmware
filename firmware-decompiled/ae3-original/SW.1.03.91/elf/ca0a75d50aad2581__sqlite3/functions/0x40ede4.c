// 功能：功能未能确认；可见对 fputc 的调用。
// rea decompile_all
// name: FUN_0040ede4
// address: 0x40ede4
// body: available
// range: 0x40ede4-0x40eecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40ee94 to 0x403f50 <EXTERNAL>::fputc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40eec4 to 0x4048c0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040ede4(FILE *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    if (cVar1 == '\0') {
      iVar2 = fprintf(param_1,"\'%s\'",param_2);
      return iVar2;
    }
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\'');
  fputc(0x27,param_1);
  while (*param_2 != '\0') {
    uVar3 = 0;
    do {
      cVar1 = param_2[uVar3];
      uVar5 = uVar3 & 0xffffffff;
      if (cVar1 == '\0') {
        if ((int)uVar3 == 0) goto LAB_0040ee7c;
        break;
      }
      uVar5 = (ulong)((int)uVar3 + 1);
      uVar3 = uVar3 + 1;
    } while (cVar1 != '\'');
    fprintf(param_1,"%.*s",uVar5,param_2);
    param_2 = param_2 + (int)uVar5;
    if (cVar1 == '\'') {
      fputc(0x27,param_1);
    }
    else {
      if (cVar1 == '\0') break;
      param_2 = param_2 + 1;
    }
  }
LAB_0040ee7c:
  iVar2 = fputc(0x27,param_1);
  return iVar2;
}

