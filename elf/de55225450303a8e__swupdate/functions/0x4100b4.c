// 功能：功能未能确认；可见对 fopen64、fscanf 的调用。
// rea decompile_all
// name: FUN_004100b4
// address: 0x4100b4
// body: available
// range: 0x4100b4-0x4102f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004100b4(long param_1)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  char *param5;
  long lVar3;
  int *piVar4;
  char *local_810;
  char *local_808;
  char acStack_800 [2048];
  
  __stream = fopen64("/etc/sw-versions","r");
  if (__stream == (FILE *)0x0) {
    return 0xfffffff3;
  }
LAB_004100f8:
  iVar1 = fscanf(__stream,"%ms %ms",&local_810,&local_808);
  if (iVar1 != 2) {
    if (iVar1 != -1) {
      piVar4 = __errno_location();
      if (*piVar4 == 0) goto LAB_004102dc;
      if (0 < DAT_004374f8) {
        if (DAT_004374f8 < 4) {
          strcpy(acStack_800,"ERROR : Malformed sw-versions file, skipped !");
        }
        else {
          snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Malformed sw-versions file, skipped !",
                   "corelib/artifacts_versions.c","read_sw_version_file",0x4c);
        }
        FUN_0040a164(4,0,1,acStack_800);
      }
    }
    fclose(__stream);
    return 0;
  }
  pcVar2 = calloc(1,0x218);
  if (pcVar2 == (char *)0x0) {
    if (0 < DAT_004374f8) {
      if (DAT_004374f8 < 4) {
        strcpy(acStack_800,"ERROR : Allocation error");
      }
      else {
        snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Allocation error",
                 "corelib/artifacts_versions.c","read_sw_version_file",0x3d);
      }
      FUN_0040a164(4,0,1,acStack_800);
    }
    return 0xfffffff4;
  }
  strncpy(pcVar2,local_810,0x100);
  param5 = strncpy(pcVar2 + 0x100,local_808,0x100);
  lVar3 = *(long *)(param_1 + 0x920);
  *(long *)(pcVar2 + 0x208) = lVar3;
  if (lVar3 != 0) {
    *(char **)(lVar3 + 0x210) = pcVar2 + 0x208;
  }
  *(char **)(param_1 + 0x920) = pcVar2;
  *(long *)(pcVar2 + 0x210) = param_1 + 0x920;
  if (4 < DAT_004374f8) {
    snprintf(acStack_800,0x800,"[%s] : Installed %s: Version %s","read_sw_version_file",pcVar2,
             param5);
    FUN_0040a164(2,0,5,acStack_800);
  }
  free(local_810);
  pcVar2 = local_808;
  goto LAB_00410230;
LAB_004102dc:
  if (iVar1 == 1) {
    pcVar2 = local_810;
LAB_00410230:
    free(pcVar2);
  }
  goto LAB_004100f8;
}

