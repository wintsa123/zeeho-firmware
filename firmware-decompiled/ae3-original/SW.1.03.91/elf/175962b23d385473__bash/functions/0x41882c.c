// 功能：功能未能确认；可见对 make_word、make_word_list 的调用。
// rea decompile_all
// name: FUN_0041882c
// address: 0x41882c
// body: available
// range: 0x41882c-0x41893f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0041882c(long param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  char *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  
  plVar5 = (long *)0x0;
  for (uVar6 = (ulong)param_2; (int)uVar6 < param_3; uVar6 = uVar6 + 1) {
    uVar4 = make_word(*(undefined8 *)(param_1 + uVar6 * 8));
    plVar5 = (long *)make_word_list(uVar4,plVar5);
  }
  if (plVar5 != (long *)0x0) {
    if (*plVar5 != 0) {
      plVar5 = (long *)list_reverse(plVar5);
    }
    if (param_4 == 0) {
      sVar1 = strlen(*(char **)plVar5[1]);
      pcVar2 = (char *)xmalloc(sVar1 + 1);
      shell_name = strcpy(pcVar2,*(char **)plVar5[1]);
      if (dollar_vars != (char *)0x0) {
        free(dollar_vars);
      }
      sVar1 = strlen(*(char **)plVar5[1]);
      pcVar2 = (char *)xmalloc(sVar1 + 1);
      dollar_vars = strcpy(pcVar2,*(char **)plVar5[1]);
      remember_args(*plVar5,1);
      plVar3 = (long *)*plVar5;
    }
    else {
      remember_args(plVar5,1);
      plVar3 = plVar5;
    }
    push_args(plVar3);
    dispose_words(plVar5);
  }
  return uVar6 & 0xffffffff;
}

