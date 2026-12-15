// 功能：功能未能确认；可见对 getenv、strlen 的调用。
// rea decompile_all
// name: FUN_00139de4
// address: 0x139de4
// body: available
// range: 0x139de4-0x139e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00139de4(char *param_1)

{
  int iVar1;
  int iVar2;
  char *__s;
  size_t __n;
  char *pcVar3;
  size_t sVar4;
  
  __s = getenv("PIXMAN_DISABLE");
  if (__s != (char *)0x0) {
    __n = strlen(param_1);
    do {
      pcVar3 = strchr(__s,0x20);
      if (pcVar3 == (char *)0x0) {
        sVar4 = strlen(__s);
        iVar2 = (int)sVar4;
      }
      else {
        iVar2 = (int)pcVar3 - (int)__s;
      }
      if ((__n == (long)iVar2) && (iVar1 = strncmp(param_1,__s,__n), iVar1 == 0)) {
        printf("pixman: Disabled %s implementation\n",param_1);
        return 1;
      }
      pcVar3 = __s + iVar2;
      __s = pcVar3 + 1;
    } while (*pcVar3 != '\0');
  }
  return 0;
}

