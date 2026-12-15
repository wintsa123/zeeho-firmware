// 功能：功能未能确认；可见对 getpid、opendir 的调用。
// rea decompile_all
// name: FUN_0012df78
// address: 0x12df78
// body: available
// range: 0x12df78-0x12e18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0012df78(char *param_1,long *param_2,int param_3)

{
  char *__s1;
  FILE *param0;
  __pid_t param2;
  int iVar1;
  DIR *__dirp;
  dirent64 *pdVar2;
  void *pvVar3;
  int *piVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  uint local_c;
  char *local_8;
  
  param0 = _stderr;
  if ((DAT_00150e88 >> 3 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","ITER");
    FUN_0012ded8("scan dir: %s",param_1);
  }
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar7 = 0;
    free((void *)*param_2);
    *param_2 = 0;
    uVar6 = 0;
LAB_0012e028:
    pdVar2 = readdir64(__dirp);
    if (pdVar2 != (dirent64 *)0x0) {
      if ((pdVar2->d_type < 0xb) && ((0x441UL >> ((ulong)pdVar2->d_type & 0x3f) & 1) != 0)) {
        __s1 = pdVar2->d_name;
        iVar1 = strcmp(__s1,".");
        if ((iVar1 != 0) && (iVar1 = strcmp(__s1,".."), iVar1 != 0)) {
          if (param_3 == 0) {
            local_8 = (char *)0x0;
            piVar4 = __errno_location();
            *piVar4 = 0;
            lVar5 = strtol(__s1,&local_8,10);
            local_c = (uint)lVar5;
            if ((__s1 == local_8) ||
               (((local_8 != (char *)0x0 && (*local_8 != '\0')) || (*piVar4 != 0))))
            goto LAB_0012e028;
          }
          else {
            iVar1 = sscanf(__s1,"loop%u",&local_c);
            if (iVar1 != 1) goto LAB_0012e028;
          }
          if (7 < local_c) {
            if ((uint)uVar7 < uVar6 + 1) {
              uVar7 = (ulong)((uint)uVar7 + 1);
              pvVar3 = realloc((void *)*param_2,uVar7 << 2);
              if (pvVar3 == (void *)0x0) {
                free((void *)*param_2);
                *param_2 = 0;
                closedir(__dirp);
                return 0xffffffff;
              }
              *param_2 = (long)pvVar3;
            }
            if (*param_2 != 0) {
              *(uint *)(*param_2 + (ulong)uVar6 * 4) = local_c;
              uVar6 = uVar6 + 1;
            }
          }
        }
      }
      goto LAB_0012e028;
    }
    if ((uVar6 != 0) && ((void *)*param_2 != (void *)0x0)) {
      qsort((void *)*param_2,(ulong)uVar6,4,(__compar_fn_t)&LAB_0012dce8);
    }
    closedir(__dirp);
  }
  return uVar6;
}

