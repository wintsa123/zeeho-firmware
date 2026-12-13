// 功能：功能未能确认；可见对 getpid、strchr 的调用。
// rea decompile_all
// name: blkid_parse_tag_string
// address: 0x1146bc
// body: available
// range: 0x1146bc-0x11483f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 blkid_parse_tag_string(char *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  char *pcVar4;
  char *__ptr;
  long lVar5;
  char *pcVar6;
  
  pFVar2 = _stderr;
  if ((DAT_00150b0c >> 0xc & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","TAG");
    FUN_00114094("trying to parse \'%s\' as a tag",param_1);
  }
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar4 = strchr(param_1,0x3d);
  if (pcVar4 == (char *)0x0) {
    return 0xffffffff;
  }
  __ptr = strdup(param_1);
  if (__ptr == (char *)0x0) {
    return 0xffffffff;
  }
  lVar5 = (long)pcVar4 - (long)param_1;
  __ptr[lVar5] = '\0';
  cVar1 = __ptr[lVar5 + 1];
  if (cVar1 == '\"' || cVar1 == '\'') {
    pcVar4 = __ptr + lVar5 + 2;
    pcVar6 = strrchr(pcVar4,(int)cVar1);
    if (pcVar6 == (char *)0x0) goto LAB_001147e4;
    *pcVar6 = '\0';
  }
  else {
    pcVar4 = __ptr + lVar5 + 1;
  }
  if (param_3 != (undefined8 *)0x0) {
    if ((*pcVar4 == '\0') || (pcVar4 = strdup(pcVar4), pcVar4 == (char *)0x0)) {
LAB_001147e4:
      pFVar2 = _stderr;
      if ((DAT_00150b0c >> 0xc & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","TAG");
        FUN_00114094("parse error: \'%s\'",param_1);
      }
      free(__ptr);
      return 0xffffffff;
    }
    *param_3 = pcVar4;
  }
  if (param_2 == (undefined8 *)0x0) {
    free(__ptr);
  }
  else {
    *param_2 = __ptr;
  }
  return 0;
}

