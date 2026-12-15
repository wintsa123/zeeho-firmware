// 功能：设置 pwd。
// rea decompile_all
// name: set_pwd
// address: 0x4337d8
// body: available
// range: 0x4337d8-0x433983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void set_pwd(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  void *__ptr;
  char *pcVar4;
  
  lVar2 = find_variable(&DAT_00480a8b);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = *(long *)(lVar2 + 8);
  }
  lVar3 = find_variable(&DAT_00480deb);
  if ((((lVar3 == 0) || ((*(uint *)(lVar3 + 0x28) >> 0xf & 1) == 0)) ||
      (pcVar4 = *(char **)(lVar3 + 8), pcVar4 == (char *)0x0)) ||
     ((*pcVar4 != '/' || (iVar1 = same_file(pcVar4,".",0,0), iVar1 == 0)))) {
    if (((lVar2 != 0) && ((interactive_shell != 0 && (login_shell != 0)))) &&
       (iVar1 = same_file(lVar2,".",0,0), iVar1 != 0)) {
      set_working_directory(lVar2);
      lVar2 = bind_variable(&DAT_00480deb,lVar2,0);
      *(uint *)(lVar2 + 0x28) = *(uint *)(lVar2 + 0x28) | 1;
      array_needs_making = 1;
      goto LAB_004338ec;
    }
    __ptr = (void *)get_working_directory("shell-init");
    if (__ptr == (void *)0x0) goto LAB_004338ec;
    lVar2 = bind_variable(&DAT_00480deb,__ptr,0);
    *(uint *)(lVar2 + 0x28) = *(uint *)(lVar2 + 0x28) | 1;
    array_needs_making = 1;
  }
  else {
    __ptr = (void *)sh_canonpath(pcVar4,3);
    if (__ptr == (void *)0x0) {
      __ptr = (void *)get_working_directory("shell_init");
    }
    else {
      set_working_directory();
    }
  }
  free(__ptr);
LAB_004338ec:
  lVar2 = find_variable(&DAT_00480de8);
  if (((lVar2 == 0) || (*(long *)(lVar2 + 8) == 0)) || (iVar1 = file_isdir(), iVar1 == 0)) {
    lVar2 = bind_variable(&DAT_00480de8,0,0);
    *(uint *)(lVar2 + 0x28) = *(uint *)(lVar2 + 0x28) | 0x1001;
  }
  return;
}

