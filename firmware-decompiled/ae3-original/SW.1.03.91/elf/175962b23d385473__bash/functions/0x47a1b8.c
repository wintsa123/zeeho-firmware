// 功能：功能未能确认；可见对 regcomp、regexec 的调用。
// rea decompile_all
// name: sh_regmatch
// address: 0x47a1b8
// body: available
// range: 0x47a1b8-0x47a353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 sh_regmatch(char *param_1,char *param_2,ulong param_3)

{
  regoff_t *prVar1;
  regoff_t *prVar2;
  undefined1 uVar3;
  int iVar4;
  regmatch_t *__pmatch;
  size_t sVar5;
  char *__dest;
  long lVar6;
  ulong uVar7;
  regmatch_t *prVar8;
  undefined8 uVar9;
  regex_t local_40;
  
  local_40.buffer = (uchar *)0x0;
  local_40.allocated = 0;
  local_40.used = 0;
  local_40.syntax = 0;
  local_40.fastmap = (char *)0x0;
  local_40.translate = (uchar *)0x0;
  local_40.re_nsub = 0;
  local_40._56_8_ = 0;
  if (glob_ignore_case == 0) {
    iVar4 = 3;
    if (match_ignore_case == 0) {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 3;
  }
  iVar4 = regcomp(&local_40,param_2,iVar4);
  if (iVar4 == 0) {
    sVar5 = local_40.re_nsub + 1;
    __pmatch = malloc(sVar5 * 8);
    if (__pmatch == (regmatch_t *)0x0) {
      sVar5 = 0;
    }
    iVar4 = regexec(&local_40,param_1,sVar5,__pmatch,0);
    uVar3 = iVar4 != 0;
    sVar5 = strlen(param_1);
    __dest = malloc((long)((int)sVar5 + 0xb));
    unbind_variable_noref("BASH_REMATCH");
    lVar6 = make_new_array_variable("BASH_REMATCH");
    if (((__pmatch != (regmatch_t *)0x0) && ((param_3 & 1) != 0)) &&
       (__dest != (char *)0x0 && iVar4 == 0)) {
      uVar9 = *(undefined8 *)(lVar6 + 8);
      prVar8 = __pmatch;
      for (uVar7 = 0; uVar7 <= local_40.re_nsub; uVar7 = uVar7 + 1) {
        memset(__dest,0,(long)((int)sVar5 + 10));
        prVar2 = &prVar8->rm_so;
        prVar1 = &prVar8->rm_eo;
        prVar8 = prVar8 + 1;
        strncpy(__dest,param_1 + *prVar2,(long)(*prVar1 - *prVar2));
        array_insert(uVar9,uVar7,__dest);
      }
    }
    *(uint *)(lVar6 + 0x28) = *(uint *)(lVar6 + 0x28) | 2;
    free(__dest);
    free(__pmatch);
    regfree(&local_40);
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}

