// 功能：功能未能确认；可见对 strlen、bcmp 的调用。
// rea decompile_all
// name: wctype_l
// address: 0x1cd000
// body: available
// range: 0x1cd000-0x1cd0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


wctype_t wctype_l(char *__property,__locale_t __locale)

{
  int iVar1;
  size_t __n;
  size_t sVar2;
  char *__s;
  int iVar3;
  __locale_data *p_Var4;
  
  iVar3 = 0;
  __n = strlen(__property);
  p_Var4 = __locale->__locales[0];
  __s = *(char **)(p_Var4 + 0x90);
  while ((sVar2 = strlen(__s), __n != sVar2 || (iVar1 = bcmp(__property,__s,__n), iVar1 != 0))) {
    iVar3 = iVar3 + 1;
    __s = __s + sVar2 + 1;
    if (*__s == '\0') {
      return 0;
    }
  }
  return *(wctype_t *)(p_Var4 + ((ulong)(uint)(iVar3 + *(int *)(p_Var4 + 200)) + 8) * 8);
}

