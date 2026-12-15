// 功能：功能未能确认；可见对 opendir、__errno_location 的调用。
// rea decompile_all
// name: FUN_00403fe8
// address: 0x403fe8
// body: available
// range: 0x403fe8-0x4041fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00403fe8(long param_1,int *param_2)

{
  FILE *pFVar1;
  int iVar2;
  DIR *__dirp;
  int *piVar3;
  dirent64 *pdVar4;
  size_t sVar5;
  char *pcVar6;
  int local_104;
  char acStack_100 [256];
  
  piVar3 = param_2 + 4;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  piVar3[0] = 0;
  piVar3[1] = 0;
  iVar2 = FUN_0040385c(*(undefined8 *)(param_1 + 0x10),piVar3,param_2 + 5);
  if (iVar2 != 0) {
    param_2[4] = -1;
    param_2[5] = -1;
  }
  __dirp = opendir(*(char **)(param_1 + 0x18));
  if (__dirp != (DIR *)0x0) {
    param_2[1] = 0x7fffffff;
    piVar3 = __errno_location();
    while( true ) {
      *piVar3 = 0;
      pdVar4 = readdir64(__dirp);
      if (pdVar4 == (dirent64 *)0x0) break;
      pcVar6 = pdVar4->d_name;
      sVar5 = strlen(pcVar6);
      if (0xfe < sVar5) {
        fprintf(stderr,"%s: error!: invalid entry in %s: \"%s\"\n","libubi",
                *(char **)(param_1 + 0x18),pcVar6);
        *piVar3 = 0x16;
        goto LAB_004040a0;
      }
      iVar2 = sscanf(pcVar6,"ubi%d%s",&local_104,acStack_100);
      if (iVar2 == 1) {
        *param_2 = *param_2 + 1;
        if (param_2[2] < local_104) {
          param_2[2] = local_104;
        }
        if (local_104 < param_2[1]) {
          param_2[1] = local_104;
        }
      }
    }
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      iVar2 = closedir(__dirp);
      if (iVar2 == 0) {
        if (param_2[1] == 0x7fffffff) {
          param_2[1] = 0;
        }
        iVar2 = FUN_00403354(*(undefined8 *)(param_1 + 0x28),param_2 + 3);
        return -(uint)(iVar2 != 0);
      }
      iVar2 = *piVar3;
      fprintf(stderr,"%s: error!: closedir failed on \"%s\"\n","libubi",*(char **)(param_1 + 0x18));
      pFVar1 = stderr;
      pcVar6 = strerror(iVar2);
      fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar6);
    }
    else {
      fprintf(stderr,"%s: error!: readdir failed on \"%s\"\n","libubi",*(char **)(param_1 + 0x18));
      pFVar1 = stderr;
      pcVar6 = strerror(iVar2);
      fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar6);
LAB_004040a0:
      closedir(__dirp);
    }
  }
  return -1;
}

