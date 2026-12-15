// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0013758c
// address: 0x13758c
// body: available
// range: 0x13758c-0x1376bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013758c(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  char *__s;
  char *local_8;
  
  lVar2 = (*(code *)PTR_calloc_00161b38)(1,0x18);
  lVar3 = *param_1;
  *(long *)(lVar3 + 0x1e8) = lVar2;
  if (lVar2 != 0) {
    iVar1 = FUN_0011ce40(lVar3,*(undefined8 *)(lVar3 + 0x1570),0,&local_8,0,1);
    if (iVar1 != 0) {
      return iVar1;
    }
    lVar3 = (*(code *)PTR_strdup_00161b30)(local_8 + (*local_8 == '/' || *local_8 == '\\'));
    param_1[0xa9] = lVar3;
    (*(code *)PTR_free_00161b20)(local_8);
    __s = (char *)param_1[0xa9];
    if (__s != (char *)0x0) {
      pcVar4 = strchr(__s,0x2f);
      if ((pcVar4 == (char *)0x0) && (pcVar4 = strchr(__s,0x5c), pcVar4 == (char *)0x0)) {
        (*(code *)PTR_free_00161b20)(__s);
        param_1[0xa9] = 0;
        return 3;
      }
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + 1;
      *(char **)(lVar2 + 8) = pcVar4;
      for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
        if (*pcVar4 == '/') {
          *pcVar4 = '\\';
        }
      }
      return 0;
    }
  }
  return 0x1b;
}

