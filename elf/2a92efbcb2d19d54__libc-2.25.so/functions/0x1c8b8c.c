// 功能：功能未能确认；可见对 opendir、get_nprocs 的调用。
// rea decompile_all
// name: FUN_001c8b8c
// address: 0x1c8b8c
// body: available
// range: 0x1c8b8c-0x1c8b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c8b8c(void)

{
  int iVar1;
  int iVar2;
  DIR *__dirp;
  dirent64 *pdVar3;
  ulonglong uVar4;
  char *pcStack_8;
  
  __dirp = opendir("/sys/devices/system/cpu");
  if (__dirp == (DIR *)0x0) {
    iVar2 = get_nprocs();
    return iVar2;
  }
  iVar2 = 0;
  do {
    pdVar3 = readdir64(__dirp);
    while( true ) {
      if (pdVar3 == (dirent64 *)0x0) {
        closedir(__dirp);
        return iVar2;
      }
      if ((pdVar3->d_type != '\x04') || (iVar1 = strncmp(pdVar3->d_name,"cpu",3), iVar1 != 0))
      break;
      uVar4 = strtoull(pdVar3->d_name + 3,&pcStack_8,10);
      if ((uVar4 == 0xffffffffffffffff) || (pdVar3->d_name + 3 == pcStack_8)) break;
      if (*pcStack_8 == '\0') {
        iVar2 = iVar2 + 1;
      }
      pdVar3 = readdir64(__dirp);
    }
  } while( true );
}

