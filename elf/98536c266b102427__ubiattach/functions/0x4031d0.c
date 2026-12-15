// 功能：功能未能确认；可见对 opendir、__errno_location 的调用。
// rea decompile_all
// name: FUN_004031d0
// address: 0x4031d0
// body: available
// range: 0x4031d0-0x4034fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ba4e88393b68f372dde9479d98157255a0acdd8534e86983b9b1153930b3cc9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004031d0(long param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  long lVar2;
  FILE *pFVar3;
  int iVar4;
  DIR *__dirp;
  int *piVar5;
  dirent64 *pdVar6;
  size_t sVar7;
  char *pcVar8;
  undefined8 uVar9;
  char acStack_1e0 [128];
  uint local_108;
  uint local_104;
  char acStack_100 [256];
  
  puVar1 = param_3 + 1;
  puVar1[0] = 0;
  puVar1[1] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0x12] = 0;
  param_3[0x13] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  *param_3 = param_2;
  iVar4 = FUN_00403174();
  if ((iVar4 != 0) && (__dirp = opendir(*(char **)(param_1 + 0x18)), __dirp != (DIR *)0x0)) {
    param_3[3] = 0x7fffffff;
    piVar5 = __errno_location();
    while( true ) {
      *piVar5 = 0;
      pdVar6 = readdir64(__dirp);
      if (pdVar6 == (dirent64 *)0x0) break;
      pcVar8 = pdVar6->d_name;
      sVar7 = strlen(pcVar8);
      if (0xfe < sVar7) {
        fprintf(stderr,"%s: error!: invalid entry in %s: \"%s\"\n","libubi",
                *(char **)(param_1 + 0x18),pcVar8);
        goto LAB_00403294;
      }
      iVar4 = sscanf(pcVar8,"ubi%d_%d%s",(int *)&local_104,(int *)&local_108,acStack_100);
      if ((iVar4 == 2) && (local_104 == param_2)) {
        param_3[2] = param_3[2] + 1;
        if ((int)param_3[4] < (int)local_108) {
          param_3[4] = local_108;
        }
        if ((int)local_108 < (int)param_3[3]) {
          param_3[3] = local_108;
        }
      }
    }
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      iVar4 = closedir(__dirp);
      if (iVar4 == 0) {
        if (param_3[3] == 0x7fffffff) {
          param_3[3] = 0;
        }
        iVar4 = FUN_00402118(param_1 + 0x30,param_2,param_3 + 5,param_3 + 6);
        if (((((iVar4 == 0) &&
              (iVar4 = FUN_00401bac(*(undefined8 *)(param_1 + 0x78),param_2,puVar1), iVar4 == 0)) &&
             (iVar4 = FUN_00401bac(*(undefined8 *)(param_1 + 0x38),param_2,param_3 + 8), iVar4 == 0)
             ) && ((iVar4 = FUN_00401bac(*(undefined8 *)(param_1 + 0x40),param_2,param_3 + 7),
                   iVar4 == 0 &&
                   (iVar4 = FUN_00401bac(*(undefined8 *)(param_1 + 0x48),param_2,param_3 + 0xe),
                   iVar4 == 0)))) &&
           ((iVar4 = FUN_00401bac(*(undefined8 *)(param_1 + 0x50),param_2,param_3 + 0xf), iVar4 == 0
            && (iVar4 = FUN_00401bac(*(undefined8 *)(param_1 + 0x60),param_2,param_3 + 0x12),
               iVar4 == 0)))) {
          pcVar8 = *(char **)(param_1 + 0x58);
          sVar7 = strlen(pcVar8);
          lVar2 = -(sVar7 + 0x41 & 0xfffffffffffffff0);
          sprintf(acStack_1e0 + lVar2 + 0x80,pcVar8,(ulong)param_2);
          iVar4 = FUN_00401974(acStack_1e0 + lVar2 + 0x80,param_3 + 0x10);
          if (((iVar4 == 0) &&
              (iVar4 = FUN_00401bac(*(undefined8 *)(param_1 + 0x68),param_2,param_3 + 0x13),
              iVar4 == 0)) &&
             (uVar9 = FUN_00401bac(*(undefined8 *)(param_1 + 0x70),param_2,param_3 + 0x14),
             (int)uVar9 == 0)) {
            *(long *)(param_3 + 10) = (long)(int)param_3[7] * (long)(int)param_3[0xf];
            *(long *)(param_3 + 0xc) = (long)(int)param_3[8] * (long)(int)param_3[0xf];
            return uVar9;
          }
        }
      }
      else {
        iVar4 = *piVar5;
        fprintf(stderr,"%s: error!: closedir failed on \"%s\"\n","libubi",*(char **)(param_1 + 0x18)
               );
        pFVar3 = stderr;
        pcVar8 = strerror(iVar4);
        fprintf(pFVar3,"%*serror %d (%s)\n",8,"",iVar4,pcVar8);
      }
    }
    else {
      fprintf(stderr,"%s: error!: readdir failed on \"%s\"\n","libubi",*(char **)(param_1 + 0x18));
      pFVar3 = stderr;
      pcVar8 = strerror(iVar4);
      fprintf(pFVar3,"%*serror %d (%s)\n",8,"",iVar4,pcVar8);
LAB_00403294:
      closedir(__dirp);
    }
  }
  return 0xffffffff;
}

