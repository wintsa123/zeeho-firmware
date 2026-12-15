// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_00403af0
// address: 0x403af0
// body: available
// range: 0x403af0-0x403f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403af0(char *param_1,long param_2)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  char *pcStack_8;
  
  if ((DAT_0042aab0 & 1) != 0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
            ,"parse_banner");
    pFVar1 = stderr;
    *piVar5 = iVar2;
    fprintf(pFVar1,"parse_banner: %s\n",param_1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar2;
  }
  pcVar3 = strchr(param_1,0x3a);
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    pcVar3 = strchr(pcVar3 + 1,0x3a);
    if ((pcVar3 != (char *)0x0) &&
       (pcVar3 = strtok_r(pcVar3 + 1,";",&pcStack_8), pcVar3 != (char *)0x0)) {
LAB_00403bb0:
      do {
        pcVar4 = strchr(pcVar3,0x3d);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
          pcVar4 = pcVar4 + 1;
          iVar2 = strcmp(pcVar3,"ro.product.name");
          if (iVar2 == 0) {
            FUN_00402fa0(param_2 + 0x98,pcVar4);
            pcVar3 = strtok_r((char *)0x0,";",&pcStack_8);
            if (pcVar3 == (char *)0x0) break;
            goto LAB_00403bb0;
          }
          iVar2 = strcmp(pcVar3,"ro.product.model");
          if (iVar2 == 0) {
            FUN_00402fa0(param_2 + 0xa0,pcVar4);
          }
          else {
            iVar2 = strcmp(pcVar3,"ro.product.device");
            if (iVar2 == 0) {
              FUN_00402fa0(param_2 + 0xa8,pcVar4);
            }
          }
        }
        pcVar3 = strtok_r((char *)0x0,";",&pcStack_8);
      } while (pcVar3 != (char *)0x0);
    }
  }
  iVar2 = strcmp(param_1,"bootloader");
  if (iVar2 == 0) {
    if ((DAT_0042aab0 & 1) != 0) {
      piVar5 = __errno_location();
      iVar2 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
              ,"parse_banner");
      pFVar1 = stderr;
      *piVar5 = iVar2;
      fwrite("setting connection_state to CS_BOOTLOADER\n",1,0x2a,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar5 = iVar2;
    }
    *(undefined4 *)(param_2 + 0x70) = 1;
    FUN_00408120();
  }
  else {
    iVar2 = strcmp(param_1,"device");
    if (iVar2 == 0) {
      if ((DAT_0042aab0 & 1) != 0) {
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
                ,"parse_banner");
        pFVar1 = stderr;
        *piVar5 = iVar2;
        fwrite("setting connection_state to CS_DEVICE\n",1,0x26,pFVar1);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar5 = iVar2;
      }
      *(undefined4 *)(param_2 + 0x70) = 2;
      FUN_00408120();
      return;
    }
    iVar2 = strcmp(param_1,"recovery");
    if (iVar2 == 0) {
      if ((DAT_0042aab0 & 1) != 0) {
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
                ,"parse_banner");
        pFVar1 = stderr;
        *piVar5 = iVar2;
        fwrite("setting connection_state to CS_RECOVERY\n",1,0x28,pFVar1);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar5 = iVar2;
      }
      *(undefined4 *)(param_2 + 0x70) = 4;
      FUN_00408120();
      return;
    }
    iVar2 = strcmp(param_1,"sideload");
    if (iVar2 == 0) {
      if ((DAT_0042aab0 & 1) != 0) {
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
                ,"parse_banner");
        pFVar1 = stderr;
        *piVar5 = iVar2;
        fwrite("setting connection_state to CS_SIDELOAD\n",1,0x28,pFVar1);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar5 = iVar2;
      }
      *(undefined4 *)(param_2 + 0x70) = 6;
      FUN_00408120();
    }
    else {
      *(undefined4 *)(param_2 + 0x70) = 3;
    }
  }
  return;
}

