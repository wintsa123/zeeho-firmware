// 功能：功能未能确认；可见对 builtin_strncpy、snprintf 的调用。
// rea decompile_all
// name: FUN_00402850
// address: 0x402850
// body: available
// range: 0x402850-0x402c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00402c08) */

void FUN_00402850(int param_1,long param_2)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  size_t sVar6;
  ssize_t sVar7;
  char *pcVar8;
  char local_120 [32];
  char acStack_100 [256];
  
  if (-1 < DAT_0042a410) goto LAB_00402880;
  builtin_strncpy(local_120,"qemud:adb-debug",0x10);
  snprintf(acStack_100,0x100,"pipe:%s",local_120);
  do {
    iVar3 = open64("/dev/qemu_pipe",2);
    if (iVar3 != -1) {
      if (-1 < iVar3) {
        fcntl(iVar3,2,1);
        sVar6 = strlen(acStack_100);
        iVar1 = (int)sVar6 + 1;
        goto LAB_004029fc;
      }
      break;
    }
    piVar5 = __errno_location();
  } while (*piVar5 == 4);
  if ((DAT_0042aab0 & 1) != 0) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/qemu_pipe.h"
            ,"qemu_pipe_open");
    pFVar2 = stderr;
    *piVar5 = iVar3;
    pcVar8 = strerror(iVar3);
    fprintf(pFVar2,"%s: Could not open /dev/qemu_pipe: %s","qemu_pipe_open",pcVar8);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar3;
    DAT_0042a410 = -1;
    goto LAB_00402880;
  }
LAB_00402a88:
  DAT_0042a410 = -1;
  goto LAB_00402880;
LAB_004029fc:
  do {
    sVar7 = write(iVar3,acStack_100,(long)iVar1);
    if (sVar7 == -1) {
      piVar5 = __errno_location();
      if (*piVar5 == 4) goto LAB_004029fc;
    }
    else {
      iVar4 = (int)sVar7;
      if (iVar4 != -1) goto LAB_00402a34;
    }
    piVar5 = __errno_location();
  } while (*piVar5 == 4);
  iVar4 = -1;
LAB_00402a34:
  if (iVar1 == iVar4) {
    DAT_0042a410 = iVar3;
    goto LAB_00402880;
  }
  if ((DAT_0042aab0 & 1) != 0) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/qemu_pipe.h"
            ,"qemu_pipe_open");
    pFVar2 = stderr;
    *piVar5 = iVar3;
    pcVar8 = strerror(iVar3);
    fprintf(pFVar2,"%s: Could not connect to %s pipe service: %s","qemu_pipe_open",local_120,pcVar8)
    ;
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar3;
  }
  if (iVar4 == 0) {
    piVar5 = __errno_location();
    iVar3 = 0x68;
  }
  else {
    if (iVar4 < 1) goto LAB_00402a88;
    piVar5 = __errno_location();
    iVar3 = 0x16;
  }
  *piVar5 = iVar3;
  DAT_0042a410 = -1;
LAB_00402880:
  if ((1 < param_1) && (iVar3 = strcmp(*(char **)(param_2 + 8),"recovery"), iVar3 == 0)) {
    DAT_0042a744 = 1;
    PTR_s_device_0042a418 = s_recovery_00415958;
  }
  if ((DAT_0042aab0 & 1) != 0) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
            ,"main");
    pFVar2 = stderr;
    *piVar5 = iVar3;
    fwrite("Handling main()\n",1,0x10,pFVar2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar3;
  }
  FUN_004049f0(0,0x13ad);
  return;
}

