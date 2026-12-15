// 功能：功能未能确认；可见对 list_length、xmalloc 的调用。
// rea decompile_all
// name: strvec_from_word_list
// address: 0x47bdc0
// body: available
// range: 0x47bdc0-0x47be73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long strvec_from_word_list(long *param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  
  lVar7 = (long)param_3;
  iVar2 = list_length();
  uVar1 = iVar2 + 1 + param_3;
  lVar3 = xmalloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  for (lVar4 = 0; (int)lVar4 < param_3; lVar4 = lVar4 + 1) {
    *(undefined8 *)(lVar3 + lVar4 * 8) = 0;
  }
  for (; param_1 != (long *)0x0; param_1 = (long *)*param_1) {
    pcVar5 = *(char **)param_1[1];
    if (param_2 != 0) {
      sVar6 = strlen(pcVar5);
      pcVar5 = (char *)xmalloc(sVar6 + 1);
      pcVar5 = strcpy(pcVar5,*(char **)param_1[1]);
    }
    *(char **)(lVar3 + lVar7 * 8) = pcVar5;
    lVar7 = lVar7 + 1;
  }
  *(undefined8 *)(lVar3 + (long)(int)lVar7 * 8) = 0;
  if (param_4 != (int *)0x0) {
    *param_4 = (int)lVar7;
  }
  return lVar3;
}

