// 功能：功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: textdomain
// address: 0x12e530
// body: available
// range: 0x12e530-0x12e683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * textdomain(char *param_1)

{
  undefined *__s2;
  int iVar1;
  char *pcVar2;
  
  if (param_1 == (char *)0x0) {
    return PTR_s_messages_002474c8;
  }
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_002488e0);
  }
  __s2 = PTR_s_messages_002474c8;
  if ((*param_1 == '\0') || (iVar1 = strcmp(param_1,"messages"), iVar1 == 0)) {
    PTR_s_messages_002474c8 = s_messages_0021abb0;
  }
  else {
    iVar1 = strcmp(param_1,__s2);
    if (iVar1 == 0) {
      _nl_msg_cat_cntr = _nl_msg_cat_cntr + 1;
      pcVar2 = __s2;
      goto LAB_0012e5bc;
    }
    pcVar2 = strdup(param_1);
    if (pcVar2 == (char *)0x0) goto LAB_0012e5bc;
    PTR_s_messages_002474c8 = pcVar2;
  }
  pcVar2 = PTR_s_messages_002474c8;
  _nl_msg_cat_cntr = _nl_msg_cat_cntr + 1;
  if (__s2 != "messages" && __s2 != PTR_s_messages_002474c8) {
    free(__s2);
  }
LAB_0012e5bc:
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_002488e0);
  }
  return pcVar2;
}

