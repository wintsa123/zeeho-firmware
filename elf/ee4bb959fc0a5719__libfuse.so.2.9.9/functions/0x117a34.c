// 功能：功能未能确认；可见对 calloc、fputs 的调用。
// rea decompile_all
// name: FUN_00117a34
// address: 0x117a34
// body: available
// range: 0x117a34-0x117b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00117a34(undefined8 param_1,long *param_2)

{
  int iVar1;
  undefined8 *__ptr;
  char *pcVar2;
  size_t sVar3;
  long lVar4;
  
  __ptr = calloc(1,0x20);
  if (__ptr == (undefined8 *)0x0) {
    fputs("fuse-subdir: memory allocation failed\n",_stderr);
    return 0;
  }
  iVar1 = fuse_opt_parse(param_1,__ptr,&PTR_DAT_0012f468,FUN_001179fc);
  if (iVar1 == -1) goto LAB_00117ad0;
  if ((*param_2 == 0) || (param_2[1] != 0)) {
    pcVar2 = "fuse-subdir: exactly one next filesystem required\n";
  }
  else {
    pcVar2 = (char *)*__ptr;
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2);
      if ((*pcVar2 != '\0') && (pcVar2[sVar3 - 1] != '/')) {
        pcVar2 = realloc(pcVar2,sVar3 + 2);
        if (pcVar2 == (char *)0x0) {
          pcVar2 = "fuse-subdir: memory allocation failed\n";
          goto LAB_00117acc;
        }
        *__ptr = pcVar2;
        strcat(pcVar2,"/");
      }
      sVar3 = strlen((char *)*__ptr);
      __ptr[1] = sVar3;
      __ptr[3] = *param_2;
      lVar4 = fuse_fs_new(&PTR_FUN_0012f4f8,0x168,__ptr);
      if (lVar4 != 0) {
        return lVar4;
      }
      goto LAB_00117ad0;
    }
    pcVar2 = "fuse-subdir: missing \'subdir\' option\n";
  }
LAB_00117acc:
  fputs(pcVar2,_stderr);
LAB_00117ad0:
  free((void *)*__ptr);
  free(__ptr);
  return 0;
}

