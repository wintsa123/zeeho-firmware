// 功能：功能未能确认；可见对 strtoull、strcmp 的调用。
// rea decompile_all
// name: FUN_004084ac
// address: 0x4084ac
// body: available
// range: 0x4084ac-0x408597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_004084ac(char *param_1)

{
  int iVar1;
  ulonglong uVar2;
  char *pcVar3;
  long lVar4;
  char *local_8;
  
  uVar2 = strtoull(param_1,&local_8,0);
  if ((local_8 == param_1) || ((long)uVar2 < 0)) {
    pcVar3 = "incorrect amount of bytes: \"%s\"\n";
LAB_004084ec:
    uVar2 = 0xffffffffffffffff;
    fprintf(stderr,pcVar3,param_1);
  }
  else {
    if (*local_8 == '\0') {
      return uVar2;
    }
    for (pcVar3 = local_8; *pcVar3 == ' ' || *pcVar3 == '\t'; pcVar3 = pcVar3 + 1) {
    }
    iVar1 = strcmp(pcVar3,"KiB");
    if (iVar1 == 0) {
      lVar4 = 0x400;
    }
    else {
      iVar1 = strcmp(pcVar3,"MiB");
      if (iVar1 == 0) {
        lVar4 = 0x100000;
      }
      else {
        iVar1 = strcmp(pcVar3,"GiB");
        lVar4 = 0x40000000;
        if (iVar1 != 0) {
          pcVar3 = "bad size specifier: \"%s\" - should be \'KiB\', \'MiB\' or \'GiB\'\n";
          param_1 = local_8;
          goto LAB_004084ec;
        }
      }
    }
    uVar2 = uVar2 * lVar4;
  }
  return uVar2;
}

