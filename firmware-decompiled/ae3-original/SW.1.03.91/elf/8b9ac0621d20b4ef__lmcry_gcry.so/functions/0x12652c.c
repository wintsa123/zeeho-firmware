// 功能：功能未能确认；可见对 propNameToID、strdup 的调用。
// rea decompile_all
// name: msgPropDescrFill
// address: 0x12652c
// body: available
// range: 0x12652c-0x1265cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 msgPropDescrFill(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  char local_1;
  
  iVar2 = propNameToID(param_2,&local_1);
  if (iVar2 == 0) {
    if (local_1 == -0x38 || (local_1 == -0x36 || local_1 == -0x35)) {
      cVar1 = *param_2;
      if (cVar1 == '$') {
        param_2 = param_2 + 1;
      }
      pcVar4 = strdup(param_2);
      *(char **)(param_1 + 8) = pcVar4;
      *(uint *)(param_1 + 0x10) = param_3 - (uint)(cVar1 == '$');
      *pcVar4 = '!';
    }
    *param_1 = local_1;
    uVar3 = 0;
  }
  else {
    parser_errmsg("invalid property \'%s\'",param_2);
    uVar3 = 0xfffff6fb;
  }
  return uVar3;
}

